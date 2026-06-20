SaffronRR_MapScripts::
	.byte 0

RocketRoundup_EventScript_Start_Saffron::
 lock
 faceplayer
  msgbox TeamRocket_Text_Start, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pewter_Start2, MSGBOX_DEFAULT
call ReadyRockets
clearflag FLAG_SILPHCOSAVED
  clearflag FLAG_RR_MEOWTH
    warp MAP_SAFFRON_RR, 3, 30, 17
release
  END
  
 RocketRoundup_EventScript_Pikachu_Saffron::
 lock
 faceplayer
  msgbox TeamRocket_Text_Pikachu1, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pikachu2, MSGBOX_DEFAULT
  giveitem ITEM_TRAINER_CREST
    setvar VAR_TEMP_A, 4
goto RocketRoundup_EventScript_RoundedUp
  
 RocketRoundup_EventScript_Masterball::
 lock
 faceplayer
 call RocketRoundup_EventScript_SafePassage
  msgbox TeamRocket_Text_SilphCoSaved, MSGBOX_DEFAULT
  goto_if_set FLAG_SILPHCOSAVED, Decline_Dungeon
  setflag FLAG_SILPHCOSAVED
call_if_le VAR_HONOR, 16000, Dungeon_EventScripts_AddHonor
call_if_le VAR_HONOR, 16000, Dungeon_EventScripts_AddHonor
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
	checkflag FLAG_RR_BILLS_FAVOR
	goto_if TRUE, RocketRoundup_EventScript_GiveMasterball
	addvar VAR_WALLET_GLD, 1
	msgbox Reward_Text_Gold, MSGBOX_DEFAULT
setvar VAR_0x8005, 10
goto Routescripts_HiddenLoot_Machine
  
RocketRoundup_EventScript_GiveMasterball::
  msgbox TeamRocket_Text_SilphCoBillsFavor, MSGBOX_DEFAULT
	clearflag FLAG_RR_BILLS_FAVOR
	giveitem ITEM_MASTER_BALL
  warp MAP_SAFFRON_CITY, 1, 13, 23
	release
  END
  
//tbd
  RocketRoundup_EventScripts_Thug1_Saffron::
trainerbattle_single TRAINER_LUCAS_2, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketRoundup_EventScripts_Thug1_Post_Saffron
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Thug1_Post_Saffron::
giveitem ITEM_MAX_ELIXIR
cleartrainerflag 0x21d   //Isaac 2 - grunt
cleartrainerflag 0x224   //Lydia 2 - grunt
cleartrainerflag 0x334   //Pablo 2 - grunt
cleartrainerflag 0x32c   //Andres 2 - grunt
cleartrainerflag 0x25f   //Haley 2 - grunt
cleartrainerflag 0x26e   //James 2 - grunt
cleartrainerflag 0x27a   //mike 1 - thug
cleartrainerflag 0x27c   //Trent 2 - thug
cleartrainerflag 0x344   //Sawyer 2 - helper
cleartrainerflag 0x348   //Gabrielle 2 - helper
cleartrainerflag 0x34c   //Thalia 2 - helper
cleartrainerflag 0x338   //Koji 2 - scientist
cleartrainerflag 0x33c   //Cristin 2 - Scientist
cleartrainerflag 0x340   //Fernando 2 - Psychic
cleartrainerflag 0x232   //Catherine 2 - Elite 1
cleartrainerflag 0x330   //Cory 2 - Elite 2
cleartrainerflag 0x22b   //Jackson 2 - Elite 3
cleartrainerflag 0x283   //Kira and Dan 2 - Jessie & James
release
end

RocketRoundup_EventScripts_Thug2_Saffron::
trainerbattle_single TRAINER_MIKE_1, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketRoundup_EventScripts_Thug2_Post_Saffron
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_SaffThugPC::
trainerbattle_single TRAINER_TRENT_2, TeamRocket_Text_Pre, TeamRocket_Text_Pokecenter, RocketRoundup_EventScripts_Thug3_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Thug2_Post_Saffron::
giveitem ITEM_MAX_POTION
cleartrainerflag 0x21d   //Isaac 2 - grunt
cleartrainerflag 0x224   //Lydia 2 - grunt
cleartrainerflag 0x334   //Pablo 2 - grunt
cleartrainerflag 0x32c   //Andres 2 - grunt
cleartrainerflag 0x25f   //Haley 2 - grunt
cleartrainerflag 0x26e   //James 2 - grunt
cleartrainerflag 0x279   //Lucas 2 - thug
cleartrainerflag 0x27c   //Trent 2 - thug
cleartrainerflag 0x344   //Sawyer 2 - helper
cleartrainerflag 0x348   //Gabrielle 2 - helper
cleartrainerflag 0x34c   //Thalia 2 - helper
cleartrainerflag 0x338   //Koji 2 - scientist
cleartrainerflag 0x33c   //Cristin 2 - Scientist
cleartrainerflag 0x340   //Fernando 2 - Psychic
cleartrainerflag 0x232   //Catherine 2 - Elite 1
cleartrainerflag 0x330   //Cory 2 - Elite 2
cleartrainerflag 0x22b   //Jackson 2 - Elite 3
cleartrainerflag 0x283   //Kira and Dan 2 - Jessie & James
release
end



TeamRocket_Text_SilphCoSaved:
.string  "Great work hero. Silph Co is\n"
.string  "forever gracious.$\p"

TeamRocket_Text_SilphCoBillsFavor:
.string  "Wait.. You're that kid Bill was\n"
.string  "talking about.$\n"
.string  "I'll tell you what. You can have\n"
.string  "this, and I'll send him the bill.$\p"

