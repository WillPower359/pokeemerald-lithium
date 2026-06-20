Route19_MapScripts::
	.byte 0
	
Route19_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route19_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route19_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 13, PalletTown_Mayor				//new
call Route19_EventScript_Resetcall		//
setflag FLAG_TEMP_18
call_if_eq VAR_TOWN_MASCOT, 7, Route_EventScript_Mascot
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route19_EventScript_Resetcall:
cleartrainerflag 0xa1   //Nolen
cleartrainerflag 0xa2   //Stan
cleartrainerflag 0x1c3   //Tanya
cleartrainerflag 0x1c4   //Sharon
cleartrainerflag 0x1ec   //Ernest 1
cleartrainerflag 0x2a6   //Kim and Iris
cleartrainerflag 0x193   //Presley
cleartrainerflag 0x1fa   //Auron
cleartrainerflag 0xa3   //Barry
cleartrainerflag 0xa4   //Dean
cleartrainerflag 0x1c5   //Nikki
return

Route19_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0xa1   //Nolen
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa2   //Stan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c3   //Tanya
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c4   //Sharon
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1ec   //Ernest 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a6   //Kim and Iris
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x193   //Presley
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1fa   //Auron
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa3   //Barry
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa4   //Dean
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c5   //Nikki
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route19_EventScript_PardonAccepted

Route19_EventScript_PardonAccepted:
settrainerflag 0xa1   //Nolen
settrainerflag 0xa2   //Stan
settrainerflag 0x1c3   //Tanya
settrainerflag 0x1c4   //Sharon
settrainerflag 0x1ec   //Ernest 1
settrainerflag 0x2a6   //Kim and Iris
settrainerflag 0x193   //Presley
settrainerflag 0x1fa   //Auron
settrainerflag 0xa3   //Barry
settrainerflag 0xa4   //Dean
settrainerflag 0x1c5   //Nikki
release
end

Route19_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0xa1   //Nolen
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa2   //Stan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c3   //Tanya
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c4   //Sharon
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1ec   //Ernest 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a6   //Kim and Iris
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x193   //Presley
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1fa   //Auron
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa3   //Barry
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa4   //Dean
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c5   //Nikki
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 6
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards



