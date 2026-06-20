Route29_MapScripts::
	.byte 0



Route29_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route29_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route29_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 17, PalletTown_Mayor
call Route29_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new

Route29_EventScript_Resetcall:
cleartrainerflag 0x13e   //Calvin 1
cleartrainerflag 0x267   //Rick
cleartrainerflag 0x25b   //Tiana
cleartrainerflag 0x14d   //Allen
cleartrainerflag 0x151   //Ivan
cleartrainerflag 0x13f   //Billy
cleartrainerflag 0x25c   //Haley 1
return

Route29_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x13e   //Calvin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x267   //Rick
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25b   //Tiana
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x14d   //Allen
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x151   //Ivan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x13f   //Billy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25c   //Haley 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route29_EventScript_PardonAccepted

Route29_EventScript_PardonAccepted:
settrainerflag 0x13e   //Calvin 1
settrainerflag 0x267   //Rick
settrainerflag 0x25b   //Tiana
settrainerflag 0x14d   //Allen
settrainerflag 0x151   //Ivan
settrainerflag 0x13f   //Billy
settrainerflag 0x25c   //Haley 1
release
end

Route29_EventScript_Challenging:  
setvar VAR_TEMP_1, 0
checktrainerflag 0x13e   //Calvin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x267   //Rick
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25b   //Tiana
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x14d   //Allen
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x151   //Ivan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x13f   //Billy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25c   //Haley 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards









//misc followers
EventScript_Follower_Pidgey::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_PIDGEY_VIOLET, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 11
    release
    end

EventScript_Follower_Heracross::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_HERACROSS, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 12
    release
    end

EventScript_Follower_Teddiursa::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_TEDDIURSA, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 13
    release
    end

EventScript_Follower_Natu::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_NATU, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 14
    release
    end

EventScript_Follower_Krabby::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_KRABBY, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 15
    release
    end
	
EventScript_Follower_Tyrogue::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_TYROGUE, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 16
    release
    end
	
EventScript_Follower_Clefable::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_CLEFABLE, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 17
    release
    end

EventScript_Follower_Swinub::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_SWINUB, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 18
    release
    end
	
EventScript_Follower_Dratini::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_DRATINI, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 19
    release
    end
	
EventScript_Follower_Sandshrew::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_SANDSHREW, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 1
    release
    end


//big game followers
EventScript_Follower_GameNoInterest:
msgbox PalletTown_Text_Beast_NoInterest, MSGBOX_DEFAULT
release
end



//heal
EventScript_Follower_Blissy::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 5, Dungeon_EventScripts_CheckBlissy
	setvar VAR_TEMP_1, 242				//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Heal_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_BLISSY, 0x003C, 0, PARTNER_NONE		// 
    release
    end

EventScript_Follower_Miltank::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 14, Dungeon_EventScripts_CheckDOMiltank
	setvar VAR_TEMP_1, 241				//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Heal_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_MILTANK, 0x003C, 0, PARTNER_NONE		// 
    release
    end
	
EventScript_Heal_Follower::
lock
faceplayer
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Heal				//special
	case 1, EventScript_FollowerGame_Dismiss		//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
//flash
EventScript_Route10_Follower_Electrode::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 3, Dungeon_EventScripts_CheckElectrode
	setvar VAR_TEMP_1, 101				//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Flash_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_ELECTRODE_VERMILION, 0x003C, 0, PARTNER_NONE
    release
    end

EventScript_Follower_Ampharos::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 13, Dungeon_EventScripts_CheckDGAmpharos
	setvar VAR_TEMP_1, 181				//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Flash_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_AMPHAROS, 0x003C, 0, PARTNER_NONE
    release
    end
	
EventScript_Flash_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Flash				//special
	case 1, EventScript_FollowerGame_Dismiss		//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	

EventScript_Follower_Togekiss::
    lock
    faceplayer
	setvar VAR_TEMP_1, 468
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Fly_Follower			//
msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_TOGEKISS_NEWBARK, 0x003C, 0, PARTNER_NONE
    release
    end

EventScript_Follower_Fearow::
    lock
    faceplayer
call_if_eq VAR_DUNGEON_SELECT, 7, Dungeon_EventScripts_CheckFearow
	setvar VAR_TEMP_1, 22
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Fly_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_FEAROW, 0x003C, 0, PARTNER_NONE
    release
    end

EventScript_Follower_Noctowl::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 11, Dungeon_EventScripts_CheckDVNoctowl
	setvar VAR_TEMP_1, 164
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Fly_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_NOCTOWL, 0x003C, 0, PARTNER_NONE
    release
    end
	
EventScript_Fly_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Fly				//special
	case 1, EventScript_FollowerGame_Dismiss		//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
//strength
EventScript_Follower_Kang::
    lock
    faceplayer
call_if_eq VAR_DUNGEON_SELECT, 1, Dungeon_EventScripts_CheckKang
	setvar VAR_TEMP_1, 115
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Strength_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_KANG, 0x003C, 0, PARTNER_NONE
    release
    end

EventScript_Follower_Tauros::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 15, Dungeon_EventScripts_CheckDCTauros
	setvar VAR_TEMP_1, 128
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Strength_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_TAUROS, 0x003C, 0, PARTNER_NONE
    release
    end
	
EventScript_Strength_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Strength				//special
	case 1, EventScript_FollowerGame_Dismiss		//part ways
	case MULTI_B_PRESSED, Decline_Dungeon

//teleport
EventScript_Follower_Alakazam::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 6, Dungeon_EventScripts_CheckAlakazam
	setvar VAR_TEMP_1, 65
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Teleport_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_ALAKAZAM, 0x003C, 0, PARTNER_NONE
    release
    end

EventScript_Follower_Gardevoir::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 16, Dungeon_EventScripts_CheckDMGardevoir
	setvar VAR_TEMP_1, 282
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Teleport_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_GARDEVOIR, 0x003C, 0, PARTNER_NONE
    release
    end

EventScript_Teleport_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Teleport				//special
	case 1, EventScript_FollowerGame_Dismiss		//part ways
	case MULTI_B_PRESSED, Decline_Dungeon

EventScript_Follower_Beedrill::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 4, Dungeon_EventScripts_CheckBeedrill
	setvar VAR_TEMP_1, 15
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Cut_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_BEEDRILL, 0x003C, 0, PARTNER_NONE
    release
    end

EventScript_Follower_Scizor::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 12, Dungeon_EventScripts_CheckDAScizor
	setvar VAR_TEMP_1, 212
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Cut_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_SCIZOR, 0x003C, 0, PARTNER_NONE
    release
    end


EventScript_Cut_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Cut			//special
	case 1, EventScript_FollowerGame_Dismiss		//part ways
	case MULTI_B_PRESSED, Decline_Dungeon

//sweet scent
EventScript_Follower_Vileplume::
    lock
    faceplayer
	setvar VAR_TEMP_1, 45
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Attract_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
//setfollowernpc LOCALID_FOLLOWER_VILEPLUME, 0x003C, 0, PARTNER_NONE
    release
    end

EventScript_Follower_Bellossom::
    lock
    faceplayer
	setvar VAR_TEMP_1, 182
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Attract_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
//setfollowernpc LOCALID_FOLLOWER_BELLOSSOM, 0x003C, 0, PARTNER_NONE
    release
    end


EventScript_Attract_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_SweetScent			//special
	case 1, EventScript_FollowerGame_Dismiss		//part ways
	case MULTI_B_PRESSED, Decline_Dungeon


//weather
//sandstorm
EventScript_Follower_Steelix::
    lock
    faceplayer
call_if_eq VAR_DUNGEON_SELECT, 9, Dungeon_EventScripts_CheckSteelix
setvar VAR_TEMP_1, 208
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Sandstorm_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_STEELIX, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end

Vermilion_EventScript_TyranitarFollower::
    lock
    faceplayer
setvar VAR_TEMP_1, 248
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Sandstorm_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_TYRANITAR_VERMILION, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end
	
EventScript_Sandstorm_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Sandstorm					//special
	case 1, EventScript_FollowerGame_Dismiss				//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_Follower_Sandstorm::
msgbox PalletTown_Text_Beast_Sandstorm, MSGBOX_YESNO		//
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setweather WEATHER_SANDSTORM								//
doweather
release
end

//rain
EventScript_Follower_Gyarados::
    lock
    faceplayer
setvar VAR_TEMP_1, 130								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Rain_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
//setfollowernpc LOCALID_FOLLOWER_GYARADOS, 0x0003, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end
	
EventScript_Follower_Kingdra::
    lock
    faceplayer
setvar VAR_TEMP_1, 230								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Rain_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
//setfollowernpc LOCALID_FOLLOWER_KINGDRA, 0x0003, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	
	
	
EventScript_Rain_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Rain					//special
	case 1, EventScript_FollowerGame_Dismiss				//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_Follower_Rain::
msgbox PalletTown_Text_Beast_Rain, MSGBOX_YESNO		//
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setweather WEATHER_RAIN								//
doweather
release
end

//sun
EventScript_Follower_Arcanine::
    lock
    faceplayer
setvar VAR_TEMP_1, 59								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Sun_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
//setfollowernpc LOCALID_FOLLOWER_ARCANINE, 0x0003, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	

EventScript_Follower_Sunflora::
    lock
    faceplayer
setvar VAR_TEMP_1, 192								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Sun_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
//setfollowernpc LOCALID_FOLLOWER_SUNFLORA, 0x0003, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	
	
EventScript_Sun_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Sun					//special
	case 1, EventScript_FollowerGame_Dismiss				//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_Follower_Sun::
msgbox PalletTown_Text_Beast_Sun, MSGBOX_YESNO		//
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setweather WEATHER_SUNNY								//
doweather
release
end

//wind
EventScript_Follower_Dragonite::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 10, Dungeon_EventScripts_CheckDEDragonite
setvar VAR_TEMP_1, 149								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Winds_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_DRAGONITE, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	

EventScript_Follower_Salamence::
    lock
    faceplayer
call_if_eq VAR_DUNGEON_SELECT, 18, Dungeon_EventScripts_CheckDBSalamence
setvar VAR_TEMP_1, 373								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Winds_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_SALAMENCE, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	
	
	
EventScript_Winds_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Winds					//special
	case 1, EventScript_FollowerGame_Dismiss				//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_Follower_Winds::
msgbox PalletTown_Text_Beast_Winds, MSGBOX_YESNO		//
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setweather WEATHER_STRONG_WINDS							//
doweather
release
end

//snow
EventScript_Follower_Dewgong::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 2, Dungeon_EventScripts_CheckDewgong
setvar VAR_TEMP_1, 87								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Snow_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_DEWGONG, FNPC_ALL, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	

EventScript_Follower_Piloswine::
    lock
    faceplayer
	call_if_eq VAR_DUNGEON_SELECT, 17, Dungeon_EventScripts_CheckDMPiloswine
setvar VAR_TEMP_1, 221								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Snow_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_PILOSWINE, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	
	
	
EventScript_Snow_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Snow					//special
	case 1, EventScript_FollowerGame_Dismiss				//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_Follower_Snow::
msgbox PalletTown_Text_Beast_Snow, MSGBOX_YESNO		//
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setweather WEATHER_SNOW								//
doweather
release
end

//hail
EventScript_Follower_Lapras::
    lock
    faceplayer
call_if_eq VAR_DUNGEON_SELECT, 8, Dungeon_EventScripts_CheckLapras
setvar VAR_TEMP_1, 131								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Hail_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_LAPRAS, FNPC_ALL, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	


EventScript_Follower_Glalie::
    lock
    faceplayer
setvar VAR_TEMP_1, 362								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Hail_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
//setfollowernpc LOCALID_FOLLOWER_GLALIE, 0x0003, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	
	
	
EventScript_Hail_Follower::
lock
faceplayer
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Hail					//special
	case 1, EventScript_FollowerGame_Dismiss				//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_Follower_Hail::
msgbox PalletTown_Text_Beast_Hail, MSGBOX_YESNO		//
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setweather WEATHER_HAIL								//
doweather
release
end


//roll
EventScript_Follower_Donphan::
    lock
    faceplayer
setvar VAR_TEMP_1, 232								//
	special ShowSpeciesFollower
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Roll_Follower			//
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, EventScript_Follower_GameNoInterest
msgbox PalletTown_Text_Adopt_Game, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
//setfollowernpc LOCALID_FOLLOWER_DONPHAN, 0x0003, 0, PARTNER_NONE
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
    release
    end	
	
	
EventScript_Roll_Follower::
lock
faceplayer
checkflag FLAG_MOVEMENT_DOWNHILL
goto_if TRUE, EventScript_Follower_StopRoll			//
special ShowSpeciesFollower
msgbox PalletTown_Text_Beast_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_19, FALSE
	switch VAR_RESULT
	case 0, EventScript_Follower_Roll					//special
	case 1, EventScript_FollowerGame_Dismiss				//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_Follower_Roll::
msgbox PalletTown_Text_Roll, MSGBOX_YESNO		//
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag	FLAG_MOVEMENT_DOWNHILL		//
release
end

EventScript_Follower_StopRoll::
clearflag	FLAG_MOVEMENT_DOWNHILL		//
release
end


//universal
EventScript_FollowerGame_Dismiss::
msgbox PalletTown_Text_Base_Follower, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
destroyfollowernpc
call Eventscripts_ClearFollowerFlags
release
end




PalletTown_Text_Adopt_Game:
.string "This {STR_VAR_1} seems interested\n"
.string "in your crests. Flick one at it?\p$"

PalletTown_Text_Roar:
.string "RRRROOOAAAAAARRRRR.$"

PalletTown_Text_Roll:
.string "{STR_VAR_1}  wants to roll!$"

PalletTown_Text_Beast_Following:
.string "Command your {STR_VAR_1}?$"

PalletTown_Text_Beast_NoInterest:
.string "The {STR_VAR_1} shows little interest.$"

PalletTown_Text_Beast_Sandstorm:
.string "Cast a sandstorm?$"

PalletTown_Text_Beast_Rain:
.string "Summon Rain?$"

PalletTown_Text_Beast_Winds:
.string "Draw up Strong Winds?$"

PalletTown_Text_Beast_Sun:
.string "Summon the Sun?$"

PalletTown_Text_Beast_Snow:
.string "Summon Snow?$"

PalletTown_Text_Beast_Hail:
.string "Summon Hail?$"

