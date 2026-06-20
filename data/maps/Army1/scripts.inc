Army1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OnTransition_Script_Army1
	.byte 0

//FLAG_TEMP_1-9 - captains
//FLAG_TEMP_A-C restricted

EventScript_Military_SetFlagD:
setflag FLAG_TEMP_D
return

EventScript_Military_SetFlagE:
setflag FLAG_TEMP_E
return

EventScript_Military_SetFlagF:
setflag FLAG_TEMP_F
return

EventScript_Military_SetFlag10:
setflag FLAG_TEMP_10
return

EventScript_Military_SetFlag1A:
setflag FLAG_TEMP_1A
return

EventScript_Military_SetFlag1B:
setflag FLAG_TEMP_1B
return

EventScript_Military_SetFlag1C:
setflag FLAG_TEMP_1C
return

EventScript_Military_SetFlag1D:
setflag FLAG_TEMP_1D
return

EventScript_Military_SetFlag1E:
setflag FLAG_TEMP_1E
return

EventScript_Military_SetFlag1F:
setflag FLAG_TEMP_1F
return


OnTransition_Script_Army1:
setflag FLAG_TEMP_C
call Dungeon_EventScripts_ReadyGrunts
//FLAG_TEMP_D - steven A
//FLAG_TEMP_E - steven B
checktrainerflag 0x34d   //thalia 3 - Norman
call_if TRUE, EventScript_Military_SetFlagD
checktrainerflag 0x162   //benjamin 2 - Sidney
call_if TRUE, EventScript_Military_SetFlagE
//FLAG_TEMP_F - Lance A
//FLAG_TEMP_10 - Lance B
checktrainerflag 0x15a   //elliot 2 - Pheobe
call_if TRUE, EventScript_Military_SetFlagF
checktrainerflag 0x168   //abigail 2 - Agatha
call_if TRUE, EventScript_Military_SetFlag10
//FLAG_TEMP_1A - Drake A
//FLAG_TEMP_1B - Drake B
checktrainerflag 0x16d   //dylan 2 - Archie
call_if TRUE, EventScript_Military_SetFlag1A
checktrainerflag 0x172   //maria 2 - Maxie
call_if TRUE, EventScript_Military_SetFlag1B
//FLAG_TEMP_1C - Sidney A
//FLAG_TEMP_1D - Sidney B
checktrainerflag 0x33e   //cristin 4
call_if TRUE, EventScript_Military_SetFlag1C
checktrainerflag 0x205   //edwin 4
call_if TRUE, EventScript_Military_SetFlag1D
//FLAG_TEMP_1E - Norman A
//FLAG_TEMP_1F - Norman B
checktrainerflag 0x32d   //andres 3
call_if TRUE, EventScript_Military_SetFlag1E
checktrainerflag 0x33d   //cristin 3
call_if TRUE, EventScript_Military_SetFlag1F
release
end





OnTransition_Script_Army2:
call Dungeon_EventScripts_ReadyGrunts
setflag FLAG_TEMP_C
//FLAG_TEMP_D - Archie A
//FLAG_TEMP_E - Archie B
checktrainerflag 0xb0   //tony 3
call_if TRUE, EventScript_Military_SetFlagD
checktrainerflag 0x18c   //nicolas 5
call_if TRUE, EventScript_Military_SetFlagE
//FLAG_TEMP_F - Maxie A
//FLAG_TEMP_10 - Maxie B
checktrainerflag 0x339   //koji 3
call_if TRUE, EventScript_Military_SetFlagF
checktrainerflag 0x86   //jessica 4
call_if TRUE, EventScript_Military_SetFlag10
release
end

OnTransition_Script_Army3:
call Dungeon_EventScripts_ReadyGrunts
setflag FLAG_TEMP_C
//FLAG_TEMP_D - Phoebe A
//FLAG_TEMP_E - Phoebe B
checktrainerflag 0x31   //dusty 4
call_if TRUE, EventScript_Military_SetFlagD
checktrainerflag 0x270   //james 4
call_if TRUE, EventScript_Military_SetFlagE
//FLAG_TEMP_F - Agatha A
//FLAG_TEMP_10 - Agatha B
checktrainerflag 0x22c   //jackson 3
call_if TRUE, EventScript_Military_SetFlagF
checktrainerflag 0x11c   //karen 4
call_if TRUE, EventScript_Military_SetFlag10

release
end

EventScript_Military_IncrementScore:
addvar VAR_MILITARY_SCORE, 1
return

EventScript_Military_Increment1:
addvar VAR_TEMP_1, 1
return

EventScript_Military_Increment2:
addvar VAR_TEMP_2, 1
return

EventScript_Military_Increment3:
addvar VAR_TEMP_3, 1
return





//3 generals -  grants tickets
//6 wardens - general guard drops, grants gold
//12 marshals - warden guard drops, grants scalps
//36 grunts - 3 grunts to access marshal , grants scalps

//hardcode
//18 flags for guard drops
//flag for rewards
//var for requirements

//4 field maps, 1 office

//trainer sets!!


//Wardens - 
//S) Norman, Sidney
//L) Pheobe, Agatha
//D) Archie, Maxie


//kanto - martial, natural
//Bug - 7 - TRAINER_JESSICA_4
//Dragon - 5 - TRAINER_EDWIN_4
//Fighting - 9 - TRAINER_CRISTIN_4
//Flying - 5 - TRAINER_JAMES_4
//Ground - 3 - TRAINER_TONY_3
//Normal - 1 - TRAINER_KOJI_3
//Poison - 1 - TRAINER_ANDRES_3
//Rock - 3 - TRAINER_DUSTY_4
//Steel - 9 - TRAINER_KAREN_4
//Normal - 4 - TRAINER_NICOLAS_5
//Flying - 1 - TRAINER_JACKSON_3
//Fighting - 8 - TRAINER_CRISTIN_3


EventScript_Army_ReadyClones:
//Masters - Steven, Lance, Drake
cleartrainerflag 0x1e8   //Amy and Liv 5 - Steven
cleartrainerflag 0x1e7   //Amy and Liv 4 - Lance
cleartrainerflag 0x1e5   //Amy and Liv 3 - Drake
//Wardens
cleartrainerflag 0x34d   //thalia 3 - Norman
cleartrainerflag 0x162   //benjamin 2 - Sidney
cleartrainerflag 0x15a   //elliot 2 - Pheobe
cleartrainerflag 0x168   //abigail 2 - Agatha
cleartrainerflag 0x16d   //dylan 2 - Archie
cleartrainerflag 0x172   //maria 2 - Maxie
//Marshalls
cleartrainerflag 0x86   //jessica 4
cleartrainerflag 0x205   //edwin 4
cleartrainerflag 0x33e   //cristin 4
cleartrainerflag 0x270   //james 4
cleartrainerflag 0xb0   //tony 3
cleartrainerflag 0x339   //koji 3
cleartrainerflag 0x32d   //andres 3
cleartrainerflag 0x31   //dusty 4
cleartrainerflag 0x11c   //karen 4
cleartrainerflag 0x18c   //nicolas 5
cleartrainerflag 0x22c   //jackson 3
cleartrainerflag 0x33d   //cristin 3
return

EventScript_Army_ScoreClones:
clearflag FLAG_MILITARY_ACTIVE
buffernumberstring STR_VAR_1, VAR_MILITARY_SCORE
msgbox Army_Text_Score1, MSGBOX_DEFAULT
setvar VAR_TEMP_1, 0
setvar VAR_TEMP_2, 0
setvar VAR_TEMP_3, 0
//Masters - Steven, Lance, Drake
checktrainerflag 0x1e8   //Amy and Liv 5 - Steven
call_if TRUE, EventScript_Military_Increment1 
checktrainerflag 0x1e7   //Amy and Liv 4 - Lance
call_if TRUE, EventScript_Military_Increment1 
checktrainerflag 0x1e5   //Amy and Liv 3 - Drake
call_if TRUE, EventScript_Military_Increment1 
//Wardens
checktrainerflag 0x34d   //thalia 3 - Norman
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x162   //benjamin 2 - Sidney
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x15a   //elliot 2 - Pheobe
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x168   //abigail 2 - Agatha
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x16d   //dylan 2 - Archie
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x172   //maria 2 - Maxie
call_if TRUE, EventScript_Military_Increment2
//Marshalls
checktrainerflag 0x86   //jessica 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x205   //edwin 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x33e   //cristin 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x270   //james 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0xb0   //tony 3
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x339   //koji 3
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x32d   //andres 3
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x31   //dusty 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x11c   //karen 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x18c   //nicolas 5
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x22c   //jackson 3
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x33d   //cristin 3
call_if TRUE, EventScript_Military_Increment3
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
buffernumberstring STR_VAR_3, VAR_TEMP_3
msgbox Army_Text_Score2, MSGBOX_DEFAULT
msgbox Army_Text_Rewards, MSGBOX_DEFAULT
showmoneybox 0, 0
buffernumberstring STR_VAR_1, VAR_MILITARY_SCORE
goto EventScript_Army_PayScore

EventScript_Army_PayScore:
goto_if_eq VAR_MILITARY_SCORE, 0, EventScript_Army_PayBonus
addmoney 10000
subvar VAR_MILITARY_SCORE, 1
goto EventScript_Army_PayScore



EventScript_Army_PayBonus:
updatemoneybox
hidemoneybox
goto_if_gt VAR_TEMP_3, 0, EventScript_Army_PayMarshall
goto EventScript_Army_PayBonus2

EventScript_Army_PayBonus2:
goto_if_gt VAR_TEMP_2, 0, EventScript_Army_PayWarden
goto EventScript_Army_PayBonus3

EventScript_Army_PayBonus3:
goto_if_gt VAR_TEMP_1, 0, EventScript_Army_PayMaster
goto EventScript_Army_Goodbye

EventScript_Army_Goodbye:
msgbox Army_Text_Goodbye, MSGBOX_DEFAULT
release
end

//marshalls - crests
//wardens - VAR_WALLET_GLD
//masters - tickets
EventScript_Army_PayMarshall:
msgbox Army_Text_RewardMarshalls, MSGBOX_DEFAULT
copyvar VAR_0x8005, VAR_TEMP_3
giveitem ITEM_TRAINER_CREST VAR_0x8005
goto EventScript_Army_PayBonus2

EventScript_Army_PayWarden:
msgbox Army_Text_RewardWardens, MSGBOX_DEFAULT
goto EventScript_Army_LoopWarden

EventScript_Army_LoopWarden:
goto_if_eq VAR_TEMP_2, 0, EventScript_Army_PayBonus3
addvar VAR_WALLET_GLD, 1
subvar VAR_TEMP_2, 1
goto EventScript_Army_LoopWarden

EventScript_Army_PayMaster:
msgbox Army_Text_RewardMasters, MSGBOX_DEFAULT
copyvar VAR_0x8005, VAR_TEMP_1
giveitem ITEM_MYSTERY_SEAL VAR_0x8005
goto EventScript_Army_Goodbye




Army_Text_Score1:
.string "We surveilled {STR_VAR_1} take downs in total.$"

Army_Text_Score2:
.string "Those include {STR_VAR_3} Marshalls, {STR_VAR_2} Wardens, \n"
.string "and {STR_VAR_1} Overlords$"

Army_Text_Rewards:
.string "Nice work soldier. Let's get you paid!$"

Army_Text_RewardScalps:
.string "First off, {STR_VAR_1} scalps at the the standard\n"
.string "rate of 10k.$"

Army_Text_RewardMarshalls:
.string "Here's your prize for the Marshalls.$"

Army_Text_RewardWardens:
.string "We're sending you gold for the Wardens \nas we speak.$"

Army_Text_RewardMasters:
.string "For taking down them bad boys, you're\n"
.string "entitled to these.$"

Army_Text_Goodbye:
.string "That was some mighty fine work out\n"
.string "there. We'll keep up our operations, you \p"
.string "stay sharp.$"




