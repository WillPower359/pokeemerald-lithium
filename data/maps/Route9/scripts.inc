Route9_MapScripts::
	.byte 0



Route9_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route9_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route9_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 5, PalletTown_Mayor
call Route9_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 1
goto ViridianForest_EventScript_ReadyRumble		//new

Route9_EventScript_Resetcall:
cleartrainerflag 0x16c   //Dylan 1	/
cleartrainerflag 0x171   //Maria 1	/
cleartrainerflag 0x11f   //Anna and Meg 1
cleartrainerflag 0x2f3   //Melina	/
cleartrainerflag 0x2f4   //Brandi	/
cleartrainerflag 0x2f5   //Aisha	/
cleartrainerflag 0x27a   //Mike 1
//cleartrainerflag 0x27b   //Mike 2 unused
cleartrainerflag 0x1d6   //Becky
cleartrainerflag 0x124   //Victor
cleartrainerflag 0x12b   //Victoria
cleartrainerflag 0x25e   //Vivi
cleartrainerflag 0x138   //Vicky
return

Route9_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x16c   //Dylan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x171   //Maria 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x11f   //Anna and Meg 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f3   //Melina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f4   //Brandi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f5   //Aisha
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x27a   //Mike 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x124   //Victor
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x12b   //Victoria
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25e   //Vivi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x138   //Vicky
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d6   //Becky
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route9_EventScript_PardonAccepted

Route9_EventScript_PardonAccepted:
settrainerflag 0x16c   //Dylan 1
settrainerflag 0x171   //Maria 1
settrainerflag 0x11f   //Anna and Meg 1
settrainerflag 0x2f3   //Melina
settrainerflag 0x2f4   //Brandi
settrainerflag 0x2f5   //Aisha
settrainerflag 0x27a   //Mike 1 
//settrainerflag 0x27b   //Mike 2
settrainerflag 0x1d6   //Becky
settrainerflag 0x124   //Victor
settrainerflag 0x12b   //Victoria
settrainerflag 0x25e   //Vivi
settrainerflag 0x138   //Vicky
release
end

Route9_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x16c   //Dylan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x171   //Maria 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x11f   //Anna and Meg 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f3   //Melina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f4   //Brandi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f5   //Aisha
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x27a   //Mike 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x124   //Victor
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x12b   //Victoria
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25e   //Vivi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x138   //Vicky
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d6   //Becky
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


	
Route9_EventScript_Victor::
	trainerbattle_single TRAINER_VICTOR, RusturfTunnel_Text_MikeIntro, RusturfTunnel_Text_MikeDefeat, Route9_EventScript_Winstrate1
	msgbox RusturfTunnel_Text_MikePostBattle, MSGBOX_AUTOCLOSE
	end

Route9_EventScript_Victoria::
	trainerbattle_single TRAINER_VICTORIA, RusturfTunnel_Text_MikeIntro, RusturfTunnel_Text_MikeDefeat
	msgbox RusturfTunnel_Text_MikePostBattle, MSGBOX_AUTOCLOSE
	end
	
Route9_EventScript_Vivi::
	trainerbattle_single TRAINER_VIVI, RusturfTunnel_Text_MikeIntro, RusturfTunnel_Text_MikeDefeat, Route9_EventScript_Winstrate1
	msgbox RusturfTunnel_Text_MikePostBattle, MSGBOX_AUTOCLOSE
	end
	
Route9_EventScript_Vicky::
	trainerbattle_single TRAINER_VICKY, RusturfTunnel_Text_MikeIntro, RusturfTunnel_Text_MikeDefeat
	msgbox RusturfTunnel_Text_MikePostBattle, MSGBOX_AUTOCLOSE
	end
	
Route9_EventScript_Winstrate1::
giveitem ITEM_TRAINER_CREST
release
end

Route9_EventScript_Winstrate2::
giveitem ITEM_TRAINER_CREST
release
end




