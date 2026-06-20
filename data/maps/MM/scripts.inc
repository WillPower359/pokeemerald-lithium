MM_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Script_MtMorter_OnTransition
	.byte 0

//VAR_MTMORTER_BOSS
//FLAG_MTMORTER_DAILY

////VAR_TEMP_1 - progress
//VAR_TEMP_B - boss
//3v3 town

//utility
Script_MtMorter_OnTransition:
call Script_MtMorter_ReadyTrainers
goto_if_set FLAG_MTMORTER_DAILY, Script_MtMorter_ShowBoss
setvar VAR_MTMORTER_BOSS, 0
random 5
copyvar VAR_MTMORTER_BOSS, VAR_RESULT
addvar VAR_MTMORTER_BOSS, 1
goto Script_MtMorter_ShowBoss

Script_MtMorter_ShowBoss:
goto_if_eq VAR_MTMORTER_BOSS, 1, Script_MtMorter_SetGiovanni
goto_if_eq VAR_MTMORTER_BOSS, 2, Script_MtMorter_SetLance
goto_if_eq VAR_MTMORTER_BOSS, 3, Script_MtMorter_SetAsh
goto_if_eq VAR_MTMORTER_BOSS, 4, Script_MtMorter_SetOak
goto_if_eq VAR_MTMORTER_BOSS, 5, Script_MtMorter_SetSteven
release
end

Script_MtMorter_SetGiovanni:
setflag FLAG_TEMP_2
setflag FLAG_TEMP_3
setflag FLAG_TEMP_4
setflag FLAG_TEMP_5
release
end

Script_MtMorter_SetLance:
setflag FLAG_TEMP_1
setflag FLAG_TEMP_3
setflag FLAG_TEMP_4
setflag FLAG_TEMP_5
release
end

Script_MtMorter_SetAsh:
setflag FLAG_TEMP_1
setflag FLAG_TEMP_2
setflag FLAG_TEMP_4
setflag FLAG_TEMP_5
release
end

Script_MtMorter_SetOak:
setflag FLAG_TEMP_1
setflag FLAG_TEMP_2
setflag FLAG_TEMP_3
setflag FLAG_TEMP_5
release
end

Script_MtMorter_SetSteven:
setflag FLAG_TEMP_1
setflag FLAG_TEMP_2
setflag FLAG_TEMP_3
setflag FLAG_TEMP_4
release
end


//retriever
Script_MtMorter_MonRetriever::
lock
faceplayer
goto_if_set FLAG_LEFTOVERMONS, Script_RocketBase_MonstoRetrieve
goto Script_MtMorter_Host


Script_MtMorter_Host:
call_if_unset FLAG_TEMP_7, Script_MtMorter_HostFlavor
msgbox MtMorter_Text_Host2 MSGBOX_DEFAULT		//
release
end

Script_MtMorter_HostFlavor:
msgbox MtMorter_Text_Host MSGBOX_DEFAULT
setflag FLAG_TEMP_7
return

Script_MtMorter_ReadyTrainers:
cleartrainerflag 0x4c   //Vincent - 3
cleartrainerflag 0x4e   //Wilton 1 - 3
cleartrainerflag 0x51   //Samuel - 3
cleartrainerflag 0x53   //Owen - 3
cleartrainerflag 0x5c   //Wendy - 3
cleartrainerflag 0x62   //Michelle - 3
cleartrainerflag 0x64   //Julie - 3
cleartrainerflag 0x1ef   //Leonard - 3
cleartrainerflag 0x1f1   //Ernest 2 - 3
setflag FLAG_RANDOMIZER_ENABLED
return

//battlers
Script_MtMorter_BattlerBeat:
	msgbox MtMorter_Text_BattlerAlreadyBeat MSGBOX_DEFAULT
	release
	end

Script_MtMorter_BattlerDone:
special RestoreBenchedMonsOnly
clearflag FLAG_LEFTOVERMONS
addvar VAR_TEMP_1, 1
call_if_ge VAR_TEMP_1, 8, Script_MtMorter_BattlerReady
release
end
	
Script_MtMorter_BattlerReady:
	msgbox MtMorter_Text_Fire MSGBOX_DEFAULT
release
end

	Script_MtMorter_BattlerDecline:
	clearflag FLAG_LEFTOVERMONS
	release
	end

Script_MtMorter_Battler1::
lock
faceplayer
checktrainerflag 0x4c   //Vincent - 3
   goto_if TRUE, Script_MtMorter_BattlerBeat
msgbox MtMorter_Text_BattlerAsk MSGBOX_YESNO		//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_MtMorter_Battle1
	goto Script_MtMorter_BattlerDecline
	
	
Script_MtMorter_Battle1:
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_VINCENT, MtMorter_Text_Post1
goto Script_MtMorter_BattlerDone

Script_MtMorter_Battler2::
lock
faceplayer
checktrainerflag 0x4e   //Wilton 1 - 3
   goto_if TRUE, Script_MtMorter_BattlerBeat
msgbox MtMorter_Text_BattlerAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_MtMorter_Battle2		//
	goto Script_MtMorter_BattlerDecline
	
	
Script_MtMorter_Battle2:
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_WILTON_1, MtMorter_Text_Post2	//
goto Script_MtMorter_BattlerDone

Script_MtMorter_Battler3::
lock
faceplayer
checktrainerflag 0x51   //Samuel - 3
   goto_if TRUE, Script_MtMorter_BattlerBeat
msgbox MtMorter_Text_BattlerAsk MSGBOX_YESNO		//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_MtMorter_Battle3
	goto Script_MtMorter_BattlerDecline
	
	
Script_MtMorter_Battle3:
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_SAMUEL, MtMorter_Text_Post3
goto Script_MtMorter_BattlerDone

Script_MtMorter_Battler4::
lock
faceplayer
checktrainerflag 0x53   //Owen - 3
   goto_if TRUE, Script_MtMorter_BattlerBeat
msgbox MtMorter_Text_BattlerAsk MSGBOX_YESNO		//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_MtMorter_Battle4
	goto Script_MtMorter_BattlerDecline

Script_MtMorter_Battle4:
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_OWEN, MtMorter_Text_Post4
goto Script_MtMorter_BattlerDone


Script_MtMorter_Battler5::
lock
faceplayer
checktrainerflag 0x5c   //Wendy - 3
   goto_if TRUE, Script_MtMorter_BattlerBeat
msgbox MtMorter_Text_BattlerAsk MSGBOX_YESNO		//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_MtMorter_Battle5
	goto Script_MtMorter_BattlerDecline
	
	
Script_MtMorter_Battle5:
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_WENDY, MtMorter_Text_Post5
goto Script_MtMorter_BattlerDone

Script_MtMorter_Battler6::
lock
faceplayer
checktrainerflag 0x62   //Michelle - 3
   goto_if TRUE, Script_MtMorter_BattlerBeat
msgbox MtMorter_Text_BattlerAsk MSGBOX_YESNO		//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_MtMorter_Battle6
	goto Script_MtMorter_BattlerDecline
	
	
Script_MtMorter_Battle6:
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_MICHELLE, MtMorter_Text_Post6
goto Script_MtMorter_BattlerDone

Script_MtMorter_Battler7::
lock
faceplayer
checktrainerflag 0x64   //Julie - 3
   goto_if TRUE, Script_MtMorter_BattlerBeat
msgbox MtMorter_Text_BattlerAsk MSGBOX_YESNO		//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_MtMorter_Battle7
	goto Script_MtMorter_BattlerDecline
	
	
Script_MtMorter_Battle7:
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_JULIE, MtMorter_Text_Post7
goto Script_MtMorter_BattlerDone

Script_MtMorter_Battler8::
lock
faceplayer
checktrainerflag 0x1ef   //Leonard - 3	
   goto_if TRUE, Script_MtMorter_BattlerBeat
msgbox MtMorter_Text_BattlerAsk MSGBOX_YESNO		//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_MtMorter_Battle8
	goto Script_MtMorter_BattlerDecline
	
	
Script_MtMorter_Battle8:
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_LEONARD, MtMorter_Text_Post8
goto Script_MtMorter_BattlerDone

Script_MtMorter_Battler9::
lock
faceplayer
goto_if_lt VAR_TEMP_1, 8,  Script_MtMorter_Battle9No
goto_if_set FLAG_TEMP_19,  Script_MtMorter_Battle9No
checktrainerflag 0x1f1   //Ernest 2 - 3	
   goto_if TRUE, Script_MtMorter_Battle9Done
msgbox MtMorter_Text_Sensei2 MSGBOX_YESNO		//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_MtMorter_Battle9
	goto Script_MtMorter_BattlerDecline
	
	
Script_MtMorter_Battle9:
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_ERNEST_2, MtMorter_Text_Post8
special RestoreBenchedMonsOnly
clearflag FLAG_LEFTOVERMONS
msgbox MtMorter_Text_Sensei3 MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
msgbox MtMorter_Text_Sensei4 MSGBOX_DEFAULT
setvar VAR_TEMP_1, 0
setvar VAR_TEMP_8, 4
setflag FLAG_TEMP_19
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
setvar VAR_EXPEDITION_UTILITY, 0
goto GetModifiedRewards

Script_MtMorter_Battle9No:
msgbox MtMorter_Text_Sensei MSGBOX_DEFAULT
release
end

Script_MtMorter_Battle9Done:
msgbox MtMorter_Text_Sensei4 MSGBOX_DEFAULT
release
end




//bosses
Script_MtMorter_GuardTile::
goto_if_lt VAR_TEMP_1, 8, Script_MtMorter_Guard
release
end

Script_MtMorter_Guard:
msgbox MtMorter_Text_Bounced MSGBOX_DEFAULT
applymovement LOCALID_PLAYER, Common_Movement_WalkUp
waitmovement 0
release
end


Script_MtMorter_BossTile::
lock
msgbox MtMorter_Text_Start MSGBOX_YESNO		//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
msgbox SD_Text_Flip MSGBOX_DEFAULT
clearflag FLAG_RANDOMIZER_ENABLED
random 2
goto_if_eq VAR_RESULT, 0, Script_MtMorter_FlipHeads
goto_if_eq VAR_RESULT, 1, Script_MtMorter_FlipTails

Script_MtMorter_FlipHeads:
call_if_eq VAR_MTMORTER_BOSS, 1, SD_Eventscripts_GiovanniShowdownS
call_if_eq VAR_MTMORTER_BOSS, 2, SD_Eventscripts_LanceShowdownS
call_if_eq VAR_MTMORTER_BOSS, 3, SD_Eventscripts_AshShowdownS
call_if_eq VAR_MTMORTER_BOSS, 4, SD_Eventscripts_OakShowdownS
call_if_eq VAR_MTMORTER_BOSS, 5, SD_Eventscripts_StevenShowdownS
goto Script_MtMorter_Win


Script_MtMorter_FlipTails:
call_if_eq VAR_MTMORTER_BOSS, 1, SD_Eventscripts_GiovanniShowdownD
call_if_eq VAR_MTMORTER_BOSS, 2, SD_Eventscripts_LanceShowdownD
call_if_eq VAR_MTMORTER_BOSS, 3, SD_Eventscripts_AshShowdownD
call_if_eq VAR_MTMORTER_BOSS, 4, SD_Eventscripts_OakShowdownD
call_if_eq VAR_MTMORTER_BOSS, 5, SD_Eventscripts_StevenShowdownD
goto Script_MtMorter_Win


Script_MtMorter_Win:
msgbox MtMorter_Text_Win1 MSGBOX_DEFAULT
msgbox MtMorter_Text_Win2 MSGBOX_DEFAULT
setflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_0, 1
setvar VAR_TEMP_8, 7
setflag FLAG_TEMP_19
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
setvar VAR_EXPEDITION_UTILITY, 0
goto GetModifiedRewards

Script_MtMorter_Boss::
msgbox MtMorter_Text_Boss MSGBOX_DEFAULT
release
end

MtMorter_Text_BattlerAsk:
.string "Ready for some 3v3 action?$"

MtMorter_Text_BattlerAlreadyBeat:
.string "I'm gonna hang out and wait for the next\n"
.string "showdown.$"

MtMorter_Text_Post1:
.string "We tried 6v6 in here once, the cave     \n"
.string "collapsed.$"

MtMorter_Text_Post2:
.string "The League says Mt. Morter isn't \n"
.string "official. We say they're not invited.$"

MtMorter_Text_Post3:
.string "3v3! Ain't nobody got time for anything \n"
.string "else!$"

MtMorter_Text_Post4:
.string "No ranks, No badges, just the battle in \n"
.string "the moment.$"

MtMorter_Text_Post5:
.string "Names get made in this cave, or lost.$"

MtMorter_Text_Post6:
.string "No seats, no stands, and always packed. \n"
.string "That's the greatest stadium to never be.$"

MtMorter_Text_Post7:
.string "Quick, raw, and unpredictable Mt Morter \n"
.string "routinely gets visits from the very best\p"
.string "of the best.$"

MtMorter_Text_Post8:
.string "The League gives you a title. Mt. Morter\n"
.string "gives it meaning!$"

//win
MtMorter_Text_Win1:
.string "That is what we come here for folks!    \n"
.string "Look at that upset!$"

MtMorter_Text_Win2:
.string "The crowd is jumping around like total  \n"
.string "hooligans.$"

MtMorter_Text_Boss:
.string "I can never be on my toes enough\n"
.string "for this place.\p$"

//host
MtMorter_Text_Host:
.string "Welcome to Hell!\nJust kidding...$"

MtMorter_Text_Host2:
.string "Welcome to Mt. Morter, Johto's not so \n"
.string "secret fight club.$"

MtMorter_Text_Bounced:
.string "Hey! Get out of the pit!$"

MtMorter_Text_Start:
.string "Whose ready for a Show Down?!$"

MtMorter_Text_Fire:
.string "This trainer is on fire!\nGet in that pit and put on a show!$"

MtMorter_Text_Sensei:
.string "This guys just stomping around angrily.$"

MtMorter_Text_Sensei2:
.string "Alright, he's ready to duke it out.$"

MtMorter_Text_Sensei3:
.string "He informs you of a personal grudge \nwith the trainer in the pit, and would \plike to fight in your stead.$"

MtMorter_Text_Sensei4:
.string "Let's not stick around and watch this.$"

