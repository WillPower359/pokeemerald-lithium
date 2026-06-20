Route122_MapScripts::
	.byte 0


MtPyre_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_CHALLENGE_TORCH_MTPYRE
   goto_if TRUE, MtPyre_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_HOENN, 25, PalletTown_Mayor
call MtPyre_EventScript_Resetcall		//
msgbox MayorsHouse_MimesTorch, MSGBOX_DEFAULT
setflag FLAG_CHALLENGE_TORCH_MTPYRE
setvar VAR_EXPEDITION_UTILITY, 1
goto ViridianForest_EventScript_ReadyRumble		//new

MtPyre_EventScript_Resetcall:
cleartrainerflag 0x6d   //Tasha
cleartrainerflag 0x6c   //Valerie 1
cleartrainerflag 0x1db   //Cedric
cleartrainerflag 0xbe   //Atsushi
cleartrainerflag 0xec   //William
cleartrainerflag 0xf7   //Kayla
cleartrainerflag 0x9   //Gabrielle 1
cleartrainerflag 0x23   //Leah
cleartrainerflag 0x91   //Mark
cleartrainerflag 0x1f   //Zander
cleartrainerflag 0x280   //Dez and Luke
return



MtPyre_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x6d   //Tasha
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6c   //Valerie 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1db   //Cedric
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xbe   //Atsushi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xec   //William
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf7   //Kayla
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9   //Gabrielle 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23   //Leah
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x91   //Mark
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f   //Zander
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x280   //Dez and Luke
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 6
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_CHALLENGE_TORCH_MTPYRE
goto GetModifiedRewards

