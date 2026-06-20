Route32_MapScripts::
	.byte 0

Route32_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route32_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route32_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 10, PalletTown_Mayor				//new
call Route32_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
call_if_eq VAR_TOWN_MASCOT, 11, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

Route32_EventScript_Resetcall:
cleartrainerflag 0x25d   //Janice
cleartrainerflag 0x118   //Karen 1
cleartrainerflag 0x2b7   //Sarah
cleartrainerflag 0x2b6   //Dawson
cleartrainerflag 0x2f1   //Devan
cleartrainerflag 0x2f2   //Johnson
cleartrainerflag 0x2e   //Foster
cleartrainerflag 0x97   //Luis
cleartrainerflag 0x98   //Dominik
cleartrainerflag 0x1b9   //Beverly
cleartrainerflag 0x1ba   //Imani
cleartrainerflag 0x2e2   //Josue
cleartrainerflag 0x2e1   //Andres 1
return

Route32_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x25d   //Janice
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x118   //Karen 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2b7   //Sarah
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2b6   //Dawson
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f1   //Devan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f2   //Johnson
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e   //Foster
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x97   //Luis
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x98   //Dominik
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1b9   //Beverly
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1ba   //Imani
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e2   //Josue
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e1   //Andres 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route32_EventScript_PardonAccepted

Route32_EventScript_PardonAccepted:
settrainerflag 0x25d   //Janice
settrainerflag 0x118   //Karen 1
settrainerflag 0x2b7   //Sarah
settrainerflag 0x2b6   //Dawson
settrainerflag 0x2f1   //Devan
settrainerflag 0x2f2   //Johnson
settrainerflag 0x2e   //Foster
settrainerflag 0x97   //Luis
settrainerflag 0x98   //Dominik
settrainerflag 0x1b9   //Beverly
settrainerflag 0x1ba   //Imani
settrainerflag 0x2e2   //Josue
settrainerflag 0x2e1   //Andres 1
release
end

Route32_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x25d   //Janice
   call_if FALSE, RouteMod_EventScript_Increment    
checktrainerflag 0x118   //Karen 1
   call_if FALSE, RouteMod_EventScript_Increment    
checktrainerflag 0x2b7   //Sarah
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2b6   //Dawson
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2f1   //Devan
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2f2   //Johnson
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2e   //Foster
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x97   //Luis
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x98   //Dominik
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1b9   //Beverly
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1ba   //Imani
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2e2   //Josue
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2e1   //Andres 1
   call_if FALSE, RouteMod_EventScript_Increment 
goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


