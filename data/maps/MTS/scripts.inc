MTS_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MTS_Eventscripts_Initialize
	.byte 0

MTS_Eventscripts_Initialize:
setflag FLAG_TEMP_1
setflag FLAG_TEMP_2
setflag FLAG_TEMP_3
setflag FLAG_TEMP_4
setflag FLAG_TEMP_5
setflag FLAG_TEMP_6
setflag FLAG_TEMP_7
setflag FLAG_TEMP_8
setflag FLAG_TEMP_11
setflag FLAG_TEMP_12
setflag FLAG_TEMP_13
setflag FLAG_TEMP_14
setflag FLAG_TEMP_15
setflag FLAG_TEMP_16
setflag FLAG_TEMP_17
setflag FLAG_TEMP_18
random 1000
copyvar VAR_TEMP_1, VAR_RESULT
addvar VAR_TEMP_1, 1
release
end

MTS_Eventscripts_CheckBadges:
goto_if_unset FLAG_BADGE_FLYING, Decline_Dungeon
goto_if_unset FLAG_BADGE_BUG, Decline_Dungeon
goto_if_unset FLAG_BADGE_NORMAL, Decline_Dungeon
goto_if_unset FLAG_BADGE_GHOST, Decline_Dungeon
goto_if_unset FLAG_BADGE_STEEL, Decline_Dungeon
goto_if_unset FLAG_BADGE_FIGHTING, Decline_Dungeon
goto_if_unset FLAG_BADGE_FAIRY, Decline_Dungeon
goto_if_unset FLAG_BADGE_ICE, Decline_Dungeon
goto_if_unset FLAG_BADGE_DRAGON, Decline_Dungeon
return

//player flags
// FLAG_TEMP_1
// FLAG_TEMP_2
// FLAG_TEMP_3
// FLAG_TEMP_4
// FLAG_TEMP_5
// FLAG_TEMP_6
// FLAG_TEMP_7
// FLAG_TEMP_8

//npc flags
// FLAG_TEMP_11
// FLAG_TEMP_12
// FLAG_TEMP_13
// FLAG_TEMP_14
// FLAG_TEMP_15
// FLAG_TEMP_16
// FLAG_TEMP_17
// FLAG_TEMP_18

//VAR_TICTAC - turn
//FLAG_MTS_CLEAR - victory
//VAR_TEMP_B - stalemate
//VAR_TEMP_0 - Utility
//VAR_TEMP_6 - Utility

MTS_Eventscripts_Gatekeeper::
lock
goto_if_gt VAR_TICTAC, 0, Decline_Dungeon
call MTS_Eventscripts_CheckBadges
faceplayer
msgbox MTS_DungeonText_StartGame, MSGBOX_DEFAULT
setvar VAR_TICTAC, 1
setvar VAR_TEMP_B, 1
special StartPlayerTimer
warp MAP_MTS, 0
release
end


MTS_Eventscripts_StartEnemyTurn::
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN		//new text
setvar VAR_TEMP_6, 0
goto MTS_Eventscripts_Penalty
//hook penalty





MTS_Eventscripts_NoPenalty:
msgbox MTS_DungeonText_Quick, MSGBOX_SIGN		
goto MTS_Eventscripts_EnemyTurn

MTS_Eventscripts_StatePenalty:
buffernumberstring STR_VAR_3, VAR_TEMP_6
msgbox MTS_DungeonText_TimePlayer, MSGBOX_SIGN
clearflag FLAG_RANDOMIZER_ENABLED	
return

MTS_Eventscripts_CountPenalty:
subvar VAR_TEMP_0, 60
addvar VAR_TEMP_6, 1
goto MTS_Eventscripts_Penalty


MTS_Eventscripts_Penalty:
goto_if_gt VAR_TEMP_0, 60, MTS_Eventscripts_CountPenalty
goto_if_eq VAR_TEMP_6, 0, MTS_Eventscripts_NoPenalty
call_if_gt VAR_TEMP_6, 0, MTS_Eventscripts_StatePenalty
goto MTS_Eventscripts_ApplyPenalty

MTS_Eventscripts_ApplyPenalty:					//hook penalty here
random 8
call_if_eq VAR_RESULT, 0, VR_Eventscripts_BattleRoxanne
call_if_eq VAR_RESULT, 1, VR_Eventscripts_BattleBrawly
call_if_eq VAR_RESULT, 2, VR_Eventscripts_BattleWattson
call_if_eq VAR_RESULT, 3, VR_Eventscripts_BattleFlannery
call_if_eq VAR_RESULT, 4, VR_Eventscripts_BattleNorman
call_if_eq VAR_RESULT, 5, VR_Eventscripts_BattleWinona
call_if_eq VAR_RESULT, 6, VR_Eventscripts_BattleTate
call_if_eq VAR_RESULT, 7, VR_Eventscripts_BattleJuan
subvar VAR_TEMP_6, 1
goto_if_gt VAR_TEMP_6, 0, MTS_Eventscripts_ApplyPenalty
goto MTS_Eventscripts_EnemyTurn









MTS_Eventscripts_EnemyTurn:
random 8
goto_if_eq VAR_RESULT, 0, MTS_Eventscripts_TryTurn1
goto_if_eq VAR_RESULT, 1, MTS_Eventscripts_TryTurn2
goto_if_eq VAR_RESULT, 2, MTS_Eventscripts_TryTurn3
goto_if_eq VAR_RESULT, 3, MTS_Eventscripts_TryTurn4
goto_if_eq VAR_RESULT, 4, MTS_Eventscripts_TryTurn5
goto_if_eq VAR_RESULT, 5, MTS_Eventscripts_TryTurn6
goto_if_eq VAR_RESULT, 6, MTS_Eventscripts_TryTurn7
goto_if_eq VAR_RESULT, 7, MTS_Eventscripts_TryTurn8
end

MTS_Eventscripts_TryTurn1:
goto_if_unset FLAG_TEMP_1, MTS_Eventscripts_EnemyTurn
goto_if_unset FLAG_TEMP_11, MTS_Eventscripts_EnemyTurn
clearflag FLAG_TEMP_11
msgbox MTS_DungeonText_NewPillar1, MSGBOX_DEFAULT
setvar VAR_TICTAC, 1
addvar VAR_TEMP_B, 1
goto_if_eq VAR_TEMP_B, 4, MTS_Eventscripts_Stalemate
goto MTS_Eventscripts_CheckEnemyTic

MTS_Eventscripts_TryTurn2:
goto_if_unset FLAG_TEMP_2, MTS_Eventscripts_EnemyTurn
goto_if_unset FLAG_TEMP_12, MTS_Eventscripts_EnemyTurn
clearflag FLAG_TEMP_12
msgbox MTS_DungeonText_NewPillar2, MSGBOX_DEFAULT
setvar VAR_TICTAC, 1
addvar VAR_TEMP_B, 1
goto_if_eq VAR_TEMP_B, 4, MTS_Eventscripts_Stalemate
goto MTS_Eventscripts_CheckEnemyTic

MTS_Eventscripts_TryTurn3:
goto_if_unset FLAG_TEMP_3, MTS_Eventscripts_EnemyTurn
goto_if_unset FLAG_TEMP_13, MTS_Eventscripts_EnemyTurn
clearflag FLAG_TEMP_13
msgbox MTS_DungeonText_NewPillar3, MSGBOX_DEFAULT
setvar VAR_TICTAC, 1
addvar VAR_TEMP_B, 1
goto_if_eq VAR_TEMP_B, 4, MTS_Eventscripts_Stalemate
goto MTS_Eventscripts_CheckEnemyTic


MTS_Eventscripts_TryTurn4:
goto_if_unset FLAG_TEMP_4, MTS_Eventscripts_EnemyTurn
goto_if_unset FLAG_TEMP_14, MTS_Eventscripts_EnemyTurn
clearflag FLAG_TEMP_14
msgbox MTS_DungeonText_NewPillar4, MSGBOX_DEFAULT
setvar VAR_TICTAC, 1
addvar VAR_TEMP_B, 1
goto_if_eq VAR_TEMP_B, 4, MTS_Eventscripts_Stalemate
goto MTS_Eventscripts_CheckEnemyTic

MTS_Eventscripts_TryTurn5:
goto_if_unset FLAG_TEMP_5, MTS_Eventscripts_EnemyTurn
goto_if_unset FLAG_TEMP_15, MTS_Eventscripts_EnemyTurn
clearflag FLAG_TEMP_15
msgbox MTS_DungeonText_NewPillar5, MSGBOX_DEFAULT
setvar VAR_TICTAC, 1
addvar VAR_TEMP_B, 1
goto_if_eq VAR_TEMP_B, 4, MTS_Eventscripts_Stalemate
goto MTS_Eventscripts_CheckEnemyTic

MTS_Eventscripts_TryTurn6:
goto_if_unset FLAG_TEMP_6, MTS_Eventscripts_EnemyTurn
goto_if_unset FLAG_TEMP_16, MTS_Eventscripts_EnemyTurn
clearflag FLAG_TEMP_16
msgbox MTS_DungeonText_NewPillar6, MSGBOX_DEFAULT
setvar VAR_TICTAC, 1
addvar VAR_TEMP_B, 1
goto_if_eq VAR_TEMP_B, 4, MTS_Eventscripts_Stalemate
goto MTS_Eventscripts_CheckEnemyTic

MTS_Eventscripts_TryTurn7:
goto_if_unset FLAG_TEMP_7, MTS_Eventscripts_EnemyTurn
goto_if_unset FLAG_TEMP_17, MTS_Eventscripts_EnemyTurn
clearflag FLAG_TEMP_17
msgbox MTS_DungeonText_NewPillar7, MSGBOX_DEFAULT
setvar VAR_TICTAC, 1
addvar VAR_TEMP_B, 1
goto_if_eq VAR_TEMP_B, 4, MTS_Eventscripts_Stalemate
goto MTS_Eventscripts_CheckEnemyTic

MTS_Eventscripts_TryTurn8:
goto_if_unset FLAG_TEMP_8, MTS_Eventscripts_EnemyTurn
goto_if_unset FLAG_TEMP_18, MTS_Eventscripts_EnemyTurn
clearflag FLAG_TEMP_18
msgbox MTS_DungeonText_NewPillar8, MSGBOX_DEFAULT
setvar VAR_TICTAC, 1
addvar VAR_TEMP_B, 1
goto_if_eq VAR_TEMP_B, 4, MTS_Eventscripts_Stalemate
goto MTS_Eventscripts_CheckEnemyTic


//defeat
MTS_Eventscripts_CheckEnemyTic:
goto_if_set FLAG_TEMP_11, MTS_Eventscripts_CheckEnemyTic2
goto_if_set FLAG_TEMP_12, MTS_Eventscripts_CheckEnemyTic2
goto_if_set FLAG_TEMP_13, MTS_Eventscripts_CheckEnemyTic2
goto MTS_Eventscripts_Defeat

MTS_Eventscripts_CheckEnemyTic2:
goto_if_set FLAG_TEMP_14, MTS_Eventscripts_CheckEnemyTic3
goto_if_set FLAG_TEMP_15, MTS_Eventscripts_CheckEnemyTic3
goto MTS_Eventscripts_Defeat

MTS_Eventscripts_CheckEnemyTic3:
goto_if_set FLAG_TEMP_16, MTS_Eventscripts_CheckEnemyTac
goto_if_set FLAG_TEMP_17, MTS_Eventscripts_CheckEnemyTac
goto_if_set FLAG_TEMP_18, MTS_Eventscripts_CheckEnemyTac
goto MTS_Eventscripts_Defeat

MTS_Eventscripts_CheckEnemyTac:
goto_if_set FLAG_TEMP_11, MTS_Eventscripts_CheckEnemyTac2
goto_if_set FLAG_TEMP_14, MTS_Eventscripts_CheckEnemyTac2
goto_if_set FLAG_TEMP_16, MTS_Eventscripts_CheckEnemyTac2
goto MTS_Eventscripts_Defeat

MTS_Eventscripts_CheckEnemyTac2:
goto_if_set FLAG_TEMP_12, MTS_Eventscripts_CheckEnemyTac3
goto_if_set FLAG_TEMP_17, MTS_Eventscripts_CheckEnemyTac3
goto MTS_Eventscripts_Defeat

MTS_Eventscripts_CheckEnemyTac3:
goto_if_set FLAG_TEMP_13, MTS_Eventscripts_CheckEnemyToe
goto_if_set FLAG_TEMP_15, MTS_Eventscripts_CheckEnemyToe
goto_if_set FLAG_TEMP_18, MTS_Eventscripts_CheckEnemyToe
goto MTS_Eventscripts_Defeat

MTS_Eventscripts_CheckEnemyToe:
goto_if_set FLAG_TEMP_11, MTS_Eventscripts_CheckEnemyToe2
goto_if_set FLAG_TEMP_19, MTS_Eventscripts_CheckEnemyToe2
goto MTS_Eventscripts_Defeat

MTS_Eventscripts_CheckEnemyToe2:
goto_if_set FLAG_TEMP_13, MTS_Eventscripts_EndEnemyTurn		//end of enemy turn
goto_if_set FLAG_TEMP_16, MTS_Eventscripts_EndEnemyTurn
goto MTS_Eventscripts_Defeat

MTS_Eventscripts_EndEnemyTurn:
special StartPlayerTimer
release
end

//victory
MTS_Eventscripts_Victory:
special EndPlayerTimer
setflag FLAG_MTS_CLEAR
buffernumberstring STR_VAR_2, VAR_TEMP_1
msgbox MTS_DungeonText_Victory, MSGBOX_DEFAULT
setvar VAR_TICTAC, 3				//needs a reset later
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
release
end

MTS_Eventscripts_Defeat:
special EndPlayerTimer
buffernumberstring STR_VAR_2, VAR_TEMP_1
msgbox MTS_DungeonText_Defeat, MSGBOX_DEFAULT
goto MTS_Eventscripts_Defeated

MTS_Eventscripts_Stalemate:
special EndPlayerTimer
buffernumberstring STR_VAR_2, VAR_TEMP_1
msgbox MTS_DungeonText_Stalemate, MSGBOX_DEFAULT
goto MTS_Eventscripts_Defeated

MTS_Eventscripts_Defeated:
setvar VAR_TICTAC, 0
warp MAP_BLACKTHORN_CITY, 5
release
end


//checkwin
MTS_Eventscripts_CheckTic:
goto_if_set FLAG_TEMP_1, MTS_Eventscripts_CheckTic2
goto_if_set FLAG_TEMP_2, MTS_Eventscripts_CheckTic2
goto_if_set FLAG_TEMP_3, MTS_Eventscripts_CheckTic2
goto MTS_Eventscripts_Victory

MTS_Eventscripts_CheckTic2:
goto_if_set FLAG_TEMP_6, MTS_Eventscripts_CheckToe
goto_if_set FLAG_TEMP_7, MTS_Eventscripts_CheckToe
goto_if_set FLAG_TEMP_8, MTS_Eventscripts_CheckToe
goto MTS_Eventscripts_Victory

MTS_Eventscripts_CheckToe:
goto_if_set FLAG_TEMP_1, MTS_Eventscripts_CheckToe2
goto_if_set FLAG_TEMP_4, MTS_Eventscripts_CheckToe2
goto_if_set FLAG_TEMP_6, MTS_Eventscripts_CheckToe2
goto MTS_Eventscripts_Victory

MTS_Eventscripts_CheckToe2:
goto_if_set FLAG_TEMP_3, Decline_Dungeon
goto_if_set FLAG_TEMP_5, Decline_Dungeon
goto_if_set FLAG_TEMP_9, Decline_Dungeon
goto MTS_Eventscripts_Victory



//nodes

MTS_Eventscripts_NodeSet:
msgbox DungeonText_NodeAlready, MSGBOX_DEFAULT
release
end

MTS_Eventscripts_Node1::
lock
goto_if_ne VAR_TICTAC, 1, Decline_Dungeon
goto_if_unset FLAG_TEMP_1, MTS_Eventscripts_NodeSet
goto_if_unset FLAG_TEMP_11, MTS_Eventscripts_NodeSet
msgbox DungeonText_MakePlay, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_TEMP_1
setvar VAR_TICTAC, 2
msgbox MTS_DungeonText_NewPillar1, MSGBOX_DEFAULT
goto MTS_Eventscripts_CheckTic

MTS_Eventscripts_Node2::
lock
goto_if_ne VAR_TICTAC, 1, Decline_Dungeon
goto_if_unset FLAG_TEMP_2, MTS_Eventscripts_NodeSet
goto_if_unset FLAG_TEMP_12, MTS_Eventscripts_NodeSet
msgbox DungeonText_MakePlay, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_TEMP_2
setvar VAR_TICTAC, 2
msgbox MTS_DungeonText_NewPillar2, MSGBOX_DEFAULT
goto MTS_Eventscripts_CheckTic


MTS_Eventscripts_Node3::
lock
goto_if_ne VAR_TICTAC, 1, Decline_Dungeon
goto_if_unset FLAG_TEMP_3, MTS_Eventscripts_NodeSet
goto_if_unset FLAG_TEMP_13, MTS_Eventscripts_NodeSet
msgbox DungeonText_MakePlay, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_TEMP_3
setvar VAR_TICTAC, 2
msgbox MTS_DungeonText_NewPillar3, MSGBOX_DEFAULT
goto MTS_Eventscripts_CheckTic


MTS_Eventscripts_Node4::
lock
goto_if_ne VAR_TICTAC, 1, Decline_Dungeon
goto_if_unset FLAG_TEMP_4, MTS_Eventscripts_NodeSet
goto_if_unset FLAG_TEMP_14, MTS_Eventscripts_NodeSet
msgbox DungeonText_MakePlay, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_TEMP_4
setvar VAR_TICTAC, 2
msgbox MTS_DungeonText_NewPillar4, MSGBOX_DEFAULT
goto MTS_Eventscripts_CheckTic


MTS_Eventscripts_Node5::
lock
goto_if_ne VAR_TICTAC, 1, Decline_Dungeon
goto_if_unset FLAG_TEMP_5, MTS_Eventscripts_NodeSet
goto_if_unset FLAG_TEMP_15, MTS_Eventscripts_NodeSet
msgbox DungeonText_MakePlay, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_TEMP_5
setvar VAR_TICTAC, 2
msgbox MTS_DungeonText_NewPillar5, MSGBOX_DEFAULT
goto MTS_Eventscripts_CheckTic


MTS_Eventscripts_Node6::
lock
goto_if_ne VAR_TICTAC, 1, Decline_Dungeon
goto_if_unset FLAG_TEMP_6, MTS_Eventscripts_NodeSet
goto_if_unset FLAG_TEMP_16, MTS_Eventscripts_NodeSet
msgbox DungeonText_MakePlay, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_TEMP_6
setvar VAR_TICTAC, 2
msgbox MTS_DungeonText_NewPillar6, MSGBOX_DEFAULT
goto MTS_Eventscripts_CheckTic


MTS_Eventscripts_Node7::
lock
goto_if_ne VAR_TICTAC, 1, Decline_Dungeon
goto_if_unset FLAG_TEMP_7, MTS_Eventscripts_NodeSet
goto_if_unset FLAG_TEMP_17, MTS_Eventscripts_NodeSet
msgbox DungeonText_MakePlay, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_TEMP_7
setvar VAR_TICTAC, 2
msgbox MTS_DungeonText_NewPillar7, MSGBOX_DEFAULT
goto MTS_Eventscripts_CheckTic


MTS_Eventscripts_Node8::
lock
goto_if_ne VAR_TICTAC, 1, Decline_Dungeon
goto_if_unset FLAG_TEMP_8, MTS_Eventscripts_NodeSet
goto_if_unset FLAG_TEMP_18, MTS_Eventscripts_NodeSet
msgbox DungeonText_MakePlay, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_TEMP_8
setvar VAR_TICTAC, 2
msgbox MTS_DungeonText_NewPillar8, MSGBOX_DEFAULT
goto MTS_Eventscripts_CheckTic


	
	
	
DungeonText_MakePlay:
	.string "Activate the node?$"

MTS_DungeonText_Victory:
	.string "Jirachi is defeated!\nPlayer {STR_VAR_2} is victorious.$"
	
DungeonText_NodeAlready:
	.string "This pillar has already been \nspawned.$"

	
MTS_DungeonText_NoPlay:
	.string "Energy beckons from the \nmountaintop.$"

MTS_DungeonText_NewPillar1:
	.string "The top left pillar springs up \nthrough the sands!$"

MTS_DungeonText_NewPillar2:
	.string "The top middle pillar springs up \nthrough the sands!$"
	
MTS_DungeonText_NewPillar3:
	.string "The top right pillar springs up \nthrough the sands!$"
	
MTS_DungeonText_NewPillar4:
	.string "The left pillar springs up through\nthe sands!$"
	
MTS_DungeonText_NewPillar5:
	.string "The right pillar springs up \nthrough the sands!$"
	
MTS_DungeonText_NewPillar6:
	.string "The bottom left pillar springs up \nthrough the sands!$"
	
MTS_DungeonText_NewPillar7:
	.string "The bottom pillar springs up \nthrough the sands!$"
MTS_DungeonText_NewPillar8:
	.string "The bottom right pillar springs up \nthrough the sands!$"

	
MTS_DungeonText_Defeat:
	.string "You have lost the simple game.\pPlayer {STR_VAR_2} has been eliminated.$"

MTS_DungeonText_Stalemate:
	.string "The result is a stalemate.\pPlayer {STR_VAR_2} has been eliminated.$"

MTS_DungeonText_StartGame:
	.string "Jirachi is excited to have someone\nto play against.$"

MTS_DungeonText_TimePlayer:
	.string "Jirachi is dismayed you took {STR_VAR_3} minutes.$"

MTS_DungeonText_Quick:
	.string "Jirachi is happy your quick!$"
	
	

	

