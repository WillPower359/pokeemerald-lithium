DE1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDE3
	.byte 0




//initializers
Dungeon_EventScripts_InitializeDE:
goto_if_eq VAR_DUNGEON_SELECT, 10, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeDE3:	
goto_if_eq VAR_DUNGEON_SELECT, 30, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end

//Psychic - 1 - TRAINER_KATELYN_3	borrow
//Dark - 2 - TRAINER_CAMERON_3	borrow
//Dark - 3 - TRAINER_TIMOTHY_5	borrow
//Ghost - 4 - TRAINER_ISAIAH_4	borrow
//Ghost - 5 - TRAINER_MADELINE_4
//Ghost - 6 - TRAINER_DYLAN_3
//Psychic - 7 - TRAINER_KATELYN_5
//Ghost - 8 - TRAINER_JENNY_3
//Fairy - 9 - TRAINER_CATHERINE_5

Ecruteak_EventScripts_Warp2C::
    warp MAP_DE4, 2, 36, 9
	release
	end

Ecruteak_EventScripts_WarpC2::
    warp MAP_DE3, 2, 20, 4
	release
	end
	
Ecruteak_EventScripts_Warp1C::
    warp MAP_DE4, 3, 16, 9
	release
	end

Ecruteak_EventScripts_WarpC1::
    warp MAP_DE2, 2, 6, 3
	release
	end

//trainers

CaptainScripts_Ghost_5::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 5
	msgbox GymSquad_Text_5p_Tucker, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_MADELINE_4, GymSquad_Text_5d_Tucker
clearflag FLAG_TEMP_5
setflag FLAG_HIDDEN_ITEM_DUNGEON_5
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Ghost_6::
lock
goto_if_unset FLAG_TEMP_6, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 6
	msgbox GymSquad_Text_6p_Spenser, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_DYLAN_3, GymSquad_Text_6d_Spenser
clearflag FLAG_TEMP_6
setflag FLAG_HIDDEN_ITEM_DUNGEON_6
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Psychic_7::
lock
goto_if_unset FLAG_TEMP_7, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 7
	msgbox GymSquad_Text_7p_Anabel, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_KATELYN_5, GymSquad_Text_7d_Anabel
clearflag FLAG_TEMP_7
setflag FLAG_HIDDEN_ITEM_DUNGEON_7
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Ghost_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 8
	msgbox GymSquad_Text_8p_Lucy, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JENNY_3, GymSquad_Text_8d_Lucy
clearflag FLAG_TEMP_8
setflag FLAG_HIDDEN_ITEM_DUNGEON_8
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Fairy_9::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 9
	msgbox GymSquad_Text_9p_Greta, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_DIANA_5, GymSquad_Text_9d_Greta
	clearflag FLAG_TEMP_9
setflag FLAG_HIDDEN_ITEM_DUNGEON_9
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end





//followers
Dungeon_EventScripts_CheckDEDragonite:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_DEDragonite
return

Dungeon_EventScripts_DEDragonite:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 149
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_DRAGONITE, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


Dungeon_EventScripts_NodeDE::
goto_if_ne VAR_DUNGEON_SELECT, 10, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeJohtoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end


//mythic node
DE_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesGhost
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end


	


//fly home
Dungeon_EventScript_Fly_Home_Ecruteak::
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
	goto Dungeon_EventScript_EcruteakComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_EcruteakComplete:
msgbox Dungeon_Text_Lugia, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_GHOST
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_ECRUTEAK_CITY, 2, 26, 48
release
  END	
  
//start
Dungeon_EventScript_StartEcruteak::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 10, Dungeon_EventScript_PointEcruteak
goto_if_eq VAR_DUNGEON_SELECT, 30, Dungeon_EventScript_PointEcruteak
goto_if_set FLAG_BADGE_GHOST, Dungeon_EventScript_StartEcruteak2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 10
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartEcruteak2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 10
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointEcruteak:
msgbox Dungeon_Text_PointEcruteak, MSGBOX_DEFAULT
release
end

Dungeon_Text_PointEcruteak:
.string  "The Twisted Towers north of town are \nmore ghostly than usual.$"


