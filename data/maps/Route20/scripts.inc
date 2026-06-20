Route20_MapScripts::
	.byte 0


Route20_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route20_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route20_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 9, PalletTown_Mayor				//new
call Route20_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
call_if_eq VAR_TOWN_MASCOT, 8, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

Route20_EventScript_Resetcall:
cleartrainerflag 0x1c6   //Brenda
cleartrainerflag 0x240   //Leonardo
cleartrainerflag 0x17f   //Isobel
cleartrainerflag 0x1cb   //Sienna
cleartrainerflag 0x179   //Pablo 1
cleartrainerflag 0x176   //Camden
cleartrainerflag 0x180   //Donny
cleartrainerflag 0x29b   //Jonah
cleartrainerflag 0x29c   //Henry
cleartrainerflag 0x29d   //Roger
cleartrainerflag 0x2a2   //Aidan
cleartrainerflag 0x2a0   //Koji 1
return

Route20_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x1c6   //Brenda
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x240   //Leonardo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x17f   //Isobel
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1cb   //Sienna
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x179   //Pablo 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x176   //Camden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x180   //Donny
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29b   //Jonah
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29c   //Henry
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29d   //Roger
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a2   //Aidan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a0   //Koji 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route20_EventScript_PardonAccepted

Route20_EventScript_PardonAccepted:
settrainerflag 0x1c6   //Brenda
settrainerflag 0x240   //Leonardo
settrainerflag 0x17f   //Isobel
settrainerflag 0x1cb   //Sienna
settrainerflag 0x179   //Pablo 1
settrainerflag 0x176   //Camden
settrainerflag 0x180   //Donny
settrainerflag 0x29b   //Jonah
settrainerflag 0x29c   //Henry
settrainerflag 0x29d   //Roger
settrainerflag 0x2a2   //Aidan
settrainerflag 0x2a0   //Koji 1
release
end

Route20_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x1c6   //Brenda
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x240   //Leonardo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x17f   //Isobel
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1cb   //Sienna
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x179   //Pablo 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x176   //Camden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x180   //Donny
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29b   //Jonah
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29c   //Henry
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x29d   //Roger
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a2   //Aidan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a0   //Koji 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 6
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

