Route38_MapScripts::
	.byte 0

Route38_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route38_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route38_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 15, PalletTown_Mayor
call Route38_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new

Route38_EventScript_Resetcall:
cleartrainerflag 0x2df   //Pete
cleartrainerflag 0x2e0   //Isabelle
cleartrainerflag 0xe8   //Edward
cleartrainerflag 0xf3   //Jaclyn
cleartrainerflag 0x200   //Edwin 1
cleartrainerflag 0x155   //Dale
cleartrainerflag 0x15f   //Jacob
cleartrainerflag 0x160   //Anthony
return

Route38_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0
checktrainerflag 0x2df   //Pete
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2e0   //Isabelle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe8   //Edward
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf3   //Jaclyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x200   //Edwin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x155   //Dale
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x15f   //Jacob
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x160   //Anthony
   call_if FALSE, RouteMod_EventScript_Increment
goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route38_EventScript_PardonAccepted

Route38_EventScript_PardonAccepted:
settrainerflag 0x2df   //Pete
settrainerflag 0x2e0   //Isabelle
settrainerflag 0xe8   //Edward
settrainerflag 0xf3   //Jaclyn
settrainerflag 0x200   //Edwin 1
settrainerflag 0x155   //Dale
settrainerflag 0x15f   //Jacob
settrainerflag 0x160   //Anthony
release
end



Route38_EventScript_Challenging:  
setvar VAR_TEMP_1, 0
checktrainerflag 0x2df   //Pete
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2e0   //Isabelle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe8   //Edward
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf3   //Jaclyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x200   //Edwin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x155   //Dale
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x15f   //Jacob
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x160   //Anthony
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

