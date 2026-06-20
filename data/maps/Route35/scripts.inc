Route35_MapScripts::
	.byte 0

Route35_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route35_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route35_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 14, PalletTown_Mayor
call Route35_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new

Route35_EventScript_Resetcall:
cleartrainerflag 0x42   //Charlie
cleartrainerflag 0x177   //Demetrius
cleartrainerflag 0x90   //Thalia 1
cleartrainerflag 0x282   //Kira and Dan 1
cleartrainerflag 0x1a2   //Jani
cleartrainerflag 0x223   //Garrison
cleartrainerflag 0x2e5   //Carolina
cleartrainerflag 0x1f0   //Duncan
return

Route35_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0
checktrainerflag 0x42   //Charlie
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x177   //Demetrius
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x90   //Thalia 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x282   //Kira and Dan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1a2   //Jani
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x223   //Garrison
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e5   //Carolina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f0   //Duncan
   call_if FALSE, RouteMod_EventScript_Increment
goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route35_EventScript_PardonAccepted

Route35_EventScript_PardonAccepted:
settrainerflag 0x42   //Charlie
settrainerflag 0x177   //Demetrius
settrainerflag 0x90   //Thalia 1
settrainerflag 0x282   //Kira and Dan 1
settrainerflag 0x1a2   //Jani
settrainerflag 0x223   //Garrison
settrainerflag 0x2e5   //Carolina
settrainerflag 0x1f0   //Duncan
release
end



Route35_EventScript_Challenging:  
setvar VAR_TEMP_1, 0
checktrainerflag 0x42   //Charlie
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x177   //Demetrius
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x90   //Thalia 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x282   //Kira and Dan 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1a2   //Jani
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x223   //Garrison
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2e5   //Carolina
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1f0   //Duncan
	call_if FALSE, RouteMod_EventScript_Increment
goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging   
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards	


