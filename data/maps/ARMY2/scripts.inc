ARMY2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OnTransition_Script_Army2
	.byte 0

//recruiting office
// - recruiter
// - clerk
// - commissary - flavor only?
// - sherpa

//FLAG_MILITARY_BOUNTY1
//FLAG_MILITARY_BOUNTY2
//FLAG_MILITARY_BOUNTY3


EventScript_Army_Recruiter::
lock
faceplayer
goto_if_set FLAG_MILITARY_ACTIVE, EventScript_Army_ScoreClones
goto_if_set FLAG_TEMP_3, EventScript_Army_Deploy
goto_if_set FLAG_TEMP_2, EventScript_Army_Briefing
goto_if_set FLAG_IS_CHAMPION, EventScript_Army_Recruiter2
goto_if_set FLAG_ELITE4CHAMP_JOHTO, EventScript_Army_Recruiter2
goto_if_set FLAG_ELITE4CHAMP_KANTO, EventScript_Army_Recruiter2
msgbox Army_Text_NoChamp, MSGBOX_DEFAULT
release
end

EventScript_Army_Briefing:
msgbox Army_Text_Brief, MSGBOX_DEFAULT
msgbox Army_Text_Brief2, MSGBOX_DEFAULT
msgbox Army_Text_Brief3, MSGBOX_DEFAULT
setflag FLAG_TEMP_3
goto EventScript_Army_Deploy

EventScript_Army_Bounty:
random 3
goto_if_eq VAR_RESULT, 0, EventScript_Army_BountySteven
goto_if_eq VAR_RESULT, 0, EventScript_Army_BountyLance
goto_if_eq VAR_RESULT, 0, EventScript_Army_BountyDrake

EventScript_Army_BountySteven:
setflag FLAG_MILITARY_BOUNTY1
msgbox Army_Text_Bounty1, MSGBOX_DEFAULT
goto EventScript_Army_Warp

EventScript_Army_BountyLance:
setflag FLAG_MILITARY_BOUNTY2
msgbox Army_Text_Bounty2, MSGBOX_DEFAULT
goto EventScript_Army_Warp

EventScript_Army_BountyDrake:
setflag FLAG_MILITARY_BOUNTY3
msgbox Army_Text_Bounty3, MSGBOX_DEFAULT
goto EventScript_Army_Warp

EventScript_Army_Warp:
call EventScript_Modifier_ClearPokemon
setflag FLAG_MILITARY_ACTIVE
setflag FLAG_SYS_NOITEMS
call EventScript_Army_ReadyClones
warp MAP_ARMY1, 0, 14, 14
release
end

EventScript_Army_Deploy:
msgbox Army_Text_Ready MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, EventScript_Army_Repeat
goto EventScript_Army_Bounty


EventScript_Army_Repeat:
msgbox Army_Text_Repeat MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, EventScript_Army_RecruiterDecline
goto EventScript_Army_Briefing

EventScript_Army_RecruiterDecline:
msgbox Army_Text_Decline, MSGBOX_DEFAULT
release
end


EventScript_Army_Recruiter2:
msgbox Army_Text_Ask MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, EventScript_Army_RecruiterDecline
msgbox Army_Text_Accept, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
release
end

//sherpa
//FLAG_ARMYNAVY_SHERPA
EventScript_Army_Sherpa::
faceplayer
goto_if_set FLAG_ARMYNAVY_SHERPA, EventScript_Army_SherpaFollowing
msgbox Army_Text_SherpaAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, YES, EventScript_Army_Extract
msgbox Army_Text_SherpaAskFollow MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_ARMYNAVY_SHERPA
setfollowernpc LOCALID_ARMY_SHERPA, 0x003C, 0, PARTNER_NONE
release
end

EventScript_Army_SherpaFollowing:
msgbox Army_Text_SherpaAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, YES, EventScript_Army_Extract
release
end

EventScript_Army_Extract:
msgbox Army_Text_SherpaConfirm MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, EventScript_Army_ExtractDecline
msgbox Army_Text_SherpaWarp, MSGBOX_DEFAULT
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
clearflag FLAG_ARMYNAVY_SHERPA
addvar VAR_ARMYNAVY_RUN, 1
clearflag FLAG_SYS_NOITEMS
warp MAP_CERULEAN_HOUSE2, 0, 5, 8
release
end

EventScript_Army_ExtractDecline:
msgbox Army_Text_SherpaDecline, MSGBOX_DEFAULT
release
end


//clerk
EventScript_Army_Clerk::
faceplayer
goto_if_set FLAG_TEMP_1, EventScript_Army_ClerkEnroll
msgbox Army_Text_ClerkFlavor, MSGBOX_DEFAULT
release
end

EventScript_Army_ClerkEnroll:
call_if_eq VAR_ARMYNAVY_RUN, 0, EventScript_Army_Check0
call_if_eq VAR_ARMYNAVY_RUN, 1, EventScript_Army_Check1
call_if_eq VAR_ARMYNAVY_RUN, 2, EventScript_Army_Check2
call_if_eq VAR_ARMYNAVY_RUN, 3, EventScript_Army_Check3
call_if_eq VAR_ARMYNAVY_RUN, 4, EventScript_Army_Check4
call_if_eq VAR_ARMYNAVY_RUN, 5, EventScript_Army_Check5
call_if_eq VAR_ARMYNAVY_RUN, 6, EventScript_Army_Check6
call_if_eq VAR_ARMYNAVY_RUN, 7, EventScript_Army_Check7
call_if_eq VAR_ARMYNAVY_RUN, 8, EventScript_Army_Check8
call_if_gt VAR_ARMYNAVY_RUN, 8, EventScript_Army_Check9
//need checks
msgbox Army_Text_Qualified, MSGBOX_DEFAULT
setflag FLAG_TEMP_2
release
end

EventScript_Army_NoHonor:
msgbox Army_Text_NoHonor, MSGBOX_DEFAULT
release
end

EventScript_Army_NoCourage:
msgbox Army_Text_NoCourage, MSGBOX_DEFAULT
release
end

EventScript_Army_NoMastery:
msgbox Army_Text_NoMastery, MSGBOX_DEFAULT
release
end

//qualification checks
EventScript_Army_Check0:
buffernumberstring STR_VAR_1, 2
buffernumberstring STR_VAR_2, 10
buffernumberstring STR_VAR_3, 5
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 2, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 10, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 5, EventScript_Army_NoMastery
return

EventScript_Army_Check1:
buffernumberstring STR_VAR_1, 4
buffernumberstring STR_VAR_2, 20
buffernumberstring STR_VAR_3, 10
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 4, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 20, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 10, EventScript_Army_NoMastery
return


EventScript_Army_Check2:
buffernumberstring STR_VAR_1, 6
buffernumberstring STR_VAR_2, 30
buffernumberstring STR_VAR_3, 15
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 6, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 30, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 15, EventScript_Army_NoMastery
return


EventScript_Army_Check3:
buffernumberstring STR_VAR_1, 8
buffernumberstring STR_VAR_2, 40
buffernumberstring STR_VAR_3, 20
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 8, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 40, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 20, EventScript_Army_NoMastery
return


EventScript_Army_Check4:
buffernumberstring STR_VAR_1, 10
buffernumberstring STR_VAR_2, 50
buffernumberstring STR_VAR_3, 25
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 10, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 50, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 25, EventScript_Army_NoMastery
return


EventScript_Army_Check5:
buffernumberstring STR_VAR_1, 12
buffernumberstring STR_VAR_2, 60
buffernumberstring STR_VAR_3, 30
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 12, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 60, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 30, EventScript_Army_NoMastery
return


EventScript_Army_Check6:
buffernumberstring STR_VAR_1, 14
buffernumberstring STR_VAR_2, 70
buffernumberstring STR_VAR_3, 35
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 14, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 70, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 35, EventScript_Army_NoMastery
return


EventScript_Army_Check7:
buffernumberstring STR_VAR_1, 16
buffernumberstring STR_VAR_2, 80
buffernumberstring STR_VAR_3, 40
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 16, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 80, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 40, EventScript_Army_NoMastery
return


EventScript_Army_Check8:
buffernumberstring STR_VAR_1, 18
buffernumberstring STR_VAR_2, 90
buffernumberstring STR_VAR_3, 45
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 18, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 90, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 45, EventScript_Army_NoMastery
return


EventScript_Army_Check9:
buffernumberstring STR_VAR_1, 20
buffernumberstring STR_VAR_2, 100
buffernumberstring STR_VAR_3, 50
msgbox Army_Text_ClerkRequirements, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_HONOR
buffernumberstring STR_VAR_2, VAR_COURAGE
buffernumberstring STR_VAR_3, VAR_MASTERY
msgbox Army_Text_ClerkAssessments, MSGBOX_DEFAULT
goto_if_lt VAR_HONOR, 20, EventScript_Army_NoHonor
goto_if_lt VAR_COURAGE, 100, EventScript_Army_NoCourage
goto_if_lt VAR_MASTERY, 50, EventScript_Army_NoMastery
return




//clerk
Army_Text_Qualified:
.string "You fit our bill! I'm going to write\n"
.string "this up, you talk to the General.$"

Army_Text_NoHonor:
.string "I'm afraid you lack honor combatant.$"

Army_Text_NoCourage:
.string "You just don't have enough courage for \n"
.string "war.$"

Army_Text_NoMastery:
.string "You don't have enough skill for this \n"
.string "endevour.$"


Army_Text_ClerkFlavor:
.string "We're experiencing an outbreak in the \n"
.string "northern mountains of Kanto and looking \p"
.string "for more soldiers to drop in.$"

Army_Text_ClerkRequirements:
.string "Our current requirements are {STR_VAR_1} Honor,\n"
.string "{STR_VAR_2} Courage, and {STR_VAR_3} Mastery.$"

Army_Text_ClerkAssessments:
.string "You have {STR_VAR_1} Honor, {STR_VAR_2} Courage, and\n"
.string "{STR_VAR_1} Mastery.$"

//recruiter
Army_Text_Brief:
.string "So the plan is we're going to drop you \n"
.string "deep behind enemy lines, and pay you \p"
.string "hansomly for each scalp you bring back.$"

Army_Text_Brief2:
.string "You'll need to travel light, and leave\n"
.string "your bag behind.$"

Army_Text_Brief3:
.string "Lastly, remember the golden rule. We \n"
.string "don't pay dead guys. Come home safe \p"
.string "soldier. There's a local sherpa who can \n"
.string "call for exfil.$"

Army_Text_Ready:
.string "Ready?$"

Army_Text_Repeat:
.string "Should I repeat the briefing?$"

Army_Text_NoChamp:
.string "Hahaha ahhha haha and what are you gonna\n"
.string "possibly help us with?$"

Army_Text_Ask:
.string "So you wanna join the Army huh?$"

Army_Text_Decline:
.string "Well we're always on the hunt for\n"
.string "qualified soldiers.$"

Army_Text_Accept:
.string "Talk to the clerk and see if you're\n"
.string "qualified.$"

Army_Text_Bounty1:
.string "The clone of Steven has been a special\n"
.string "nuisance for us.$"

Army_Text_Bounty2:
.string "The clone of Lance has been a particular\n"
.string "nuisance.$"

Army_Text_Bounty3:
.string "The clone of Drake has been a particular\n"
.string "nuisance.$"

Army_Text_SherpaAsk:
.string "I can call for the air lift if you're   \n"
.string "ready to bail.$"

Army_Text_SherpaAskFollow:
.string "Want my to stay close in case you need\n"
.string "to extract in a pinch?$"

Army_Text_SherpaConfirm:
.string "You're sure you're all tapped out?\n"
.string "It ain't easy getting here.$"

Army_Text_SherpaDecline:
.string "That's the spirit, take a few more\ndown.$"

Army_Text_SherpaWarp:
.string "Let's get you home.$"


