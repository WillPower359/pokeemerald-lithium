Route40_MapScripts::
	.byte 0

Route40_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route40_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route40_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 8, PalletTown_Mayor
call Route40_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
call_if_eq VAR_TOWN_MASCOT, 15, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

Route40_EventScript_Resetcall:
cleartrainerflag 0xc2   //Shawn
cleartrainerflag 0x143   //Ben
cleartrainerflag 0x289   //Vivian
cleartrainerflag 0x322   //Angelo
cleartrainerflag 0x21a   //Isaac 1
cleartrainerflag 0x221   //Lydia 1
cleartrainerflag 0x16c   //Dylan 1
cleartrainerflag 0x171   //Maria 1
cleartrainerflag 0xe3   //Derek
cleartrainerflag 0x11f   //Anna and Meg 1
cleartrainerflag 0x2f3   //Melina
cleartrainerflag 0x2f4   //Brandi
cleartrainerflag 0x2f5   //Aisha
cleartrainerflag 0x27b   //Mike 2
return

Route40_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0xc2   //Shawn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x143   //Ben
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x289   //Vivian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x322   //Angelo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x21a   //Isaac 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x221   //Lydia 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x16c   //Dylan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x171   //Maria 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe3   //Derek
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x11f   //Anna and Meg 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f3   //Melina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f4   //Brandi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f5   //Aisha
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x27b   //Mike 2
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route40_EventScript_PardonAccepted

Route40_EventScript_PardonAccepted:
settrainerflag 0xc2   //Shawn
settrainerflag 0x143   //Ben
settrainerflag 0x289   //Vivian
settrainerflag 0x322   //Angelo
settrainerflag 0x21a   //Isaac 1
settrainerflag 0x221   //Lydia 1
settrainerflag 0x16c   //Dylan 1
settrainerflag 0x171   //Maria 1
settrainerflag 0xe3   //Derek
settrainerflag 0x11f   //Anna and Meg 1
settrainerflag 0x2f3   //Melina
settrainerflag 0x2f4   //Brandi
settrainerflag 0x2f5   //Aisha
settrainerflag 0x27b   //Mike 2
release
end

Route40_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0xc2   //Shawn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x143   //Ben
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x289   //Vivian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x322   //Angelo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x21a   //Isaac 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x221   //Lydia 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x16c   //Dylan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x171   //Maria 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe3   //Derek
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x11f   //Anna and Meg 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f3   //Melina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f4   //Brandi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f5   //Aisha
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x27b   //Mike 2
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging	
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


