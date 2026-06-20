DB1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDB
	.byte 0

//captains are worth 7 and resets grunts
//grunts are worth 3 
//follower is worth 20 and resets all
//rocks
//ball guy

//entry
//set randomizer and levilizer
//

//FLAG_DUNGEON_ROCK - types
//FLAG_HIDDEN_ITEM_DUNGEON_1 - 9 trainers
//FLAG_HIDDEN_ITEM_DUNGEON_10 - follower
//FLAG_HIDDEN_ITEM_DUNGEON_11 - unused, but active
//FLAG_HIDDEN_ITEM_DUNGEON_12 - rocks
//FLAG_DUNGEON_LEVEL2		- unused?
//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
//pewter 1
//cerulean 2
//vermilion 3
//celadon 4
//lavender 5
//saffron 6
//fuchsia 7
//cinnabar 8
//viridian 9
//violet 10
//azalea 11
//goldenrod 12
//ecruteak 13
//olivine 14
//cianwood 15
//kobe 16
//mahogany 17
//blackthorn 18


//FLAG_TEMP_A - dungeon active - for trainers
//FLAG_TEMP_1A - dungeon closed - for sprites
//FLAG_TEMP_1D - gengars gambit
//FLAG_TEMP_B - gyms
//FLAG_TEMP_C - frontiers 
//FLAG_TEMP_9 - trainer signature 
//VAR_TEMP_10 - rocks


//need trainer scripts - delete random text below if not used!
//4
//TRAINER_VITO - cleartrainerflag 0x82   //Vito
//TRAINER_ERNEST_4 - cleartrainerflag 0x499   //Ernest
//TRAINER_ROSE_2 - cleartrainerflag 0x40   //Rose
//TRAINER_DUSTY_2 - cleartrainerflag 0x47   //dusty
//TRAINER_LOLA_2 - cleartrainerflag 0x60   //lola
//TRAINER_RICKY_2 - cleartrainerflag 0x67   //ricky
//TRAINER_WILTON_2 - cleartrainerflag 0x84   //wilton
//TRAINER_BROOKE_2 - cleartrainerflag 0x101   //Brooke
//TRAINER_VALERIE_2 - cleartrainerflag 0x110   //Valerie


Dungeon_EventScripts_GruntA1::
	trainerbattle_single TRAINER_VITO, VictoryRoad_B2F_Text_VitoIntro, MtChimney_Text_SawyerDefeat, GymSquad_GruntHandle1		
	msgbox MtChimney_Text_SawyerDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntA2::
	trainerbattle_single TRAINER_ERNEST_4, MtPyre_3F_Text_GabrielleIntro, MtChimney_Text_SawyerRematchDefeat, GymSquad_GruntHandle2
	msgbox MtChimney_Text_SawyerRematchDefeat, MSGBOX_AUTOCLOSE
end
	
	
Dungeon_EventScripts_GruntA3::
	trainerbattle_single TRAINER_ROSE_2, MtPyre_3F_Text_KaylaIntro, VictoryRoad_B2F_Text_DianneDefeat, GymSquad_GruntHandle3
	msgbox VictoryRoad_B2F_Text_DianneDefeat, MSGBOX_AUTOCLOSE
end
	
Dungeon_EventScripts_GruntA4::
	trainerbattle_single TRAINER_DUSTY_2, MtPyre_3F_Text_WilliamPostBattle, VictoryRoad_B2F_Text_DiannePostBattle, GymSquad_GruntHandle4
	msgbox VictoryRoad_B2F_Text_DiannePostBattle, MSGBOX_AUTOCLOSE
end
	
Dungeon_EventScripts_GruntA5::
	trainerbattle_single TRAINER_LOLA_2, DewfordTown_Gym_Text_CristianIntro, VictoryRoad_B2F_Text_FelixDefeat, GymSquad_GruntHandle5
	msgbox VictoryRoad_B2F_Text_FelixDefeat, MSGBOX_AUTOCLOSE
end
	
Dungeon_EventScripts_GruntA6::
	trainerbattle_single TRAINER_RICKY_2, DewfordTown_Gym_Text_BrendenIntro, VictoryRoad_B2F_Text_JulieDefeat, GymSquad_GruntHandle6
	msgbox VictoryRoad_B2F_Text_JulieDefeat, MSGBOX_AUTOCLOSE
end
	
Dungeon_EventScripts_GruntA7::
	trainerbattle_single TRAINER_WILTON_2, DewfordTown_Gym_Text_LauraIntro, VictoryRoad_B2F_Text_CarolineIntro, GymSquad_GruntHandle7
	msgbox VictoryRoad_B2F_Text_CarolineIntro, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntA8::
	trainerbattle_single TRAINER_BROOKE_2, Route110_TrickHousePuzzle8_Text_KeiraIntro, VictoryRoad_B2F_Text_OwenDefeat, GymSquad_GruntHandle8
	msgbox VictoryRoad_B2F_Text_OwenDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntA9::
	trainerbattle_single TRAINER_VALERIE_2, SSTidalRooms_Text_GarretIntro, MtPyre_3F_Text_GabriellePostRematch, GymSquad_GruntHandle9
	msgbox MtPyre_3F_Text_GabriellePostRematch, MSGBOX_AUTOCLOSE
end

//3
//TRAINER_VINCENT - cleartrainerflag 0x76   //vincent
//TRAINER_WILTON_1 - cleartrainerflag 0x78   //wilton
//TRAINER_SAMUEL - cleartrainerflag 0x81   //Samuel
//TRAINER_OWEN - cleartrainerflag 0x83   //Owen
//TRAINER_WENDY - cleartrainerflag 0x92   //wendy
//TRAINER_MICHELLE - cleartrainerflag 0x98   //michelle
//TRAINER_JULIE - cleartrainerflag 0x100   //julie
//TRAINER_LEONARD - cleartrainerflag 0x495   //leonard
//TRAINER_ERNEST_2 - cleartrainerflag 0x497   //ernest

Dungeon_EventScripts_GruntB1::
	trainerbattle_single TRAINER_VINCENT, MossdeepCity_SpaceCenter_2F_Text_Grunt5Intro, MtPyre_3F_Text_GabrielleRematchDefeat, GymSquad_GruntHandle1
	msgbox MtPyre_3F_Text_GabrielleRematchDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntB2::
	trainerbattle_single TRAINER_WILTON_1, SSTidalRooms_Text_NaomiIntro, MtPyre_3F_Text_KaylaPostBattle, GymSquad_GruntHandle2
	msgbox MtPyre_3F_Text_KaylaPostBattle, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntB3::
	trainerbattle_single TRAINER_SAMUEL, SSTidalRooms_Text_JedIntro, MtPyre_3F_Text_KaylaDefeat, GymSquad_GruntHandle3
	msgbox MtPyre_3F_Text_KaylaDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntB4::
	trainerbattle_single TRAINER_OWEN, SSTidalRooms_Text_MicahIntro, MtPyre_3F_Text_WilliamDefeat, GymSquad_GruntHandle4
	msgbox MtPyre_3F_Text_WilliamDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntB5::
	trainerbattle_single TRAINER_WENDY, MeteorFalls_1F_2R_Text_NicolasRematchIntro, DewfordTown_Gym_Text_BrawlyRematchDefeat, GymSquad_GruntHandle5
	msgbox DewfordTown_Gym_Text_BrawlyRematchDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntB6::
	trainerbattle_single TRAINER_MICHELLE, AbandonedShip_Rooms_1F_Text_DemetriusIntro, DewfordTown_Gym_Text_BrawlyPostBattle, GymSquad_GruntHandle6
	msgbox DewfordTown_Gym_Text_BrawlyPostBattle, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntB7::
	trainerbattle_single TRAINER_JULIE, MossdeepCity_SpaceCenter_1F_Text_Grunt1Intro, DewfordTown_Gym_Text_BrendenDefeat, GymSquad_GruntHandle7
	msgbox DewfordTown_Gym_Text_BrendenDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntB8::
	trainerbattle_single TRAINER_LEONARD, LavaridgeTown_Gym_1F_Text_AxleIntro, DewfordTown_Gym_Text_CristianDefeat, GymSquad_GruntHandle8
	msgbox DewfordTown_Gym_Text_CristianDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntB9::
	trainerbattle_single TRAINER_ERNEST_2, LavaridgeTown_Gym_B1F_Text_JaceIntro, DewfordTown_Gym_Text_LauraDefeat, GymSquad_GruntHandle9
	msgbox DewfordTown_Gym_Text_LauraDefeat, MSGBOX_AUTOCLOSE
end



//2
//TRAINER_EDGAR - cleartrainerflag 0x79   //Edgar
//TRAINER_ALBERT - cleartrainerflag 0x80   //Albert
//TRAINER_WARREN - cleartrainerflag 0x88   //warren
//TRAINER_KEIRA - cleartrainerflag 0x93   //Keitra
//TRAINER_CAROLINE - cleartrainerflag 0x099   //Caroline
//TRAINER_PATRICIA - cleartrainerflag 0x105   //patricia
//TRAINER_JOSHUA - cleartrainerflag 0x237   //Joshua
//TRAINER_ALEXIS - cleartrainerflag 0x248   //alexis
//TRAINER_MICAH - cleartrainerflag 0x255   //micah

Dungeon_EventScripts_GruntC1::
	trainerbattle_single TRAINER_EDGAR, Route110_TrickHousePuzzle7_Text_AlexisIntro, DewfordTown_Gym_Text_LilithDefeat
	msgbox DewfordTown_Gym_Text_LilithDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntC2::
	trainerbattle_single TRAINER_ALBERT, AbandonedShip_Rooms2_1F_Text_KiraIntro, DewfordTown_Gym_Text_TakaoPostBattle
	msgbox DewfordTown_Gym_Text_TakaoPostBattle, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntC3::
	trainerbattle_single TRAINER_WARREN, Route109_SeashoreHouse_Text_JohannaIntro, Route110_TrickHousePuzzle7_Text_PatriciaDefeat
	msgbox Route110_TrickHousePuzzle7_Text_PatriciaDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntC4::
	trainerbattle_single TRAINER_KEIRA, MtPyre_4F_Text_TashaIntro, Route110_TrickHousePuzzle7_Text_AlexisDefeat
	msgbox Route110_TrickHousePuzzle7_Text_AlexisDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntC5::
	trainerbattle_single TRAINER_CAROLINE, VictoryRoad_1F_Text_EdgarIntro, Route110_TrickHousePuzzle7_Text_MarielaDefeat
	msgbox Route110_TrickHousePuzzle7_Text_MarielaDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntC6::
	trainerbattle_single TRAINER_PATRICIA, VictoryRoad_1F_Text_AlbertIntro, Route110_TrickHousePuzzle7_Text_AlvaroPostBattle
	msgbox Route110_TrickHousePuzzle7_Text_AlvaroPostBattle, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntC7::
	trainerbattle_single TRAINER_JOSHUA, Route110_TrickHousePuzzle6_Text_SophiaIntro, Route110_TrickHousePuzzle7_Text_EverettPostBattle
	msgbox Route110_TrickHousePuzzle7_Text_EverettPostBattle, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntC8::
	trainerbattle_single TRAINER_ALEXIS, AbandonedShip_Rooms2_1F_Text_JaniIntro, Route110_TrickHousePuzzle2_Text_PaulDefeat
	msgbox Route110_TrickHousePuzzle2_Text_PaulDefeat, MSGBOX_AUTOCLOSE
end

Dungeon_EventScripts_GruntC9::
	trainerbattle_single TRAINER_MICAH, AbandonedShip_Rooms2_1F_Text_GarrisonIntro, Route110_TrickHousePuzzle2_Text_GeorgiaDefeat
	msgbox Route110_TrickHousePuzzle2_Text_GeorgiaDefeat, MSGBOX_AUTOCLOSE
end


	
	

Dungeon_EventScripts_ReadyGrunts:
cleartrainerflag 0x52   //Vito - 4
cleartrainerflag 0x1f3   //Ernest 4 - 4
cleartrainerflag 0x28   //Rose 2 - 4
cleartrainerflag 0x2f   //Dusty 2 - 4
cleartrainerflag 0x3c   //Lola 2 - 4
cleartrainerflag 0x43   //Ricky 2 - 4
cleartrainerflag 0x54   //Wilton 2 - 4
cleartrainerflag 0x65   //Brooke 2 - 4
cleartrainerflag 0x6e   //Valerie 2 - 4
cleartrainerflag 0x4c   //Vincent - 3
cleartrainerflag 0x4e   //Wilton 1 - 3
cleartrainerflag 0x51   //Samuel - 3
cleartrainerflag 0x53   //Owen - 3
cleartrainerflag 0x5c   //Wendy - 3
cleartrainerflag 0x62   //Michelle - 3
cleartrainerflag 0x64   //Julie - 3
cleartrainerflag 0x1ef   //Leonard - 3
cleartrainerflag 0x1f1   //Ernest 2 - 3
cleartrainerflag 0x4f   //Edgar - 2
cleartrainerflag 0x50   //Albert - 2
cleartrainerflag 0x58   //Warren - 2
cleartrainerflag 0x5d   //Keira - 2
cleartrainerflag 0x63   //Caroline - 2
cleartrainerflag 0x69   //Patricia - 2
cleartrainerflag 0xed   //Joshua - 2
cleartrainerflag 0xf8   //Alexis - 2
cleartrainerflag 0xff   //Micah - 2
return

Dungeon_EventScripts_ClearGrunts:
settrainerflag 0x52   //Vito - 4
settrainerflag 0x1f3   //Ernest 4 - 4
settrainerflag 0x28   //Rose 2 - 4
settrainerflag 0x2f   //Dusty 2 - 4
settrainerflag 0x3c   //Lola 2 - 4
settrainerflag 0x43   //Ricky 2 - 4
settrainerflag 0x54   //Wilton 2 - 4
settrainerflag 0x65   //Brooke 2 - 4
settrainerflag 0x6e   //Valerie 2 - 4
settrainerflag 0x4c   //Vincent - 3
settrainerflag 0x4e   //Wilton 1 - 3
settrainerflag 0x51   //Samuel - 3
settrainerflag 0x53   //Owen - 3
settrainerflag 0x5c   //Wendy - 3
settrainerflag 0x62   //Michelle - 3
settrainerflag 0x64   //Julie - 3
settrainerflag 0x1ef   //Leonard - 3
settrainerflag 0x1f1   //Ernest 2 - 3
settrainerflag 0x4f   //Edgar - 2
settrainerflag 0x50   //Albert - 2
settrainerflag 0x58   //Warren - 2
settrainerflag 0x5d   //Keira - 2
settrainerflag 0x63   //Caroline - 2
settrainerflag 0x69   //Patricia - 2
settrainerflag 0xed   //Joshua - 2
settrainerflag 0xf8   //Alexis - 2
settrainerflag 0xff   //Micah - 2
return


GymSquad_Handle1:
	goto_if_set FLAG_TEMP_A, GymSquad_Score_Dungeon
	goto_if_set FLAG_TEMP_B, GymSquad_Score_Gym
	goto_if_set FLAG_TEMP_C, GymSquad_Score_Frontier
end

//redundant:
GymSquad_Handle2:
	goto_if_set FLAG_TEMP_A, GymSquad_Score_Dungeon
	goto_if_set FLAG_TEMP_B, GymSquad_Score_Gym
	goto_if_set FLAG_TEMP_C, GymSquad_Score_Frontier
end

GymSquad_Handle3:
	goto_if_set FLAG_TEMP_A, GymSquad_Score_Dungeon
	goto_if_set FLAG_TEMP_B, GymSquad_Score_Gym
	goto_if_set FLAG_TEMP_C, GymSquad_Score_Frontier
end

GymSquad_Handle4:
	goto_if_set FLAG_TEMP_A, GymSquad_Score_Dungeon
	goto_if_set FLAG_TEMP_B, GymSquad_Score_Gym
	goto_if_set FLAG_TEMP_C, GymSquad_Score_Frontier
end

GymSquad_Handle5:
	goto_if_set FLAG_TEMP_A, GymSquad_Score_Dungeon
	goto_if_set FLAG_TEMP_B, GymSquad_Score_Gym
	goto_if_set FLAG_TEMP_C, GymSquad_Score_Frontier
end
GymSquad_Handle6:
	goto_if_set FLAG_TEMP_A, GymSquad_Score_Dungeon
	goto_if_set FLAG_TEMP_B, GymSquad_Score_Gym
	goto_if_set FLAG_TEMP_C, GymSquad_Score_Frontier
end

GymSquad_Handle7:
	goto_if_set FLAG_TEMP_A, GymSquad_Score_Dungeon
	goto_if_set FLAG_TEMP_B, GymSquad_Score_Gym
	goto_if_set FLAG_TEMP_C, GymSquad_Score_Frontier
end

GymSquad_Handle8:
	goto_if_set FLAG_TEMP_A, GymSquad_Score_Dungeon
	goto_if_set FLAG_TEMP_B, GymSquad_Score_Gym
	goto_if_set FLAG_TEMP_C, GymSquad_Score_Frontier
end

GymSquad_Handle9:
	goto_if_set FLAG_TEMP_A, GymSquad_Score_Dungeon
	goto_if_set FLAG_TEMP_B, GymSquad_Score_Gym
	goto_if_set FLAG_TEMP_C, GymSquad_Score_Frontier
end

GymSquad_GruntHandle1:
call_if_set FLAG_TEMP_A, GymSquad_Score_DungeonGrunt
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
checktrainerflag 0x52   //Vito
goto_if FALSE, Decline_Dungeon 
checktrainerflag 0x4c   //vincent
goto_if FALSE, Decline_Dungeon 
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
setflag FLAG_TEMP_1
release
end

GymSquad_GruntHandle2:
call_if_set FLAG_TEMP_A, GymSquad_Score_DungeonGrunt
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
checktrainerflag 0x1f3   //Ernest
goto_if FALSE, Decline_Dungeon 
checktrainerflag 0x4e   //wilton
goto_if FALSE, Decline_Dungeon 
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
setflag FLAG_TEMP_2
release
end

GymSquad_GruntHandle3:
call_if_set FLAG_TEMP_A, GymSquad_Score_DungeonGrunt
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
checktrainerflag 0x28   //Rose
goto_if FALSE, Decline_Dungeon 
checktrainerflag 0x51   //Samuel
goto_if FALSE, Decline_Dungeon 
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
setflag FLAG_TEMP_3
release
end

GymSquad_GruntHandle4:
call_if_set FLAG_TEMP_A, GymSquad_Score_DungeonGrunt
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
checktrainerflag 0x2f   //dusty
goto_if FALSE, Decline_Dungeon 
checktrainerflag 0x53   //Owen
goto_if FALSE, Decline_Dungeon 
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
setflag FLAG_TEMP_4
release
end

GymSquad_GruntHandle5:
call_if_set FLAG_TEMP_A, GymSquad_Score_DungeonGrunt
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
checktrainerflag 0x3c   //lola
goto_if FALSE, Decline_Dungeon 
checktrainerflag 0x5c   //wendy
goto_if FALSE, Decline_Dungeon 
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
setflag FLAG_TEMP_5
release
end

GymSquad_GruntHandle6:
call_if_set FLAG_TEMP_A, GymSquad_Score_DungeonGrunt
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
checktrainerflag 0x43   //ricky
goto_if FALSE, Decline_Dungeon 
checktrainerflag 0x62   //michelle
goto_if FALSE, Decline_Dungeon 
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
setflag FLAG_TEMP_6
release
end

GymSquad_GruntHandle7:
call_if_set FLAG_TEMP_A, GymSquad_Score_DungeonGrunt
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
checktrainerflag 0x54   //wilton
goto_if FALSE, Decline_Dungeon 
checktrainerflag 0x64   //julie
goto_if FALSE, Decline_Dungeon 
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
setflag FLAG_TEMP_7
release
end

GymSquad_GruntHandle8:
call_if_set FLAG_TEMP_A, GymSquad_Score_DungeonGrunt
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
checktrainerflag 0x65   //Brooke
goto_if FALSE, Decline_Dungeon 
checktrainerflag 0x1ef   //leonard
goto_if FALSE, Decline_Dungeon 
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
setflag FLAG_TEMP_8
release
end

GymSquad_GruntHandle9:
call_if_set FLAG_TEMP_A, GymSquad_Score_DungeonGrunt
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
checktrainerflag 0x6e   //Valerie
goto_if FALSE, Decline_Dungeon 
checktrainerflag 0x1f1   //ernest
goto_if FALSE, Decline_Dungeon 
call_if_set FLAG_TEMP_C, EventScript_Military_IncrementScore
setflag FLAG_TEMP_9
release
end



GymSquad_Score_DungeonGrunt:
addvar VAR_DUNGEON_PROGRESS, 3
return


GymSquad_Score_Dungeon:
addvar VAR_DUNGEON_PROGRESS, 7
return



//GymSquad_Score_FrontierGrunt:
//release
//end

GymSquad_Score_Frontier:
call EventScript_Military_IncrementScore
release
end

