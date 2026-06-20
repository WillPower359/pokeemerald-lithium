DiglettsDepths2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeGround3
	.byte 0

//initializers
Dungeon_EventScripts_InitializeGround:
goto_if_eq VAR_DUNGEON_SELECT, 9, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeGround3:	
goto_if_eq VAR_DUNGEON_SELECT, 29, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end


//ground
//Bug - 1 - TRAINER_JESSICA_3	borrowed
//Bug - 2 - TRAINER_NOB_4	borrowed
//Ground - 3 - TRAINER_TONY_3
//Ground - 4 - TRAINER_TONY_4	borrowed
//Ground - 5 - TRAINER_TONY_5
//Steel - 6 - TRAINER_ETHAN_3	borrowed
//Bug - 7 - TRAINER_JESSICA_4	borrowed
//Steel - 8 - TRAINER_KAREN_3
//Steel - 9 - TRAINER_KAREN_4	borrowed

//trainers
CaptainScripts_Ground_3::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 3
	msgbox GymSquad_Text_3p_Noland, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_TONY_3, GymSquad_Text_3d_Noland
clearflag FLAG_TEMP_3
setflag FLAG_HIDDEN_ITEM_DUNGEON_3
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



CaptainScripts_Ground_5::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 5
	msgbox GymSquad_Text_5p_Tucker, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_TONY_5, GymSquad_Text_5d_Tucker
clearflag FLAG_TEMP_5
setflag FLAG_HIDDEN_ITEM_DUNGEON_5
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Steel_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 8
	msgbox GymSquad_Text_8p_Lucy, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_KAREN_3, GymSquad_Text_8d_Lucy
clearflag FLAG_TEMP_8
setflag FLAG_HIDDEN_ITEM_DUNGEON_8
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



//followers
Dungeon_EventScripts_CheckSteelix:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_Steelix
return

Dungeon_EventScripts_Steelix:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 208
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_STEELIX, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodeGround::
goto_if_ne VAR_DUNGEON_SELECT, 9, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeKantoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end






//mining

//mythic node

Ground_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesGround
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end


	


//fly home
Dungeon_EventScript_Fly_Home_Viridian::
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
	goto Dungeon_EventScript_ViridianComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_ViridianComplete:
msgbox Dungeon_Text_HooH, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_GROUND
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_VIRDIAN_CITY, 2, 31, 28
release
  END	
  
//start
Dungeon_EventScript_StartViridian::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 9, Dungeon_EventScript_PointViridian
goto_if_eq VAR_DUNGEON_SELECT, 29, Dungeon_EventScript_PointViridian
goto_if_set FLAG_BADGE_GROUND, Dungeon_EventScript_StartViridian2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 9
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartViridian2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 9
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointViridian:
msgbox Dungeon_Text_PointViridian, MSGBOX_DEFAULT
release
end


///end

EventScript_BattlePartner_Steven_Digletts::
	checkflag FLAG_FOLLOWER_PARTNER_STEVEN
	goto_if TRUE, EventScript_ABP_Steven_Following
msgbox PalletTown_Text_Partner_May, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon	
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
		destroyfollowernpc
		call Eventscripts_ClearFollowerFlags
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
	setfollowernpc LOCALID_FOLLOWER_STEVEN_GROUND, 0x0004, 0, PARTNER_STEVEN //works with sprint: 4, 6 (even numbers I think
	release
	end





	
//johto


	


	Viridian_GymSign_Text:
.string  "Run by the richest man in Kanto$"

Dungeon_Text_PointViridian:
.string  "You'll need to go deep through \nDiglett's to the lost desert.$"

