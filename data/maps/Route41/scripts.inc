Route41_MapScripts::
	.byte 0

Route41_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route41_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route41_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 4, PalletTown_Mayor
call Route41_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new

Route41_EventScript_Resetcall:
cleartrainerflag 0x7d   //Sheila
cleartrainerflag 0x7c   //Melissa
cleartrainerflag 0x7e   //Shirley
cleartrainerflag 0x139   //Shelby 1
cleartrainerflag 0x1   //Sawyer 1
cleartrainerflag 0xc9   //Cole
cleartrainerflag 0xcb   //Axle
cleartrainerflag 0xcd   //Keegan
cleartrainerflag 0x28a   //Danielle
cleartrainerflag 0x288   //Gerald
cleartrainerflag 0xcc   //Jace
cleartrainerflag 0xca   //Jeff
cleartrainerflag 0x1f5   //Eli
cleartrainerflag 0x146   //Jaylen
cleartrainerflag 0x147   //Dillon
cleartrainerflag 0x1b2   //Madeline 1
return

Route41_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0
checktrainerflag 0x7d   //Sheila
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x7c   //Melissa
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x7e   //Shirley
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x139   //Shelby 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1   //Sawyer 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc9   //Cole
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcb   //Axle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcd   //Keegan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x28a   //Danielle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x288   //Gerald
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcc   //Jace
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xca   //Jeff
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f5   //Eli
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x146   //Jaylen
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x147   //Dillon
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1b2   //Madeline 1
   call_if FALSE, RouteMod_EventScript_Increment
goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route41_EventScript_PardonAccepted

Route41_EventScript_PardonAccepted:
settrainerflag 0x7d   //Sheila
settrainerflag 0x7c   //Melissa
settrainerflag 0x7e   //Shirley
settrainerflag 0x139   //Shelby 1
settrainerflag 0x1   //Sawyer 1
settrainerflag 0xc9   //Cole
settrainerflag 0xcb   //Axle
settrainerflag 0xcd   //Keegan
settrainerflag 0x28a   //Danielle
settrainerflag 0x288   //Gerald
settrainerflag 0xcc   //Jace
settrainerflag 0xca   //Jeff
settrainerflag 0x1f5   //Eli
settrainerflag 0x146   //Jaylen
settrainerflag 0x147   //Dillon
settrainerflag 0x1b2   //Madeline 1
release
end



Route41_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x7d   //Sheila
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x7c   //Melissa
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x7e   //Shirley
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x139   //Shelby 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1   //Sawyer 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc9   //Cole
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcb   //Axle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcd   //Keegan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x28a   //Danielle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x288   //Gerald
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcc   //Jace
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xca   //Jeff
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f5   //Eli
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x146   //Jaylen
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x147   //Dillon
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1b2   //Madeline 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 8
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

