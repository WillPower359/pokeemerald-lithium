Route36_MapScripts::
	.byte 0

Route36_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route36_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route36_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 11, PalletTown_Mayor
call Route36_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
call_if_eq VAR_TOWN_MASCOT, 13, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

Route36_EventScript_Resetcall:
cleartrainerflag 0x9e   //David
cleartrainerflag 0x1c0   //Alice
cleartrainerflag 0x1ea   //Huey
cleartrainerflag 0x1eb   //Edmond
cleartrainerflag 0x40   //Ricky 1
cleartrainerflag 0x39   //Lola 1
cleartrainerflag 0x3a   //Austina
cleartrainerflag 0x3b   //Gwen
cleartrainerflag 0x159   //Carter
cleartrainerflag 0x2a8   //Mel and Paul
cleartrainerflag 0x2ba   //Chandler
cleartrainerflag 0x2b9   //Hailey
cleartrainerflag 0x2e6   //Elijah
return

Route36_EventScript_Pardon:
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
checktrainerflag 0x39   //Lola 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x3a   //Austina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x3b   //Gwen
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x159   //Carter
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a8   //Mel and Paul
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ba   //Chandler
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2b9   //Hailey
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e6   //Elijah
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route36_EventScript_PardonAccepted

Route36_EventScript_PardonAccepted:
settrainerflag 0x9e   //David
settrainerflag 0x1c0   //Alice
settrainerflag 0x1ea   //Huey
settrainerflag 0x1eb   //Edmond
settrainerflag 0x40   //Ricky 1
settrainerflag 0x39   //Lola 1
settrainerflag 0x3a   //Austina
settrainerflag 0x3b   //Gwen
settrainerflag 0x159   //Carter
settrainerflag 0x2a8   //Mel and Paul
settrainerflag 0x2ba   //Chandler
settrainerflag 0x2b9   //Hailey
settrainerflag 0x2e6   //Elijah
release
end


Route36_EventScript_Challenging:
setvar VAR_TEMP_1, 0														//
checktrainerflag 0x9e   //David
   call_if FALSE, RouteMod_EventScript_Increment   			//
checktrainerflag 0x1c0   //Alice
   call_if FALSE, RouteMod_EventScript_Increment    
checktrainerflag 0x1ea   //Huey
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1eb   //Edmond
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x40   //Ricky 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x39   //Lola 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x3a   //Austina
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x3b   //Gwen
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x159   //Carter
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2a8   //Mel and Paul
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2ba   //Chandler
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2b9   //Hailey
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2e6   //Elijah
   call_if FALSE, RouteMod_EventScript_Increment 
goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging		//
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


