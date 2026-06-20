DV3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDV3
	.byte 0



//initializers
Dungeon_EventScripts_InitializeDV:
goto_if_eq VAR_DUNGEON_SELECT, 11, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeDV3:	
goto_if_eq VAR_DUNGEON_SELECT, 31, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end

//Normal - 1 - TRAINER_KOJI_3	borrow
//Flying - 2 - TRAINER_JACKSON_4	borrow
//Flying - 3 - TRAINER_JACKSON_5
//Normal - 4 - TRAINER_NICOLAS_5	borrow
//Flying - 5 - TRAINER_JAMES_4
//Flying - 6 - TRAINER_JAMES_5	borrow
//Dragon - 7 - TRAINER_EDWIN_5	borrow
//Flying - 8 - TRAINER_TRENT_4
//Dragon - 9 - TRAINER_ISAAC_4	borrow


//trainers


CaptainScripts_Flying_3::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 3
	msgbox GymSquad_Text_3p_Noland, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JACKSON_5, GymSquad_Text_3d_Noland
clearflag FLAG_TEMP_3
setflag FLAG_HIDDEN_ITEM_DUNGEON_3
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Flying_5::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 5
	msgbox GymSquad_Text_5p_Tucker, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JAMES_4, GymSquad_Text_5d_Tucker
clearflag FLAG_TEMP_5
setflag FLAG_HIDDEN_ITEM_DUNGEON_5
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Flying_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 8
	msgbox GymSquad_Text_8p_Lucy, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_TRENT_4, GymSquad_Text_8d_Lucy
clearflag FLAG_TEMP_8
setflag FLAG_HIDDEN_ITEM_DUNGEON_8
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



//followers
Dungeon_EventScripts_CheckDVNoctowl:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_DVNoctowl
return

Dungeon_EventScripts_DVNoctowl:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 164
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_NOCTOWL, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


Dungeon_EventScripts_NodeDV::
goto_if_ne VAR_DUNGEON_SELECT, 11, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeJohtoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end


//mythic node
DV_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesFlying
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end


	


//fly home
Dungeon_EventScript_Fly_Home_Violet::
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
	goto Dungeon_EventScript_VioletComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_VioletComplete:
msgbox Dungeon_Text_Lugia, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_FLYING
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_VIOLET_CITY, 1, 23, 33
release
  END	
  
//start
Dungeon_EventScript_StartViolet::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 11, Dungeon_EventScript_PointViolet
goto_if_eq VAR_DUNGEON_SELECT, 31, Dungeon_EventScript_PointViolet
goto_if_set FLAG_BADGE_FLYING, Dungeon_EventScript_StartViolet2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 11
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartViolet2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 11
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointViolet:
msgbox Dungeon_Text_PointViolet, MSGBOX_DEFAULT
release
end

Dungeon_Text_PointViolet:
.string  "The cave north of here leads to the \nCemetary Hill$"



