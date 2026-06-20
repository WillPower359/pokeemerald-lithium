Route24_MapScripts::
	.byte 0

Route24_MapScripts_Sign_TT::
msgbox Route24_Text_TT, MSGBOX_SIGN
end

Route24_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route24_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 14, PalletTown_Mayor
call Route24_EventScript_Resetcall		//
setflag FLAG_TEMP_18
call_if_eq VAR_TOWN_MASCOT, 2, Route_EventScript_Mascot
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route24_EventScript_Resetcall:
cleartrainerflag 0x1bc   //Denise
cleartrainerflag 0x1bd   //Beth
cleartrainerflag 0x2b4   //Lisa and Ray
cleartrainerflag 0x2e3   //Camron
cleartrainerflag 0x9c   //Jerome
cleartrainerflag 0x9d   //Matthew
cleartrainerflag 0x1be   //Tara
cleartrainerflag 0x1bf   //Missy
cleartrainerflag 0x2e5   //Carolina
cleartrainerflag 0x2e4   //Cory 1
return

Route24_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x1bc   //Denise
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1bd   //Beth
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2b4   //Lisa and Ray
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e3   //Camron
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9c   //Jerome
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9d   //Matthew
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1be   //Tara
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1bf   //Missy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e5   //Carolina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e4   //Cory 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route24_EventScript_PardonAccepted

Route24_EventScript_PardonAccepted:
settrainerflag 0x1bc   //Denise
settrainerflag 0x1bd   //Beth
settrainerflag 0x2b4   //Lisa and Ray
settrainerflag 0x2e3   //Camron
settrainerflag 0x9c   //Jerome
settrainerflag 0x9d   //Matthew
settrainerflag 0x1be   //Tara
settrainerflag 0x1bf   //Missy
settrainerflag 0x2e5   //Carolina
settrainerflag 0x2e4   //Cory 1
release
end


Route24_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x1bc   //Denise
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1bd   //Beth
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2b4   //Lisa and Ray
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e3   //Camron
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9c   //Jerome
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9d   //Matthew
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1be   //Tara
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1bf   //Missy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e5   //Carolina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e4   //Cory 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 5
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

Route24_Text_TT:
.string  "Never leave home without a Potion, a\n"
.string  "PokeBall, and emotional support.$"
