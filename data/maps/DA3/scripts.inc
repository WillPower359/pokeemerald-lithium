DA3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDA3
	.byte 0



//initializers
Dungeon_EventScripts_InitializeDA:
goto_if_eq VAR_DUNGEON_SELECT, 12, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeDA3:	
goto_if_eq VAR_DUNGEON_SELECT, 32, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end


//Bug - 1 - TRAINER_JESSICA_3
//Bug - 2 - TRAINER_NOB_4
//Rock - 3 - TRAINER_DUSTY_4
//Rock - 4 - TRAINER_DUSTY_5
//Bug - 5 - TRAINER_DALTON_4
//Steel - 6 - TRAINER_ETHAN_3
//Bug - 7 - TRAINER_JESSICA_4
//Rock - 8 - TRAINER_ROSE_5
//Steel - 9 - TRAINER_KAREN_4	borrow

//trainers
CaptainScripts_Bug_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 1
	msgbox GymSquad_Text_1p_Leaf, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JESSICA_3, GymSquad_Text_1d_Leaf
clearflag FLAG_TEMP_1
setflag FLAG_HIDDEN_ITEM_DUNGEON_1
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Bug_2::
lock
goto_if_unset FLAG_TEMP_2, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 2
	msgbox GymSquad_Text_2p_Coltress, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_NOB_4, GymSquad_Text_2d_Coltress
clearflag FLAG_TEMP_2
setflag FLAG_HIDDEN_ITEM_DUNGEON_2
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Rock_3::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 3
	msgbox GymSquad_Text_3p_Noland, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_DUSTY_4, GymSquad_Text_3d_Noland
clearflag FLAG_TEMP_3
setflag FLAG_HIDDEN_ITEM_DUNGEON_3
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Rock_4::
lock
goto_if_unset FLAG_TEMP_4, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 4
	msgbox GymSquad_Text_4p_Brandon, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_DUSTY_5, GymSquad_Text_4d_Brandon
clearflag FLAG_TEMP_4
setflag FLAG_HIDDEN_ITEM_DUNGEON_4
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Bug_5::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 5
	msgbox GymSquad_Text_5p_Tucker, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_DALTON_4, GymSquad_Text_5d_Tucker
clearflag FLAG_TEMP_5
setflag FLAG_HIDDEN_ITEM_DUNGEON_5
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Steel_6::
lock
goto_if_unset FLAG_TEMP_6, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 6
	msgbox GymSquad_Text_6p_Spenser, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ETHAN_3, GymSquad_Text_6d_Spenser
clearflag FLAG_TEMP_6
setflag FLAG_HIDDEN_ITEM_DUNGEON_6
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Bug_7::
lock
goto_if_unset FLAG_TEMP_7, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 7
	msgbox GymSquad_Text_7p_Anabel, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JESSICA_4, GymSquad_Text_7d_Anabel
clearflag FLAG_TEMP_7
setflag FLAG_HIDDEN_ITEM_DUNGEON_7
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Rock_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 8
	msgbox GymSquad_Text_8p_Lucy, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ROSE_5, GymSquad_Text_8d_Lucy
clearflag FLAG_TEMP_8
setflag FLAG_HIDDEN_ITEM_DUNGEON_8
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



//followers
Dungeon_EventScripts_CheckDAScizor:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_DAScizor
return

Dungeon_EventScripts_DAScizor:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 212
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_SCIZOR, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


Dungeon_EventScripts_NodeDA::
goto_if_ne VAR_DUNGEON_SELECT, 12, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeJohtoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end


//mythic node
DA_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesBug
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end


	


//fly home
Dungeon_EventScript_Fly_Home_Azalea::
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
	goto Dungeon_EventScript_AzaleaComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_AzaleaComplete:
msgbox Dungeon_Text_Lugia, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_BUG
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_AZALEA_TOWN, 1, 13, 11
release
  END	
  
//start
Dungeon_EventScript_StartAzalea::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 12, Dungeon_EventScript_PointAzalea
goto_if_eq VAR_DUNGEON_SELECT, 32, Dungeon_EventScript_PointAzalea
goto_if_set FLAG_BADGE_BUG, Dungeon_EventScript_StartAzalea2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 12
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartAzalea2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 12
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointAzalea:
msgbox Dungeon_Text_PointAzalea, MSGBOX_DEFAULT
release
end

Dungeon_Text_PointAzalea:
.string  "Really? You can't find the giant \nsnake in town?$"

