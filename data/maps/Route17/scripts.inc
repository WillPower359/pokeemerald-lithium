Route17_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, BikerHill_EndDownhill
	.byte 0


BikerHill_StartDownhill::
setflag FLAG_MOVEMENT_DOWNHILL
end

BikerHill_EndDownhill::
clearflag FLAG_MOVEMENT_DOWNHILL
end

BikerHill_End :
end

BikerHill_ClearLine::
setflag FLAG_MOVEMENT_DOWNHILL
checktrainerflag 0x1f8   //Jonas
   goto_if FALSE, BikerHill_End 
checktrainerflag 0x1f7   //Jazmyn
   goto_if FALSE, BikerHill_End 
checktrainerflag 0x21b   //Davis
   goto_if FALSE, BikerHill_End 
checktrainerflag 0xc3   //Fernando 1
   goto_if FALSE, BikerHill_End 
checktrainerflag 0xdf   //Brent
   goto_if FALSE, BikerHill_End 
checktrainerflag 0xe0   //Donald
   goto_if FALSE, BikerHill_End 
checktrainerflag 0xe1   //Taylor
   goto_if FALSE, BikerHill_End 
checktrainerflag 0x26a   //Doug
   goto_if FALSE, BikerHill_End 
checktrainerflag 0x26b   //Greg
   goto_if FALSE, BikerHill_End 
checktrainerflag 0x228   //Jackson 1
   goto_if FALSE, BikerHill_End 
setflag FLAG_TEMP_18
end

BikerHill_EndDownhillReset::
clearflag FLAG_MOVEMENT_DOWNHILL
call BikerHill_Clear
end


BikerHill_Clear:
cleartrainerflag 0x1f8   //Jonas
cleartrainerflag 0x1f7   //Jazmyn
cleartrainerflag 0x21b   //Davis
cleartrainerflag 0xc3   //Fernando 1
cleartrainerflag 0xdf   //Brent
cleartrainerflag 0xe0   //Donald
cleartrainerflag 0xe1   //Taylor
cleartrainerflag 0x26a   //Doug
cleartrainerflag 0x26b   //Greg
cleartrainerflag 0x228   //Jackson 1
cleartrainerflag 0x26c   //Kent
return

BikerHill_EventScript_Kent::
	trainerbattle_single TRAINER_KENT, Route115_Text_TimothyIntro, Route115_Text_TimothyDefeat, BikerHill_EventScript_Kent_PostBattle
	msgbox Route115_Text_TimothyPostBattle, MSGBOX_DEFAULT
	release
	end

BikerHill_EventScript_Kent_PostBattle::
	special PlayerFaceTrainerAfterBattle
	msgbox Route115_Text_TimothyPostBattle, MSGBOX_DEFAULT
checkflag FLAG_TEMP_F
   goto_if TRUE, BikerHill_EventScript_HalfRewards
clearflag FLAG_TEMP_18
setvar VAR_TEMP_8, 10
	buffernumberstring STR_VAR_2, VAR_TEMP_8
	goto GetModifiedRewards

BikerHill_EventScript_HalfRewards:
setvar VAR_TEMP_8, 4
	buffernumberstring STR_VAR_2, VAR_TEMP_8
	goto GetModifiedRewards


//routemod
Route17_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route17_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route17_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 11, PalletTown_Mayor
call BikerHill_Clear		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new


Route17_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x1f8   //Jonas
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f7   //Jazmyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x21b   //Davis
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc3   //Fernando 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xdf   //Brent
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe0   //Donald
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe1   //Taylor
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26a   //Doug
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26b   //Greg
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x228   //Jackson 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26c   //Kent
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route17_EventScript_PardonAccepted

Route17_EventScript_PardonAccepted:
settrainerflag 0x1f8   //Jonas
settrainerflag 0x1f7   //Jazmyn
settrainerflag 0x21b   //Davis
settrainerflag 0xc3   //Fernando 1
settrainerflag 0xdf   //Brent
settrainerflag 0xe0   //Donald
settrainerflag 0xe1   //Taylor
settrainerflag 0x26a   //Doug
settrainerflag 0x26b   //Greg
settrainerflag 0x228   //Jackson 1
settrainerflag 0x26c   //Kent
release
end

Route17_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x1f8   //Jonas
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f7   //Jazmyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x21b   //Davis
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc3   //Fernando 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xdf   //Brent
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe0   //Donald
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe1   //Taylor
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26a   //Doug
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26b   //Greg
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x228   //Jackson 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26c   //Kent
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging	
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
setflag FLAG_TEMP_F
goto GetModifiedRewards

