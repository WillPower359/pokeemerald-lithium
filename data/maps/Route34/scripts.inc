Route34_MapScripts::
	.byte 0

Route34_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route34_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route34_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 19, PalletTown_Mayor				//new
call Route34_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new

Route34_EventScript_Resetcall:
cleartrainerflag 0x2e3   //Camron
cleartrainerflag 0x1bd   //Beth
cleartrainerflag 0x9c   //Jerome
cleartrainerflag 0x9d   //Matthew
cleartrainerflag 0x1be   //Tara
cleartrainerflag 0x1bf   //Missy
cleartrainerflag 0x2e4   //Cory 1
return

Route34_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0
checktrainerflag 0x2e3   //Camron
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1bd   //Beth
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9c   //Jerome
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9d   //Matthew
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1be   //Tara
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1bf   //Missy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e4   //Cory 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route34_EventScript_PardonAccepted

Route34_EventScript_PardonAccepted:
settrainerflag 0x2e3   //Camron
settrainerflag 0x1bd   //Beth
settrainerflag 0x9c   //Jerome
settrainerflag 0x9d   //Matthew
settrainerflag 0x1be   //Tara
settrainerflag 0x1bf   //Missy
settrainerflag 0x2e4   //Cory 1
release
end


Route34_EventScript_Challenging:   
setvar VAR_TEMP_1, 0
checktrainerflag 0x2e3   //Camron
   goto_if FALSE, PalletTown_EventScript_StillChallenging   
checktrainerflag 0x1bd   //Beth
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x9c   //Jerome
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x9d   //Matthew
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1be   //Tara
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1bf   //Missy
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x2e4   //Cory 1
   goto_if FALSE, PalletTown_EventScript_StillChallenging
goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

