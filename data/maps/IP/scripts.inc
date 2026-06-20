IP_MapScripts::
	.byte 0



//FLAG_VR_CLEAR
//FLAG_MTS_CLEAR
//FLAG_ELITE4BOUND_KANTO
//FLAG_ELITE4BOUND_JOHTO
//FLAG_TEMP_A - Left Blocker
//FLAG_TEMP_B - right blocker
//FLAG_TEMP_C - Hide Blockers
//FLAG_TEMP_D - hide kanto elim
//FLAG_TEMP_E - hide johto elim
//FLAG_TEMP_F - hide nob
//FLAG_TEMP_1F - hide cameron
//VAR_TEMP_1 - progress var
//VAR_TEMP_2 - special elim var

//trainer rematches
//FLAG_TEMP_1 rose, wilton
//FLAG_TEMP_2 dusty, brooke
//FLAG_TEMP_3 lola, valerie, elim
//FLAG_TEMP_4 ricky, cindy, elim
//FLAG_TEMP_5 nob, cameron, special elim

//water tile
//VAR_TEMP_3

//scores
//VAR_TEMP_A - player
//VAR_TEMP_B - rose, wilton
//VAR_TEMP_C - dusty, brooke
//VAR_TEMP_D - lola, valerie elim
//VAR_TEMP_E - ricky, cindy elim
//VAR_TEMP_F - nob, cameron special elim


//round 1 &2 - 6 trainers, 6 fights, 
//1 player steps on tile, all other trainers matched up
//2 player chooses a trainer, after score
//3 player chooses a trainer, after score
//4 player chooses a trainer, after score
//5 player chooses a trainer, special elim
//6 player chooses a trainer, 3 players elim
//round 3 - 3 trainers, 3 fights

//round 3 
//can be 3 - 4 battles long


//kanto
//TRAINER_ROSE_2
//TRAINER_DUSTY_2
//TRAINER_LOLA_2
//TRAINER_RICKY_2
//TRAINER_NOB_2			//magma

//johto
//TRAINER_WILTON_2
//TRAINER_BROOKE_2
//TRAINER_VALERIE_2
//TRAINER_CINDY_2
//TRAINER_CAMERON_2		//aqua


//extra
//TRAINER_CORY_2
//TRAINER_CATHERINE_2
//	switch VAR_FACING
//	case DIR_NORTH, PetalburgCity_Gym_EventScript_WallysDadArrivesNorth
//	case DIR_WEST, PetalburgCity_Gym_EventScript_WallysDadArrivesWest
//	case DIR_EAST, PetalburgCity_Gym_EventScript_WallysDadArrivesEast
//	end


IndigoPlateau_EventScript_TrainerSpecialWin:
//addvar VAR_TEMP_2, 1
msgbox Indigo_Text_Blowout, MSGBOX_DEFAULT
return

IndigoPlateau_EventScript_NoBattle:
msgbox Indigo_Text_NoBattle, MSGBOX_DEFAULT
release
end

IndigoPlateau_EventScript_RoundOver:
msgbox Indigo_Text_RoundOver, MSGBOX_DEFAULT
release
end

IndigoPlateau_EventScript_NotLeaving:
applymovement LOCALID_PLAYER, IndigoPlateau_Movement_NotLeaving
	waitmovement 0
release
end


//kanto wing
IndigoPlateau_EventScript_StartKanto::
goto_if_gt VAR_TEMP_A, 0, IndigoPlateau_EventScript_CheckLeave
lock
msgbox Indigo_Text_Start, MSGBOX_DEFAULT
closemessage
applymovement LOCALID_PLAYER, IndigoPlateau_Movement_Start
	waitmovement 0
goto IndigoPlateau_EventScript_TrainerK1

IndigoPlateau_EventScript_CheckLeave:
goto_if_eq VAR_TEMP_A, 5, Decline_Dungeon 
goto_if_gt VAR_TEMP_A, 9, Decline_Dungeon 
lock
  msgbox Indigo_Text_Leave, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq IndigoPlateau_EventScript_NotLeaving
call IndigoPlateau_EventScript_ReadyTrainers
setvar VAR_TEMP_1, 0
release
end



IndigoPlateau_EventScript_TrainerK1Handle::
lock
faceplayer
goto IndigoPlateau_EventScript_TrainerK1

IndigoPlateau_EventScript_TrainerK1:
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_1, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_1
msgbox Indigo_Text_TrainerPre1, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_ROSE_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_F, 1
addvar VAR_TEMP_C, 1
goto IndigoPlateau_EventScript_KantoScores

IndigoPlateau_EventScript_TrainerK2::
lock
faceplayer
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_2, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_2
msgbox Indigo_Text_TrainerPre2, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_DUSTY_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_B, 1
addvar VAR_TEMP_F, 1
goto IndigoPlateau_EventScript_KantoScores

IndigoPlateau_EventScript_TrainerK3::
lock
faceplayer
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_3, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_3
msgbox Indigo_Text_TrainerPre3, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_LOLA_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_B, 1
addvar VAR_TEMP_C, 1
goto IndigoPlateau_EventScript_KantoScores

IndigoPlateau_EventScript_TrainerK4::
lock
faceplayer
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_4, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_4
msgbox Indigo_Text_TrainerPre4, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_RICKY_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_B, 1
addvar VAR_TEMP_C, 1
goto IndigoPlateau_EventScript_KantoScores

IndigoPlateau_EventScript_TrainerKNob::
lock
faceplayer
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_5, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_5
msgbox Indigo_Text_TrainerPre5, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_NOB_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_B, 1
addvar VAR_TEMP_C, 1
goto IndigoPlateau_EventScript_KantoScores


IndigoPlateau_EventScript_KantoScores:
buffernumberstring STR_VAR_1, VAR_TEMP_A
buffernumberstring STR_VAR_2, VAR_TEMP_B
buffernumberstring STR_VAR_3, VAR_TEMP_C
msgbox Indigo_Text_ScoreKanto1, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_TEMP_D
buffernumberstring STR_VAR_2, VAR_TEMP_E
buffernumberstring STR_VAR_3, VAR_TEMP_F
msgbox Indigo_Text_ScoreKanto2, MSGBOX_DEFAULT
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_ElimK
release
end


IndigoPlateau_EventScript_ElimK:
addvar VAR_TEMP_1, 5
setvar VAR_TEMP_3, 0		//heal tile
msgbox Indigo_Text_Elims, MSGBOX_DEFAULT
call_if_eq VAR_FACING, DIR_EAST, IndigoPlateau_EventScript_OutTheWay
call_if_eq VAR_FACING, DIR_WEST, IndigoPlateau_EventScript_OutTheWay
msgbox Indigo_Text_ElimsLola, MSGBOX_DEFAULT
applymovement LOCALID_IP_K1, AquaTeam_Movement_Exclamation
	waitmovement 0
msgbox Indigo_Text_ElimsLolaResponse, MSGBOX_DEFAULT	//valerie
closemessage
applymovement LOCALID_IP_K1, IndigoPlateau_Movement_LeaveWest
	waitmovement 0
hideobjectat LOCALID_IP_K1, MAP_IP
msgbox Indigo_Text_ElimsRicky, MSGBOX_DEFAULT			//cindy
applymovement LOCALID_IP_K2, AquaTeam_Movement_Exclamation
	waitmovement 0
msgbox Indigo_Text_ElimsRickyResponse, MSGBOX_DEFAULT	
closemessage
applymovement LOCALID_IP_K2, IndigoPlateau_Movement_LeaveEast
	waitmovement 0
	hideobjectat LOCALID_IP_K2, MAP_IP
setflag FLAG_TEMP_D			//kanto elims
goto_if_gt VAR_TEMP_2, 2, IndigoPlateau_EventScript_SpecialElimK
release
end

IndigoPlateau_EventScript_SpecialElimK:
msgbox Indigo_Text_SpecialElimK, MSGBOX_DEFAULT			//cindy
applymovement LOCALID_IP_K3, IP_Movement_Exclamation
	waitmovement 0
msgbox Indigo_Text_SpecialElimResponse, MSGBOX_DEFAULT	
closemessage
applymovement LOCALID_IP_K3, IndigoPlateau_Movement_LeaveSpecialK
	waitmovement 0
hideobjectat LOCALID_IP_K3, MAP_IP
setflag FLAG_TEMP_F		//hide nob
release
end



//johto wing
IndigoPlateau_EventScript_StartJohto::
goto_if_gt VAR_TEMP_A, 0, IndigoPlateau_EventScript_CheckLeave
lock
msgbox Indigo_Text_Start, MSGBOX_DEFAULT
closemessage
applymovement LOCALID_PLAYER, IndigoPlateau_Movement_Start
	waitmovement 0
goto IndigoPlateau_EventScript_TrainerJ1


IndigoPlateau_EventScript_TrainerJ1Handle::
lock
faceplayer
goto IndigoPlateau_EventScript_TrainerJ1

IndigoPlateau_EventScript_TrainerJ1:
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_1, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_1
msgbox Indigo_Text_TrainerPre6, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_WILTON_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_F, 1
addvar VAR_TEMP_C, 1
goto IndigoPlateau_EventScript_JohtoScores

IndigoPlateau_EventScript_TrainerJ2::
lock
faceplayer
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_2, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_2
msgbox Indigo_Text_TrainerPre7, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_BROOKE_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_B, 1
addvar VAR_TEMP_F, 1
goto IndigoPlateau_EventScript_JohtoScores

IndigoPlateau_EventScript_TrainerJ3::
lock
faceplayer
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_3, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_3
msgbox Indigo_Text_TrainerPre8, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_VALERIE_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_B, 1
addvar VAR_TEMP_C, 1
goto IndigoPlateau_EventScript_JohtoScores

IndigoPlateau_EventScript_TrainerJ4::
lock
faceplayer
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_4, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_4
msgbox Indigo_Text_TrainerPre9, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_CINDY_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_B, 1
addvar VAR_TEMP_C, 1
goto IndigoPlateau_EventScript_JohtoScores

IndigoPlateau_EventScript_TrainerJCameron::
lock
faceplayer
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_RoundOver
goto_if_set FLAG_TEMP_5, IndigoPlateau_EventScript_NoBattle
setflag FLAG_TEMP_5
msgbox Indigo_Text_TrainerPre10, MSGBOX_DEFAULT
special StartPlayerTimer
trainerbattle_no_intro TRAINER_CAMERON_2, Gymscripts_Text_NoComment
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, IndigoPlateau_EventScript_TrainerSpecialWin
addvar VAR_TEMP_A, 1
addvar VAR_TEMP_B, 1
addvar VAR_TEMP_C, 1
goto IndigoPlateau_EventScript_JohtoScores

IndigoPlateau_EventScript_JohtoScores:
buffernumberstring STR_VAR_1, VAR_TEMP_A
buffernumberstring STR_VAR_2, VAR_TEMP_B
buffernumberstring STR_VAR_3, VAR_TEMP_C
msgbox Indigo_Text_ScoreJohto1, MSGBOX_DEFAULT
buffernumberstring STR_VAR_1, VAR_TEMP_D
buffernumberstring STR_VAR_2, VAR_TEMP_E
buffernumberstring STR_VAR_3, VAR_TEMP_F
msgbox Indigo_Text_ScoreJohto2, MSGBOX_DEFAULT
goto_if_eq VAR_TEMP_A, 5, IndigoPlateau_EventScript_ElimJ
release
end


IndigoPlateau_EventScript_ElimJ:
addvar VAR_TEMP_1, 5
setvar VAR_TEMP_3, 0		//heal tile
msgbox Indigo_Text_Elims, MSGBOX_DEFAULT
call_if_eq VAR_FACING, DIR_EAST, IndigoPlateau_EventScript_OutTheWay
call_if_eq VAR_FACING, DIR_WEST, IndigoPlateau_EventScript_OutTheWay
msgbox Indigo_Text_ElimsValerie, MSGBOX_DEFAULT
applymovement LOCALID_IP_J1, AquaTeam_Movement_Exclamation
	waitmovement 0
msgbox Indigo_Text_ElimsValerieResponse, MSGBOX_DEFAULT	//valerie
closemessage
applymovement LOCALID_IP_J1, IndigoPlateau_Movement_LeaveEast
	waitmovement 0
hideobjectat LOCALID_IP_J1, MAP_IP
msgbox Indigo_Text_ElimsCindy, MSGBOX_DEFAULT			//cindy
applymovement LOCALID_IP_J2, AquaTeam_Movement_Exclamation
	waitmovement 0
msgbox Indigo_Text_ElimsCindyResponse, MSGBOX_DEFAULT	
closemessage
applymovement LOCALID_IP_J2, IndigoPlateau_Movement_LeaveWest
	waitmovement 0
	hideobjectat LOCALID_IP_J2, MAP_IP
setflag FLAG_TEMP_E			//kanto elims
goto_if_gt VAR_TEMP_2, 2, IndigoPlateau_EventScript_SpecialElimJ
release
end

IndigoPlateau_EventScript_SpecialElimJ:
msgbox Indigo_Text_SpecialElimJ, MSGBOX_DEFAULT			//cindy
applymovement LOCALID_IP_J3, IP_Movement_Exclamation
	waitmovement 0
msgbox Indigo_Text_SpecialElimResponse, MSGBOX_DEFAULT	
closemessage
applymovement LOCALID_IP_J3, IndigoPlateau_Movement_LeaveSpecialJ
	waitmovement 0
hideobjectat LOCALID_IP_J3, MAP_IP
setflag FLAG_TEMP_1F		//hide cameron
release
end

//finalists
//match 16 rose 
//match 15 dusty
//match 14 brooke
//match 15 wilton

//final wing
IndigoPlateau_EventScript_StartFinal::
goto_if_gt VAR_TEMP_A, 0, IndigoPlateau_EventScript_CheckLeaveFinal
lock
msgbox Indigo_Text_Start, MSGBOX_DEFAULT
closemessage					//
applymovement LOCALID_PLAYER, IndigoPlateau_Movement_OutTheWay
	waitmovement 0	
setvar VAR_TEMP_A, 1
goto_if_unset FLAG_TEMP_F, IndigoPlateau_EventScript_TrainerNob
goto_if_unset FLAG_TEMP_1F, IndigoPlateau_EventScript_TrainerCameronPre
release
end

IndigoPlateau_EventScript_CheckLeaveFinal:
goto_if_lt VAR_TEMP_1, 16, IndigoPlateau_EventScript_AskLeaveFinal
goto_if_eq VAR_TEMP_1, 16, IndigoPlateau_EventScript_DontLeaveFinal
release
end

IndigoPlateau_EventScript_AskLeaveFinal:
lock
  msgbox Indigo_Text_Leave, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq IndigoPlateau_EventScript_NotLeaving
call IndigoPlateau_EventScript_ReadyTrainers
setvar VAR_TEMP_1, 0
release
end

IndigoPlateau_EventScript_DontLeaveFinal:
lock
  msgbox Indigo_Text_TalktoMime, MSGBOX_DEFAULT
goto IndigoPlateau_EventScript_NotLeaving




IndigoPlateau_EventScript_TrainerNob:
lock
applymovement LOCALID_IP_NOB, Common_Movement_FaceDown
	waitmovement 0
applymovement LOCALID_IP_NOB, AquaTeam_Movement_Exclamation
	waitmovement 0
msgbox Indigo_Text_Nob, MSGBOX_DEFAULT					//
trainerbattle_no_intro TRAINER_NOB_2, Gymscripts_Text_NoComment
msgbox Indigo_Text_NobElimination, MSGBOX_DEFAULT	
applymovement LOCALID_PLAYER, IP_Movement_MovePlayerRight
	waitmovement 0		
msgbox Indigo_Text_NobsResponse, MSGBOX_DEFAULT	
applymovement LOCALID_IP_NOB, IP_Movement_EliminateNob
	waitmovement 0
hideobjectat LOCALID_IP_NOB, MAP_IP
setflag FLAG_TEMP_F
addvar VAR_TEMP_1, 1
goto_if_unset FLAG_TEMP_1F, IndigoPlateau_EventScript_TrainerCameron
release
end

IndigoPlateau_EventScript_TrainerCameronPre:
applymovement LOCALID_PLAYER, IP_Movement_MovePlayerRight
	waitmovement 0	
goto IndigoPlateau_EventScript_TrainerCameron	

IndigoPlateau_EventScript_TrainerCameron:
lock
applymovement LOCALID_IP_CAMERON, Common_Movement_FaceDown
	waitmovement 0
applymovement LOCALID_IP_CAMERON, AquaTeam_Movement_Exclamation
	waitmovement 0
msgbox Indigo_Text_Cameron, MSGBOX_DEFAULT					//
trainerbattle_no_intro TRAINER_CAMERON_2, Gymscripts_Text_NoComment
msgbox Indigo_Text_CameronElimination, MSGBOX_DEFAULT	
msgbox Indigo_Text_CameronsResponse, MSGBOX_DEFAULT	
applymovement LOCALID_IP_CAMERON, IP_Movement_EliminateCameron
	waitmovement 0
hideobjectat LOCALID_IP_CAMERON, MAP_IP
setflag FLAG_TEMP_1F
addvar VAR_TEMP_1, 1
applymovement LOCALID_IP_WILTON, Common_Movement_FaceDown
release
end

IndigoPlateau_EventScript_OutTheWay2:
applymovement LOCALID_PLAYER, IP_Movement_MovePlayerRight
waitmovement 0	
return

IndigoPlateau_EventScript_OutTheWay3:
applymovement LOCALID_PLAYER, IP_Movement_MovePlayerLeft
waitmovement 0	
return



IndigoPlateau_EventScript_Wilton::
goto_if_ne VAR_TEMP_1, 12, Decline_Dungeon
lock
faceplayer
msgbox Indigo_Text_TrainerPreF1, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_WILTON_2, Gymscripts_Text_NoComment
call_if_eq VAR_FACING, DIR_NORTH, IndigoPlateau_EventScript_OutTheWay2
addvar VAR_TEMP_1, 1
msgbox Indigo_Text_EliminateWilton, MSGBOX_DEFAULT		
applymovement LOCALID_IP_WILTON, IP_Movement_EliminateNob
	waitmovement 0
hideobjectat LOCALID_IP_WILTON, MAP_IP
applymovement LOCALID_IP_BROOKE, Common_Movement_FaceDown
release
end

//elimination
IndigoPlateau_EventScript_Brooke::
goto_if_ne VAR_TEMP_1, 13, Decline_Dungeon
lock
faceplayer
msgbox Indigo_Text_TrainerPreF2, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_BROOKE_2, Gymscripts_Text_NoComment
addvar VAR_TEMP_1, 1
msgbox Indigo_Text_EliminateBrooke, MSGBOX_DEFAULT	
call_if_eq VAR_FACING, DIR_EAST, IndigoPlateau_EventScript_OutTheWay3	
applymovement LOCALID_IP_BROOKE, IP_Movement_EliminateCameron
	waitmovement 0
hideobjectat LOCALID_IP_BROOKE, MAP_IP
applymovement LOCALID_IP_DUSTY, Common_Movement_FaceDown
release
end

IndigoPlateau_EventScript_Dusty::
goto_if_ne VAR_TEMP_1, 14, Decline_Dungeon
lock
faceplayer
msgbox Indigo_Text_TrainerPreF3, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_DUSTY_2, Gymscripts_Text_NoComment
call_if_eq VAR_FACING, DIR_NORTH, IndigoPlateau_EventScript_OutTheWay2
addvar VAR_TEMP_1, 1
msgbox Indigo_Text_EliminateDusty, MSGBOX_DEFAULT		
applymovement LOCALID_IP_DUSTY, IP_Movement_EliminateNob
	waitmovement 0
hideobjectat LOCALID_IP_DUSTY, MAP_IP
setflag FLAG_TEMP_1E
release
end



IndigoPlateau_EventScript_Rose::
goto_if_ne VAR_TEMP_1, 15, IndigoPlateau_EventScript_Rose2
lock
faceplayer
msgbox Indigo_Text_TrainerPreFF, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_ROSE_2, Indigo_Text_RosePost
addvar VAR_TEMP_1, 1
release
end

IndigoPlateau_EventScript_Rose2:
goto_if_lt VAR_TEMP_1, 16, Decline_Dungeon
msgbox Indigo_Text_RosePost, MSGBOX_DEFAULT
release
end


IndigoPlateau_EventScript_Victory::
goto_if_ne VAR_TEMP_1, 16, Decline_Dungeon
lock
faceplayer
msgbox Indigo_Text_HandUp, MSGBOX_DEFAULT
//levitate
//msgbox Indigo_Text_PlayerUp, MSGBOX_DEFAULT
msgbox Indigo_Text_ThatsIt, MSGBOX_DEFAULT
msgbox Indigo_Text_ThatsIt2, MSGBOX_DEFAULT
addvar VAR_TEMP_1, 1
setvar VAR_TEMP_3, 2
clearflag FLAG_TEMP_E
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
addvar VAR_RIVALRY, 3
goto_if_set FLAG_VR_CLEAR, IndigoPlateau_EventScript_VictoryK
goto_if_set FLAG_MTS_CLEAR, IndigoPlateau_EventScript_VictoryJ

IndigoPlateau_EventScript_VictoryK:
setflag FLAG_ELITE4BOUND_KANTO
clearflag FLAG_VR_CLEAR
//setflag FLAG_TEMP_19
setflag FLAG_TEMP_1A		//bypass rivals, not postage
setvar VAR_TEMP_8, 10
goto GetModifiedRewards

IndigoPlateau_EventScript_VictoryJ:
setflag FLAG_ELITE4BOUND_JOHTO
clearflag FLAG_MTS_CLEAR
setvar VAR_TICTAC, 0				//needs a reset later
//setflag FLAG_TEMP_19
setflag FLAG_TEMP_1A		//bypass rivals, not postage
setvar VAR_TEMP_8, 10
goto GetModifiedRewards


//Welcome to the IP showdown!
//These are the pits everybody.  This is where anything can happen
//Listen up trainers. I know back in the day any 8 badge trainer could get an appointment, but air times tight and champions dont work for free
//
//youre all blessed to be up on the beautiful plateau, but for all but one of you, your day will end in dissapointment
//Due to the air time limites and changes pushed by the trainers association, 
//weve employed a progressive cut tournament.  

IndigoPlateau_EventScript_ReadyTrainers:
clearflag FLAG_TEMP_1
clearflag FLAG_TEMP_2
clearflag FLAG_TEMP_3
clearflag FLAG_TEMP_4
clearflag FLAG_TEMP_5
setvar VAR_TEMP_A, 0
setvar VAR_TEMP_B, 0
setvar VAR_TEMP_C, 0
setvar VAR_TEMP_D, 0
setvar VAR_TEMP_E, 0
setvar VAR_TEMP_F, 0
release
end

IndigoPlateau_EventScript_CheckIn::
lock
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setflag FLAG_FORCE_LEVEL
call EventScript_Modifier_ClearStats
call EventScript_Modifier_ClearDamage
call EventScript_Modifier_ClearItem
goto_if_set FLAG_VR_CLEAR, IndigoPlateau_EventScript_CheckInKanto
goto_if_set FLAG_MTS_CLEAR, IndigoPlateau_EventScript_CheckInJohto
release
end

IndigoPlateau_EventScript_CheckInKanto:
goto_if_eq VAR_TEMP_1, 5, IndigoPlateau_EventScript_CheckInKanto2
goto_if_eq VAR_TEMP_1, 10, IndigoPlateau_EventScript_CheckIn3
msgbox Indigo_Text_CheckIn, MSGBOX_DEFAULT
msgbox Indigo_Text_CheckInKanto, MSGBOX_DEFAULT
setflag FLAG_TEMP_B
call IndigoPlateau_EventScript_ModifiersKanto
release
end

IndigoPlateau_EventScript_ModifiersKanto:
setflag FLAG_MODIFIER_MONS
setflag FLAG_LEGENDS_MARTIAL   
setflag FLAG_LEGENDS_MYSTICAL   
clearflag FLAG_LEGENDS_ELEMENTAL   
clearflag FLAG_LEGENDS_STRUCTURAL   
setflag FLAG_MODIFIER_STATS
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_STATS_ATK
setflag FLAG_STATS_DEF
setflag FLAG_STATS_SPE
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_LEFTOVERS
setflag FLAG_ITEMS_SHOALBELL
return

IndigoPlateau_EventScript_ModifiersJohto:
setflag FLAG_MODIFIER_MONS
clearflag FLAG_LEGENDS_MARTIAL   
clearflag FLAG_LEGENDS_MYSTICAL   
setflag FLAG_LEGENDS_ELEMENTAL   
setflag FLAG_LEGENDS_STRUCTURAL   
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_SPECIAL
setflag FLAG_STATS_HP
setflag FLAG_STATS_SPA
setflag FLAG_STATS_SPD
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_ROCKYHELM
setflag FLAG_ITEMS_REDCARD
return

IndigoPlateau_EventScript_ModifiersFinal:
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_SPECIAL
setflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_STATS_ATK
setflag FLAG_STATS_DEF
setflag FLAG_STATS_SPE
setflag FLAG_STATS_HP
setflag FLAG_STATS_SPA
setflag FLAG_STATS_SPD
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_ROCKYHELM
setflag FLAG_ITEMS_REDCARD
setflag FLAG_ITEMS_LEFTOVERS
setflag FLAG_ITEMS_SHOALBELL
return


IndigoPlateau_EventScript_CheckInKanto2:
msgbox Indigo_Text_Heat1CompleteK, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
call IndigoPlateau_EventScript_ModifiersJohto
goto IndigoPlateau_EventScript_ReadyTrainers


IndigoPlateau_EventScript_AdjustScore:
addvar VAR_TEMP_1, 1
return

IndigoPlateau_EventScript_CheckIn3:
msgbox Indigo_Text_Heat2, MSGBOX_DEFAULT
setflag FLAG_TEMP_C
clearflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
setvar VAR_TEMP_A, 0
call_if_set FLAG_TEMP_F, IndigoPlateau_EventScript_AdjustScore
call_if_set FLAG_TEMP_1F, IndigoPlateau_EventScript_AdjustScore
call IndigoPlateau_EventScript_ModifiersFinal
release
end

IndigoPlateau_EventScript_CheckInJohto:
goto_if_eq VAR_TEMP_1, 5, IndigoPlateau_EventScript_CheckInJohto2
goto_if_eq VAR_TEMP_1, 10, IndigoPlateau_EventScript_CheckIn3
msgbox Indigo_Text_CheckIn, MSGBOX_DEFAULT
msgbox Indigo_Text_CheckInJohto, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
call IndigoPlateau_EventScript_ModifiersJohto
release
end

IndigoPlateau_EventScript_CheckInJohto2:
msgbox Indigo_Text_Heat1CompleteJ, MSGBOX_DEFAULT
setflag FLAG_TEMP_B
clearflag FLAG_TEMP_A
call IndigoPlateau_EventScript_ModifiersKanto
goto IndigoPlateau_EventScript_ReadyTrainers

IndigoPlateau_EventScript_SpaLady::
lock
faceplayer
msgbox Indigo_Text_SpaLady, MSGBOX_DEFAULT
release
end

IndigoPlateau_EventScript_HealTile::
goto_if_eq VAR_TEMP_3, 2
special HealPlayerParty
setvar VAR_TEMP_3, 1
msgbox Indigo_Text_Water, MSGBOX_DEFAULT
release
end

IndigoPlateau_EventScript_FlavorHeal:
special HealPlayerParty
setvar VAR_TEMP_3, 1
call EventScript_Modifier_ClearStats
call EventScript_Modifier_ClearDamage
call EventScript_Modifier_ClearItem
msgbox Indigo_Text_Winner, MSGBOX_DEFAULT
release
end


IndigoPlateau_EventScript_Blocker1::
lock
faceplayer
msgbox Indigo_Text_Block1, MSGBOX_DEFAULT
release
end

IndigoPlateau_EventScript_Blocker2::
lock
faceplayer
msgbox Indigo_Text_Block2, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_Fly_Home_IP::
 lock
    faceplayer
    msgbox Dungeon_Fly_Home_Text2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
    warp MAP_PALLET_TOWN, 0, 4, 18
release
  END	

IndigoPlateau_EventScript_OutTheWay:
applymovement LOCALID_PLAYER, IndigoPlateau_Movement_OutTheWay
	waitmovement 0
return


IndigoPlateau_Movement_OutTheWay:
	face_up
	walk_up
	step_end
	
IndigoPlateau_Movement_Start:
	face_up
	walk_up
	walk_up
	step_end

IndigoPlateau_Movement_NotLeaving:
	face_up
	walk_up
	step_end

IndigoPlateau_Movement_LeaveEast:
face_left
walk_left
face_down
walk_down
face_left
walk_left
face_down
walk_down
walk_down
walk_down
walk_down
walk_down
walk_right
walk_right
step_end

IndigoPlateau_Movement_LeaveWest:
face_right
walk_right
face_down
walk_down
face_right
walk_right
face_down
walk_down
walk_down
walk_down
walk_down
walk_down
walk_right
walk_right
step_end

IndigoPlateau_Movement_LeaveSpecialK:
face_down
walk_down
face_left
walk_left
face_down
walk_down
face_left
walk_left
face_down
walk_down
walk_down
walk_down
walk_down
walk_down
walk_right
walk_right
step_end


IndigoPlateau_Movement_LeaveSpecialJ:
face_down
walk_down
face_right
walk_right
face_down
walk_down
face_right
walk_right
face_down
walk_down
walk_down
walk_down
walk_down
walk_down
walk_down
walk_left
walk_left
step_end


IP_Movement_EliminateNob:
walk_down
walk_down
walk_down
walk_down
walk_down
walk_down
walk_right
walk_right
step_end

IP_Movement_EliminateCameron:
face_left
walk_left
face_down
walk_down
walk_down
walk_down
walk_down
walk_down
walk_down
walk_right
walk_right
step_end

IP_Movement_MovePlayerRight:
face_right
walk_right
face_up
step_end

IP_Movement_MovePlayerLeft:
face_left
walk_left
face_right
step_end


IP_Movement_Exclamation:
face_player
emote_exclamation_mark
step_end

//for walking off
Indigo_Text_Leave:
.string "{PLAYER}, are you forfeiting?$"	

Indigo_Text_Block1:
.string "Welcome to attrition league {PLAYER}.$"

Indigo_Text_Block2:
.string "The Elite Four no longer accepts \nchallengers, they take survivors.$"

Indigo_Text_NPCAdvice:
.string "In a crowd like this, win fast to \nto scare off the competition.$"

//rd 1 trainers
Indigo_Text_TrainerPre1:
.string "Everyone's fresh right now, that \nwon't last.$"

Indigo_Text_TrainerPre2:
.string "You feel calm? That won't help.$"

Indigo_Text_TrainerPre3:
.string "I don't need a clean win, I need a \nnow win.$"

Indigo_Text_TrainerPre4:
.string "I brought three teams and no \nexpectations.$"

//Indigo_Text_TrainerPre5:
.string "I survived worse than you.$"

Indigo_Text_TrainerPre6:
.string "Ive been in the final round for 3 \nstraight years and this time the \pplateau owes me.$"


//rd 2 trainers
Indigo_Text_TrainerPre7:
.string "I mortgaged my bike for this!$"

Indigo_Text_TrainerPre8:
.string "Im not going back to my day job!$"

Indigo_Text_TrainerPre9:
.string "Divine favor brought me here. Whats \nyour reason?$"

Indigo_Text_TrainerPre10:
.string "My grandfather was an Elite Four \nChampion. My father was an Elite \pFour Champion. Guess what you won't \nbe.$"

Indigo_Text_TrainerPre11:
.string "If you want to win, just win hahaha.$"

Indigo_Text_TrainerPre5:
.string "Its not about the pokemon in the \nfight, its about the fight in the \ppokemon!$"


//You think I want to work for Team Rocket forever? I have dreams baby
//You know why Im a leader in Team Magma? Because Im a leader everywhere!
//rd 3 trainers
Indigo_Text_TrainerPreF1:
.string "Every trainer left is here for a \nreason.$"

Indigo_Text_TrainerPreF2:
.string "Keep your eye on the prize {PLAYER}.$"

Indigo_Text_TrainerPreF3:
.string "It's time to win or go home \n{PLAYER}. What are you made of?$"

Indigo_Text_TrainerPreFF:
.string "The tournament is over {PLAYER}, its \njust me and you!$"

//scott
Indigo_Text_SpaLady:
.string "Theres something about this water. \nIndigo Plateau is simply amazing.$"

Indigo_Text_Water:
.string "Ohhh that water feels good.$"

//check in
Indigo_Text_CheckIn:
.string "You said your name is {PLAYER}...? \nWell that's a dumb name, but it's here.$"

Indigo_Text_CheckInKanto:
.string "Get up the steps and to the right. \nYoure starting in the Kanto heat.$"

Indigo_Text_CheckInJohto:
.string "Get up the steps and to the left. \nYoure starting in the Johto heat.$"

Indigo_Text_Heat1CompleteK:
.string "What do you know, your dumb names \nstill on the list. Im going to need \pyou to qualify on the western \nplateau as well, arbitrarily.$"

Indigo_Text_Heat1CompleteJ:
.string "What do you know, that dumb names \nstill on the list. Im going to need \pyou to qualify on the eastern \nplateau as well, arbitrarily.$"

Indigo_Text_Heat2:
.string "I still don't like your name kid, but \nI love the way you battle. Get up \pthat middle for the final heat {PLAYER}.$"

//judges
Indigo_Text_Blowout:
.string "Looks like we had a blowout \nover there from our new guy!$"

Indigo_Text_Elims:
.string "The heats over and the mimes ready \nto make cuts.$"

Indigo_Text_ElimsLola:
.string "The mime points furiously at Lola.$"

Indigo_Text_ElimsLolaResponse:
.string "Nooo, Ive invested everything!$"

Indigo_Text_ElimsValerie:
.string "The mime points furiously at Valerie.$"

Indigo_Text_ElimsValerieResponse:
.string "Yeah, I knew this wasnt for me.$"

Indigo_Text_ElimsRicky:
.string "The mime points furiously at Ricky.$"

Indigo_Text_ElimsRickyResponse:
.string "This must be a mistake!$"

Indigo_Text_ElimsCindy:
.string "The mime points furiously at Cindy.$"

Indigo_Text_ElimsCindyResponse:
.string "Youre all ugly anyways!$"

Indigo_Text_SpecialElimK:
.string "The mime gazes at you with admiration, \nthen points furiously to Nob!$"

Indigo_Text_SpecialElimResponse:
.string "I'll never forget this {PLAYER}!$"

Indigo_Text_SpecialElimJ:
.string "The mime gazes at you with admiration, \nthen points furiously to Cameron!$"

Indigo_Text_Cameron:
.string "Now the smug kids weak!$"

Indigo_Text_Nob:
.string "Im taking you out first {PLAYER}!$"

Indigo_Text_NobElimination:
.string "The mime motions for Nob's elimination.$"

Indigo_Text_NobsResponse:
.string "Ahhhhhggggg.$"

Indigo_Text_CameronElimination:
.string "The mime motions for Cameron's \nelimination.$"

Indigo_Text_CameronsResponse:
.string "Whyyyyyy?$"

Indigo_Text_EliminateWilton:
.string "The mime motions for Wilton's \nelimination.$"

Indigo_Text_EliminateBrooke:
.string "The mime motions for Brooke's \nelimination.$"

Indigo_Text_EliminateDusty:
.string "The mime motions for Dusty's \nelimination.$"

Indigo_Text_Start:
.string "You're late {PLAYER}, and we're not \nexplaining the rules again.$"

Indigo_Text_TalktoMime:
.string "Wait! The mime would like to speak \nto you!$"

Indigo_Text_Winner:
.string "Man that feels good to be a winner!$"

Indigo_Text_HandUp:
.string "The Mime holds your hand up in victory...$"

Indigo_Text_PlayerUp:
.string "And gets carried away with psychic powers.$"

Indigo_Text_ThatsIt:
.string "Our next Elite Four Contender is \n{PLAYER}! Now go to Evergrande so \pwe can see you loose on national TV.$"

Indigo_Text_ThatsIt2:
.string "Mime out!$"

Indigo_Text_RosePost:
.string "Youre a heck of a trainer {PLAYER}. \nMake us proud.$"

//VAR_TEMP_D - lola, valerie elim
//VAR_TEMP_E - ricky, cindy elim
//Nob, Cameron

//kanto
Indigo_Text_ScoreKanto1:
.string "The mime updates his scorecards.  \n{PLAYER} has {STR_VAR_1}, Rose has {STR_VAR_2}, Dusty has {STR_VAR_3}.$"

Indigo_Text_ScoreKanto2:
.string "Lola has {STR_VAR_1}, Ricky has {STR_VAR_2}, and Nob \nhas {STR_VAR_3}.$"
//


//johto
Indigo_Text_ScoreJohto1:
.string "The mime updates his scorecards.  \n{PLAYER} has {STR_VAR_1}, Wilton has {STR_VAR_2}, Brooke has {STR_VAR_3}.$"

Indigo_Text_ScoreJohto2:
.string "Valerie has {STR_VAR_1}, Cindy has {STR_VAR_2}, and \nCameron has {STR_VAR_3}.$"

Indigo_Text_NoBattle:
.string "I don't need to battle you again,\n and I don't want to.$"

Indigo_Text_RoundOver:
.string "The heat is over bud, lets take a \nbreak.$"



