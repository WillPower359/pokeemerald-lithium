MtMoon_MapScripts::
	.byte 0






MtMoon_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_CHALLENGE_TORCH_MTMOON
   goto_if TRUE, MtMoon_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 20, PalletTown_Mayor
call MtMoon_EventScript_Resetcall		//
setflag FLAG_CHALLENGE_TORCH_MTMOON
call_if_eq VAR_TOWN_MASCOT, 1, Route_EventScript_Mascot
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

MtMoon_EventScript_Resetcall:
cleartrainerflag 0x118   //Karen 1
cleartrainerflag 0x2b7   //Sarah
cleartrainerflag 0x2b6   //Dawson
cleartrainerflag 0x2f1   //Devan
cleartrainerflag 0x2f2   //Johnson
cleartrainerflag 0x2e   //Foster
cleartrainerflag 0x97   //Luis
cleartrainerflag 0x1b9   //Beverly
cleartrainerflag 0x1ba   //Imani
return

MtMoon_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x118   //Karen 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2b7   //Sarah
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2b6   //Dawson
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f1   //Devan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f2   //Johnson
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e   //Foster
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x97   //Luis
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1b9   //Beverly
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1ba   //Imani
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto MtMoon_EventScript_PardonAccepted

MtMoon_EventScript_PardonAccepted:
settrainerflag 0x1bc   //Denise
settrainerflag 0x1bd   //Beth
settrainerflag 0x2b4   //Lisa and Ray
settrainerflag 0x2e3   //Camron
settrainerflag 0x9c   //Jerome
settrainerflag 0x9d   //Matthew
settrainerflag 0x1be   //Tara
settrainerflag 0x1bf   //Missy
settrainerflag 0x2e5   //Carolina
settrainerflag 0x2e4   //Cory 1

settrainerflag 0x98   //Dominik
settrainerflag 0x2e2   //Josue
settrainerflag 0x2e1   //Andres 1
settrainerflag 0x99   //Douglas
settrainerflag 0x1bb   //Kyla
settrainerflag 0x153   //Elliot 1
release
end


MtMoon_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x118   //Karen 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2b7   //Sarah
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2b6   //Dawson
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f1   //Devan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f2   //Johnson
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e   //Foster
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x97   //Luis
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1b9   //Beverly
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1ba   //Imani
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x98   //Dominik
   call_if TRUE, RouteMod_EventScript_Increment
checktrainerflag 0x2e2   //Josue
   call_if TRUE, RouteMod_EventScript_Increment
checktrainerflag 0x2e1   //Andres 1
   call_if TRUE, RouteMod_EventScript_Increment
checktrainerflag 0x99   //Douglas
   call_if TRUE, RouteMod_EventScript_Increment
checktrainerflag 0x1bb   //Kyla
   call_if TRUE, RouteMod_EventScript_Increment
checktrainerflag 0x153   //Elliot 1
   call_if TRUE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 8
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_CHALLENGE_TORCH_MTMOON
goto GetModifiedRewards













Mt_Moon_EventScript_Dungeon_Reset1::
lock
faceplayer
checkflag FLAG_DUNGEON_ROCK
goto_if FALSE, Active_Dungeon
msgbox Dungeon_Levelone_Text, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
checkitem ITEM_TRAINER_CREST 2
goto_if_eq VAR_RESULT, NO, Dungeon_Eventscript_NotEnough
removeitem ITEM_TRAINER_CREST 2
cleartrainerflag 0x29   //Rose 3 - LEAF
cleartrainerflag 0x30   //Dusty 3 - COLRESS
cleartrainerflag 0xb0   //Tony 3 - NOLAND
cleartrainerflag 0xb1   //Tony 4 - BRANDON
cleartrainerflag 0xd2   //Bernie 5 - TUCKER
cleartrainerflag 0xdc   //Ethan 3 - SPENCER
cleartrainerflag 0x86   //Jessica 4 - ANABEL
cleartrainerflag 0x2b   //Rose 5 - LUCY
cleartrainerflag 0xfb   //Jacki 3 - GRETA

cleartrainerflag 0x98   //Dominik
cleartrainerflag 0x2e2   //Josue
cleartrainerflag 0x2e1   //Andres 1
cleartrainerflag 0x99   //Douglas
cleartrainerflag 0x1bb   //Kyla
cleartrainerflag 0x153   //Elliot 1
clearflag FLAG_HIDDEN_ITEM_DUNGEON_1
clearflag FLAG_HIDDEN_ITEM_DUNGEON_2
clearflag FLAG_HIDDEN_ITEM_DUNGEON_3
clearflag FLAG_HIDDEN_ITEM_DUNGEON_4
clearflag FLAG_HIDDEN_ITEM_DUNGEON_5
clearflag FLAG_HIDDEN_ITEM_DUNGEON_6
clearflag FLAG_HIDDEN_ITEM_DUNGEON_7
clearflag FLAG_HIDDEN_ITEM_DUNGEON_8
clearflag FLAG_HIDDEN_ITEM_DUNGEON_9
clearflag FLAG_DUNGEON_ROCK
msgbox Dungeon_Levelone_Text2, MSGBOX_SIGN
release
	end
	

	
	Active_Dungeon::
	msgbox Vision_Active_Text, MSGBOX_SIGN
	release
	end
	
	Decline_Dungeon::
	release
	end



	
	PalletTown_Text_BallChanged:
  .string "Heres a {STR_VAR_2} for {STR_VAR_1}\n"
.string "to signify membership.$"
	
	Dungeon_Levelone_Text:
.string  "Embrace the ghosts vision?$"

	Dungeon_Levelone_Text2:
.string  "His vision turns to reality.$"

Dungeon_Leveltwo_Text:
.string  "Embrace the ghosts nightmare?$"

Dungeon_Leveltwo_Text2:
.string  "His vision turns to a nightmare.$"

	Dungeon_Not_Enough:
.string  "You need more crests.$"



Change_Mon_Ball_Payment_Text:
.string  "Club membership is 20k alright?$"

	Vision_Active_Text:
.string  "This visison is already active!$"



