Route39_MapScripts::
	.byte 0

Route39_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route39_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 13, PalletTown_Mayor
call Route39_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new

Route39_EventScript_Resetcall:
cleartrainerflag 0x161   //Benjamin 1
cleartrainerflag 0x167   //Jasmine
cleartrainerflag 0x166   //Abigail 1
cleartrainerflag 0x12e   //Isabel 1
cleartrainerflag 0x14e   //Timmy
cleartrainerflag 0x2bb   //Kaleb
cleartrainerflag 0x2bc   //Joseph
cleartrainerflag 0x2bd   //Alyssa
cleartrainerflag 0xbf   //Kirk
return

Route39_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x161   //Benjamin 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x167   //Jasmine
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x166   //Abigail 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x12e   //Isabel 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x14e   //Timmy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bb   //Kaleb
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bc   //Joseph
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bd   //Alyssa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xbf   //Kirk
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route39_EventScript_PardonAccepted

Route39_EventScript_PardonAccepted:
settrainerflag 0x161   //Benjamin 1
settrainerflag 0x167   //Jasmine
settrainerflag 0x166   //Abigail 1
settrainerflag 0x12e   //Isabel 1
settrainerflag 0x14e   //Timmy
settrainerflag 0x2bb   //Kaleb
settrainerflag 0x2bc   //Joseph
settrainerflag 0x2bd   //Alyssa
settrainerflag 0xbf   //Kirk
release
end

Route39_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x161   //Benjamin 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x167   //Jasmine
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x166   //Abigail 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x12e   //Isabel 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x14e   //Timmy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bb   //Kaleb
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bc   //Joseph
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bd   //Alyssa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xbf   //Kirk
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 5
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

