SeafoamCave2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeFire3
	.byte 0


//initializers
Dungeon_EventScripts_InitializeFire:
goto_if_eq VAR_DUNGEON_SELECT, 8, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeFire3:	
goto_if_eq VAR_DUNGEON_SELECT, 28, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end


//fire
//Fire - 1 - TRAINER_KAREN_5
//Ice - 2 - TRAINER_MIGUEL_3
//Grass - 3 - TRAINER_ETHAN_4
//Water - 4 - TRAINER_WILTON_4
//Fire - 5 - TRAINER_JERRY_4
//Ice - 6 - TRAINER_TIMOTHY_4
//Water - 7 - TRAINER_LOLA_5
//Ice - 8 - TRAINER_SHELBY_4
//Fire - 9 - TRAINER_ISABEL_5


//trainers
CaptainScripts_Fire_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 1
	msgbox GymSquad_Text_1p_Leaf, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_KAREN_5, GymSquad_Text_1d_Leaf
clearflag FLAG_TEMP_1
setflag FLAG_HIDDEN_ITEM_DUNGEON_1
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Ice_2::
lock
goto_if_unset FLAG_TEMP_2, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 2
	msgbox GymSquad_Text_2p_Coltress, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_MIGUEL_3, GymSquad_Text_2d_Coltress
clearflag FLAG_TEMP_2
setflag FLAG_HIDDEN_ITEM_DUNGEON_2
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Grass_3::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 3
	msgbox GymSquad_Text_3p_Noland, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ETHAN_4, GymSquad_Text_3d_Noland
clearflag FLAG_TEMP_3
setflag FLAG_HIDDEN_ITEM_DUNGEON_3
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Water_4::
lock
goto_if_unset FLAG_TEMP_4, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 4
	msgbox GymSquad_Text_4p_Brandon, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_WILTON_4, GymSquad_Text_4d_Brandon
clearflag FLAG_TEMP_4
setflag FLAG_HIDDEN_ITEM_DUNGEON_4
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Fire_5::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 5
	msgbox GymSquad_Text_5p_Tucker, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JERRY_4, GymSquad_Text_5d_Tucker
clearflag FLAG_TEMP_5
setflag FLAG_HIDDEN_ITEM_DUNGEON_5
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Ice_6::
lock
goto_if_unset FLAG_TEMP_6, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 6
	msgbox GymSquad_Text_6p_Spenser, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_TIMOTHY_4, GymSquad_Text_6d_Spenser
clearflag FLAG_TEMP_6
setflag FLAG_HIDDEN_ITEM_DUNGEON_6
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Water_7::
lock
goto_if_unset FLAG_TEMP_7, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 7
	msgbox GymSquad_Text_7p_Anabel, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_LOLA_5, GymSquad_Text_7d_Anabel
clearflag FLAG_TEMP_7
setflag FLAG_HIDDEN_ITEM_DUNGEON_7
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Ice_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 8
	msgbox GymSquad_Text_8p_Lucy, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_SHELBY_4, GymSquad_Text_8d_Lucy
clearflag FLAG_TEMP_8
setflag FLAG_HIDDEN_ITEM_DUNGEON_8
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Fire_9::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 9
	msgbox GymSquad_Text_9p_Greta, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ISABEL_5, GymSquad_Text_9d_Greta
	clearflag FLAG_TEMP_9
setflag FLAG_HIDDEN_ITEM_DUNGEON_9
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end




//followers
Dungeon_EventScripts_CheckLapras:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_Lapras
return

Dungeon_EventScripts_Lapras:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 131
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_LAPRAS, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodeFire::
goto_if_ne VAR_DUNGEON_SELECT, 8, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeKantoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end


//fly home
Dungeon_EventScript_Fly_Home_Cinnabar::
 lock
    faceplayer
	checktrainerflag 0x353   //Red - Ash
	goto_if FALSE, Dungeon_EventScript_NoFlyHome
	checktrainerflag 0x342   //Fernando 4 - Gary
	goto_if FALSE, Dungeon_EventScript_NoFlyHome
    msgbox Dungeon_Fly_Home_Text, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	goto_if_set FLAG_TEMP_1D, Dungeon_EventScripts_GambitRewardsKanto
	goto Dungeon_EventScript_CinnabarComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_CinnabarComplete:
msgbox Dungeon_Text_HooH, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_GROUND
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
  END	
  
//start
Dungeon_EventScript_StartCinnabar::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 8, Dungeon_EventScript_PointCinnabar
goto_if_eq VAR_DUNGEON_SELECT, 28, Dungeon_EventScript_PointCinnabar
goto_if_set FLAG_BADGE_FIRE, Dungeon_EventScript_StartCinnabar2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 8
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartCinnabar2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 8
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointCinnabar:
msgbox Dungeon_Text_PointCinnabar, MSGBOX_DEFAULT
release
end


///end




//
 
EventScript_BattlePartner_Steven_Seafoam::
	checkflag FLAG_FOLLOWER_PARTNER_STEVEN
	goto_if TRUE, EventScript_ABP_Steven_Following
msgbox PalletTown_Text_Partner_May, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon	
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
		destroyfollowernpc
		call Eventscripts_ClearFollowerFlags
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
	setfollowernpc LOCALID_FOLLOWER_STEVEN_FIRE, 0x0004, 0, PARTNER_STEVEN //works with sprint: 4, 6 (even numbers I think
	release
	end
 
Seafoam_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesFire
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end
	


	Cinnabar_Gymsign_Text:
.string  "The fire department won't save\n"
.string "you here.$"

	Dungeon_Text_PointCinnabar:
.string  "The west end of the cave has some rocks \nyou can dive under to reach Seafoam.$"



