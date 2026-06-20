Route46_MapScripts::
	.byte 0

Route46_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route46_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 5, PalletTown_Mayor
call Route46_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new

Route46_EventScript_Resetcall:
cleartrainerflag 0x5f   //Jennifer
cleartrainerflag 0x2d   //Chip
cleartrainerflag 0x1b3   //Clarissa
cleartrainerflag 0x1b4   //Angelica
cleartrainerflag 0x28c   //Keigo
cleartrainerflag 0x28d   //Riley
cleartrainerflag 0x2fa   //Leonel
cleartrainerflag 0x2fb   //Callie
cleartrainerflag 0x12c   //Vanessa
cleartrainerflag 0xfe   //Walter 1
cleartrainerflag 0x6b   //Tammy
cleartrainerflag 0x11e   //Kate and Joy
cleartrainerflag 0x7f   //Jessica 1
cleartrainerflag 0x2fc   //Cale
cleartrainerflag 0x2fd   //Myles
cleartrainerflag 0x2fe   //Pat
return



Route46_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x5f   //Jennifer
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2d   //Chip
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1b3   //Clarissa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1b4   //Angelica
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x28c   //Keigo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x28d   //Riley
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fa   //Leonel
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fb   //Callie
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x12c   //Vanessa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xfe   //Walter 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6b   //Tammy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x11e   //Kate and Joy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x7f   //Jessica 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fc   //Cale
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fd   //Myles
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fe   //Pat
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 8
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


