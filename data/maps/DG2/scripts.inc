DG2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDG
	.byte 0



//initializers
Dungeon_EventScripts_InitializeDG:
goto_if_eq VAR_DUNGEON_SELECT, 13, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeDG3:	
goto_if_eq VAR_DUNGEON_SELECT, 33, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end


//Normal - 1 - TRAINER_KOJI_3
//Normal - 2 - TRAINER_ROBERT_3
//Dragon - 3 - TRAINER_ERNEST_3 borrow
//Normal - 4 - TRAINER_NICOLAS_5
//Fighting - 5 - TRAINER_HALEY_3 borrow
//Fighting - 6 - TRAINER_LAO_5
//Dragon - 7 - TRAINER_EDWIN_5 borrow
//Normal - 8 - TRAINER_LYDIA_5 borrow
//Fighting - 9 - TRAINER_CRISTIN_4 borrow

//trainers
CaptainScripts_Normal_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 1
	msgbox GymSquad_Text_1p_Leaf, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_KOJI_3, GymSquad_Text_1d_Leaf
clearflag FLAG_TEMP_1
setflag FLAG_HIDDEN_ITEM_DUNGEON_1
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Normal_2::
lock
goto_if_unset FLAG_TEMP_2, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 2
	msgbox GymSquad_Text_2p_Coltress, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ROBERT_3, GymSquad_Text_2d_Coltress
clearflag FLAG_TEMP_2
setflag FLAG_HIDDEN_ITEM_DUNGEON_2
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



//Normal - 1 - 
//Normal - 2 - 
//Dragon - 3 -  borrow
//Normal - 4 - 
//Fighting - 5 -  borrow
//Fighting - 6 - 
//Dragon - 7 - TRAINER_EDWIN_5 borrow
//Normal - 8 - TRAINER_LYDIA_5 borrow
//Fighting - 9 - TRAINER_CRISTIN_4 borrow

CaptainScripts_Normal_4::
lock
goto_if_unset FLAG_TEMP_4, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 4
	msgbox GymSquad_Text_4p_Brandon, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_NICOLAS_5, GymSquad_Text_4d_Brandon
clearflag FLAG_TEMP_4
setflag FLAG_HIDDEN_ITEM_DUNGEON_4
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



CaptainScripts_Fighting_6::
lock
goto_if_unset FLAG_TEMP_6, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 6
	msgbox GymSquad_Text_6p_Spenser, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_LAO_5, GymSquad_Text_6d_Spenser
clearflag FLAG_TEMP_6
setflag FLAG_HIDDEN_ITEM_DUNGEON_6
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


//followers
Dungeon_EventScripts_CheckDGAmpharos:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_DGAmpharos
return

Dungeon_EventScripts_DGAmpharos:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 181
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_AMPHAROS, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


Dungeon_EventScripts_NodeDG::
goto_if_ne VAR_DUNGEON_SELECT, 13, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeJohtoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end


//mythic node
DG_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesNormal
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end


	


//fly home
Dungeon_EventScript_Fly_Home_Goldenrod::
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
	goto Dungeon_EventScript_GoldenrodComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_GoldenrodComplete:
msgbox Dungeon_Text_Lugia, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_NORMAL
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_GOLDENROD_CITY, 3, 21, 38
release
  END	
  
//start
Dungeon_EventScript_StartGoldenrod::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 13, Dungeon_EventScript_PointGoldenrod
goto_if_eq VAR_DUNGEON_SELECT, 33, Dungeon_EventScript_PointGoldenrod
goto_if_set FLAG_BADGE_NORMAL, Dungeon_EventScript_StartGoldenrod2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 13
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartGoldenrod2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 13
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointGoldenrod:
msgbox Dungeon_Text_PointGoldenrod, MSGBOX_DEFAULT
release
end

Dungeon_Text_PointGoldenrod:
.string  "The slums south of here are terrifying \nwithout paranormal activity.$"



