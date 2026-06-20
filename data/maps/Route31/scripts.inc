Route31_MapScripts::
	.byte 0
	
Route31_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route31_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route31_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 18, PalletTown_Mayor				//new
call Route31_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new



Route31_EventScript_Resetcall:
cleartrainerflag 0x140   //Josh
cleartrainerflag 0x141   //Tommy
cleartrainerflag 0x23b   //Marc
cleartrainerflag 0x142   //Joey
cleartrainerflag 0x269   //Jose
cleartrainerflag 0x111   //Jerry 1
cleartrainerflag 0x277   //Clark
return

Route31_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x140   //Josh
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x141   //Tommy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23b   //Marc
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x142   //Joey
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x269   //Jose
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x111   //Jerry 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x277   //Clark
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route31_EventScript_PardonAccepted

Route31_EventScript_PardonAccepted:
settrainerflag 0x140   //Josh
settrainerflag 0x141   //Tommy
settrainerflag 0x23b   //Marc
settrainerflag 0x142   //Joey
settrainerflag 0x269   //Jose
settrainerflag 0x111   //Jerry 1
settrainerflag 0x277   //Clark
release
end


Route31_EventScript_Challenging:   
setvar VAR_TEMP_1, 0
checktrainerflag 0x140   //Josh
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x141   //Tommy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23b   //Marc
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x142   //Joey
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x269   //Jose
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x111   //Jerry 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x277   //Clark
   call_if FALSE, RouteMod_EventScript_Increment
  goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards



