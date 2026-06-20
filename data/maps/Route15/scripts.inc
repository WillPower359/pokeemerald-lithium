Route15_MapScripts::
	.byte 0
	
Route15_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route15_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route15_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 4, PalletTown_Mayor
call Route15_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route15_EventScript_Resetcall:
cleartrainerflag 0x1db   //Cedric
cleartrainerflag 0xbe   //Atsushi
cleartrainerflag 0xec   //William
cleartrainerflag 0xf7   //Kayla
cleartrainerflag 0x9   //Gabrielle 1
cleartrainerflag 0x9f   //Spencer
cleartrainerflag 0xa0   //Roland
cleartrainerflag 0x1c1   //Jenny 1
cleartrainerflag 0x1c2   //Grace
cleartrainerflag 0xae   //Chad
cleartrainerflag 0x2af   //Lila And Roy 1
cleartrainerflag 0xf   //Declan
cleartrainerflag 0x253   //Isabella
return

Route15_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x1db   //Cedric
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xbe   //Atsushi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xec   //William
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf7   //Kayla
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9   //Gabrielle 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9f   //Spencer
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa0   //Roland
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c1   //Jenny 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c2   //Grace
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xae   //Chad
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2af   //Lila And Roy 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf   //Declan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x253   //Isabella
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route15_EventScript_PardonAccepted

Route15_EventScript_PardonAccepted:
settrainerflag 0x1db   //Cedric
settrainerflag 0xbe   //Atsushi
settrainerflag 0xec   //William
settrainerflag 0xf7   //Kayla
settrainerflag 0x9   //Gabrielle 1
settrainerflag 0x9f   //Spencer
settrainerflag 0xa0   //Roland
settrainerflag 0x1c1   //Jenny 1
settrainerflag 0x1c2   //Grace
settrainerflag 0xae   //Chad
settrainerflag 0x2af   //Lila And Roy 1
settrainerflag 0xf   //Declan
settrainerflag 0x253   //Isabella
release
end

Route15_EventScript_Challenging:
setvar VAR_TEMP_1, 0

checktrainerflag 0x1db   //Cedric
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xbe   //Atsushi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xec   //William
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf7   //Kayla
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9   //Gabrielle 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9f   //Spencer
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa0   //Roland
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c1   //Jenny 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c2   //Grace
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xae   //Chad
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2af   //Lila And Roy 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf   //Declan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x253   //Isabella
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

