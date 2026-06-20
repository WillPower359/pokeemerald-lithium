PowerPlant_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeElectric
	.byte 0

//initializers
Dungeon_EventScripts_InitializeElectric:
goto_if_eq VAR_DUNGEON_SELECT, 3, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeElectric3:	
goto_if_eq VAR_DUNGEON_SELECT, 23, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end



//electric
//Water - 1 - TRAINER_LOLA_4
//Water - 2 - TRAINER_RICKY_5	borrowed
//Grass - 3 - TRAINER_ETHAN_4	borrowed
//Grass - 4 - TRAINER_ETHAN_5	borrowed
//Fire - 5 - TRAINER_JERRY_4	borrowed
//Grass - 6 - TRAINER_JEFFREY_4
//Electric - 7 - TRAINER_VALERIE_3	borrowed
//Electric - 8 - TRAINER_VALERIE_4
//Electric - 9 - TRAINER_VALERIE_5

//trainers
CaptainScripts_Water_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 1
	msgbox GymSquad_Text_1p_Leaf, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_LOLA_4, GymSquad_Text_1d_Leaf
clearflag FLAG_TEMP_1
setflag FLAG_HIDDEN_ITEM_DUNGEON_1
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Grass_6::
lock
goto_if_unset FLAG_TEMP_6, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 6
	msgbox GymSquad_Text_6p_Spenser, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JEFFREY_4, GymSquad_Text_6d_Spenser
clearflag FLAG_TEMP_6
setflag FLAG_HIDDEN_ITEM_DUNGEON_6
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Electric_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 8
	msgbox GymSquad_Text_8p_Lucy, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_VALERIE_4, GymSquad_Text_8d_Lucy
clearflag FLAG_TEMP_8
setflag FLAG_HIDDEN_ITEM_DUNGEON_8
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Electric_9::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 9
	msgbox GymSquad_Text_9p_Greta, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_VALERIE_5, GymSquad_Text_9d_Greta
	clearflag FLAG_TEMP_9
setflag FLAG_HIDDEN_ITEM_DUNGEON_9
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



//followers
Dungeon_EventScripts_CheckElectrode:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_Electrode
return

Dungeon_EventScripts_Electrode:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 101
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_ELECTRODE_VERMILION, 0x003C, 0, PARTNER_NONE		// 
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodeElectric::
goto_if_ne VAR_DUNGEON_SELECT, 3, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeKantoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end






//mining

//mythic node


	

//fly home
Dungeon_EventScript_Fly_Home_Vermilion::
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
	goto Dungeon_EventScript_VermilionComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_VermilionComplete:
msgbox Dungeon_Text_HooH, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_ELECTRIC
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_VERMILION_CITY, 0, 23, 31
release
  END	
  
//start
Dungeon_EventScript_StartVermilion::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 3, Dungeon_EventScript_PointVermilion
goto_if_eq VAR_DUNGEON_SELECT, 23, Dungeon_EventScript_PointVermilion
goto_if_set FLAG_BADGE_ELECTRIC, Dungeon_EventScript_StartVermilion2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 3
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartVermilion2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 3
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointVermilion:
msgbox Dungeon_Text_PointVermilion, MSGBOX_DEFAULT
release
end


	


	

  
PowerPlant_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesElectric
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end
	
EventScript_BattlePartner_Steven_PowerPlant::
	checkflag FLAG_FOLLOWER_PARTNER_STEVEN
	goto_if TRUE, EventScript_ABP_Steven_Following
msgbox PalletTown_Text_Partner_May, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon	
		destroyfollowernpc
		call Eventscripts_ClearFollowerFlags
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
	setfollowernpc LOCALID_FOLLOWER_STEVEN_ELECTRIC, 0x0004, 0, PARTNER_STEVEN //works with sprint: 4, 6 (even numbers I think
	release
	end
	
Dungeon_Text_PointVermilion:
.string  "The problems in the Power Plant, \nlike always.$"


