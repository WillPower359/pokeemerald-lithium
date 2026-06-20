Army3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OnTransition_Script_Army3
	.byte 0


EventScript_Military_SetPhysical:
setflag FLAG_DAMAGE_PHYSICAL
return

EventScript_Military_SetSpecial:
setflag FLAG_DAMAGE_SPECIAL
return

EventScript_Military_SetDefense:
setflag FLAG_MODIFIER_STATS 
setflag FLAG_STATS_HP   
setflag FLAG_STATS_DEF   
setflag FLAG_STATS_SPD 
setflag FLAG_STATS_SPE 
return



EventScript_Military_SetOffense:
setflag FLAG_MODIFIER_STATS 
setflag FLAG_STATS_HP  
setflag FLAG_STATS_ATK    
setflag FLAG_STATS_SPA   
setflag FLAG_STATS_SPE 
return

//overlords
//Amy and Liv 5 - Steven
//Amy and Liv 4 - Lance
//Amy and Liv 3 - Drake
Scripts_Overlord_BountyBall:
giveitem ITEM_MASTER_BALL
return

Scripts_Overlord_Steven::
lock
faceplayer
checktrainerflag 0x1e8   //Amy and Liv 5 - Steven
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x34d   //thalia 3 - Norman
call_if TRUE, EventScript_Military_SetPhysical
checktrainerflag 0x162   //benjamin 2 - Sidney
call_if TRUE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetDefense
	trainerbattle_no_intro TRAINER_AMY_AND_LIV_5, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
call_if_set FLAG_MILITARY_BOUNTY1, Scripts_Overlord_BountyBall
release
end

Scripts_Overlord_Lance::
lock
faceplayer
checktrainerflag 0x1e7   //Amy and Liv 4 - Lance
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x15a   //elliot 2 - Pheobe
call_if TRUE, EventScript_Military_SetPhysical
checktrainerflag 0x168   //abigail 2 - Agatha
call_if TRUE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetDefense
	trainerbattle_no_intro TRAINER_AMY_AND_LIV_4, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
call_if_set FLAG_MILITARY_BOUNTY2, Scripts_Overlord_BountyBall
release
end

Scripts_Overlord_Drake::
lock
faceplayer
checktrainerflag 0x1e5   //Amy and Liv 3 - Drake
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x16d   //dylan 2 - Archie
call_if TRUE, EventScript_Military_SetPhysical
checktrainerflag 0x172   //maria 2 - Maxie
call_if TRUE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetDefense
	trainerbattle_no_intro TRAINER_AMY_AND_LIV_3, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
call_if_set FLAG_MILITARY_BOUNTY3, Scripts_Overlord_BountyBall
release
end

//Wardens - 
//S) Norman, Sidney
//L) Pheobe, Agatha
//D) Archie, Maxie
//cleartrainerflag 0x34d   //thalia 3 - Norman
//cleartrainerflag 0x162   //benjamin 2 - Sidney
//cleartrainerflag 0x15a   //elliot 2 - Pheobe
//cleartrainerflag 0x168   //abigail 2 - Agatha
//cleartrainerflag 0x16d   //dylan 2 - Archie
//cleartrainerflag 0x172   //maria 2 - Maxie


//wardens
Scripts_Warden_Norman::
lock
faceplayer
checktrainerflag 0x34d   //thalia 3 - Norman
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x32d   //andres 3
call_if TRUE, EventScript_Military_SetPhysical
checktrainerflag 0x33d   //cristin 3
call_if TRUE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetDefense
	trainerbattle_no_intro TRAINER_THALIA_3, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_D //set guard flag
release
end 

Scripts_Warden_Sidney::
lock
faceplayer
checktrainerflag 0x162   //benjamin 2 - Sidney
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x33e   //cristin 4
call_if TRUE, EventScript_Military_SetPhysical
checktrainerflag 0x205   //edwin 4
call_if TRUE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetDefense
	trainerbattle_no_intro TRAINER_BENJAMIN_3, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_E //set guard flag
release
end 



Scripts_Warden_Phoebe::
lock
faceplayer
checktrainerflag 0x15a   //elliot 2 - Pheobe
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x31   //dusty 4
call_if TRUE, EventScript_Military_SetPhysical
checktrainerflag 0x270   //james 4
call_if TRUE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetDefense
	trainerbattle_no_intro TRAINER_ELLIOT_2, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_F //set guard flag
release
end 

Scripts_Warden_Agatha::
lock
faceplayer
checktrainerflag 0x168   //abigail 2 - Agatha
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x22c   //jackson 3
call_if TRUE, EventScript_Military_SetPhysical
checktrainerflag 0x11c   //karen 4
call_if TRUE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetDefense
	trainerbattle_no_intro TRAINER_ABIGAIL_2, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_10 //set guard flag
release
end 

Scripts_Warden_Archie::
lock
faceplayer
checktrainerflag 0x16d   //dylan 2 - Archie
goto_if TRUE, Decline_Dungeon
checktrainerflag 0xb0   //tony 3
call_if TRUE, EventScript_Military_SetPhysical
checktrainerflag 0x18c   //nicolas 5
call_if TRUE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetDefense
	trainerbattle_no_intro TRAINER_DYLAN_2, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1A //set guard flag
release
end 

Scripts_Warden_Maxie::
lock
faceplayer
checktrainerflag 0x172   //maria 2 - Maxie
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x339   //koji 3
call_if TRUE, EventScript_Military_SetPhysical
checktrainerflag 0x86   //jessica 4
call_if TRUE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetDefense
	trainerbattle_no_intro TRAINER_MARIA_2, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1B //set guard flag
release
end 

//marshalls
//Normal - 1 - TRAINER_KOJI_3
//Poison - 1 - TRAINER_ANDRES_3
//Flying - 1 - TRAINER_JACKSON_3
//Rock - 3 - TRAINER_DUSTY_4
//Ground - 3 - TRAINER_TONY_3
//Normal - 4 - TRAINER_NICOLAS_5
//Dragon - 5 - TRAINER_EDWIN_4
//Flying - 5 - TRAINER_JAMES_4
//Bug - 7 - TRAINER_JESSICA_4
//Fighting - 8 - TRAINER_CRISTIN_3
//Fighting - 9 - TRAINER_CRISTIN_4
//Steel - 9 - TRAINER_KAREN_4

CloneScripts_Normal_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_KOJI_3, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_1
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_F
release
end

CloneScripts_Poison_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_ANDRES_3, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_1
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1E
release
end

CloneScripts_Flying_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_JACKSON_3, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_1
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_F
release
end


CloneScripts_Rock_3::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_DUSTY_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_3
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_D
release
end

CloneScripts_Ground_3::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_TONY_3, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_3
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_D
release
end

CloneScripts_Normal_4::
lock
goto_if_unset FLAG_TEMP_4, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_NICOLAS_5, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_4
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_E
release
end

CloneScripts_Dragon_5::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_EDWIN_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_5
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
//setflag FLAG_TEMP_1D
release
end

CloneScripts_Flying_5::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_JAMES_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_5
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_E
release
end


CloneScripts_Bug_7::
lock
goto_if_unset FLAG_TEMP_7, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_JESSICA_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_7
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_10
release
end

CloneScripts_Fighting_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_CRISTIN_3, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_8
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1F
release
end

CloneScripts_Fighting_9::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_CRISTIN_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_9
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
//setflag FLAG_TEMP_1C
release
end

CloneScripts_Steel_9::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_KAREN_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_9
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_10
release
end

