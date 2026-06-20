MetroValley_MapScripts::
	.byte 0


MetroValley_RouteSign::
msgbox MetroValley_Text_Sign, MSGBOX_SIGN
end

MetroValley_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, MetroValley_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, MetroValley_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 2, PalletTown_Mayor
call MetroValley_EventScript_Resetcall		
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
call_if_eq VAR_TOWN_MASCOT, 5, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

MetroValley_EventScript_Resetcall:
cleartrainerflag 0xb7   //Nob 1
cleartrainerflag 0x1ab   //Cyndy 1
cleartrainerflag 0x201   //Hector
cleartrainerflag 0x2ec   //Kyra
cleartrainerflag 0x2ed   //Jaiden
cleartrainerflag 0x2ee   //Alix
cleartrainerflag 0x2ef   //Helene
cleartrainerflag 0x2f0   //Marlene
cleartrainerflag 0x18e   //Perry
cleartrainerflag 0x157   //Barny
cleartrainerflag 0x198   //Chester
cleartrainerflag 0x5c   //Wendy
cleartrainerflag 0x4b   //Braxton
cleartrainerflag 0xee   //Cameron 1
return

MetroValley_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0xb7   //Nob 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1ab   //Cyndy 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x201   //Hector
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ec   //Kyra
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ed   //Jaiden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ee   //Alix
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ef   //Helene
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f0   //Marlene
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x18e   //Perry
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x157   //Barny
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x198   //Chester
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x5c   //Wendy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x4b   //Braxton
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xee   //Cameron 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto MetroValley_EventScript_PardonAccepted

MetroValley_EventScript_PardonAccepted:
settrainerflag 0xb7   //Nob 1
settrainerflag 0x1ab   //Cyndy 1
settrainerflag 0x201   //Hector
settrainerflag 0x2ec   //Kyra
settrainerflag 0x2ed   //Jaiden
settrainerflag 0x2ee   //Alix
settrainerflag 0x2ef   //Helene
settrainerflag 0x2f0   //Marlene
settrainerflag 0x18e   //Perry
settrainerflag 0x157   //Barny
settrainerflag 0x198   //Chester
settrainerflag 0x5c   //Wendy
settrainerflag 0x4b   //Braxton
settrainerflag 0xee   //Cameron 1
release
end

MetroValley_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0xb7   //Nob 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1ab   //Cyndy 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x201   //Hector
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ec   //Kyra
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ed   //Jaiden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ee   //Alix
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ef   //Helene
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f0   //Marlene
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x18e   //Perry
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x157   //Barny
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x198   //Chester
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x5c   //Wendy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x4b   //Braxton
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xee   //Cameron 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


MetroValley_Text_Sign:
.string  "Heaven carved between mountains.$"

