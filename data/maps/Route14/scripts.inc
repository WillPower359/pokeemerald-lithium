Route14_MapScripts::
	.byte 0

Route14_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route14_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route14_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 8, PalletTown_Mayor
call Route14_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route14_EventScript_Resetcall:
cleartrainerflag 0x12c   //Vanessa
cleartrainerflag 0xfe   //Walter 1
cleartrainerflag 0x6b   //Tammy
cleartrainerflag 0x11e   //Kate and Joy
cleartrainerflag 0x7f   //Jessica 1
cleartrainerflag 0x2fc   //Cale
cleartrainerflag 0x2fd   //Myles
cleartrainerflag 0x2fe   //Pat
cleartrainerflag 0xb   //Marcel
cleartrainerflag 0x2ff   //Cristin 1
cleartrainerflag 0x6d   //Tasha
cleartrainerflag 0x6c   //Valerie 1
return

Route14_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x12c   //Vanessa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xfe   //Walter 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6b   //Tammy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x11e   //Kate and Joy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x7f   //Jessica 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fc   //Cale
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fd   //Myles
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fe   //Pat
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xb   //Marcel
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ff   //Cristin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6d   //Tasha
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6c   //Valerie 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route14_EventScript_PardonAccepted

Route14_EventScript_PardonAccepted:
settrainerflag 0x12c   //Vanessa
settrainerflag 0xfe   //Walter 1
settrainerflag 0x6b   //Tammy
settrainerflag 0x11e   //Kate and Joy
settrainerflag 0x7f   //Jessica 1
settrainerflag 0x2fc   //Cale
settrainerflag 0x2fd   //Myles
settrainerflag 0x2fe   //Pat
settrainerflag 0xb   //Marcel
settrainerflag 0x2ff   //Cristin 1
settrainerflag 0x6d   //Tasha
settrainerflag 0x6c   //Valerie 1
release
end


Route14_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x12c   //Vanessa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xfe   //Walter 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6b   //Tammy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x11e   //Kate and Joy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x7f   //Jessica 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fc   //Cale
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fd   //Myles
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2fe   //Pat
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xb   //Marcel
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ff   //Cristin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6d   //Tasha
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6c   //Valerie 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 6
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

