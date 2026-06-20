Route37_MapScripts::
	.byte 0
	
Route37_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route37_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route37_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 21, PalletTown_Mayor			//new
call Route37_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new

Route37_EventScript_Resetcall:
cleartrainerflag 0x24   //Daisy
cleartrainerflag 0x1e1   //Amy and Liv 1
cleartrainerflag 0x150   //Andrew
cleartrainerflag 0x125   //Miguel 1
cleartrainerflag 0x2be   //Marcos
cleartrainerflag 0x2bf   //Rhett
return

Route37_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x24   //Daisy
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1e1   //Amy and Liv 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x150   //Andrew
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x125   //Miguel 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2be   //Marcos
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bf   //Rhett
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route37_EventScript_PardonAccepted

Route37_EventScript_PardonAccepted:
settrainerflag 0x24   //Daisy
settrainerflag 0x1e1   //Amy and Liv 1
settrainerflag 0x150   //Andrew
settrainerflag 0x125   //Miguel 1
settrainerflag 0x2be   //Marcos
settrainerflag 0x2bf   //Rhett
release
end

Route37_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x24   //Daisy
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1e1   //Amy and Liv 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x150   //Andrew
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x125   //Miguel 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2be   //Marcos
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bf   //Rhett
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


