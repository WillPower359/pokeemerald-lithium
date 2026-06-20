CrescentCove_MapScripts::
	.byte 0

CrescentCove_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, CrescentCove_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, CrescentCove_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 6, PalletTown_Mayor
call CrescentCove_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
call_if_eq VAR_TOWN_MASCOT, 17, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

CrescentCove_EventScript_Resetcall:
cleartrainerflag 0xc4   //Dalton 1
cleartrainerflag 0x158   //Wade
cleartrainerflag 0x25   //Rose 1
cleartrainerflag 0x2cb   //Deandre
cleartrainerflag 0x272   //Brice
cleartrainerflag 0x273   //Trent 1
cleartrainerflag 0xd5   //Larry
cleartrainerflag 0x1d7   //Carol
cleartrainerflag 0x2ea   //Bryant
cleartrainerflag 0x2eb   //Shayla
cleartrainerflag 0x278   //Eric
cleartrainerflag 0x1da   //Diana 1
cleartrainerflag 0xd8   //Ethan 1
cleartrainerflag 0x236   //Julio
cleartrainerflag 0xd9   //Autumn
return

CrescentCove_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0xc4   //Dalton 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x158   //Wade
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x25   //Rose 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2cb   //Deandre
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x272   //Brice
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x273   //Trent 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd5   //Larry
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d7   //Carol
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ea   //Bryant
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2eb   //Shayla
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x278   //Eric
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1da   //Diana 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd8   //Ethan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x236   //Julio
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd9   //Autumn
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto CrescentCove_EventScript_PardonAccepted

CrescentCove_EventScript_PardonAccepted:
settrainerflag 0xc4   //Dalton 1
settrainerflag 0x158   //Wade
settrainerflag 0x25   //Rose 1
settrainerflag 0x2cb   //Deandre
settrainerflag 0x272   //Brice
settrainerflag 0x273   //Trent 1
settrainerflag 0xd5   //Larry
settrainerflag 0x1d7   //Carol
settrainerflag 0x2ea   //Bryant
settrainerflag 0x2eb   //Shayla
settrainerflag 0x278   //Eric
settrainerflag 0x1da   //Diana 1
settrainerflag 0xd8   //Ethan 1
settrainerflag 0x236   //Julio
settrainerflag 0xd9   //Autumn
release
end

CrescentCove_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0xc4   //Dalton 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x158   //Wade
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x25   //Rose 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2cb   //Deandre
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x272   //Brice
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x273   //Trent 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd5   //Larry
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d7   //Carol
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ea   //Bryant
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2eb   //Shayla
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x278   //Eric
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1da   //Diana 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd8   //Ethan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x236   //Julio
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd9   //Autumn
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 8
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards
	

