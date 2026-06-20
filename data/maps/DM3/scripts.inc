DM3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDM3
	.byte 0





//initializers
Dungeon_EventScripts_InitializeDM:
goto_if_eq VAR_DUNGEON_SELECT, 17, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeDM3:	
goto_if_eq VAR_DUNGEON_SELECT, 37, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end


//Ice - 1 - TRAINER_ABIGAIL_4
//Water - 2 - TRAINER_RICKY_5
//Ice - 3 - TRAINER_MIGUEL_4
//Fire - 4 - TRAINER_JERRY_3
//Ice - 5 - TRAINER_TIMOTHY_3
//Water - 6 - TRAINER_WINSTON_3
//Electric - 7 - TRAINER_VALERIE_3
//Fire - 8 - TRAINER_ISABEL_4
//Ice - 9 - TRAINER_SHELBY_5
//trainers
CaptainScripts_Ice_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 1
	msgbox GymSquad_Text_1p_Leaf, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ABIGAIL_4, GymSquad_Text_1d_Leaf
clearflag FLAG_TEMP_1
setflag FLAG_HIDDEN_ITEM_DUNGEON_1
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Water_2::
lock
goto_if_unset FLAG_TEMP_2, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 2
	msgbox GymSquad_Text_2p_Coltress, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_RICKY_5, GymSquad_Text_2d_Coltress
clearflag FLAG_TEMP_2
setflag FLAG_HIDDEN_ITEM_DUNGEON_2
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Ice_3::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 3
	msgbox GymSquad_Text_3p_Noland, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_MIGUEL_4, GymSquad_Text_3d_Noland
clearflag FLAG_TEMP_3
setflag FLAG_HIDDEN_ITEM_DUNGEON_3
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Fire_4::
lock
goto_if_unset FLAG_TEMP_4, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 4
	msgbox GymSquad_Text_4p_Brandon, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JERRY_3, GymSquad_Text_4d_Brandon
clearflag FLAG_TEMP_4
setflag FLAG_HIDDEN_ITEM_DUNGEON_4
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Ice_5::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 5
	msgbox GymSquad_Text_5p_Tucker, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_TIMOTHY_3, GymSquad_Text_5d_Tucker
clearflag FLAG_TEMP_5
setflag FLAG_HIDDEN_ITEM_DUNGEON_5
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Water_6::
lock
goto_if_unset FLAG_TEMP_6, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 6
	msgbox GymSquad_Text_6p_Spenser, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_WINSTON_3, GymSquad_Text_6d_Spenser
clearflag FLAG_TEMP_6
setflag FLAG_HIDDEN_ITEM_DUNGEON_6
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Electric_7::
lock
goto_if_unset FLAG_TEMP_7, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 7
	msgbox GymSquad_Text_7p_Anabel, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_VALERIE_3, GymSquad_Text_7d_Anabel
clearflag FLAG_TEMP_7
setflag FLAG_HIDDEN_ITEM_DUNGEON_7
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Fire_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 8
	msgbox GymSquad_Text_8p_Lucy, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ISABEL_4, GymSquad_Text_8d_Lucy
clearflag FLAG_TEMP_8
setflag FLAG_HIDDEN_ITEM_DUNGEON_8
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Ice_9::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 9
	msgbox GymSquad_Text_9p_Greta, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_SHELBY_5, GymSquad_Text_9d_Greta
	clearflag FLAG_TEMP_9
setflag FLAG_HIDDEN_ITEM_DUNGEON_9
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



//followers
Dungeon_EventScripts_CheckDMPiloswine:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_DMPiloswine
return

Dungeon_EventScripts_DMPiloswine:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 221	
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_PILOSWINE, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodeDM::
goto_if_ne VAR_DUNGEON_SELECT, 17, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeJohtoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end


//mythic node
DM_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesIce
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end


	


//fly home
Dungeon_EventScript_Fly_Home_Mahogany::
 lock
    faceplayer
	checktrainerflag 0x1e8   //Amy and Liv 5 - Steven
	goto_if FALSE, Dungeon_EventScript_NoFlyHome
	checktrainerflag 0x1e7   //Amy and Liv 4 - Lance
	goto_if FALSE, Dungeon_EventScript_NoFlyHome
    msgbox Dungeon_Fly_Home_Text, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	goto_if_set FLAG_TEMP_1D, Dungeon_EventScripts_GambitRewards
	goto Dungeon_EventScript_MahoganyComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_MahoganyComplete:
msgbox Dungeon_Text_Lugia, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_ICE
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_MAHOGANY_TOWN, 1, 21, 24
release
  END	
  
//start
Dungeon_EventScript_StartMahogany::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 17, Dungeon_EventScript_PointMahogany
goto_if_eq VAR_DUNGEON_SELECT, 37, Dungeon_EventScript_PointMahogany
goto_if_set FLAG_BADGE_ICE, Dungeon_EventScript_StartMahogany2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 17
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartMahogany2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 17
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointMahogany:
msgbox Dungeon_Text_PointMahogany, MSGBOX_DEFAULT
release
end

Dungeon_Text_PointMahogany:
.string  "Explore Ice Path to the west to locate \nthe disturbance.$"


