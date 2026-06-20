CeruleanCave_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeWater
	.byte 0

//initializers
Dungeon_EventScripts_InitializeWater:
goto_if_eq VAR_DUNGEON_SELECT, 2, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeWater3:	
goto_if_eq VAR_DUNGEON_SELECT, 22, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end



//water	!!!!! all borrowed
//Water - 1 - TRAINER_LOLA_4
//Fire - 2 - TRAINER_WALTER_4
//Water - 3 - TRAINER_WILTON_3
//Water - 4 - TRAINER_WILTON_4
//Ice - 5 - TRAINER_TIMOTHY_3
//Water - 6 - TRAINER_WINSTON_3
//Grass - 7 - TRAINER_CAMERON_4
//Ice - 8 - TRAINER_SHELBY_4
//Water - 9 - TRAINER_BROOKE_4

//trainers



//followers
Dungeon_EventScripts_CheckDewgong:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_Dewgong
return

Dungeon_EventScripts_Dewgong:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 87
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_DEWGONG, FNPC_ALL, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodeWater::
goto_if_ne VAR_DUNGEON_SELECT, 2, Decline_Dungeon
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
Dungeon_EventScript_Fly_Home_Cerulean::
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
	goto Dungeon_EventScript_CeruleanComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_CeruleanComplete:
msgbox Dungeon_Text_HooH, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_WATER
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_CERULEAN_LAKE, 0, 25, 27
release
  END	
  
//start
Dungeon_EventScript_StartCerulean::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 2, Dungeon_EventScript_PointCerulean
goto_if_eq VAR_DUNGEON_SELECT, 22, Dungeon_EventScript_PointCerulean
goto_if_set FLAG_BADGE_WATER, Dungeon_EventScript_StartCerulean2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 2
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartCerulean2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 2
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointCerulean:
msgbox Dungeon_Text_PointCerulean, MSGBOX_DEFAULT
release
end


	

	
EventScript_BattlePartner_Steven_Cerulean::
	checkflag FLAG_FOLLOWER_PARTNER_STEVEN
	goto_if TRUE, EventScript_ABP_Steven_Following
msgbox PalletTown_Text_Partner_May, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon	
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
		destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_STEVEN_WATER, FNPC_ALL, 0, PARTNER_STEVEN //works with sprint: 4, 6 (even numbers I think
	clearflag FLAG_FOLLOWER_GAME
	clearflag FLAG_FOLLOWER_POOCH
	clearflag FLAG_FOLLOWER_GRUNT
	clearflag FLAG_FOLLOWER_MISC
	clearflag FLAG_FOLLOWER_PARTNER_ASH
	clearflag FLAG_FOLLOWER_PARTNER_MAY
	clearflag FLAG_FOLLOWER_PARTNER_BRENDAN
	release
	end


  
  Cerulean_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesWater
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end
	
	Cerulean_Cave_Sign_TT::
msgbox Cerulean_Cave_Text_TT, MSGBOX_SIGN
end

	


Cerulean_Cave_Text_TT:
.string  "Always carry repels. Unless you're\n"
.string  "lonely.$"

Dungeon_Text_PointCerulean:
.string  "The creatures are down down down my\n"
.string  "friend deep in the depths.$"

