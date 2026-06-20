TRB1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Script_RocketBase_OnTransition
	.byte 0


//robs burlgery
//cant get caught! - takes a day to reset, reset street credit, 1 strikes for bounced by giovanni
//price plus trash bonus - 70 + 10*n


//VAR_ROBS_BURGLERY
//11-16 - active
//1 - penalty
//<10 - base active
//VAR_TEMP_1 - utility
//STR_VAR_1 - utility
//item structure
//FLAG_ROBS_BURGLERY
//FLAG_ROCKETTRASH1 - 6
//trash bins have flags cleared daily
//6 target possibilities - FLAGS_1A-F

//outside transition
Script_RocketBase_OnTransitionOutside:
clearflag FLAG_ROCKETLEGEND_LOOSE
call_if_eq VAR_ROBS_BURGLERY, 1, Script_RocketBase_Count
release
end

Script_RocketBase_Count:
addvar VAR_ROBS_BURGLERY, 1
setflag FLAG_ROBS_BURGLERY
return



//trash bins
Script_RocketBase_TrashScore:
msgbox RobsBurglery_Text_Batteries, MSGBOX_DEFAULT
return

//need 6
Script_RocketBase_Trash1::
goto_if_set FLAG_ROCKETTRASH1, Decline_Dungeon
call_if_ge VAR_ROBS_BURGLERY, 10, Script_RocketBase_TrashScore
setflag FLAG_ROCKETTRASH1
setvar VAR_0x8005 1
goto Routescripts_HiddenLoot_Machine

Script_RocketBase_Trash2::
goto_if_set FLAG_ROCKETTRASH2, Decline_Dungeon
call_if_ge VAR_ROBS_BURGLERY, 10, Script_RocketBase_TrashScore
setflag FLAG_ROCKETTRASH2
setvar VAR_0x8005 1
goto Routescripts_HiddenLoot_Machine

Script_RocketBase_Trash3::
goto_if_set FLAG_ROCKETTRASH3, Decline_Dungeon
call_if_ge VAR_ROBS_BURGLERY, 10, Script_RocketBase_TrashScore
setflag FLAG_ROCKETTRASH3
setvar VAR_0x8005 1
goto Routescripts_HiddenLoot_Machine

Script_RocketBase_Trash4::
goto_if_set FLAG_ROCKETTRASH4, Decline_Dungeon
call_if_ge VAR_ROBS_BURGLERY, 10, Script_RocketBase_TrashScore
setflag FLAG_ROCKETTRASH4
setvar VAR_0x8005 1
goto Routescripts_HiddenLoot_Machine

Script_RocketBase_Trash5::
goto_if_set FLAG_ROCKETTRASH5, Decline_Dungeon
call_if_ge VAR_ROBS_BURGLERY, 10, Script_RocketBase_TrashScore
setflag FLAG_ROCKETTRASH5
setvar VAR_0x8005 1
goto Routescripts_HiddenLoot_Machine

Script_RocketBase_Trash6::
goto_if_set FLAG_ROCKETTRASH6, Decline_Dungeon
call_if_ge VAR_ROBS_BURGLERY, 10, Script_RocketBase_TrashScore
setflag FLAG_ROCKETTRASH6
setvar VAR_0x8005 1
goto Routescripts_HiddenLoot_Machine



//robs quest
Script_RocketBase_RobDecline:
msgbox RobsBurglery_Text_Decline, MSGBOX_DEFAULT
release
end

Script_RocketBase_RobEnough:
msgbox RobsBurglery_Text_Enough, MSGBOX_DEFAULT
release
end

Script_RocketBase_RobActive:
msgbox RobsBurglery_Text_Active, MSGBOX_DEFAULT
release
end


Script_RocketBase_RobQuest1:
msgbox RobsBurglery_Text_Quest1, MSGBOX_DEFAULT
return

Script_RocketBase_RobQuest2:
msgbox RobsBurglery_Text_Quest2, MSGBOX_DEFAULT
return

Script_RocketBase_RobQuest3:
msgbox RobsBurglery_Text_Quest3, MSGBOX_DEFAULT
return

Script_RocketBase_RobQuest4:
msgbox RobsBurglery_Text_Quest4, MSGBOX_DEFAULT
return

Script_RocketBase_RobQuest5:
msgbox RobsBurglery_Text_Quest5, MSGBOX_DEFAULT
return

Script_RocketBase_RobQuest6:
msgbox RobsBurglery_Text_Quest6, MSGBOX_DEFAULT
return

Script_RocketBase_Rob::
lock
faceplayer
goto_if_set FLAG_ROBS_BURGLERY, Script_RocketBase_RobEnough
goto_if_eq VAR_ROBS_BURGLERY, 20, Script_RocketBase_EndBurglery
goto_if_ge VAR_ROBS_BURGLERY, 10, Script_RocketBase_RobActive
msgbox RobsBurglery_Text_Ask, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Script_RocketBase_RobDecline
clearflag FLAG_ROCKETTRASH1
clearflag FLAG_ROCKETTRASH2
clearflag FLAG_ROCKETTRASH3
clearflag FLAG_ROCKETTRASH4
clearflag FLAG_ROCKETTRASH5
clearflag FLAG_ROCKETTRASH6
clearflag FLAG_ROCKETWARNING
msgbox RobsBurglery_Text_Quest, MSGBOX_DEFAULT
random 6
copyvar VAR_ROBS_BURGLERY, VAR_RESULT
addvar VAR_ROBS_BURGLERY, 11
call_if_eq VAR_ROBS_BURGLERY, 11, Script_RocketBase_RobQuest1
call_if_eq VAR_ROBS_BURGLERY, 12, Script_RocketBase_RobQuest2
call_if_eq VAR_ROBS_BURGLERY, 13, Script_RocketBase_RobQuest3
call_if_eq VAR_ROBS_BURGLERY, 14, Script_RocketBase_RobQuest4
call_if_eq VAR_ROBS_BURGLERY, 15, Script_RocketBase_RobQuest5
call_if_eq VAR_ROBS_BURGLERY, 16, Script_RocketBase_RobQuest6
msgbox RobsBurglery_Text_Close, MSGBOX_DEFAULT				//dont get caught - sets rocket var to 1 and daily flag
release
end


Script_RocketBase_EndBurglery:
setvar VAR_TEMP_1, 0
call_if_set FLAG_ROCKETTRASH1, Script_RocketBase_BurgleryBonus
call_if_set FLAG_ROCKETTRASH2, Script_RocketBase_BurgleryBonus
call_if_set FLAG_ROCKETTRASH3, Script_RocketBase_BurgleryBonus
call_if_set FLAG_ROCKETTRASH4, Script_RocketBase_BurgleryBonus
call_if_set FLAG_ROCKETTRASH5, Script_RocketBase_BurgleryBonus
call_if_set FLAG_ROCKETTRASH6, Script_RocketBase_BurgleryBonus
call_if_gt VAR_TEMP_1, 0, Script_RocketBase_EndBonus
setvar VAR_TEMP_1, 0
msgbox RobsBurglery_Text_Thanks, MSGBOX_DEFAULT
addmoney 120000
setvar VAR_ROBS_BURGLERY, 0
setflag FLAG_ROBS_BURGLERY 
release
end

Script_RocketBase_BurgleryBonus:
addmoney 20000
addvar VAR_TEMP_1, 1
return

Script_RocketBase_EndBonus:
msgbox RobsBurglery_Text_Bonus, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_TEMP_1
msgbox RobsBurglery_Text_BonusCount, MSGBOX_DEFAULT
return

//sentrys, giovanni, and caught
//target item

RobsBurglery_Text_Ask:
.string "Hey {PLAYER}! Want to rip off Team \n"
.string "Rocket?$"

RobsBurglery_Text_Decline:
.string "Suit yourself adventurer.$"

RobsBurglery_Text_Enough:
.string "Haha I love it too but that’s enough for\n"
.string "today.$"

RobsBurglery_Text_Active:
.string "Well what are you waiting for? They \n"
.string "ain't bringing it out here!$"

RobsBurglery_Text_Quest:
.string "Alright, let's see what the scoundrels \n"
.string "are looking for today..$"

RobsBurglery_Text_Quest1:
.string "We need the Loyalty Scrambler. My \n"
.string "client's the jealous type.$"

RobsBurglery_Text_Quest2:
.string "I need the Hyperbolic Profit Maximizer. \n"
.string "I'm betting insider traders again.$"

RobsBurglery_Text_Quest3:
.string "So we need the Anti-Consequence         \n"
.string "Generator. My buddy cheated on his wife \p"
.string "again but we're still charging full \n"
.string "price.$"


RobsBurglery_Text_Quest4:
.string "Today we're looking for their Parallel  \n"
.string "Reality Router. This new mayor really \p"
.string "thinks he can get us back on track.$"

RobsBurglery_Text_Quest5:
.string "You're going after a Nugget Printer. \n"
.string "This client still doesn’t know I just\p"
.string "steal these right back from them.$"

RobsBurglery_Text_Quest6:
.string "My client wants the Success Simulator.  \n"
.string "I'm pretty sure this is just drugs, but \p"
.string "honestly who knows.$"

RobsBurglery_Text_Close:
.string "And remember, we're all family until \n"
.string "someone gets caught.$"

RobsBurglery_Text_Bonus:
.string "Alright you got some batteries too! They\n"
.string "throw these away but for me they make\p"
.string "fingerprint scanners a breeze.$"

RobsBurglery_Text_BonusCount:
.string "You got {STR_VAR_1} of them. I'll pitch\n"
.string "ya 20k for each. Thanks!$"

RobsBurglery_Text_Thanks:
.string "Well done! Here's your standard plunder,\n"
.string "120k, and I'll see you around, Scout!$"

