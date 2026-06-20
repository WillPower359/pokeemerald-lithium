SafariZone3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializePoison3
	.byte 0

//initializers
Dungeon_EventScripts_InitializePoison:
goto_if_eq VAR_DUNGEON_SELECT, 7, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializePoison3:	
goto_if_eq VAR_DUNGEON_SELECT, 27, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end


//poison
//Poison - 1 - 
//Flying - 2 - 	borrowed
//Flying - 3 - 	borrowed
//Poison - 4 - 	borrowed
//Flying - 5 - 	borrowed
//Dragon - 6 - 
//Fighting - 7 - 	borrowed
//Poison - 8 - 	borrowed
//Poison - 9 - 



//trainers
CaptainScripts_Poison_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 1
	msgbox GymSquad_Text_1p_Leaf, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ANDRES_3, GymSquad_Text_1d_Leaf
clearflag FLAG_TEMP_1
setflag FLAG_HIDDEN_ITEM_DUNGEON_1
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Dragon_6::
lock
goto_if_unset FLAG_TEMP_6, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 6
	msgbox GymSquad_Text_6p_Spenser, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ERNEST_5, GymSquad_Text_6d_Spenser
clearflag FLAG_TEMP_6
setflag FLAG_HIDDEN_ITEM_DUNGEON_6
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



CaptainScripts_Poison_9::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 9
	msgbox GymSquad_Text_9p_Greta, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_PABLO_5, GymSquad_Text_9d_Greta
	clearflag FLAG_TEMP_9
setflag FLAG_HIDDEN_ITEM_DUNGEON_9
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end




//followers
Dungeon_EventScripts_CheckFearow:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_Fearow
return

Dungeon_EventScripts_Fearow:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 22
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_FEAROW, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodePoison::
goto_if_ne VAR_DUNGEON_SELECT, 7, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeKantoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end


//fly home
Dungeon_EventScript_Fly_Home_Fuchsia::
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
	goto Dungeon_EventScript_FuchsiaComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_FuchsiaComplete:
msgbox Dungeon_Text_HooH, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_POISON
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_FUCHSIA_CITY, 1, 23, 26
release
  END	
  
//start
Dungeon_EventScript_StartFuchsia::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 7, Dungeon_EventScript_PointFuchsia
goto_if_eq VAR_DUNGEON_SELECT, 27, Dungeon_EventScript_PointFuchsia
goto_if_set FLAG_BADGE_POISON, Dungeon_EventScript_StartFuchsia2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 7
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartFuchsia2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 7
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointFuchsia:
msgbox Dungeon_Text_PointFuchsia, MSGBOX_DEFAULT
release
end


//



 
 
EventScript_BattlePartner_Steven_SafariZone::
	checkflag FLAG_FOLLOWER_PARTNER_STEVEN
	goto_if TRUE, EventScript_ABP_Steven_Following
msgbox PalletTown_Text_Partner_May, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon	
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
		destroyfollowernpc
		call Eventscripts_ClearFollowerFlags
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
	setfollowernpc LOCALID_FOLLOWER_STEVEN_POISON, 0x0004, 0, PARTNER_STEVEN //works with sprint: 4, 6 (even numbers I think
	release
	end
 


SafariZone_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesPoison
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end
	


	Dungeon_Text_PointFuchsia:
.string  "Head to the Safari! Where do you \nthink the wild things are?$"

	Fuchsia_Gymsign_Text:
.string "Now hiring: new janitor\n"
.string "They keep getting poisoned.$"

