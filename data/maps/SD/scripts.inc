SD_MapScripts::
	.byte 0



NG_Eventscripts_NoSD:
msgbox NewGame_Text_NoSD, MSGBOX_DEFAULT
release
end

NG_Eventscripts_NoCharity:
msgbox NewGame_Text_NoCharity, MSGBOX_DEFAULT
release
end

NG_Eventscripts_TooStrong:
msgbox NewGame_Text_TooStrong, MSGBOX_DEFAULT
release
end



NG_Eventscripts_NewGameNode::
lock
msgbox NewGame_Text_Ask, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
msgbox NewGame_Text_Ask2, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
goto_if_unset FLAG_PROGRESSION_COMPLETE, NG_Eventscripts_NoSD		
goto_if_unset FLAG_NEWGAMEPLUSMONEY, NG_Eventscripts_NoCharity		
goto_if_ge VAR_NEWGAMEPLUS, 80, NG_Eventscripts_TooStrong
addvar VAR_NEWGAMEPLUS, 5
clearflag FLAG_DUNGEON_ROCK   
clearflag FLAG_DUNGEON_GROUND     
clearflag FLAG_DUNGEON_STEEL     
clearflag FLAG_DUNGEON_BUG     
clearflag FLAG_DUNGEON_FIRE     
clearflag FLAG_DUNGEON_WATER     
clearflag FLAG_DUNGEON_GRASS     
clearflag FLAG_DUNGEON_ELECTRIC     
clearflag FLAG_DUNGEON_ICE     
clearflag FLAG_DUNGEON_PSYCHIC     
clearflag FLAG_DUNGEON_GHOST     
clearflag FLAG_DUNGEON_DARK     
clearflag FLAG_DUNGEON_FAIRY     
clearflag FLAG_DUNGEON_DRAGON     
clearflag FLAG_DUNGEON_FIGHTING     
clearflag FLAG_DUNGEON_FLYING     
clearflag FLAG_DUNGEON_NORMAL     
clearflag FLAG_DUNGEON_POISON     
clearflag FLAG_BADGE_ROCK     
clearflag FLAG_BADGE_GROUND     
clearflag FLAG_BADGE_STEEL     
clearflag FLAG_BADGE_BUG     
clearflag FLAG_BADGE_FIRE     
clearflag FLAG_BADGE_WATER     
clearflag FLAG_BADGE_GRASS     
clearflag FLAG_BADGE_ELECTRIC     
clearflag FLAG_BADGE_ICE    
clearflag FLAG_BADGE_PSYCHIC     
clearflag FLAG_BADGE_GHOST     
clearflag FLAG_BADGE_DARK     
clearflag FLAG_BADGE_FAIRY     
clearflag FLAG_BADGE_DRAGON     
clearflag FLAG_BADGE_FIGHTING     
clearflag FLAG_BADGE_FLYING     
clearflag FLAG_BADGE_NORMAL     
clearflag FLAG_BADGE_POISON     
clearflag FLAG_VR_CLEAR      
clearflag FLAG_MTS_CLEAR      
clearflag FLAG_ELITE4BOUND_KANTO
clearflag FLAG_ELITE4BOUND_JOHTO
clearflag FLAG_SEVENPOINTACCESS
clearflag FLAG_HALLOFFAME
clearflag FLAG_PROGRESSION_COMPLETE
clearflag FLAG_NEWGAMEPLUSMONEY
clearflag FLAG_ELITE4CHAMP_KANTO
clearflag FLAG_ELITE4CHAMP_JOHTO
clearflag FLAG_WI_MARTIAL
clearflag FLAG_WI_MYSTICAL
clearflag FLAG_WI_ELEMENTAL
clearflag FLAG_WI_NATURAL
clearflag FLAG_HOUSECHALLENGE_LIANG
clearflag FLAG_HOUSECHALLENGE_ZHAO
clearflag FLAG_HOUSECHALLENGE_GUO
clearflag FLAG_HOUSECHALLENGE_WANG
clearflag FLAG_HOUSECHALLENGE_CHEN
clearflag FLAG_HOUSECHALLENGE_ZHENG
clearflag FLAG_HOUSECHALLENGE_SUN
clearflag FLAG_HOUSECHALLENGE_KONG
clearflag FLAG_HOUSECHALLENGE_LI
clearflag FLAG_HOUSECHALLENGE_CAI
clearflag FLAG_RR_BILLS_FAVOR
call EventScript_Modifier_ClearItem
call EventScript_Modifier_ClearPokemon
call EventScript_Modifier_ClearStats
call EventScript_Modifier_ClearDamage
clearflag FLAG_RANDOMIZER_ENABLED
clearflag FLAG_HEROIC_LEVEL
clearflag FLAG_MASTER_LEVEL
setvar VAR_DUNGEON_SELECT, 0
setvar VAR_DUNGEON_PROGRESS, 0
goto EverGrande_HookScripts_GoHomeChamp


//final showdown
SD_Eventscripts_Bouncer::
lock
goto_if_set FLAG_TEMP_1F, SD_Eventscripts_BouncerEscape
faceplayer
    msgbox SD_Text_BouncerAsk, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	setflag FLAG_TEMP_1F
	call SD_Eventscripts_LoadPit
applymovement LOCALID_SD_BOUNCER, IP_Movement_MovePlayerRight
	waitmovement 0
applymovement LOCALID_PLAYER, IndigoPlateau_Movement_Start
	waitmovement 0
applymovement LOCALID_SD_BOUNCER, SD_Movement_BouncerLeft
	waitmovement 0
release
end

SD_Eventscripts_BouncerEscape:
clearflag FLAG_TEMP_1F
    msgbox SD_Text_BouncerAsk2, MSGBOX_DEFAULT
applymovement LOCALID_SD_BOUNCER, IP_Movement_MovePlayerRight
	waitmovement 0
applymovement LOCALID_PLAYER, SD_Movement_Escape
	waitmovement 0
applymovement LOCALID_SD_BOUNCER, SD_Movement_BouncerLeft
	waitmovement 0
	release
	end

SD_Movement_Escape:
	face_down
	walk_down
	walk_down
	step_end

SD_Movement_BouncerLeft:
face_left
walk_left
face_down
step_end

//VAR_RIVALRY - challenge houses, WI, ROA, NP
//VAR_HONOR - rockets
//VAR_MASTERY 
//VAR_COURAGE

//VAR_CHARITABLE_FEATS
//VAR_EXPEDITION_HOENN
//VAR_EXPEDITION_KANTO
//VAR_EXPEDITION_JOHTO




//teams
//hail, sun, wind, sand, fog
//bonus fights - hail
//giovanni - fog
//steven - sand
//ash - fire
//wind - lance
//oak - rain

//
//
//

SD_Eventscripts_LoadPit:
setflag FLAG_TEMP_1A
setflag FLAG_TEMP_1B
setflag FLAG_TEMP_1C
setflag FLAG_TEMP_1D
setflag FLAG_TEMP_1F
clearflag FLAG_RANDOMIZER_ENABLED
return

//LOCALID_SD_GIOVANNI	-	VAR_TEMP_A	-	FLAG_TEMP_A
//LOCALID_SD_LANCE		- 	VAR_TEMP_B	-	FLAG_TEMP_B
//LOCALID_SD_ASH		-	VAR_TEMP_C	-	FLAG_TEMP_C
//LOCALID_SD_OAK		-	VAR_TEMP_D	-	FLAG_TEMP_D
//LOCALID_SD_STEVEN		-	VAR_TEMP_E	-	FLAG_TEMP_E
//FLAG_TEMP_1A-E - pokemon sprites
//LOCALID_SD_WALLACE - announcer
//VAR_TEMP_1 - progression
//FLAG_TEMP_F - utility
//FLAG_TEMP_1F - bouncer
SD_Eventscripts_GiovanniWon:
addvar VAR_TEMP_A, 1
setflag FLAG_TEMP_A
return

SD_Eventscripts_LanceWon:
addvar VAR_TEMP_B, 1
setflag FLAG_TEMP_B
return

SD_Eventscripts_AshWon:
addvar VAR_TEMP_C, 1
setflag FLAG_TEMP_C
return

SD_Eventscripts_OakWon:
addvar VAR_TEMP_D, 1
setflag FLAG_TEMP_D
return

SD_Eventscripts_StevenWon:
addvar VAR_TEMP_E, 1
setflag FLAG_TEMP_E
return

SD_ClearFlags:
clearflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
clearflag FLAG_TEMP_C
clearflag FLAG_TEMP_D
clearflag FLAG_TEMP_E
return

SD_Eventscripts_Scorecard:
buffernumberstring STR_VAR_1, VAR_TEMP_A
buffernumberstring STR_VAR_2, VAR_TEMP_B
buffernumberstring STR_VAR_3, VAR_TEMP_C
msgbox SD_Text_Score1, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_D
buffernumberstring STR_VAR_3, VAR_TEMP_E
msgbox SD_Text_Score2, MSGBOX_DEFAULT
return

SD_FaceUpChamp:
applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
return

SD_FaceDownChamp:
applymovement LOCALID_PLAYER, Common_Movement_FaceDown
	waitmovement 0
return

SD_SafetyTile::
goto_if_eq VAR_TEMP_1, 0, Decline_Dungeon
goto_if_eq VAR_TEMP_1, 6, Decline_Dungeon
  msgbox Indigo_Text_Leave, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq IndigoPlateau_EventScript_NotLeaving
release
end


//1 - giovanni / player 	-	lance / steven		-	ash / oak
SD_Eventscripts_ReckoningGames::
lock
call EventScript_Modifier_ClearItem
call EventScript_Modifier_ClearPokemon
clearflag FLAG_RANDOMIZER_ENABLED
setflag FLAG_FORCE_LEVEL
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_DAMAGE_SPECIAL
applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
applymovement LOCALID_SD_WALLACE, Common_Movement_ExclamationMark
setweather WEATHER_FOG_HORIZONTAL
doweather
msgbox SD_Text_Start, MSGBOX_DEFAULT
msgbox SD_Text_Start2, MSGBOX_DEFAULT
msgbox SD_Text_Flip, MSGBOX_DEFAULT
msgbox SD_Text_Start3, MSGBOX_DEFAULT
random 2
copyvar VAR_TEMP_3, VAR_RESULT
call_if_eq VAR_TEMP_3, 0, SD_Eventscripts_GiovanniSingle
call_if_eq VAR_TEMP_3, 1, SD_Eventscripts_GiovanniDouble
setweather WEATHER_NONE
doweather
random 2
call_if_eq VAR_RESULT, 0, SD_Eventscripts_LanceWon
call_if_eq VAR_RESULT, 1, SD_Eventscripts_StevenWon
call_if_set FLAG_TEMP_B, SD_Eventscripts_Lance1
call_if_set FLAG_TEMP_E, SD_Eventscripts_Steven1		//
random 2
call_if_eq VAR_RESULT, 0, SD_Eventscripts_AshWon
call_if_eq VAR_RESULT, 1, SD_Eventscripts_OakWon
call_if_set FLAG_TEMP_C, SD_Eventscripts_Ash1
call_if_set FLAG_TEMP_D, SD_Eventscripts_Oak1		//
addvar VAR_TEMP_1, 1
call SD_Eventscripts_Scorecard
call SD_ClearFlags
applymovement LOCALID_PLAYER, SDMovement_PushRight
applymovement LOCALID_SD_STEVEN, SDMovement_Right1_Bottom
applymovement LOCALID_SD_OAK, SDMovement_BottomRight_BottomLeft	
	waitmovement 0
release
end



//2 - giovanni / oak 	-	lance / player		-	ash / steven
SD_Eventscripts_Round2::
lock
applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
	setweather WEATHER_STRONG_WINDS
doweather
msgbox SD_Text_Start3, MSGBOX_DEFAULT
//msgbox SD_Text_Flip, MSGBOX_DEFAULT
random 2
copyvar VAR_TEMP_3, VAR_RESULT
call_if_eq VAR_TEMP_3, 0, SD_Eventscripts_LanceSingle
call_if_eq VAR_TEMP_3, 1, SD_Eventscripts_LanceDouble
setweather WEATHER_NONE
doweather
random 2
call_if_eq VAR_RESULT, 0, SD_Eventscripts_GiovanniWon
call_if_eq VAR_RESULT, 1, SD_Eventscripts_OakWon
call_if_set FLAG_TEMP_A, SD_Eventscripts_Giovanni2
call_if_set FLAG_TEMP_D, SD_Eventscripts_Oak2		//
random 2
call_if_eq VAR_RESULT, 0, SD_Eventscripts_AshWon
call_if_eq VAR_RESULT, 1, SD_Eventscripts_StevenWon
call_if_set FLAG_TEMP_C, SD_Eventscripts_Ash2
call_if_set FLAG_TEMP_E, SD_Eventscripts_Steven2		//
addvar VAR_TEMP_1, 1
call SD_Eventscripts_Scorecard
call SD_ClearFlags
applymovement LOCALID_PLAYER, Common_Movement_WalkUp
applymovement LOCALID_SD_ASH, SDMovement_TopRight_BottomLeft
applymovement LOCALID_SD_OAK, SDMovement_Right1_Bottom	
applymovement LOCALID_SD_STEVEN, SDMovement_toTop	
	waitmovement LOCALID_SD_ASH, MAP_SD
release
end

//3 -	giovanni / ash	-	lance / oak 			- 	steven / player
SD_Eventscripts_Round3::
lock
applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
setweather WEATHER_SANDSTORM
doweather
msgbox SD_Text_Start3, MSGBOX_DEFAULT
//msgbox SD_Text_Flip, MSGBOX_DEFAULT
random 2
copyvar VAR_TEMP_3, VAR_RESULT
call_if_eq VAR_TEMP_3, 0, SD_Eventscripts_StevenSingle
call_if_eq VAR_TEMP_3, 1, SD_Eventscripts_StevenDouble
doweather
setweather WEATHER_NONE
random 2
call_if_eq VAR_RESULT, 0, SD_Eventscripts_GiovanniWon
call_if_eq VAR_RESULT, 1, SD_Eventscripts_AshWon
call_if_set FLAG_TEMP_A, SD_Eventscripts_Giovanni3
call_if_set FLAG_TEMP_C, SD_Eventscripts_Ash3		//
random 2
call_if_eq VAR_RESULT, 0, SD_Eventscripts_LanceWon
call_if_eq VAR_RESULT, 1, SD_Eventscripts_OakWon
call_if_set FLAG_TEMP_B, SD_Eventscripts_Lance3
call_if_set FLAG_TEMP_D, SD_Eventscripts_Oak3		//
addvar VAR_TEMP_1, 1
call SD_Eventscripts_Scorecard
call SD_ClearFlags
applymovement LOCALID_PLAYER, SDMovement_Pushleft
applymovement LOCALID_SD_GIOVANNI, SDMovement_TopLeft_BottomRight
applymovement LOCALID_SD_LANCE, SDMovement_Left1_Top	
	waitmovement LOCALID_SD_GIOVANNI, MAP_SD
release
end

//4 -	lance / ash 		- 	player / oak		-	 steven / giovanni
SD_Eventscripts_Round4::
lock
call SD_FaceDownChamp
setweather WEATHER_RAIN
doweather
msgbox SD_Text_Start3, MSGBOX_DEFAULT
//msgbox SD_Text_Flip, MSGBOX_DEFAULT
random 2
copyvar VAR_TEMP_3, VAR_RESULT
call_if_eq VAR_TEMP_3, 0, SD_Eventscripts_OakSingle
call_if_eq VAR_TEMP_3, 1, SD_Eventscripts_OakDouble
setweather WEATHER_NONE
doweather
random 2
call_if_eq VAR_RESULT, 0, SD_Eventscripts_LanceWon
call_if_eq VAR_RESULT, 1, SD_Eventscripts_AshWon
call_if_set FLAG_TEMP_B, SD_Eventscripts_Lance4
call_if_set FLAG_TEMP_E, SD_Eventscripts_Ash4		//
random 2
call_if_eq VAR_RESULT, 0, SD_Eventscripts_StevenWon
call_if_eq VAR_RESULT, 1, SD_Eventscripts_GiovanniWon
call_if_set FLAG_TEMP_B, SD_Eventscripts_Steven4
call_if_set FLAG_TEMP_E, SD_Eventscripts_Giovanni4		//
addvar VAR_TEMP_1, 1
call SD_Eventscripts_Scorecard
call SD_ClearFlags
applymovement LOCALID_PLAYER, SDMovement_Pushleft
applymovement LOCALID_SD_STEVEN, SDMovement_Left1_Top
applymovement LOCALID_SD_LANCE, SDMovement_TopLeft_TopRight	
	waitmovement 0
goto SD_Eventscripts_CheckWinner
	
	

//5 - player / ash			-	steven / oak 	-	lance / giovanni
SD_Eventscripts_Round5::
lock
call SD_FaceDownChamp
	setweather WEATHER_SUNNY
doweather
msgbox SD_Text_Flip, MSGBOX_DEFAULT
msgbox SD_Text_Start3, MSGBOX_DEFAULT
setweather WEATHER_NONE
doweather
random 2
copyvar VAR_TEMP_3, VAR_RESULT
call_if_eq VAR_TEMP_3, 0, SD_Eventscripts_AshSingle
call_if_eq VAR_TEMP_3, 1, SD_Eventscripts_AshDouble
addvar VAR_TEMP_1, 1
msgbox SD_Text_FinalistPlayer, MSGBOX_DEFAULT
goto_if_set FLAG_TEMP_A, SD_Eventscripts_PrepGiovanni
goto_if_set FLAG_TEMP_B, SD_Eventscripts_PrepLance
goto_if_set FLAG_TEMP_C, SD_Eventscripts_PrepAsh
goto_if_set FLAG_TEMP_D, SD_Eventscripts_PrepOak
goto_if_set FLAG_TEMP_E, SD_Eventscripts_PrepSteven


SD_Eventscripts_FinalShowdown::
lock
call SD_FaceDownChamp
msgbox SD_Text_Start3, MSGBOX_DEFAULT
msgbox SD_Text_Flip2, MSGBOX_DEFAULT
random 2
copyvar VAR_TEMP_3, VAR_RESULT
goto_if_eq VAR_TEMP_3, 0, SD_Eventscripts_FinalShowdownSingle
goto_if_eq VAR_TEMP_3, 1,  SD_Eventscripts_FinalShowdownDouble

SD_Eventscripts_FinalShowdownDouble:
msgbox SD_Text_Tails, MSGBOX_DEFAULT
call_if_set FLAG_TEMP_A, SD_Eventscripts_GiovanniShowdownD
call_if_set FLAG_TEMP_B, SD_Eventscripts_LanceShowdownD
call_if_set FLAG_TEMP_C, SD_Eventscripts_AshShowdownD
call_if_set FLAG_TEMP_D, SD_Eventscripts_OakShowdownD
call_if_set FLAG_TEMP_E, SD_Eventscripts_StevenShowdownD
goto SD_Eventscripts_FinalShowdownWon

SD_Eventscripts_FinalShowdownSingle:
msgbox SD_Text_Heads, MSGBOX_DEFAULT
call_if_set FLAG_TEMP_A, SD_Eventscripts_GiovanniShowdownS
call_if_set FLAG_TEMP_B, SD_Eventscripts_LanceShowdownS
call_if_set FLAG_TEMP_C, SD_Eventscripts_AshShowdownS
call_if_set FLAG_TEMP_D, SD_Eventscripts_OakShowdownS
call_if_set FLAG_TEMP_E, SD_Eventscripts_StevenShowdownS
goto SD_Eventscripts_FinalShowdownWon




SD_Eventscripts_GiovanniShowdownS:
msgbox SD_Text_GiovanniFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_CRISTIN_5, SD_Text_GiovanniFinalistAfter
return

SD_Eventscripts_GiovanniShowdownD:
msgbox SD_Text_GiovanniFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_JOHN_AND_JAY_5, SD_Text_GiovanniFinalistAfter
return

//
SD_Eventscripts_LanceShowdownS:
msgbox SD_Text_LaceFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_GABRIELLE_4, SD_Text_LanceFinalistAfter
return

SD_Eventscripts_LanceShowdownD:
msgbox SD_Text_LaceFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_LILA_AND_ROY_5, SD_Text_LanceFinalistAfter
return

//
SD_Eventscripts_AshShowdownS:
msgbox SD_Text_AshFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_KOJI_4, SD_Text_AshFinalistAfter
return

SD_Eventscripts_AshShowdownD:
msgbox SD_Text_AshFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_JOHN_AND_JAY_4, SD_Text_AshFinalistAfter
return

//
SD_Eventscripts_OakShowdownS:
msgbox SD_Text_OakFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_DALTON_5, SD_Text_OakFinalistAfter
return

SD_Eventscripts_OakShowdownD:
msgbox SD_Text_OakFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_LILA_AND_ROY_4, SD_Text_OakFinalistAfter
return

//
SD_Eventscripts_StevenShowdownS:
msgbox SD_Text_StevenFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_EDWIN_2, SD_Text_StevenFinalistAfter
return

SD_Eventscripts_StevenShowdownD:
msgbox SD_Text_StevenFinalist, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_ANNA_AND_MEG_2, SD_Text_StevenFinalistAfter
return

AltEliteFour_EventScript_BeatSD:
	msgbox EverGrande_SDDummyEnd, MSGBOX_DEFAULT
setflag FLAG_TEMP_19
setvar VAR_TEMP_8, 10
goto GetModifiedRewards


SD_Eventscripts_ScottsBounty:
setflag FLAG_TEMP_2
return

SD_Eventscripts_FinalShowdownWon:
call_if_set FLAG_TEMP_1, SD_Eventscripts_ScottsBounty
call_if_unset FLAG_PROGRESSION_COMPLETE, SD_Eventscripts_FinalShowdownHOF	
setvar VAR_ALTELITE4_STATE, 3
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
addvar VAR_TEMP_1, 1
goto_if_unset FLAG_HALLOFFAME, AltEliteFour_EventScript_BeatSD
call EventScript_Modifier_ClearDamage
applymovement LOCALID_SD_WALLACE, SDMovement_Vacate_Wallace	
	waitmovement 0
	setvar VAR_TEMP_8, 10
release
end

SD_Eventscripts_WarpHOF::
clearflag FLAG_DOUBLEWILD
warp MAP_EVER_GRANDE_CITY_HALL_OF_FAME, 7, 16
release
end

SD_Eventscripts_FinalShowdownHOF:
setflag FLAG_HALLOFFAME
setflag FLAG_PROGRESSION_COMPLETE
return



SD_Eventscripts_Split:
msgbox SD_Text_FinalistSplit, MSGBOX_DEFAULT
return

SD_Eventscripts_Clear:
msgbox SD_Text_FinalistClear, MSGBOX_DEFAULT
return

//LOCALID_SD_GIOVANNIMON
//LOCALID_SD_LANCEMON
//LOCALID_SD_ASHMON
//LOCALID_SD_OAKMON
//LOCALID_SD_STEVENMON


//a
SD_Eventscripts_PrepGiovanni:
addvar VAR_TEMP_A, 1
buffernumberstring STR_VAR_1, VAR_TEMP_A
call_if_set FLAG_TEMP_F, SD_Eventscripts_Split
call_if_unset FLAG_TEMP_F, SD_Eventscripts_Clear
msgbox SD_Text_FinalistGiovanni, MSGBOX_DEFAULT
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
applymovement LOCALID_SD_STEVEN, SDMovement_Vacate_middleTop
applymovement LOCALID_SD_LANCE, Common_Movement_FacePlayer	
//applymovement LOCALID_SD_GIOVANNI, Common_Movement_FacePlayer	
applymovement LOCALID_SD_OAK, SDMovement_Vacate_middleBottom
applymovement LOCALID_SD_ASH, Common_Movement_FaceRight	
applymovement LOCALID_SD_GIOVANNI, SDMovement_Left1_Bottom	
	waitmovement 0
addobject LOCALID_SD_GIOVANNIMON
applymovement LOCALID_SD_GIOVANNIMON, SDMovement_MoveMon
	waitmovement 0
release
end

//b
SD_Eventscripts_PrepLance:
addvar VAR_TEMP_B, 1
buffernumberstring STR_VAR_1, VAR_TEMP_B
call_if_set FLAG_TEMP_F, SD_Eventscripts_Split
call_if_unset FLAG_TEMP_F, SD_Eventscripts_Clear
msgbox SD_Text_FinalistLance, MSGBOX_DEFAULT
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
applymovement LOCALID_SD_STEVEN, SDMovement_Vacate_middleTop
//applymovement LOCALID_SD_LANCE, Common_Movement_FacePlayer	
applymovement LOCALID_SD_GIOVANNI, Common_Movement_FacePlayer	
applymovement LOCALID_SD_OAK, SDMovement_Vacate_middleBottom
applymovement LOCALID_SD_ASH, Common_Movement_FaceRight	
applymovement LOCALID_SD_LANCE, SDMovement_TopRight_BottomMiddle	
	waitmovement 0
addobject LOCALID_SD_LANCEMON
applymovement LOCALID_SD_LANCEMON, SDMovement_MoveMon
	waitmovement 0
release
end

//c
SD_Eventscripts_PrepAsh:
addvar VAR_TEMP_C, 1
buffernumberstring STR_VAR_1, VAR_TEMP_C
call_if_set FLAG_TEMP_F, SD_Eventscripts_Split
call_if_unset FLAG_TEMP_F, SD_Eventscripts_Clear
msgbox SD_Text_FinalistAsh, MSGBOX_DEFAULT
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
applymovement LOCALID_SD_STEVEN, SDMovement_Vacate_middleTop
applymovement LOCALID_SD_LANCE, Common_Movement_FacePlayer	
applymovement LOCALID_SD_GIOVANNI, Common_Movement_FacePlayer	
applymovement LOCALID_SD_OAK, SDMovement_Vacate_middleBottom
//applymovement LOCALID_SD_ASH, Common_Movement_FaceRight	
applymovement LOCALID_SD_ASH, SDMovement_Right1_Bottom	
	waitmovement 0
addobject LOCALID_SD_ASHMON
applymovement LOCALID_SD_ASHMON, SDMovement_MoveMon
	waitmovement 0
release
end

//d
SD_Eventscripts_PrepOak:
addvar VAR_TEMP_D, 1
buffernumberstring STR_VAR_1, VAR_TEMP_D
call_if_set FLAG_TEMP_F, SD_Eventscripts_Split
call_if_unset FLAG_TEMP_F, SD_Eventscripts_Clear
msgbox SD_Text_FinalistOak, MSGBOX_DEFAULT
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
applymovement LOCALID_SD_STEVEN, SDMovement_Vacate_middleTop
applymovement LOCALID_SD_LANCE, Common_Movement_FacePlayer	
applymovement LOCALID_SD_GIOVANNI, Common_Movement_FacePlayer	
//applymovement LOCALID_SD_OAK, SDMovement_Vacate_middleBottom
applymovement LOCALID_SD_ASH, Common_Movement_FaceRight	
	waitmovement 0
addobject LOCALID_SD_OAKMON
applymovement LOCALID_SD_OAKMON, SDMovement_MoveMon
	waitmovement 0
release
end

//e
SD_Eventscripts_PrepSteven:
addvar VAR_TEMP_E, 1
buffernumberstring STR_VAR_1, VAR_TEMP_E
call_if_set FLAG_TEMP_F, SD_Eventscripts_Split
call_if_unset FLAG_TEMP_F, SD_Eventscripts_Clear
msgbox SD_Text_FinalistSteven, MSGBOX_DEFAULT
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
//applymovement LOCALID_SD_STEVEN, SDMovement_Vacate_middleTop
applymovement LOCALID_SD_LANCE, Common_Movement_FacePlayer	
applymovement LOCALID_SD_GIOVANNI, Common_Movement_FacePlayer	
applymovement LOCALID_SD_OAK, SDMovement_Vacate_middleBottom
applymovement LOCALID_SD_ASH, Common_Movement_FaceRight	
applymovement LOCALID_SD_STEVEN, SDMovement_toBottom	
	waitmovement 0
addobject LOCALID_SD_STEVENMON
applymovement LOCALID_SD_STEVENMON, SDMovement_MoveMon
	waitmovement 0
release
end



//checktrainer
//a
SD_Eventscripts_RigGiovanni:
setflag FLAG_TEMP_A
release
end

SD_Eventscripts_TieGiovanni:
setflag FLAG_TEMP_A
setflag FLAG_TEMP_F
return

SD_Eventscripts_NominateGiovanni:
goto_if_set FLAG_TEMP_A, SD_Eventscripts_SelectGiovanni
return

SD_Eventscripts_SelectGiovanni:
call SD_ClearFlags
setflag FLAG_TEMP_A
release
end

//b
SD_Eventscripts_RigLance:
setflag FLAG_TEMP_B
release
end

SD_Eventscripts_TieLance:
setflag FLAG_TEMP_B
setflag FLAG_TEMP_F
return

SD_Eventscripts_NominateLance:
goto_if_set FLAG_TEMP_B, SD_Eventscripts_SelectLance
return

SD_Eventscripts_SelectLance:
call SD_ClearFlags
setflag FLAG_TEMP_B
release
end

//c
SD_Eventscripts_RigAsh:
setflag FLAG_TEMP_C
release
end

SD_Eventscripts_TieAsh:
setflag FLAG_TEMP_C
setflag FLAG_TEMP_F
return

SD_Eventscripts_NominateAsh:
goto_if_set FLAG_TEMP_C, SD_Eventscripts_SelectAsh
return

SD_Eventscripts_SelectAsh:
call SD_ClearFlags
setflag FLAG_TEMP_C
release
end

//d
SD_Eventscripts_RigOak:
setflag FLAG_TEMP_D
release
end

SD_Eventscripts_TieOak:
setflag FLAG_TEMP_D
setflag FLAG_TEMP_F
return

SD_Eventscripts_NominateOak:
goto_if_set FLAG_TEMP_D, SD_Eventscripts_SelectOak
return

SD_Eventscripts_SelectOak:
call SD_ClearFlags
setflag FLAG_TEMP_D
release
end

//e
SD_Eventscripts_RigSteven:
setflag FLAG_TEMP_E
release
end

SD_Eventscripts_TieSteven:
setflag FLAG_TEMP_E
setflag FLAG_TEMP_F
return

SD_Eventscripts_NominateSteven:
goto_if_set FLAG_TEMP_E, SD_Eventscripts_SelectSteven
return

SD_Eventscripts_SelectSteven:
call SD_ClearFlags
setflag FLAG_TEMP_E
release
end


SD_Eventscripts_CheckWinner:
goto_if_eq VAR_TEMP_A, 4, SD_Eventscripts_RigGiovanni
goto_if_eq VAR_TEMP_B, 4, SD_Eventscripts_RigLance
goto_if_eq VAR_TEMP_C, 4, SD_Eventscripts_RigAsh
goto_if_eq VAR_TEMP_D, 4, SD_Eventscripts_RigOak
goto_if_eq VAR_TEMP_E, 4, SD_Eventscripts_RigSteven
goto SD_Eventscripts_CheckTie3

SD_Eventscripts_CheckTie3:
call_if_eq VAR_TEMP_A, 3, SD_Eventscripts_TieGiovanni
call_if_eq VAR_TEMP_B, 3, SD_Eventscripts_TieLance
call_if_eq VAR_TEMP_C, 3, SD_Eventscripts_TieAsh
call_if_eq VAR_TEMP_D, 3, SD_Eventscripts_TieOak
call_if_eq VAR_TEMP_E, 3, SD_Eventscripts_TieSteven
goto_if_unset FLAG_TEMP_F, SD_Eventscripts_CheckTie2
goto SD_Eventscripts_BreakTie

SD_Eventscripts_CheckTie2:
call_if_eq VAR_TEMP_A, 2, SD_Eventscripts_TieGiovanni
call_if_eq VAR_TEMP_B, 2, SD_Eventscripts_TieLance
call_if_eq VAR_TEMP_C, 2, SD_Eventscripts_TieAsh
call_if_eq VAR_TEMP_D, 2, SD_Eventscripts_TieOak
call_if_eq VAR_TEMP_E, 2, SD_Eventscripts_TieSteven
goto SD_Eventscripts_BreakTie

SD_Eventscripts_BreakTie:
random 5
call_if_eq VAR_RESULT, 0, SD_Eventscripts_NominateGiovanni
call_if_eq VAR_RESULT, 1, SD_Eventscripts_NominateLance
call_if_eq VAR_RESULT, 2, SD_Eventscripts_NominateAsh
call_if_eq VAR_RESULT, 3, SD_Eventscripts_NominateOak
call_if_eq VAR_RESULT, 4, SD_Eventscripts_NominateSteven
goto SD_Eventscripts_BreakTie


//flavor text
//A
SD_Eventscripts_Giovanni2:
msgbox SD_Text_Giovanni2, MSGBOX_DEFAULT
return

SD_Eventscripts_Giovanni3:
msgbox SD_Text_Giovanni3, MSGBOX_DEFAULT
return

SD_Eventscripts_Giovanni4:
msgbox SD_Text_Giovanni4, MSGBOX_DEFAULT
return

//B
SD_Eventscripts_Lance1:
msgbox SD_Text_Lance1, MSGBOX_DEFAULT
return

SD_Eventscripts_Lance3:
msgbox SD_Text_Lance3, MSGBOX_DEFAULT
return

SD_Eventscripts_Lance4:
msgbox SD_Text_Lance4, MSGBOX_DEFAULT
return

//C
SD_Eventscripts_Ash1:
msgbox SD_Text_Ash1, MSGBOX_DEFAULT
return

SD_Eventscripts_Ash2:
msgbox SD_Text_Ash2, MSGBOX_DEFAULT
return

SD_Eventscripts_Ash3:
msgbox SD_Text_Ash3, MSGBOX_DEFAULT
return

SD_Eventscripts_Ash4:
msgbox SD_Text_Ash4, MSGBOX_DEFAULT
return


//D
SD_Eventscripts_Oak1:
msgbox SD_Text_Oak1, MSGBOX_DEFAULT
return

SD_Eventscripts_Oak2:
msgbox SD_Text_Oak2, MSGBOX_DEFAULT
return

SD_Eventscripts_Oak3:
msgbox SD_Text_Oak3, MSGBOX_DEFAULT
return

//E
SD_Eventscripts_Steven1:
msgbox SD_Text_Steven1, MSGBOX_DEFAULT
return

SD_Eventscripts_Steven2:
msgbox SD_Text_Steven2, MSGBOX_DEFAULT
return

SD_Eventscripts_Steven4:
msgbox SD_Text_Steven4, MSGBOX_DEFAULT
return




//movements
SDMovement_Vacate_Wallace:
walk_down
face_right
walk_right
face_left
step_end

SDMovement_Vacate_middleTop:
face_up
walk_up
face_left
walk_left
face_down
step_end

SDMovement_Vacate_middleBottom:
face_down
walk_down
face_left
walk_left
walk_left
face_right
step_end

SDMovement_PushRight:
face_right
walk_right
step_end

SDMovement_Pushleft:
face_left
walk_left
step_end

SDMovement_Right1_Bottom:
face_right
walk_right
walk_right
face_up
step_end

SDMovement_Left1_Top:
face_left
walk_left
walk_left
face_down
step_end

SDMovement_Left1_Bottom:
face_left
walk_left
walk_left
face_up
step_end

SDMovement_BottomRight_BottomLeft:
face_down
walk_down
face_left
walk_left
walk_left
walk_left
walk_left
face_up
walk_up
step_end

SDMovement_TopRight_BottomLeft:
face_left
walk_left
face_down
walk_down
walk_down
walk_down
walk_down
face_left
walk_left
walk_left
walk_left
face_up
walk_up
step_end

SDMovement_TopLeft_BottomRight:
face_right
walk_right
face_down
walk_down
walk_down
walk_down
walk_down
face_right
walk_right
walk_right
walk_right
face_up
walk_up
step_end

SDMovement_TopLeft_TopRight:
face_up
walk_up
face_right
walk_right
walk_right
walk_right
walk_right
face_down
walk_down
step_end

SDMovement_TopRight_BottomMiddle:
face_left
walk_left
face_down
walk_down
walk_down
walk_down
face_left
walk_left
face_up
step_end

SDMovement_toBottom:
face_down
walk_down
walk_down
walk_down
face_up
step_end

SDMovement_toTop:
face_up
walk_up
walk_up
walk_up
face_down
step_end

SDMovement_MoveMon:
face_down
emote_x
face_left
walk_left
face_up
jump_in_place_up
jump_in_place_up
step_end



//battles
//1
SD_Eventscripts_GiovanniSingle:
msgbox SD_Text_Heads, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_CRISTIN_5, SD_Text_GiovanniAfter
return


SD_Eventscripts_GiovanniDouble:
msgbox SD_Text_Tails, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_JOHN_AND_JAY_5, SD_Text_GiovanniAfter
return

//2
SD_Eventscripts_LanceSingle:
msgbox SD_Text_Heads, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_GABRIELLE_4, SD_Text_LanceAfter
//battle
return


SD_Eventscripts_LanceDouble:
msgbox SD_Text_Tails, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_LILA_AND_ROY_5, SD_Text_LanceAfter
//battle
return

//3
SD_Eventscripts_AshSingle:
msgbox SD_Text_Heads, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_KOJI_4, SD_Text_AshAfter
//battle
return


SD_Eventscripts_AshDouble:
msgbox SD_Text_Tails, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_JOHN_AND_JAY_4, SD_Text_AshAfter
//battle
return

//4
SD_Eventscripts_OakSingle:
msgbox SD_Text_Heads, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_DALTON_5, SD_Text_OakAfter
//battle
return


SD_Eventscripts_OakDouble:
msgbox SD_Text_Tails, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_LILA_AND_ROY_4, SD_Text_OakAfter
//battle
return


//steven
SD_Eventscripts_StevenSingle:
msgbox SD_Text_Heads, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_EDWIN_2, SD_Text_StevenAfter
//battle
return

SD_Eventscripts_StevenDouble:
msgbox SD_Text_Tails, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_ANNA_AND_MEG_2, SD_Text_StevenAfter
//battle
return

SD_Eventscripts_Singers::
lock
goto_if_eq VAR_TEMP_2, 1, SD_Eventscripts_Singers2
goto_if_eq VAR_TEMP_2, 2, SD_Eventscripts_Singers3
goto_if_eq VAR_TEMP_2, 3, SD_Eventscripts_Singers4
goto_if_eq VAR_TEMP_2, 4, SD_Eventscripts_Singers5
goto_if_eq VAR_TEMP_2, 5, SD_Eventscripts_Singers6
goto_if_eq VAR_TEMP_2, 6, SD_Eventscripts_Singers7
msgbox SD_Text_Theme1, MSGBOX_DEFAULT
addvar VAR_TEMP_2, 1
release
end

SD_Eventscripts_Singers2:
msgbox SD_Text_Theme2, MSGBOX_DEFAULT
addvar VAR_TEMP_2, 1
release
end

SD_Eventscripts_Singers3:
msgbox SD_Text_Theme3, MSGBOX_DEFAULT
addvar VAR_TEMP_2, 1
release
end

SD_Eventscripts_Singers4:
msgbox SD_Text_Theme4, MSGBOX_DEFAULT
addvar VAR_TEMP_2, 1
release
end

SD_Eventscripts_Singers5:
msgbox SD_Text_Theme5, MSGBOX_DEFAULT
addvar VAR_TEMP_2, 1
release
end

SD_Eventscripts_Singers6:
msgbox SD_Text_Theme6, MSGBOX_DEFAULT
addvar VAR_TEMP_2, 1
release
end

SD_Eventscripts_Singers7:
faceplayer
msgbox SD_Text_Theme7, MSGBOX_DEFAULT
setflag FLAG_TEMP_4
release
end

SD_Eventscripts_Scott::
lock
faceplayer
goto_if_set FLAG_TEMP_5, SD_Eventscripts_ScottAfter
goto_if_set FLAG_TEMP_2, SD_Eventscripts_Scott2
msgbox SD_Text_Scott1, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
release
end

SD_Eventscripts_Scott2:
goto_if_set FLAG_TEMP_3, SD_Eventscripts_Scott3
goto_if_set FLAG_TEMP_4, SD_Eventscripts_Scott4
msgbox SD_Text_ScottMid, MSGBOX_DEFAULT
addmoney 200000
setflag FLAG_TEMP_5
release
end

SD_Eventscripts_Scott3:
goto_if_set FLAG_TEMP_4, SD_Eventscripts_ScottsJackpot
msgbox SD_Text_ScottLow, MSGBOX_DEFAULT
addmoney 400000
setflag FLAG_TEMP_5
release
end

SD_Eventscripts_Scott4:
goto_if_set FLAG_TEMP_3, SD_Eventscripts_ScottsJackpot
msgbox SD_Text_ScottMid, MSGBOX_DEFAULT
addmoney 400000
setflag FLAG_TEMP_5
release
end

SD_Eventscripts_ScottsJackpot:
msgbox SD_Text_ScottTop, MSGBOX_DEFAULT
addmoney 700000
setflag FLAG_TEMP_5
release
end

SD_Eventscripts_ScottAfter:
msgbox SD_Text_ScottAfter, MSGBOX_DEFAULT
release
end


SD_Eventscripts_ImposterOak::
setweather WEATHER_HAIL
doweather
msgbox SD_Text_ImposterOak, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_GINA_AND_MIA_2, Gymscripts_Text_NoComment
special HealPlayerParty
setflag FLAG_TEMP_3
removeobject VAR_LAST_TALKED
msgbox SD_Text_ImposterOak2, MSGBOX_DEFAULT
setweather WEATHER_NONE
doweather
release
end

PalletTown_Debug:
	.string "Debug:  {STR_VAR_1}$"




//
SD_Text_ImposterOak:
	.string "This Professor Oak is an imposter!$"
	
	SD_Text_ImposterOak2:
	.string "He escaped off the cliff!$"
	
SD_Text_Scott1:
	.string "This event is amazing! Im selling so \nmuch great merch. Hey {PLAYER}, come \pback afterwards and I'll split it with \nmy favorite trainer!$"
	
SD_Text_ScottAfter:
	.string "Thanks for advertising Seconds Winds \nfor me too buddy. I'm almost rich.$"

SD_Text_ScottTop:
	.string "You're not going to believe this. \nWe sold over a million in sales! \pLeave them in Ashes! \nWhat a catchphrase!$"

SD_Text_ScottMid:
	.string "You're not going to believe this. \nWe sold almost a million in sales! \pLeave them in Ashes! \nWhat a catchphrase!$"

SD_Text_ScottLow:
	.string "You're not going to believe this. \nWe sold over half a million in sales! \pLeave them in Ashes! \nWhat a catchphrase!$"

SD_Text_Start:
	.string "Welcome to the one and only Reckoning \nGames.  Seven invitations were sent to \ponly the most reknown trainers to walk \nthe nine continents, and six gathered \ptoday to vie for the crown of Greatest \nPokemon Trainer Ever!$"	

SD_Text_Start2:
	.string "Skill, endurance, and your pokemon's \nloyalty will be tested in this two \ptiered tournament. After five rounds, \nthe two trainers with the most wins \pwill face head to head in one final \nmatch, here in the sands of the Seven \pIsland.$"	

SD_Text_Start3:
	.string "On your mark trainers!$"	

SD_Text_Score1:
.string "Giovanni has {STR_VAR_1},    Lance has {STR_VAR_2},    Ash \nhas {STR_VAR_3}...$"	

SD_Text_Score2:
.string "{PLAYER} has {STR_VAR_1},    Steven has {STR_VAR_3},  and \nProf. Oak has {STR_VAR_2}.$"	

SD_Text_Flip:
	.string "Let's flip the coin, heads for single \nand tails for a double battles.$"	
	
SD_Text_Flip2:
	.string "Let's flip the coin one last time, and  \nleave it here in the wreckage!$"	

SD_Text_Heads:
	.string "Heads!$"

SD_Text_Tails:
	.string "Tails!$"
	
SD_Text_FinalistAnnounce:
	.string "Wow fellas, That was was five furious \nrounds of action packed battling! \pLet's see how our legends stacked up.$"
	
SD_Text_FinalistPlayer:
	.string "The first finalist, with 5 points is \nreigning champion of three Elite Fours \p{PLAYER}!$"	

SD_Text_FinalistClear:
	.string "Our second finalist, commanding \nsecond place with {STR_VAR_1} points is...$"

SD_Text_FinalistSplit:
	.string "Our second finalist, pulling ahead of \nthe pack with {STR_VAR_1} points is...$"

SD_Text_FinalistGiovanni:
	.string "The reformed leader of an underground \nempire - Giovanni!$"	

SD_Text_FinalistLance:
	.string "The dragon king himself - Lance!$"

SD_Text_FinalistAsh:
	.string "The golden child with relentless heart\nAsh Ketchum!$"

SD_Text_FinalistOak:
	.string "The man who started it all \n Professor Oak!$"

SD_Text_FinalistSteven:
	.string "The sevant heir to Devon Corp - Mr. \nSteven Stone!$"


//giovanni
SD_Text_Giovanni2:
.string "Prof. Oak battled as if it was personal,\nbut Giovanni stands strong.$"	

SD_Text_Giovanni3:
.string "Giovanni stomps Ash in a stunning \nupset!$"	

SD_Text_Giovanni4:
.string "Giovanni proves too elusive for \nSteven Stone's strengths!$"	

//lance
SD_Text_Lance1:
.string "Lance owned the skies and ultimately \nthe battle against Steven's ground \pforces.$"

SD_Text_Lance3:
.string "Lance proves himself above the Prof. \nOak's old timer methods.$"

SD_Text_Lance4:
.string "Lance on fire as he reigns victorious \nagainst legendary Ash Ketchum.$"

//ash
SD_Text_Ash1:
.string "Ash sneaks one over on his old mentor \nProf. Oak.$"

SD_Text_Ash2:
.string "Ash reminds Steven who came first here!$"

SD_Text_Ash3:
.string "In only their 1000th match against each \nother, Ash sweeps Giovanni vigorously.$"

SD_Text_Ash4:
.string "Ash and his spirited companions \noverwhelm Lance's dragon army.$"

//oak
SD_Text_Oak1:
.string "Prof. Oak defying age and reminding Ash\nwho taught who how to battle Pokemon!$"

SD_Text_Oak2:
.string "Prof. Oak sends a message to \nGiovanni and his schemes!$"

SD_Text_Oak3:
.string "Lance had no chance with the Professor \nlocking it down!$"

//steven
SD_Text_Steven1:
.string "Lance's dragons are frazzled from \nflying through Stevens sandstorms.$"

SD_Text_Steven2:
.string "Steven maintains his cool through Ash \nfiery barrage.$"

SD_Text_Steven4:
.string "Giovanni cant elude Steven's raw \npower!$"

//trainer text
SD_Text_GiovanniAfter:
.string "What I would do to have your \nskill at your age...$"

SD_Text_GiovanniFinalist:
.string "Today I show the world the power of \ndicipline and leadership.$"

SD_Text_GiovanniFinalistAfter:
.string "After all else I've done in life, I \ncan be happy with second place here.$"

//
SD_Text_LanceAfter:
.string "Oh no my poor dragons!$"

SD_Text_LaceFinalist:
.string "Dragons! Fire!!!!$"

SD_Text_LanceFinalistAfter:
.string "Even in defeat, I will never be \nhumbled!$"

//trainer text
SD_Text_AshAfter:
.string "Whoah {PLAYER}, I'm hot but you're on \nfire!$"

SD_Text_AshFinalist:
.string "Again and again, here I am, ready to \nprove my greatness as always!$"

SD_Text_AshFinalistAfter:
.string "Hey! How'd you steal my \nplot armor?$"

//trainer text
SD_Text_OakAfter:
.string "Wow! I haven't seen this much promise \nfrom a newcommer in... forever.$"

SD_Text_OakFinalist:
.string "Well it's come to this, the very last \nbattle of my Pokemon career.$"

SD_Text_OakFinalistAfter:
.string "I can't believe it. This truly is a \nnew era!$"

//trainer text
SD_Text_StevenAfter:
.string "I know... I believed in you before \nanyone else did.$"

SD_Text_StevenFinalist:
.string "I just want everybody to notice that \nthe two best trainers of all time are \pboth from Hoenn!$"

SD_Text_StevenFinalistAfter:
.string "Gooo Hoenn!$"

//singers
SD_Text_Theme1:
.string  "I wanna be the very best\nLike no one ever was$"
SD_Text_Theme2:
.string  "To catch them is my real test\nTo train them is my cause!$"
SD_Text_Theme3:
.string  "I will travel across the land\nSearching far and wide$"
SD_Text_Theme4:
.string  "Teach Pokemon to understand\nThe power that's inside$"
SD_Text_Theme5:
.string  "Pokemon! Gotta catch 'em all\nI know it's my destiny$"
SD_Text_Theme6:
.string  "Ooooh you're my best friend\nIn a world we must defend!$"
SD_Text_Theme7:
.string  "Oh I didn't see you there.$"

SD_Text_BouncerAsk:
.string "What's the password?$"

SD_Text_BouncerAsk2:
.string "Skedaddle Top Shot.$"

NewGame_Text_NoSD:
.string "You still have much to prove.$"

NewGame_Text_NoCharity:
.string "You still have much to accomplish.$"

NewGame_Text_TooStrong:
.string "You are honest to God the greatest\n"
.string "Pokemon trainer that ever lived, and I\p"
.string "don't mean in this game I mean in real\n"
.string "life. Past that I'm speechless.$"

NewGame_Text_Ask:
.string "Dare venture into a different timeline?$"


NewGame_Text_Ask2:
.string "This will reset your games progression,\n"
.string "challenges, and currently applied \p"
.string "modifiers.$"



