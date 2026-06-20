Route18_MapScripts::
	.byte 0

Route18_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route18_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route18_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 12, PalletTown_Mayor				//new
call Route18_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new


Route18_EventScript_Resetcall:
cleartrainerflag 0x26c   //Kent
cleartrainerflag 0x22f   //Catherine 1
cleartrainerflag 0x18f   //Hugh
cleartrainerflag 0x190   //Phil
cleartrainerflag 0x19f   //Yasu
cleartrainerflag 0x1a0   //Takashi
cleartrainerflag 0x28b   //Hideo
cleartrainerflag 0x2b5   //Chris
cleartrainerflag 0x2f7   //Fabian
cleartrainerflag 0x2f8   //Dayton
cleartrainerflag 0x2f9   //Rachel
return

Route18_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x26c   //Kent
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x22f   //Catherine 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x18f   //Hugh
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x190   //Phil
   call_if FALSE, RouteMod_EventScript_Increment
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

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route18_EventScript_PardonAccepted

Route18_EventScript_PardonAccepted:
settrainerflag 0x26c   //Kent
settrainerflag 0x22f   //Catherine 1
settrainerflag 0x18f   //Hugh
settrainerflag 0x190   //Phil
settrainerflag 0x19f   //Yasu
settrainerflag 0x1a0   //Takashi
settrainerflag 0x28b   //Hideo
settrainerflag 0x2b5   //Chris
settrainerflag 0x2f7   //Fabian
settrainerflag 0x2f8   //Dayton
settrainerflag 0x2f9   //Rachel
release
end

Route18_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x26c   //Kent
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x22f   //Catherine 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x18f   //Hugh
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x190   //Phil
   call_if FALSE, RouteMod_EventScript_Increment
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
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 6
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


