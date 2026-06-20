SaffronDojo_MapScripts::
	.byte 0


Eventscripts_RocketGym_Treadlightly::
msgbox Gymscripts_Text_Treadlight, MSGBOX_SIGN
setvar VAR_TEMP_1, 1
release
end

//FLAG_TEMP_A - checkpoint
//FLAG_TEMP_B - checkpoint
//FLAG_TEMP_C - rewards1
//FLAG_TEMP_D - rewards2
//FLAG_TEMP_E - rewards3

//VAR_TEMP_0 - temp
//VAR_TEMP_1 - floor text
//VAR_TEMP_2 - floor start
//VAR_TEMP_8 - rewards
Eventscripts_StartRocket::
lock
setvar VAR_TEMP_2, 1
checkflag FLAG_TEMP_E
goto_if TRUE, Eventscripts_RocketGym_CollectRewards
checkflag FLAG_TEMP_B
goto_if TRUE, Eventscripts_RocketCheckpointB
checkflag FLAG_TEMP_A
goto_if TRUE, Eventscripts_RocketCheckpointA
msgbox Gymscripts_Text_GetHim, MSGBOX_SIGN
setvar VAR_EXPEDITION_UTILITY, 0
special StartPlayerTimer
trainerbattle_no_intro TRAINER_LYDIA_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_MIKE_1, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_CRISTIN_2, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
setflag FLAG_TEMP_C
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_RocketCheckpointA
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end


Eventscripts_RocketCheckpointA:
trainerbattle_no_intro TRAINER_ANDRES_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_FERNANDO_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_JACKSON_2, Gymscripts_Text_NoComment
setflag FLAG_TEMP_B
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_RocketCheckpointB
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_RocketCheckpointB:
msgbox Gymscripts_Text_BossWave, MSGBOX_SIGN
trainerbattle_no_intro TRAINER_CATHERINE_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_CORY_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_KIRA_AND_DAN_2, Gymscripts_Text_NoComment
msgbox Gymscripts_Text_SweetVictory, MSGBOX_SIGN
setflag FLAG_TEMP_E
setflag FLAG_TEMP_D
clearflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
goto Eventscripts_RocketGym_EndTimer


Eventscripts_RocketGym_EndTimer::
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN
setflag FLAG_TEMP_19		//postmaster bypass
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
goto_if_gt VAR_TEMP_0, 5000, Eventscripts_End1
goto_if_gt VAR_TEMP_0, 4000, Eventscripts_End2
goto_if_gt VAR_TEMP_0, 2500, Eventscripts_End3
goto_if_gt VAR_TEMP_0, 2200, Eventscripts_End4
goto_if_gt VAR_TEMP_0, 1900, Eventscripts_End5
goto_if_gt VAR_TEMP_0, 1600, Eventscripts_End6
goto_if_gt VAR_TEMP_0, 1350, Eventscripts_End7
goto_if_gt VAR_TEMP_0, 1100, Eventscripts_End8
goto_if_gt VAR_TEMP_0, 850, Eventscripts_End9
goto Eventscripts_End10

Eventscripts_End1:
setvar VAR_TEMP_8, 1
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_End2:
setvar VAR_TEMP_8, 2
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_End3:
setvar VAR_TEMP_8, 3
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_End4:
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_End5:
setvar VAR_TEMP_8, 5
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_End6:
setvar VAR_TEMP_8, 6
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_End7:
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_End8:
setvar VAR_TEMP_8, 8
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_End9:
setvar VAR_TEMP_8, 9
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_End10:
setvar VAR_TEMP_8, 10
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_RocketGymRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

Eventscripts_RocketGym_ItemRewardsC::
checkflag FLAG_TEMP_C
goto_if FALSE, Eventscripts_RocketGym_NoRewards
copyvar VAR_0x8005, VAR_TEMP_8
clearflag FLAG_TEMP_C
goto Routescripts_HiddenLoot_TMs

Eventscripts_RocketGym_ItemRewardsD::
checkflag FLAG_TEMP_D
goto_if FALSE, Eventscripts_RocketGym_NoRewards
copyvar VAR_0x8005, VAR_TEMP_8
clearflag FLAG_TEMP_D
goto Routescripts_HiddenLoot_TMs

Eventscripts_RocketGym_NoRewards:
msgbox Gymscripts_Text_Punk, MSGBOX_SIGN
release
end


Eventscripts_RocketGym_ItemRewardsHitmonlee::
checkflag FLAG_TEMP_E
goto_if FALSE, Eventscripts_RocketGym_StillSparring
clearflag FLAG_TEMP_E
msgbox Gymscripts_Text_Hostile, MSGBOX_SIGN
setwildbattle SPECIES_HITMONLEE, 20
dowildbattle
release
end

Eventscripts_RocketGym_ItemRewardsHitmonchan::
checkflag FLAG_TEMP_E
goto_if FALSE, Eventscripts_RocketGym_StillSparring
clearflag FLAG_TEMP_E
msgbox Gymscripts_Text_Hostile, MSGBOX_SIGN
setwildbattle SPECIES_HITMONCHAN, 20
dowildbattle
release
end

Eventscripts_RocketGym_StillSparring:
msgbox Gymscripts_Text_StillSparring, MSGBOX_SIGN
release
end


Eventscripts_RocketGym_CollectRewards:
msgbox Gymscripts_Text_Rewards, MSGBOX_SIGN
release
end

Eventscripts_RocketGym_RivalDetector::
lock
faceplayer
goto_if_gt VAR_RIVALRY, 4, Eventscripts_RocketGym_RivalsDetected
msgbox Gymscripts_Text_NoRivals, MSGBOX_SIGN
release
end

Eventscripts_RocketGym_RivalsDetected:
msgbox Gymscripts_Text_5Rivals, MSGBOX_SIGN
release
end


Gymscripts_Text_GetHim:
.string  "Get him!$"

Gymscripts_Text_NoComment:
.string  "...$"

Gymscripts_Text_Break:
.string  "Take a break?$"

Gymscripts_Text_TikTok:
.string  "Tik Tok the clock don't stop.$"

Gymscripts_Text_BossWave:
.string  "Get ready for the boss wave!$"

Gymscripts_Text_SweetVictory:
.string  "Sweet sweet victory!$"

Eventscripts_Text_EndTimer:
.string  "Youre time is {STR_VAR_1}.$"

Gymscripts_Text_StillSparring:
.string  "The two are sparring like brothers.$"

Gymscripts_Text_Punk:
.string  "What's this little punk doing here?$"

Gymscripts_Text_Hostile:
.string  "Now he wants a piece of you!$"

Gymscripts_Text_Rewards:
.string  "Go collect your rewards!$"

Gymscripts_Text_Treadlight:
.string  "Tread lightly...$"

PalletTown_Text_RocketGymRating:
.string "You did better than {STR_VAR_2} of the last\n"
.string  "10 trainers to come through here.$"

Gymscripts_Text_AskRival:
.string  "Looks like someone has something to say\n"
.string  "about this. Challenge your rival?$"

Gymscripts_Text_Rival:
.string  "Fancy seeing you here {PLAYER}.$"

Gymscripts_Text_NoRivals:
.string  "Who are you!? I've never heard \n"
.string  "of you.$"

Gymscripts_Text_5Rivals:
.string  "Ahh, you're {PLAYER}.\n"
.string  "There are a few that envy you.$"



