IlexForest_MapScripts::
	.byte 0

Ilex_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Ilex_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Ilex_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 7, PalletTown_Mayor
call Ilex_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
call_if_eq VAR_TOWN_MASCOT, 12, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

Ilex_EventScript_Resetcall:
cleartrainerflag 0x99   //Douglas
cleartrainerflag 0x1bb   //Kyla
cleartrainerflag 0x153   //Elliot 1
cleartrainerflag 0x154   //Ned
cleartrainerflag 0xb3   //Takao
cleartrainerflag 0x1a9   //Jocelyn
cleartrainerflag 0x1aa   //Laura
cleartrainerflag 0x23c   //Brenden
cleartrainerflag 0x23e   //Cristian
cleartrainerflag 0x23d   //Lilith
cleartrainerflag 0x2b4   //Lisa and Ray
cleartrainerflag 0x9a   //Darrin
cleartrainerflag 0x9b   //Tony 1
cleartrainerflag 0x1bc   //Denise
return

Ilex_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x99   //Douglas
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1bb   //Kyla
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x153   //Elliot 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x154   //Ned
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xb3   //Takao
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1a9   //Jocelyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1aa   //Laura
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23c   //Brenden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23e   //Cristian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23d   //Lilith
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2b4   //Lisa and Ray
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9a   //Darrin
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9b   //Tony 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1bc   //Denise
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Ilex_EventScript_PardonAccepted

Ilex_EventScript_PardonAccepted:
settrainerflag 0x99   //Douglas
settrainerflag 0x1bb   //Kyla
settrainerflag 0x153   //Elliot 1
settrainerflag 0x154   //Ned
settrainerflag 0xb3   //Takao
settrainerflag 0x1a9   //Jocelyn
settrainerflag 0x1aa   //Laura
settrainerflag 0x23c   //Brenden
settrainerflag 0x23e   //Cristian
settrainerflag 0x23d   //Lilith
settrainerflag 0x2b4   //Lisa and Ray
settrainerflag 0x9a   //Darrin
settrainerflag 0x9b   //Tony 1
settrainerflag 0x1bc   //Denise
release
end

Ilex_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x99   //Douglas
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1bb   //Kyla
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x153   //Elliot 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x154   //Ned
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xb3   //Takao
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1a9   //Jocelyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1aa   //Laura
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23c   //Brenden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23e   //Cristian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23d   //Lilith
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2b4   //Lisa and Ray
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9a   //Darrin
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9b   //Tony 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1bc   //Denise
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

