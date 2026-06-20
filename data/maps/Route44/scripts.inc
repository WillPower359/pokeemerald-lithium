Route44_MapScripts::
	.byte 0
	
Route44_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route44_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route44_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 12, PalletTown_Mayor
call Route44_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
goto ViridianForest_EventScript_ReadyRumble		//new

Route44_EventScript_Resetcall:
cleartrainerflag 0xdf   //Brent
cleartrainerflag 0xe0   //Donald
cleartrainerflag 0xe1   //Taylor
cleartrainerflag 0x26a   //Doug
cleartrainerflag 0x26b   //Greg
cleartrainerflag 0x26c   //Kent
cleartrainerflag 0x228   //Jackson 1
cleartrainerflag 0x22f   //Catherine 1
cleartrainerflag 0x18f   //Hugh
cleartrainerflag 0x190   //Phil
return

Route44_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0xdf   //Brent
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0xe0   //Donald
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0xe1   //Taylor
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26a   //Doug
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26b   //Greg
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26c   //Kent
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x228   //Jackson 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x22f   //Catherine 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x18f   //Hugh
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x190   //Phil
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route44_EventScript_PardonAccepted

Route44_EventScript_PardonAccepted:
settrainerflag 0xdf   //Brent
settrainerflag 0xe0   //Donald
settrainerflag 0xe1   //Taylor
settrainerflag 0x26a   //Doug
settrainerflag 0x26b   //Greg
settrainerflag 0x26c   //Kent
settrainerflag 0x228   //Jackson 1
settrainerflag 0x22f   //Catherine 1
settrainerflag 0x18f   //Hugh
settrainerflag 0x190   //Phil
release
end

Route44_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0xdf   //Brent
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0xe0   //Donald
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0xe1   //Taylor
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26a   //Doug
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26b   //Greg
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26c   //Kent
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x228   //Jackson 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x22f   //Catherine 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x18f   //Hugh
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x190   //Phil
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 5
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards



