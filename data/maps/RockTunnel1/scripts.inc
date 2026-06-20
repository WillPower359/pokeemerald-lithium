RockTunnel1_MapScripts::
	.byte 0
	
RockTunnel_EventScript_RouteSign::
msgbox RockTunnel_Text_RouteSign, MSGBOX_SIGN
	end
	
RockTunnel_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, RockTunnel_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, RockTunnel_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 16, PalletTown_Mayor
call RockTunnel_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
call_if_eq VAR_TOWN_MASCOT, 4, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

RockTunnel_EventScript_Resetcall:
cleartrainerflag 0x5e   //Brooke 1
cleartrainerflag 0x2c2   //Bianca
cleartrainerflag 0x2c0   //Tyron
cleartrainerflag 0x2c1   //Celina
cleartrainerflag 0x2e7   //Celia
cleartrainerflag 0x2e8   //Bryan
cleartrainerflag 0x2e9   //Branden
cleartrainerflag 0xc4   //Dalton 1
cleartrainerflag 0x158   //Wade
return

RockTunnel_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x5e   //Brooke 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c2   //Bianca
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c0   //Tyron
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c1   //Celina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e7   //Celia
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e8   //Bryan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e9   //Branden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc4   //Dalton 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x158   //Wade
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto RockTunnel_EventScript_PardonAccepted

RockTunnel_EventScript_PardonAccepted:
settrainerflag 0x5e   //Brooke 1
settrainerflag 0x2c2   //Bianca
settrainerflag 0x2c0   //Tyron
settrainerflag 0x2c1   //Celina
settrainerflag 0x2e7   //Celia
settrainerflag 0x2e8   //Bryan
settrainerflag 0x2e9   //Branden
settrainerflag 0xc4   //Dalton 1
settrainerflag 0x158   //Wade
release
end


RockTunnel_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x5e   //Brooke 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c2   //Bianca
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c0   //Tyron
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c1   //Celina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e7   //Celia
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e8   //Bryan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e9   //Branden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc4   //Dalton 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x158   //Wade
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging	
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 5
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards
	


RockTunnel_Text_RouteSign:
	.string "Rock Tunnel\n"
	.string "Now with a lot more moss.$"
	


