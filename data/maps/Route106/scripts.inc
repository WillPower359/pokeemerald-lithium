Route106_MapScripts::
	.byte 0

Route106_EventScript_TrainerTipsSign::
	msgbox Route106_Text_TrainerTips, MSGBOX_SIGN
	end
	





//
Route105_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_CHALLENGE_TORCH_ROUTE105 
   goto_if TRUE, Route105_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_HOENN, 28, PalletTown_Mayor
call Route105_EventScript_Resetcall		//
msgbox MayorsHouse_MimesTorch, MSGBOX_DEFAULT
setflag FLAG_CHALLENGE_TORCH_ROUTE105 
setvar VAR_EXPEDITION_UTILITY, 1
goto ViridianForest_EventScript_ReadyRumble		//new

Route105_EventScript_Resetcall:
cleartrainerflag 0xe8   //Edward
cleartrainerflag 0xf3   //Jaclyn
cleartrainerflag 0x200   //Edwin 1
cleartrainerflag 0x155   //Dale
cleartrainerflag 0x15f   //Jacob
cleartrainerflag 0x160   //Anthony
cleartrainerflag 0x161   //Benjamin 1
cleartrainerflag 0x167   //Jasmine
cleartrainerflag 0x166   //Abigail 1
cleartrainerflag 0x12e   //Isabel 1
cleartrainerflag 0x14e   //Timmy
cleartrainerflag 0x2bb   //Kaleb
cleartrainerflag 0x2bc   //Joseph
cleartrainerflag 0x2bd   //Alyssa
return



Route105_EventScript_Challenging:
setvar VAR_TEMP_D, 0
checktrainerflag 0xe8   //Edward
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0xf3   //Jaclyn
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x200   //Edwin 1
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x155   //Dale
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x15f   //Jacob
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x15f   //Jacob
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x160   //Anthony
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x161   //Benjamin 1
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x167   //Jasmine
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x166   //Abigail 1
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x12e   //Isabel 1
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x14e   //Timmy
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x2bb   //Kaleb
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x2bc   //Joseph
   call_if FALSE, RouteMod_EventScript_IncrementD
checktrainerflag 0x2bd   //Alyssa
   call_if FALSE, RouteMod_EventScript_IncrementD   
goto_if_gt VAR_TEMP_D, 0, PalletTown_EventScript_StillChallengingD
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_CHALLENGE_TORCH_ROUTE105 
goto GetModifiedRewards
//



Route106_EventScript_Douglas::
	trainerbattle_single TRAINER_DOUGLAS, Route106_Text_DouglasIntro, Route106_Text_DouglasDefeated
	msgbox Route106_Text_DouglasPostBattle, MSGBOX_AUTOCLOSE
	end

Route106_EventScript_Kyla::
	trainerbattle_single TRAINER_KYLA, Route106_Text_KylaIntro, Route106_Text_KylaDefeated
	msgbox Route106_Text_KylaPostBattle, MSGBOX_AUTOCLOSE
	end

Route106_EventScript_Elliot::
	trainerbattle_single TRAINER_ELLIOT_1, Route106_Text_ElliotIntro, Route106_Text_ElliotDefeated, Route106_EventScript_ElliotRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route106_EventScript_ElliotRematch
	msgbox Route106_Text_ElliotPostBattle, MSGBOX_DEFAULT
	release
	end

Route106_EventScript_ElliotRegisterMatchCallAfterBattle::
giveitem ITEM_TRAINER_CREST
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	msgbox Route106_Text_ElliotRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_ELLIOT_1
	release
	end

Route106_EventScript_ElliotRematch::
	trainerbattle_rematch TRAINER_ELLIOT_1, Route106_Text_ElliotRematchIntro, Route106_Text_ElliotRematchDefeated
	msgbox Route106_Text_ElliotRematchPostBattle, MSGBOX_AUTOCLOSE
	end

Route106_EventScript_Ned::
	trainerbattle_single TRAINER_NED, Route106_Text_NedIntro, Route106_Text_NedDefeated
	msgbox Route106_Text_NedPostBattle, MSGBOX_AUTOCLOSE
	end

Route106_Text_TrainerTips:
	.string "TRAINER TIPS\p"
	.string "Advice on catching POKéMON with a ROD:\n"
	.string "Press the A Button if you get a bite.$"

