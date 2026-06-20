Route45_MapScripts::
	.byte 0

Route45_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route45_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route45_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 1, PalletTown_Mayor
call Route45_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
call_if_eq VAR_TOWN_MASCOT, 19, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

Route45_EventScript_Resetcall:
cleartrainerflag 0x19f   //Yasu
cleartrainerflag 0x1a0   //Takashi
cleartrainerflag 0x28b   //Hideo
cleartrainerflag 0x2b5   //Chris
cleartrainerflag 0x2f7   //Fabian
cleartrainerflag 0x2f8   //Dayton
cleartrainerflag 0x2f9   //Rachel
cleartrainerflag 0x191   //Jared
cleartrainerflag 0x194   //Edwardo

cleartrainerflag 0x28e   //Flint
cleartrainerflag 0x28f   //Ashley
cleartrainerflag 0x192   //Humberto
cleartrainerflag 0x323   //Darius
cleartrainerflag 0x195   //Colin
cleartrainerflag 0x196   //Robert 1
cleartrainerflag 0x229   //Lorenzo
cleartrainerflag 0x230   //Jenna
cleartrainerflag 0xe2   //Jeffrey 1
return

Route45_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x19f   //Yasu
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1a0   //Takashi
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x28b   //Hideo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2b5   //Chris
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f7   //Fabian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f8   //Dayton
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f9   //Rachel
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x191   //Jared
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x194   //Edwardo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x28e   //Flint
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x28f   //Ashley
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x192   //Humberto
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x323   //Darius
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x195   //Colin
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x196   //Robert 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x229   //Lorenzo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x230   //Jenna
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe2   //Jeffrey 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route45_EventScript_PardonAccepted

Route45_EventScript_PardonAccepted:
settrainerflag 0x19f   //Yasu
settrainerflag 0x1a0   //Takashi
settrainerflag 0x28b   //Hideo
settrainerflag 0x2b5   //Chris
settrainerflag 0x2f7   //Fabian
settrainerflag 0x2f8   //Dayton
settrainerflag 0x2f9   //Rachel
settrainerflag 0x191   //Jared
settrainerflag 0x194   //Edwardo

settrainerflag 0x28e   //Flint
settrainerflag 0x28f   //Ashley
settrainerflag 0x192   //Humberto
settrainerflag 0x323   //Darius
settrainerflag 0x195   //Colin
settrainerflag 0x196   //Robert 1
settrainerflag 0x229   //Lorenzo
settrainerflag 0x230   //Jenna
settrainerflag 0xe2   //Jeffrey 1
release
end

Route45_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x19f   //Yasu
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1a0   //Takashi
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x28b   //Hideo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2b5   //Chris
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f7   //Fabian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f8   //Dayton
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f9   //Rachel
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x191   //Jared
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x194   //Edwardo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x28e   //Flint
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x28f   //Ashley
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x192   //Humberto
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x323   //Darius
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x195   //Colin
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x196   //Robert 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x229   //Lorenzo
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x230   //Jenna
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe2   //Jeffrey 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 9
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


