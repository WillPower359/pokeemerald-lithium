Route5_MapScripts::
	.byte 0






Route5_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route5_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route5_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 3, PalletTown_Mayor
call Route5_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route5_EventScript_Resetcall:
cleartrainerflag 0x24   //Daisy			/
cleartrainerflag 0x1e1   //Amy and Liv 1//
cleartrainerflag 0x150   //Andrew		/
cleartrainerflag 0x125   //Miguel 1		/
cleartrainerflag 0x2be   //Marcos		/
cleartrainerflag 0x2bf   //Rhett		//
cleartrainerflag 0x2df   //Pete			/
cleartrainerflag 0x2e0   //Isabelle		/
cleartrainerflag 0x200   //Edwin 1		/
cleartrainerflag 0xe3   //Derek			/
cleartrainerflag 0x124   //Victor	/
cleartrainerflag 0x12b   //Victoria	/
cleartrainerflag 0x25e   //Vivi	/
cleartrainerflag 0x138   //Vicky	/
return

Route5_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x24   //Daisy
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1e1   //Amy and Liv 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x150   //Andrew
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x125   //Miguel 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2be   //Marcos
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bf   //Rhett
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2df   //Pete
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e0   //Isabelle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x200   //Edwin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe3   //Derek
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x124   //Victor
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x12b   //Victoria
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25e   //Vivi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x138   //Vicky
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route5_EventScript_PardonAccepted

Route5_EventScript_PardonAccepted:
settrainerflag 0x24   //Daisy
settrainerflag 0x1e1   //Amy and Liv 1
settrainerflag 0x150   //Andrew
settrainerflag 0x125   //Miguel 1
settrainerflag 0x2be   //Marcos
settrainerflag 0x2bf   //Rhett
settrainerflag 0x2df   //Pete
settrainerflag 0x2e0   //Isabelle
settrainerflag 0x200   //Edwin 1
settrainerflag 0xe3   //Derek
settrainerflag 0x124   //Victor
settrainerflag 0x12b   //Victoria
settrainerflag 0x25e   //Vivi
settrainerflag 0x138   //Vicky
release
end

Route5_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x24   //Daisy
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1e1   //Amy and Liv 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x150   //Andrew
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x125   //Miguel 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2be   //Marcos
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2bf   //Rhett
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2df   //Pete
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2e0   //Isabelle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x200   //Edwin 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xe3   //Derek
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x124   //Victor
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x12b   //Victoria
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25e   //Vivi
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x138   //Vicky
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

	
EventScript_Route5_Follower_Togepi::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
	clearflag FLAG_FOLLOWER_GAME
	clearflag FLAG_FOLLOWER_GRUNT
	clearflag FLAG_FOLLOWER_PARTNER_ASH
	clearflag FLAG_FOLLOWER_PARTNER_STEVEN
	clearflag FLAG_FOLLOWER_PARTNER_MAY
	clearflag FLAG_FOLLOWER_PARTNER_BRENDAN
	clearflag FLAG_FOLLOWER_POOCH
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_TOGEPI_ROUTE5, 0x003C, 0, PARTNER_NONE
    release
    end
	
//mining

//hardcode overword flags
//rewards 0 - 7 large gold nuggets
//lotto for treasure
//treasure stored as flag!
//clearing a dungeon clears overworld flags

// FLAG_HIDDEN_TREASURE  0x283 // mining jackpot
// FLAG_MINING_1  0x285 // mining flags
// FLAG_MINING_2  0x286 
// FLAG_MINING_3  0x287
// FLAG_MINING_4  0x288 
// FLAG_MINING_5  0x289 
// FLAG_MINING_6  0x28A 

//handlers
Mining_Eventscripts_Rock1::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_1
goto Mining_Eventscripts_ClearJohto

Mining_Eventscripts_Rock2::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_2
goto Mining_Eventscripts_ClearJohto

Mining_Eventscripts_Rock3::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_3
goto Mining_Eventscripts_ClearJohto


Mining_Eventscripts_Rock4::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_4
goto Mining_Eventscripts_ClearKanto

Mining_Eventscripts_Rock5::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_5
goto Mining_Eventscripts_ClearKanto

Mining_Eventscripts_Rock6::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_6
goto Mining_Eventscripts_ClearKanto

Mining_Eventscripts_Rock7::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_7
goto Mining_Eventscripts_ClearJohto

Mining_Eventscripts_Rock8::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_8
goto Mining_Eventscripts_ClearJohto

Mining_Eventscripts_Rock9::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_9
goto Mining_Eventscripts_ClearKanto

Mining_Eventscripts_Rock10::
lock
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
call Mining_Eventscripts_Ask
setflag FLAG_MINING_10
goto Mining_Eventscripts_ClearKanto

//engine
Mining_Eventscripts_Ask:
buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
msgbox Mining_Text_Ask, MSGBOX_YESNO
compare VAR_RESULT, YES
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto_if_eq VAR_BLAST_CAPS, 0, Dungeon_EventScripts_NoDynamite
subvar VAR_BLAST_CAPS, 1
return


Mining_Eventscripts_ClearKanto:
random 3
call_if_eq VAR_RESULT, 0, Mining_Eventscripts_ClearKanto1
call_if_eq VAR_RESULT, 1, Mining_Eventscripts_ClearKanto2
call_if_eq VAR_RESULT, 2, Mining_Eventscripts_ClearKanto3
goto Mining_Eventscripts_MineRock

Mining_Eventscripts_ClearKanto1:
clearflag FLAG_MINING_1
clearflag FLAG_MINING_2
clearflag FLAG_MINING_7
return

Mining_Eventscripts_ClearKanto2:
clearflag FLAG_MINING_3
clearflag FLAG_MINING_2
clearflag FLAG_MINING_8
return

Mining_Eventscripts_ClearKanto3:
clearflag FLAG_MINING_1
clearflag FLAG_MINING_3
clearflag FLAG_MINING_7
clearflag FLAG_MINING_8
return



Mining_Eventscripts_ClearJohto:
random 3
call_if_eq VAR_RESULT, 0, Mining_Eventscripts_ClearJohto1
call_if_eq VAR_RESULT, 1, Mining_Eventscripts_ClearJohto2
call_if_eq VAR_RESULT, 2, Mining_Eventscripts_ClearJohto3
goto Mining_Eventscripts_MineRock

Mining_Eventscripts_ClearJohto1:
clearflag FLAG_MINING_4
clearflag FLAG_MINING_5
clearflag FLAG_MINING_9
return

Mining_Eventscripts_ClearJohto2:
clearflag FLAG_MINING_6
clearflag FLAG_MINING_5
clearflag FLAG_MINING_10
return

Mining_Eventscripts_ClearJohto3:
clearflag FLAG_MINING_4
clearflag FLAG_MINING_6
clearflag FLAG_MINING_9
clearflag FLAG_MINING_10
return



Mining_Eventscripts_MineRock:
removeobject VAR_LAST_TALKED
	call_if_eq VAR_FACING, DIR_SOUTH, Dungeon_EventScripts_RecoilSouth
	call_if_eq VAR_FACING, DIR_NORTH, Dungeon_EventScripts_RecoilNorth
	call_if_eq VAR_FACING, DIR_WEST, Dungeon_EventScripts_RecoilWest
	call_if_eq VAR_FACING, DIR_EAST, Dungeon_EventScripts_RecoilEast
random 13
copyvar VAR_TEMP_D, VAR_RESULT
addvar VAR_TEMP_D, 4
goto_if_eq VAR_TEMP_D, 0, Mining_Eventscripts_None
goto_if_eq VAR_TEMP_D, 16, Mining_Eventscripts_Jackpot
copyvar VAR_0x8005, VAR_TEMP_D
giveitem ITEM_NUGGET VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Dungeon_EventScripts_NoSpace
release
end

Mining_Eventscripts_None:
msgbox Mining_Text_None, MSGBOX_DEFAULT
release
end

Mining_Eventscripts_Jackpot:
goto_if_set FLAG_HIDDEN_TREASURE, Mining_Eventscripts_None
setflag FLAG_HIDDEN_TREASURE
msgbox Mining_Text_Jackpot, MSGBOX_DEFAULT
release
end


Mining_Text_Ask:
.string  "This rock looks like it can be blown up.\nGo for it?    Dynamite:   {STR_VAR_1}$"

Mining_Text_None:
.string  "Bummer! You didn't find anything at all.$"

Mining_Text_Jackpot:
.string  "Jackpot! You found a rare artifact!\pI should get this to Cinnabar Island \nfor the experts to look at.$"

Reward_Text_Gold:
.string  "You're given a solid gold bar!$"

