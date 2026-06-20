Route42_MapScripts::
	.byte 0
	

Route42_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route42_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route42_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 16, PalletTown_Mayor
call Route42_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
	setvar VAR_TOWN_MASCOT, 10
	call_if_eq VAR_TOWN_MASCOT, 14, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

Route42_EventScript_Resetcall:
cleartrainerflag 0x1a3   //Lao 1
cleartrainerflag 0x1a4   //Lung
cleartrainerflag 0x2a5   //Tori and Tia
cleartrainerflag 0x2c4   //Sophie
cleartrainerflag 0x2c5   //Coby
cleartrainerflag 0x2c6   //Lawrence
cleartrainerflag 0x2c7   //Wyatt
cleartrainerflag 0x274   //Lenny
return

Route42_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x1a3   //Lao 1
   goto_if FALSE, PalletTown_EventScript_StillChallenging   
checktrainerflag 0x1a4   //Lung
   goto_if FALSE, PalletTown_EventScript_StillChallenging   
checktrainerflag 0x2a5   //Tori and Tia
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x2c4   //Sophie
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x2c5   //Coby
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x2c6   //Lawrence
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x2c7   //Wyatt
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x274   //Lenny
   goto_if FALSE, PalletTown_EventScript_StillChallenging

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route42_EventScript_PardonAccepted

Route42_EventScript_PardonAccepted:
call_if FALSE, RouteMod_EventScript_Increment
call_if FALSE, RouteMod_EventScript_Increment
call_if FALSE, RouteMod_EventScript_Increment
call_if FALSE, RouteMod_EventScript_Increment
call_if FALSE, RouteMod_EventScript_Increment
call_if FALSE, RouteMod_EventScript_Increment
call_if FALSE, RouteMod_EventScript_Increment
call_if FALSE, RouteMod_EventScript_Increment
release
end

Route42_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x1a3   //Lao 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1a4   //Lung
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2a5   //Tori and Tia
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c4   //Sophie
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c5   //Coby
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c6   //Lawrence
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c7   //Wyatt
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x274   //Lenny
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


