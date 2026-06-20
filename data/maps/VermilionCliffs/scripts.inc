VermilionCliffs_MapScripts::
	.byte 0

VermilionCliffs_EventScript_RouteSign::
msgbox VermilionCliffs_Text_RouteSign, MSGBOX_SIGN
	end
	
VermilionCliffs_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, VermilionCliffs_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, VermilionCliffs_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 6, PalletTown_Mayor				//new
call VermilionCliffs_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
call_if_eq VAR_TOWN_MASCOT, 3, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

VermilionCliffs_EventScript_Resetcall:
cleartrainerflag 0xe3   //Derek	/
cleartrainerflag 0x221   //Lydia 1	/
cleartrainerflag 0x167   //Jasmine	/
cleartrainerflag 0x166   //Abigail 1	/
cleartrainerflag 0x12e   //Isabel 1	/
cleartrainerflag 0x14e   //Timmy	/
cleartrainerflag 0x2bb   //Kaleb	/
cleartrainerflag 0x2bc   //Joseph	/
cleartrainerflag 0x2bd   //Alyssa	/
cleartrainerflag 0x124   //Victor	/
cleartrainerflag 0x12b   //Victoria	/
cleartrainerflag 0x25e   //Vivi	/
cleartrainerflag 0x138   //Vicky	/
return

VermilionCliffs_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0xe3   //Derek
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x221   //Lydia 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x167   //Jasmine
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x166   //Abigail 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x12e   //Isabel 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x14e   //Timmy
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2bb   //Kaleb
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2bc   //Joseph
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2bd   //Alyssa
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x124   //Victor
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x12b   //Victoria
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x25e   //Vivi
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x138   //Vicky
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto VermilionCliffs_EventScript_PardonAccepted

VermilionCliffs_EventScript_PardonAccepted:
settrainerflag 0xe3   //Derek	/
settrainerflag 0x221   //Lydia 1	/
settrainerflag 0x167   //Jasmine	/
settrainerflag 0x166   //Abigail 1	/
settrainerflag 0x12e   //Isabel 1	/
settrainerflag 0x14e   //Timmy	/
settrainerflag 0x2bb   //Kaleb	/
settrainerflag 0x2bc   //Joseph	/
settrainerflag 0x2bd   //Alyssa	/
settrainerflag 0x124   //Victor	/
settrainerflag 0x12b   //Victoria	/
settrainerflag 0x25e   //Vivi	/
settrainerflag 0x138   //Vicky	/
release
end


VermilionCliffs_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0xe3   //Derek
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x221   //Lydia 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x167   //Jasmine
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x166   //Abigail 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x12e   //Isabel 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x14e   //Timmy
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2bb   //Kaleb
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2bc   //Joseph
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2bd   //Alyssa
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x124   //Victor
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x12b   //Victoria
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x25e   //Vivi
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x138   //Vicky
   call_if FALSE, RouteMod_EventScript_Increment 
goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

	
VermilionCliffs_Text_RouteSign:
	.string "VERMILION CLIFFS\n"
	.string "Home of Kantos Amphitheater.$"

