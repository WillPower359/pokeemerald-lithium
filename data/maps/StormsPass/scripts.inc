StormsPass_MapScripts::
	.byte 0

StormsPass_RouteSign::
msgbox StormsPass_Text_Sign, MSGBOX_SIGN
end

StormsPass_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, StormsPass_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, StormsPass_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 1, PalletTown_Mayor
call StormsPass_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
call_if_eq VAR_TOWN_MASCOT, 6, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

StormsPass_EventScript_Resetcall:
cleartrainerflag 0x1d8   //Nancy
cleartrainerflag 0x8f   //Steve 1
cleartrainerflag 0xce   //Bernie 1
cleartrainerflag 0x152   //Claude
cleartrainerflag 0x156   //Nolan
cleartrainerflag 0x2a7   //Tyra and Ivy
cleartrainerflag 0x2c8   //Angelina
cleartrainerflag 0x2ca   //Charlotte
cleartrainerflag 0x2c9   //Kai
cleartrainerflag 0x188   //Nicolas 1
cleartrainerflag 0x2a9   //John and Jay 1
cleartrainerflag 0x133   //Timothy 1
cleartrainerflag 0xb6   //Koichi
cleartrainerflag 0xf9   //Jacki 1
cleartrainerflag 0x1e4   //Miu and Yuki
cleartrainerflag 0x6a   //Kindra
cleartrainerflag 0x1d   //Fredrick
return

StormsPass_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x1d8   //Nancy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x8f   //Steve 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xce   //Bernie 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x152   //Claude
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x156   //Nolan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a7   //Tyra and Ivy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c8   //Angelina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ca   //Charlotte
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c9   //Kai
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x188   //Nicolas 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a9   //John and Jay 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x133   //Timothy 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xb6   //Koichi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf9   //Jacki 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1e4   //Miu and Yuki
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6a   //Kindra
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d   //Fredrick
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto StormsPass_EventScript_PardonAccepted

StormsPass_EventScript_PardonAccepted:
settrainerflag 0x1d8   //Nancy
settrainerflag 0x8f   //Steve 1
settrainerflag 0xce   //Bernie 1
settrainerflag 0x152   //Claude
settrainerflag 0x156   //Nolan
settrainerflag 0x2a7   //Tyra and Ivy
settrainerflag 0x2c8   //Angelina
settrainerflag 0x2ca   //Charlotte
settrainerflag 0x2c9   //Kai
settrainerflag 0x188   //Nicolas 1
settrainerflag 0x2a9   //John and Jay 1
settrainerflag 0x133   //Timothy 1
settrainerflag 0xb6   //Koichi
settrainerflag 0xf9   //Jacki 1
settrainerflag 0x1e4   //Miu and Yuki
settrainerflag 0x6a   //Kindra
settrainerflag 0x1d   //Fredrick
release
end

StormsPass_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x1d8   //Nancy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x8f   //Steve 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xce   //Bernie 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x152   //Claude
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x156   //Nolan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a7   //Tyra and Ivy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c8   //Angelina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ca   //Charlotte
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c9   //Kai
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x188   //Nicolas 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a9   //John and Jay 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x133   //Timothy 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xb6   //Koichi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf9   //Jacki 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1e4   //Miu and Yuki
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6a   //Kindra
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d   //Fredrick
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 9
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

StormsPass_Text_Sign:
.string  "Redeveleped by a reformed villian.$"

