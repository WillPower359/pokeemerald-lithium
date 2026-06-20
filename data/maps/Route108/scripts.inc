Route108_MapScripts::
	.byte 0
	
Route108_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_CHALLENGE_TORCH_ROUTE109
   goto_if TRUE, Route108_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_HOENN, 12, PalletTown_Mayor
call Route108_EventScript_Resetcall		
setflag FLAG_CHALLENGE_TORCH_ROUTE109
setvar VAR_EXPEDITION_UTILITY, 1
goto ViridianForest_EventScript_ReadyRumble		//new

Route108_EventScript_Resetcall:
// Route 107
cleartrainerflag 0x9a   //Darrin
cleartrainerflag 0x9b   //Tony 1
cleartrainerflag 0x1bc   //Denise
cleartrainerflag 0x1bd   //Beth
cleartrainerflag 0x2b4   //Lisa and Ray
cleartrainerflag 0x2e3   //Camron
// Route 108
cleartrainerflag 0x9c   //Jerome
cleartrainerflag 0x9d   //Matthew
cleartrainerflag 0x1be   //Tara
cleartrainerflag 0x1bf   //Missy
cleartrainerflag 0x2e5   //Carolina
cleartrainerflag 0x2e4   //Cory 1
return



Route108_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x9a   //Darrin
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x9b   //Tony 1
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x1bc   //Denise
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x1bd   //Beth
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x2b4   //Lisa and Ray
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x2e3   //Camron
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x9c   //Jerome
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x9d   //Matthew
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x1be   //Tara
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x1bf   //Missy
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x2e5   //Carolina
   call_if FALSE, RouteMod_EventScript_Increment  
checktrainerflag 0x2e4   //Cory 1
   call_if FALSE, RouteMod_EventScript_Increment   
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 6
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_CHALLENGE_TORCH_ROUTE109
goto GetModifiedRewards


Route108_EventScript_Jerome::
	trainerbattle_single TRAINER_JEROME, Route108_Text_JeromeIntro, Route108_Text_JeromeDefeated
	msgbox Route108_Text_JeromePostBattle, MSGBOX_AUTOCLOSE
	end

Route108_EventScript_Matthew::
	trainerbattle_single TRAINER_MATTHEW, Route108_Text_MatthewIntro, Route108_Text_MatthewDefeated
	msgbox Route108_Text_MatthewPostBattle, MSGBOX_AUTOCLOSE
	end

Route108_EventScript_Tara::
	trainerbattle_single TRAINER_TARA, Route108_Text_TaraIntro, Route108_Text_TaraDefeated
	msgbox Route108_Text_TaraPostBattle, MSGBOX_AUTOCLOSE
	end

Route108_EventScript_Missy::
	trainerbattle_single TRAINER_MISSY, Route108_Text_MissyIntro, Route108_Text_MissyDefeated
	msgbox Route108_Text_MissyPostBattle, MSGBOX_AUTOCLOSE
	end

Route108_EventScript_Carolina::
	trainerbattle_single TRAINER_CAROLINA, Route108_Text_CarolinaIntro, Route108_Text_CarolinaDefeated
	msgbox Route108_Text_CarolinaPostBattle, MSGBOX_AUTOCLOSE
	end

Route108_EventScript_Cory::
	trainerbattle_single TRAINER_CORY_1, Route108_Text_CoryIntro, Route108_Text_CoryDefeated, Route108_EventScript_CoryRegisterMatchCallAfterBattle
	specialvar VAR_RESULT, ShouldTryRematchBattle
	goto_if_eq VAR_RESULT, TRUE, Route108_EventScript_CoryRematch
	msgbox Route108_Text_CoryPostBattle, MSGBOX_DEFAULT
	release
	end

Route108_EventScript_CoryRegisterMatchCallAfterBattle::
	special PlayerFaceTrainerAfterBattle
	waitmovement 0
	giveitem ITEM_TRAINER_CREST
	msgbox Route108_Text_CoryRegister, MSGBOX_DEFAULT
	register_matchcall TRAINER_CORY_1
	release
	end

Route108_EventScript_CoryRematch::
	trainerbattle_rematch TRAINER_CORY_1, Route108_Text_CoryRematchIntro, Route108_Text_CoryRematchDefeated
	msgbox Route108_Text_CoryRematchPostBattle, MSGBOX_AUTOCLOSE
	end

