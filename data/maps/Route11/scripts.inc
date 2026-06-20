Route11_MapScripts::
	.byte 0

Route11_EventScript_RouteSign::
msgbox Route11_Text_RouteSign, MSGBOX_SIGN
	end
	
Route11_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route11_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route11_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 19, PalletTown_Mayor
call Route11_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route11_EventScript_Resetcall:
cleartrainerflag 0xe8   //Edward
cleartrainerflag 0xf3   //Jaclyn
cleartrainerflag 0x155   //Dale
cleartrainerflag 0x15f   //Jacob
cleartrainerflag 0x160   //Anthony
cleartrainerflag 0x161   //Benjamin 1
cleartrainerflag 0x21a   //Isaac 1
return

Route11_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0xe8   //Edward
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf3   //Jaclyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x155   //Dale
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x15f   //Jacob
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x160   //Anthony
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x161   //Benjamin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x21a   //Isaac 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route11_EventScript_PardonAccepted

Route11_EventScript_PardonAccepted:
settrainerflag 0xe8   //Edward
settrainerflag 0xf3   //Jaclyn
settrainerflag 0x155   //Dale
settrainerflag 0x15f   //Jacob
settrainerflag 0x160   //Anthony
settrainerflag 0x161   //Benjamin 1
settrainerflag 0x21a   //Isaac 1
release
end

Route11_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0xe8   //Edward
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf3   //Jaclyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x155   //Dale
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x15f   //Jacob
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x160   //Anthony
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x161   //Benjamin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x21a   //Isaac 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging	
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

	
Route11_Text_RouteSign:
	.string "ROUTE 11\n"
	.string "A wonderful corn maze.$"

