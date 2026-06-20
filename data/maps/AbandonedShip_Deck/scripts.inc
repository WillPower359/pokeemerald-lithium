AbandonedShip_Deck_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, AbandonedShip_Deck_OnTransition
	.byte 0

AbandonedShip_Deck_OnTransition:
	setflag FLAG_LANDMARK_ABANDONED_SHIP
	end
	
AbandonedShip_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_CHALLENGE_TORCH_ABANDONEDSHIP
   goto_if TRUE, AbandonedShip_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_HOENN, 27, PalletTown_Mayor	
call AbandonedShip_EventScript_Resetcall		//
msgbox MayorsHouse_MimesTorch, MSGBOX_DEFAULT
setflag FLAG_CHALLENGE_TORCH_ABANDONEDSHIP
setvar VAR_EXPEDITION_UTILITY, 1
goto ViridianForest_EventScript_ReadyRumble		//new


AbandonedShip_EventScript_Resetcall:
cleartrainerflag 0x42   //Charlie
cleartrainerflag 0x177   //Demetrius
cleartrainerflag 0x90   //Thalia 1
cleartrainerflag 0x282   //Kira and Dan 1
cleartrainerflag 0x1a2   //Jani
cleartrainerflag 0x223   //Garrison
cleartrainerflag 0x1f0   //duncan
return

AbandonedShip_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x42   //Charlie
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x177   //Demetrius
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x90   //Thalia 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x282   //Kira and Dan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1a2   //Jani
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x223   //Garrison
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f0   //duncan
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_CHALLENGE_TORCH_ABANDONEDSHIP
goto GetModifiedRewards




