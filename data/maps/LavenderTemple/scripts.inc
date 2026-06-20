LavenderTemple_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDark3
	.byte 0
	

//initializers
Dungeon_EventScripts_InitializeDark:
goto_if_eq VAR_DUNGEON_SELECT, 5, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeDark3:	
goto_if_eq VAR_DUNGEON_SELECT, 25, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end



//dark
//Psychic - 1 - TRAINER_KATELYN_3	borrowed
//Dark - 2 - TRAINER_CAMERON_3	borrowed
//Dark - 3 - TRAINER_TIMOTHY_5	borrowed
//Ghost - 4 - TRAINER_ISAIAH_4	borrowed
//Dark - 5 - TRAINER_ABIGAIL_5	borrowed
//Dark - 6 - TRAINER_CALVIN_5	borrowed
//Ghost - 7 - TRAINER_MADELINE_5
//Dark - 8 - TRAINER_MARIA_4
//Fairy - 9 - TRAINER_CATHERINE_5	borrowed

//trainers
CaptainScripts_Dark_3::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 3
	msgbox GymSquad_Text_3p_Noland, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_TIMOTHY_5, GymSquad_Text_3d_Noland
clearflag FLAG_TEMP_3
setflag FLAG_HIDDEN_ITEM_DUNGEON_3
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Dark_6::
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

CaptainScripts_Ghost_7::
lock
goto_if_unset FLAG_TEMP_7, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 7
	msgbox GymSquad_Text_7p_Anabel, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_MADELINE_5, GymSquad_Text_7d_Anabel
clearflag FLAG_TEMP_7
setflag FLAG_HIDDEN_ITEM_DUNGEON_7
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Dark_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 8
	msgbox GymSquad_Text_8p_Lucy, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_MARIA_4, GymSquad_Text_8d_Lucy
clearflag FLAG_TEMP_8
setflag FLAG_HIDDEN_ITEM_DUNGEON_8
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



//followers
Dungeon_EventScripts_CheckBlissy:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_Blissy
return

Dungeon_EventScripts_Blissy:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 242
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_BLISSY, 0x003C, 0, PARTNER_NONE		// 
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodeDark::
goto_if_ne VAR_DUNGEON_SELECT, 5, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeKantoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end





//fly home
Dungeon_EventScript_Fly_Home_Lavender::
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
	goto Dungeon_EventScript_LavenderComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_LavenderComplete:
msgbox Dungeon_Text_HooH, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_DARK
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
warp MAP_LAVENDER_TOWN, 1, 8, 13
release
  END	
  
//start
Dungeon_EventScript_StartLavender::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 5, Dungeon_EventScript_PointLavender
goto_if_eq VAR_DUNGEON_SELECT, 25, Dungeon_EventScript_PointLavender
goto_if_set FLAG_BADGE_DARK, Dungeon_EventScript_StartLavender2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 5
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartLavender2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 5
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointLavender:
msgbox Dungeon_Text_PointLavender, MSGBOX_DEFAULT
release
end



LavenderTower_RouteSign::
msgbox LavenderTower_Text_Sign, MSGBOX_SIGN
end



EventScript_BattlePartner_Steven_Temple::
	checkflag FLAG_FOLLOWER_PARTNER_STEVEN
	goto_if TRUE, EventScript_ABP_Steven_Following
msgbox PalletTown_Text_Partner_May, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon	
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
		destroyfollowernpc
		call Eventscripts_ClearFollowerFlags
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
	setfollowernpc LOCALID_FOLLOWER_STEVEN_DARK, 0x0004, 0, PARTNER_STEVEN //works with sprint: 4, 6 (even numbers I think
	release
	end

LavenderTemple_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesDark
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end


LavenderTower_Text_Sign:
.string  "That creepy mausoleum.$"



Dungeon_Text_PointLavender:
.string  "Go through the creepy mausoleum to \nreach the falls.$"

