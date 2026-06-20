PacifidlogTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, PacifidlogTown_OnTransition
	map_script MAP_SCRIPT_ON_RESUME, PacifidlogTown_OnResume
	.byte 0

PacifidlogTown_OnTransition:
	setflag FLAG_VISITED_PACIFIDLOG_TOWN
	end

PacifidlogTown_OnResume:
	setstepcallback STEP_CB_PACIFIDLOG_BRIDGE
	end

PacifidlogTown_EventScript_NinjaBoy::
	msgbox PacifidlogTown_Text_NeatHousesOnWater, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Girl::
	msgbox PacifidlogTown_Text_FastRunningCurrent, MSGBOX_NPC
	end

PacifidlogTown_EventScript_Fisherman::
	msgbox PacifidlogTown_Text_SkyPillarTooScary, MSGBOX_NPC
	end

PacifidlogTown_EventScript_TownSign::
	msgbox PacifidlogTown_Text_TownSign, MSGBOX_SIGN
	end
	
PacifidlogWest_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_CHALLENGE_TORCH_PACIFIDLOGWEST
   goto_if TRUE, PacifidlogWest_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_HOENN, 11, PalletTown_Mayor
call PacifidlogWest_EventScript_Resetcall	
msgbox MayorsHouse_MimesTorch, MSGBOX_DEFAULT	
setflag FLAG_CHALLENGE_TORCH_PACIFIDLOGWEST
setvar VAR_EXPEDITION_UTILITY, 1
goto ViridianForest_EventScript_ReadyRumble		//new

PacifidlogWest_EventScript_Resetcall:
cleartrainerflag 0x17a   //Chase
cleartrainerflag 0x183   //Allison
cleartrainerflag 0x2a3   //Reed
cleartrainerflag 0x2a4   //Tisha
cleartrainerflag 0x244   //Clarence
cleartrainerflag 0xa5   //Rodney
cleartrainerflag 0x1c7   //Katie
cleartrainerflag 0xa8   //Santiago
cleartrainerflag 0xa6   //Richard
cleartrainerflag 0xa7   //Herman
cleartrainerflag 0x1c8   //Susie
cleartrainerflag 0x1c9   //Kara
cleartrainerflag 0x2ae   //Reli and Ian
cleartrainerflag 0x181   //Talia
cleartrainerflag 0xab   //Kevin
return


PacifidlogWest_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x17a   //Chase
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x183   //Allison
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a3   //Reed
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2a4   //Tisha
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x244   //Clarence
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa5   //Rodney
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c7   //Katie
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa8   //Santiago
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa6   //Richard
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xa7   //Herman
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c8   //Susie
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1c9   //Kara
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2ae   //Reli and Ian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x181   //Talia
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xab   //Kevin
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 8
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_CHALLENGE_TORCH_PACIFIDLOGWEST
goto GetModifiedRewards

PacifidlogEast_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_CHALLENGE_TORCH_PACIFIDLOGEAST
   goto_if TRUE, PacifidlogEast_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_HOENN, 8, PalletTown_Mayor
call PacifidlogEast_EventScript_Resetcall		
msgbox MayorsHouse_MimesTorch, MSGBOX_DEFAULT
setflag FLAG_CHALLENGE_TORCH_PACIFIDLOGEAST
setvar VAR_EXPEDITION_UTILITY, 1
goto ViridianForest_EventScript_ReadyRumble		//new


PacifidlogEast_EventScript_Resetcall:
cleartrainerflag 0xa9   //Gilbert
cleartrainerflag 0x1ca   //Dana
cleartrainerflag 0x15e   //Ronald
cleartrainerflag 0xb5   //Kiyo
cleartrainerflag 0x252   //Paxton
cleartrainerflag 0x2dd   //Darcy
cleartrainerflag 0x256   //Jonathan
cleartrainerflag 0x2f6   //Makayla
cleartrainerflag 0xaa   //Franklin
cleartrainerflag 0x1cc   //Debra
cleartrainerflag 0x1cd   //Linda
cleartrainerflag 0x58   //Warren
cleartrainerflag 0x19e   //Beck
cleartrainerflag 0x89   //Mollie
cleartrainerflag 0x1ff   //Conor
cleartrainerflag 0xac   //Jack
cleartrainerflag 0x1cf   //Laurel
cleartrainerflag 0x19d   //Alex
cleartrainerflag 0x18d   //Aaron
cleartrainerflag 0xb4   //Hitoshi
cleartrainerflag 0x1fe   //Hudson
cleartrainerflag 0x1fd   //Reyna
cleartrainerflag 0x1fc   //Marley
cleartrainerflag 0x1fb   //Kelvin
return


PacifidlogEast_EventScript_Challenging:
checktrainerflag 0xa9   //Gilbert
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1ca   //Dana
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x15e   //Ronald
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0xb5   //Kiyo
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x252   //Paxton
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x2dd   //Darcy
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x256   //Jonathan
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x2f6   //Makayla
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0xaa   //Franklin
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1cc   //Debra
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1cd   //Linda
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x58   //Warren
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x19e   //Beck
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x89   //Mollie
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1ff   //Conor
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0xac   //Jack
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1cf   //Laurel
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x19d   //Alex
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x18d   //Aaron
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0xb4   //Hitoshi
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1fe   //Hudson
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1fd   //Reyna
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1fc   //Marley
   goto_if FALSE, PalletTown_EventScript_StillChallenging
checktrainerflag 0x1fb   //Kelvin
   goto_if FALSE, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 10
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating10, MSGBOX_DEFAULT	
clearflag FLAG_CHALLENGE_TORCH_PACIFIDLOGEAST
goto GetModifiedRewards

PalletTown_Text_ChallengeRating10:
	.string "He mimes a perfect 10!!!!!!!!$"

PacifidlogTown_Text_FastRunningCurrent:
	.string "The sea between PACIFIDLOG and\n"
	.string "SLATEPORT has a fast-running tide.\p"
	.string "If you decide to SURF, you could end\n"
	.string "up swept away somewhere else.$"

PacifidlogTown_Text_NeatHousesOnWater:
	.string "See, isn't it neat?\n"
	.string "These houses are on water!\p"
	.string "I was born here!$"

PacifidlogTown_Text_SkyPillarTooScary:
	.string "The SKY PILLAR?\p"
	.string "…Oh, you must mean that tall, tall\n"
	.string "tower a little further out.\p"
	.string "If you asked me, I wouldn't climb it.\n"
	.string "It's too scary to get up that high.\p"
	.string "Life at sea level in PACIFIDLOG,\n"
	.string "that suits me fine.$"

PacifidlogTown_Text_TownSign:
	.string "PACIFIDLOG TOWN\p"
	.string "“Where the morning sun smiles upon\n"
	.string "the waters.”$"

