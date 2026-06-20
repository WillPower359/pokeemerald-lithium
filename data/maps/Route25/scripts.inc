Route25_MapScripts::
	.byte 0

Route25_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route25_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route25_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 21, PalletTown_Mayor
call Route25_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new



Route25_EventScript_Resetcall:
cleartrainerflag 0x9e   //David
cleartrainerflag 0x1c0   //Alice
cleartrainerflag 0x1ea   //Huey
cleartrainerflag 0x1eb   //Edmond
cleartrainerflag 0x40   //Ricky 1
cleartrainerflag 0x3a   //Austina
cleartrainerflag 0x3b   //Gwen
return

Route25_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0
checktrainerflag 0x9e   //David
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c0   //Alice
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1ea   //Huey
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1eb   //Edmond
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x40   //Ricky 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x3a   //Austina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x3b   //Gwen
   call_if FALSE, RouteMod_EventScript_Increment
goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route25_EventScript_PardonAccepted

Route25_EventScript_PardonAccepted:
settrainerflag 0x9e   //David
settrainerflag 0x1c0   //Alice
settrainerflag 0x1ea   //Huey
settrainerflag 0x1eb   //Edmond
settrainerflag 0x40   //Ricky 1
settrainerflag 0x3a   //Austina
settrainerflag 0x3b   //Gwen
release
end

Route25_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x9e   //David
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1c0   //Alice
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1ea   //Huey
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1eb   //Edmond
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x40   //Ricky 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x3a   //Austina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x3b   //Gwen
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

