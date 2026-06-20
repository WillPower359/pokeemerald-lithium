Route21_MapScripts::
	.byte 0
	
Route21_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route21_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route21_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 17, PalletTown_Mayor
call Route21_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route21_EventScript_Resetcall:
cleartrainerflag 0x241   //Athena
cleartrainerflag 0x178   //Isaiah 1
cleartrainerflag 0x182   //Katelyn 1
cleartrainerflag 0x29e   //Alexa
cleartrainerflag 0x29f   //Ruben
cleartrainerflag 0x2a1   //Wayne
cleartrainerflag 0x242   //Harrison
cleartrainerflag 0x1d0   //Carlee
cleartrainerflag 0x2a0   //Koji 1 - extra
return

Route21_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x241   //Athena
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x178   //Isaiah 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x182   //Katelyn 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29e   //Alexa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29f   //Ruben
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a1   //Wayne
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x242   //Harrison
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d0   //Carlee
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route21_EventScript_PardonAccepted

Route21_EventScript_PardonAccepted:
settrainerflag 0x241   //Athena
settrainerflag 0x178   //Isaiah 1
settrainerflag 0x182   //Katelyn 1
settrainerflag 0x29e   //Alexa
settrainerflag 0x29f   //Ruben
settrainerflag 0x2a1   //Wayne
settrainerflag 0x242   //Harrison
settrainerflag 0x1d0   //Carlee
settrainerflag 0x2a0   //Koji 1 - extra
release
end

Route21_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x241   //Athena
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x178   //Isaiah 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x182   //Katelyn 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29e   //Alexa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29f   //Ruben
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a1   //Wayne
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x242   //Harrison
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d0   //Carlee
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 5
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


