CycleHill_MapScripts::
	.byte 0





CycleHill_EventScript_RaceRewards:
giveitem ITEM_MAX_REVIVE 3
release
end


//VAR_CYCLEHILL_WIND
//FLAG_CYCLEHILL_WIND
//VAR_TEMP_2 
CycleHill_EventScript_Wind::
call_if_unset FLAG_CYCLEHILL_WIND, CycleHill_EventScript_RollWind
release
end

CycleHill_EventScript_RollWind:
setflag FLAG_CYCLEHILL_WIND
random 2
copyvar VAR_CYCLEHILL_WIND, VAR_RESULT
call_if_eq VAR_CYCLEHILL_WIND, 0, CycleHill_EventScript_SayNorth
call_if_eq VAR_CYCLEHILL_WIND, 1, CycleHill_EventScript_SaySouth
release
end

CycleHill_EventScript_SayNorth:
msgbox CycleHill_Text_WindNorth, MSGBOX_AUTOCLOSE
release
end

CycleHill_EventScript_SaySouth:
msgbox CycleHill_Text_WindSouth, MSGBOX_AUTOCLOSE
release
end

CycleHill_EventScript_SetNorth:
setflag FLAG_MOVEMENT_UPHILL
release
end


CycleHill_EventScript_SetSouth:
setflag FLAG_MOVEMENT_DOWNHILL
release
end

CycleHill_EventScript_EndWind:
clearflag FLAG_MOVEMENT_DOWNHILL
clearflag FLAG_MOVEMENT_UPHILL
setvar VAR_TEMP_2, 0
return

CycleHill_EventScript_GuardTile::
call CycleHill_EventScript_EndWind
release
end

CycleHill_EventScript_WindTile1::
call_if_eq VAR_TEMP_2, 2, CycleHill_EventScript_QuitRace
call_if_eq VAR_TEMP_2, 3, CycleHill_EventScript_RaceEnd
call_if_eq VAR_CYCLEHILL_WIND, 0, CycleHill_EventScript_SetNorth
call_if_eq VAR_CYCLEHILL_WIND, 1, CycleHill_EventScript_SetSouth
setvar VAR_TEMP_2, 1
call_if_eq CycleHill_EventScript_RaceStart
setvar VAR_TEMP_2, 2
release
end


CycleHill_EventScript_RaceStart:
msgbox CycleHill_Text_Race, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special StartPlayerTimer
release
end

CycleHill_EventScript_WindTile2::
call_if_eq VAR_TEMP_2, 3, CycleHill_EventScript_QuitRace
call_if_eq VAR_TEMP_2, 2, CycleHill_EventScript_RaceEnd
call_if_eq VAR_CYCLEHILL_WIND, 0, CycleHill_EventScript_SetNorth
call_if_eq VAR_CYCLEHILL_WIND, 1, CycleHill_EventScript_SetSouth
setvar VAR_TEMP_2, 1
call_if_eq CycleHill_EventScript_RaceStart
setvar VAR_TEMP_2, 3
release
end


CycleHill_EventScript_Midpoint1::
goto_if_ge VAR_TEMP_2, 0, Decline_Dungeon
call_if_eq VAR_CYCLEHILL_WIND, 0, CycleHill_EventScript_SetNorth
call_if_eq VAR_CYCLEHILL_WIND, 1, CycleHill_EventScript_SetSouth
release
end

CycleHill_EventScript_Midpoint2::
call_if_ge VAR_TEMP_2, 1, CycleHill_EventScript_QuitRace
call CycleHill_EventScript_EndWind
setvar VAR_TEMP_2, 0
release
end

CycleHill_EventScript_QuitRace:
setvar VAR_TEMP_2, 1
special EndPlayerTimer
return

CycleHill_EventScript_RaceEnd::
setvar VAR_TEMP_1, 0
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN
goto_if_lt VAR_TEMP_0, 5000, CycleHill_EventScript_RaceRewards
release
end

//routemod
CycleHill_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, CycleHill_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, CycleHill_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 2, PalletTown_Mayor
call CycleHill_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
call_if_eq VAR_TOWN_MASCOT, 16, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

CycleHill_EventScript_Resetcall:
cleartrainerflag 0xd3   //Drew
cleartrainerflag 0x1d5   //Heidi
cleartrainerflag 0xd4   //Beau
cleartrainerflag 0x1d6   //Becky
cleartrainerflag 0x2c   //Dusty 1
cleartrainerflag 0xda   //Travis
cleartrainerflag 0x1dc   //Irene
cleartrainerflag 0xbd   //Daisuke
cleartrainerflag 0x4e   //Wilton 1
cleartrainerflag 0x5e   //Brooke 1
cleartrainerflag 0x2c3   //Hayden
cleartrainerflag 0x2c2   //Bianca
cleartrainerflag 0x2c0   //Tyron
cleartrainerflag 0x2c1   //Celina
cleartrainerflag 0x2e7   //Celia
cleartrainerflag 0x2e8   //Bryan
cleartrainerflag 0x2e9   //Branden
return

CycleHill_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0xd3   //Drew
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d5   //Heidi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd4   //Beau
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d6   //Becky
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c   //Dusty 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xda   //Travis
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1dc   //Irene
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xbd   //Daisuke
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x4e   //Wilton 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x5e   //Brooke 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c3   //Hayden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c2   //Bianca
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c0   //Tyron
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c1   //Celina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e7   //Celia
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e8   //Bryan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e9   //Branden
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto CycleHill_EventScript_PardonAccepted

CycleHill_EventScript_PardonAccepted:
settrainerflag 0xd3   //Drew
settrainerflag 0x1d5   //Heidi
settrainerflag 0xd4   //Beau
settrainerflag 0x1d6   //Becky
settrainerflag 0x2c   //Dusty 1
settrainerflag 0xda   //Travis
settrainerflag 0x1dc   //Irene
settrainerflag 0xbd   //Daisuke
settrainerflag 0x4e   //Wilton 1
settrainerflag 0x5e   //Brooke 1
settrainerflag 0x2c3   //Hayden
settrainerflag 0x2c2   //Bianca
settrainerflag 0x2c0   //Tyron
settrainerflag 0x2c1   //Celina
settrainerflag 0x2e7   //Celia
settrainerflag 0x2e8   //Bryan
settrainerflag 0x2e9   //Branden
release
end

CycleHill_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0xd3   //Drew
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d5   //Heidi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd4   //Beau
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d6   //Becky
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c   //Dusty 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xda   //Travis
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1dc   //Irene
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xbd   //Daisuke
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x4e   //Wilton 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x5e   //Brooke 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c3   //Hayden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c2   //Bianca
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c0   //Tyron
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2c1   //Celina
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e7   //Celia
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e8   //Bryan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e9   //Branden
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 9
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


CycleHill_Text_Race:
	.string "Race?$"

CycleHill_Text_WindNorth:
	.string "The wind is blowing north today$"

CycleHill_Text_WindSouth:
	.string "The wind is blowing south today$"

