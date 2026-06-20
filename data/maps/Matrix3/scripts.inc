Matrix3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializePsychic3
	.byte 0


//initializers
Dungeon_EventScripts_InitializePsychic:
goto_if_eq VAR_DUNGEON_SELECT, 6, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializePsychic3:	
goto_if_eq VAR_DUNGEON_SELECT, 26, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end

//psychic
//Psychic - 1 - TRAINER_KATELYN_3	borrowed
//Psychic - 2 - TRAINER_ELLIOT_3
//Psychic - 3 - TRAINER_ELLIOT_4	borrowed
//Psychic - 4 - TRAINER_ELLIOT_5
//Ghost - 5 - TRAINER_MADELINE_4	borrowed
//Dark - 6 - TRAINER_CALVIN_5
//Psychic - 7 - TRAINER_KATELYN_5	borrowed
//Fairy - 8 - TRAINER_DIANA_5	borrowed
//Ghost - 9 - TRAINER_JENNY_4	borrowed



//trainers

CaptainScripts_Psychic_2::
lock
goto_if_unset FLAG_TEMP_2, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 2
	msgbox GymSquad_Text_2p_Coltress, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ELLIOT_3, GymSquad_Text_2d_Coltress
clearflag FLAG_TEMP_2
setflag FLAG_HIDDEN_ITEM_DUNGEON_2
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

//psychic
//Psychic - 1 - 	borrowed
//Psychic - 2 - 
//Psychic - 3 - 	borrowed
//Psychic - 4 - 
//Ghost - 5 - 	borrowed
//Dark - 6 - 
//Psychic - 7 - 	borrowed
//Fairy - 8 - TRAINER_DIANA_5	borrowed
//Ghost - 9 - TRAINER_JENNY_4	borrowed


CaptainScripts_Psychic_4::
lock
goto_if_unset FLAG_TEMP_4, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 4
	msgbox GymSquad_Text_4p_Brandon, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ELLIOT_5, GymSquad_Text_4d_Brandon
clearflag FLAG_TEMP_4
setflag FLAG_HIDDEN_ITEM_DUNGEON_4
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



CaptainScripts_Psychic_6::
lock
goto_if_unset FLAG_TEMP_6, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 6
	msgbox GymSquad_Text_6p_Spenser, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_CALVIN_5, GymSquad_Text_6d_Spenser
clearflag FLAG_TEMP_6
setflag FLAG_HIDDEN_ITEM_DUNGEON_6
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end





//followers
Dungeon_EventScripts_CheckAlakazam:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_Alakazam
return

Dungeon_EventScripts_Alakazam:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 65
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_ALAKAZAM, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodePsychic::
goto_if_ne VAR_DUNGEON_SELECT, 6, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeKantoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end


//fly home
Dungeon_EventScript_Fly_Home_Saffron::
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
	goto Dungeon_EventScript_SaffronComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_SaffronComplete:
msgbox Dungeon_Text_HooH, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_PSYCHIC
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_SAFFRON_CITY, 1, 13, 24
release
  END	
  
//start
Dungeon_EventScript_StartSaffron::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 6, Dungeon_EventScript_PointSaffron
goto_if_eq VAR_DUNGEON_SELECT, 26, Dungeon_EventScript_PointSaffron
goto_if_set FLAG_BADGE_PSYCHIC, Dungeon_EventScript_StartSaffron2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 6
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartSaffron2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 6
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointSaffron:
msgbox Dungeon_Text_PointSaffron, MSGBOX_DEFAULT
release
end







 
EventScript_BattlePartner_Steven_Matrix::
	checkflag FLAG_FOLLOWER_PARTNER_STEVEN
	goto_if TRUE, EventScript_ABP_Steven_Following
msgbox PalletTown_Text_Partner_May, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon	
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
		destroyfollowernpc
		call Eventscripts_ClearFollowerFlags
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
	setfollowernpc LOCALID_FOLLOWER_STEVEN_PSYCHIC, 0x0004, 0, PARTNER_STEVEN //works with sprint: 4, 6 (even numbers I think
	release
	end
 

Matrix_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesPsychic
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end
	
Matrix_EventScript_WarpTo1::
    lock
    warp MAP_MATRIX2, 4, 5, 39
release
end

Matrix_EventScript_WarpTo2::
    lock
    warp MAP_MATRIX2, 2, 14, 37
release
end

Matrix_EventScript_WarpTo3::
    lock
    warp MAP_MATRIX2, 3, 23, 39
release
end





Dungeon_Text_PointSaffron:
.string  "The problem is in the east end of the \nUnderground City, for a change.$"

