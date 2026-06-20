DB2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDB
	.byte 0


//FLAG_TEMP_A - dungeon active - for trainers
//FLAG_TEMP_1A - dungeon closed - for sprites
//VAR_TEMP_9 - Captain ID - unused
//flag_TEMP_1-9 - trainers
//VAR_TEMP1-3 - rewards utility
//FLAG_TEMP_9 - mining utility


//initializers
Dungeon_EventScripts_InitializeDB:
goto_if_eq VAR_DUNGEON_SELECT, 18, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeDB3:	
goto_if_eq VAR_DUNGEON_SELECT, 38, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end

//trainers
CaptainScripts_Flying_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 1
	msgbox GymSquad_Text_1p_Leaf, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JACKSON_3, GymSquad_Text_1d_Leaf
clearflag FLAG_TEMP_1
setflag FLAG_HIDDEN_ITEM_DUNGEON_1
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Flying_2::
lock
goto_if_unset FLAG_TEMP_2, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 2
	msgbox GymSquad_Text_2p_Coltress, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_JACKSON_4, GymSquad_Text_2d_Coltress
clearflag FLAG_TEMP_2
setflag FLAG_HIDDEN_ITEM_DUNGEON_2
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Dragon_3::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 3
	msgbox GymSquad_Text_3p_Noland, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ERNEST_3, GymSquad_Text_3d_Noland
clearflag FLAG_TEMP_3
setflag FLAG_HIDDEN_ITEM_DUNGEON_3
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Poison_4::
lock
goto_if_unset FLAG_TEMP_4, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 4
	msgbox GymSquad_Text_4p_Brandon, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_CORY_3, GymSquad_Text_4d_Brandon
clearflag FLAG_TEMP_4
setflag FLAG_HIDDEN_ITEM_DUNGEON_4
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Dragon_5::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 5
	msgbox GymSquad_Text_5p_Tucker, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_EDWIN_4, GymSquad_Text_5d_Tucker
clearflag FLAG_TEMP_5
setflag FLAG_HIDDEN_ITEM_DUNGEON_5
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Normal_6::
lock
goto_if_unset FLAG_TEMP_6, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 6
	msgbox GymSquad_Text_6p_Spenser, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ROBERT_4, GymSquad_Text_6d_Spenser
clearflag FLAG_TEMP_6
setflag FLAG_HIDDEN_ITEM_DUNGEON_6
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Fighting_7::
lock
goto_if_unset FLAG_TEMP_7, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 7
	msgbox GymSquad_Text_7p_Anabel, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_HALEY_5, GymSquad_Text_7d_Anabel
clearflag FLAG_TEMP_7
setflag FLAG_HIDDEN_ITEM_DUNGEON_7
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end


CaptainScripts_Normal_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 8
	msgbox GymSquad_Text_8p_Lucy, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_LYDIA_5, GymSquad_Text_8d_Lucy
clearflag FLAG_TEMP_8
setflag FLAG_HIDDEN_ITEM_DUNGEON_8
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end

CaptainScripts_Dragon_9::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
setvar VAR_TEMP_9, 9
	msgbox GymSquad_Text_9p_Greta, MSGBOX_AUTOCLOSE
	trainerbattle_no_intro TRAINER_ISAAC_4, GymSquad_Text_9d_Greta
	clearflag FLAG_TEMP_9
setflag FLAG_HIDDEN_ITEM_DUNGEON_9
setflag FLAG_RANDOMIZER_ENABLED
call GymSquad_Score_Dungeon
release
end



//followers
Dungeon_EventScripts_CheckDBSalamence:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_DBSalamence
return

Dungeon_EventScripts_DBSalamence:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 373	
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_SALAMENCE, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodeDB::
goto_if_ne VAR_DUNGEON_SELECT, 18, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeJohtoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end






//mining

//mythic node

DB_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesDragon
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end


	


//fly home
Dungeon_EventScript_Fly_Home_Blackthorn::
 lock
    faceplayer
	checktrainerflag 0x1e8   //Amy and Liv 5 - Steven
	goto_if FALSE, Dungeon_EventScript_NoFlyHome
	checktrainerflag 0x1e7   //Amy and Liv 4 - Lance
	goto_if FALSE, Dungeon_EventScript_NoFlyHome
    msgbox Dungeon_Fly_Home_Text, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	goto_if_set FLAG_TEMP_1D, Dungeon_EventScripts_GambitRewards
	goto Dungeon_EventScript_BlackthornComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_BlackthornComplete:
msgbox Dungeon_Text_Lugia, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_DRAGON
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_BLACKTHORN_CITY, 1, 24, 29
release
  END	
  
//start
Dungeon_EventScript_StartBlackthorn::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 18, Dungeon_EventScript_PointBlackthorn
goto_if_eq VAR_DUNGEON_SELECT, 38, Dungeon_EventScript_PointBlackthorn
goto_if_set FLAG_BADGE_DRAGON, Dungeon_EventScript_StartBlackthorn2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 18
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartBlackthorn2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 18
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointBlackthorn:
msgbox Dungeon_Text_PointBlackthorn, MSGBOX_DEFAULT
release
end

//global


Dungeon_EventScripts_MonReturned:
clearflag FLAG_FOLLOWER_QUEST
destroyfollowernpc
clearflag FLAG_FOLLOWER_GAME
goto_if_set FLAG_HIDDEN_ITEM_DUNGEON_10, Decline_Dungeon
setflag FLAG_HIDDEN_ITEM_DUNGEON_10
addvar VAR_DUNGEON_PROGRESS, 20
msgbox Dungeon_Text_Returned, MSGBOX_DEFAULT	
return


Dungeon_EventScripts_NodeJohtoComplete:
addvar VAR_DUNGEON_SELECT, 20
msgbox Dungeon_Text_Clensed, MSGBOX_DEFAULT	
call Dungeon_EventScripts_ReadyTeamJohto
release
end

Dungeon_EventScripts_NodeKantoComplete:
addvar VAR_DUNGEON_SELECT, 20
msgbox Dungeon_Text_Clensed, MSGBOX_DEFAULT	
call Dungeon_EventScripts_ReadyTeamKanto
release
end

//need kanto

Dungeon_EventScripts_NodeNoClense:
msgbox Dungeon_Text_ClenseNone, MSGBOX_DEFAULT	
release
end

Dungeon_EventScript_Wild_Mythic::
    lock
	checkitem ITEM_MYSTERY_SEAL
goto_if_eq VAR_RESULT, FALSE, Dungeon_Eventscript_NotEnough
	checkflag FLAG_TEMP_1
goto_if FALSE, Route1_EventScript_NoSelection
 	special ShowSpeciesName
    msgbox Event_Text_Wild_Mythic, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_Cancel
    special RandomWildBattle
	removeitem ITEM_MYSTERY_SEAL
    release
    end


Dungeon_EventScript_ClearFlags:
clearflag FLAG_HIDDEN_ITEM_DUNGEON_1
clearflag FLAG_HIDDEN_ITEM_DUNGEON_2
clearflag FLAG_HIDDEN_ITEM_DUNGEON_3
clearflag FLAG_HIDDEN_ITEM_DUNGEON_4
clearflag FLAG_HIDDEN_ITEM_DUNGEON_5
clearflag FLAG_HIDDEN_ITEM_DUNGEON_6
clearflag FLAG_HIDDEN_ITEM_DUNGEON_7
clearflag FLAG_HIDDEN_ITEM_DUNGEON_8
clearflag FLAG_HIDDEN_ITEM_DUNGEON_9
clearflag FLAG_HIDDEN_ITEM_DUNGEON_10
clearflag FLAG_HIDDEN_ITEM_DUNGEON_11
clearflag FLAG_HIDDEN_ITEM_DUNGEON_12
clearflag FLAG_FOLLOWER_QUEST
return

Dungeon_EventScripts_AddCourage:
addvar VAR_COURAGE, 1
return

Dungeon_EventScripts_AddHonor:
addvar VAR_HONOR, 1
return

Dungeon_EventScripts_AddMastery:
addvar VAR_MASTERY, 1
return

Dungeon_EventScripts_AddRival:
addvar VAR_RIVALRY, 1
return


Dungeon_EventScripts_Setup:
setflag FLAG_TEMP_A	
setflag FLAG_RANDOMIZER_ENABLED
setflag FLAG_FORCE_LEVEL
call Dungeon_EventScripts_ReadyGrunts
release
end

Dungeon_EventScripts_Setup3:
clearflag FLAG_RANDOMIZER_ENABLED
setflag FLAG_FORCE_LEVEL
call EventScript_Modifier_ClearPokemon
release
end

Dungeon_EventScripts_GengarPartner:
msgbox Dungeon_Text_GengarPartner, MSGBOX_DEFAULT
release
end

Dungeon_EventScripts_Gengar::
lock
faceplayer
goto_if_set FLAG_FOLLOWER_PARTNER_ASH, Dungeon_EventScripts_GengarPartner
goto_if_set FLAG_FOLLOWER_PARTNER_STEVEN, Dungeon_EventScripts_GengarPartner
goto_if_set FLAG_TEMP_1D, Dungeon_EventScripts_GengarActive
	checkitem ITEM_TRAINER_CREST 10
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
    msgbox Dungeon_Text_Gengar, MSGBOX_DEFAULT
    msgbox Dungeon_Text_GengarsGambit, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
	call Dungeon_EventScripts_ReadyTeamJohto
	setflag FLAG_TEMP_1D
	msgbox Dungeon_Text_GengarsGrin, MSGBOX_DEFAULT
	removeitem ITEM_TRAINER_CREST 10
release
end

Dungeon_EventScripts_Gengar2::
lock
faceplayer
goto_if_set FLAG_FOLLOWER_PARTNER_ASH, Dungeon_EventScripts_GengarPartner
goto_if_set FLAG_FOLLOWER_PARTNER_STEVEN, Dungeon_EventScripts_GengarPartner
goto_if_set FLAG_TEMP_1D, Dungeon_EventScripts_GengarActive
	checkitem ITEM_TRAINER_CREST 10
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
    msgbox Dungeon_Text_Gengar, MSGBOX_DEFAULT
    msgbox Dungeon_Text_GengarsGambit, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
	call Dungeon_EventScripts_ReadyTeamKanto
	setflag FLAG_TEMP_1D
	msgbox Dungeon_Text_GengarsGrin, MSGBOX_DEFAULT
	removeitem ITEM_TRAINER_CREST 10
release
end



Dungeon_EventScripts_GengarActive:
	msgbox Dungeon_Text_GengarsDemise, MSGBOX_DEFAULT
	release
	end

Dungeon_EventScripts_ReadyTeamJohto:
cleartrainerflag 0x1e8   //Amy and Liv 5 - Steven
cleartrainerflag 0x1e7   //Amy and Liv 4 - Lance
cleartrainerflag 0x1e5   //Amy and Liv 3 - Drake
cleartrainerflag 0x34d   //thalia 3 - Norman
cleartrainerflag 0x162   //benjamin 2 - Sidney
cleartrainerflag 0x15a   //elliot 2 - Pheobe
cleartrainerflag 0x168   //abigail 2 - Agatha
cleartrainerflag 0x16d   //dylan 2 - Archie
cleartrainerflag 0x172   //maria 2 - Maxie
return

Dungeon_EventScripts_ReadyTeamKanto:
cleartrainerflag 0x353   //Red - Ash
cleartrainerflag 0x342   //Fernando 4 - Gary
cleartrainerflag 0x346   //Sawyer 4 - Oak
cleartrainerflag 0x347   //Sawyer 5 - Giovanni
cleartrainerflag 0x34f   //Thalia 5 - Misty
cleartrainerflag 0x33b   //Koji 5 - Brock
cleartrainerflag 0x356   //May Placeholder - May
cleartrainerflag 0x355   //Brendan Placeholder - Brenden
cleartrainerflag 0x354   //Leaf - Leaf
return

Dungeon_EventScripts_GambitWon:
msgbox Dungeon_Text_GengarRewards, MSGBOX_DEFAULT
giveitem ITEM_MYSTERY_SEAL
return

Dungeon_EventScripts_GambitLost:
msgbox Dungeon_Text_GengarFail, MSGBOX_DEFAULT
return

Dungeon_EventScripts_GambitRewards:
setvar VAR_TEMP_1, 0
checktrainerflag 0x1e8   //Amy and Liv 5 - Steven
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x1e7   //Amy and Liv 4 - Lance
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x1e5   //Amy and Liv 3 - Drake
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x34d   //thalia 3 - Norman
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x162   //benjamin 2 - Sidney
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x15a   //elliot 2 - Pheobe
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x168   //abigail 2 - Agatha
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x16d   //dylan 2 - Archie
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x172   //maria 2 - Maxie
   call_if TRUE, RouteMod_EventScript_Increment 
call_if_ge VAR_TEMP_1, 9, Dungeon_EventScripts_GambitWon
call_if_lt VAR_TEMP_1, 9, Dungeon_EventScripts_GambitLost
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_1, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_2, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_3, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_4, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_5, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_6, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_7, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_8, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_9, RouteMod_EventScript_Increment2
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Dungeon_Text_RewardScore, MSGBOX_DEFAULT
setvar VAR_0x8000, VAR_TEMP_1
setvar VAR_0x8001, VAR_TEMP_2
special Addvars
goto Dungeon_EventScripts_ScoreGambit 

Dungeon_EventScripts_GambitRewardsKanto:
msgbox Dungeon_Text_GengarRewards, MSGBOX_DEFAULT
giveitem ITEM_MYSTERY_SEAL
setvar VAR_TEMP_1, 0
checktrainerflag 0x353   //Red - Ash
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x342   //Fernando 4 - Gary
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x346   //Sawyer 4 - Oak
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x347   //Sawyer 5 - Giovanni
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x34f   //Thalia 5 - Misty
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x33b   //Koji 5 - Brock
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x356   //May Placeholder - May
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x355   //Brendan Placeholder - Brenden
   call_if TRUE, RouteMod_EventScript_Increment 
checktrainerflag 0x354   //Leaf - Leaf
   call_if TRUE, RouteMod_EventScript_Increment 
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_1, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_2, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_3, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_4, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_5, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_6, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_7, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_8, RouteMod_EventScript_Increment2
call_if_set FLAG_HIDDEN_ITEM_DUNGEON_9, RouteMod_EventScript_Increment2
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Dungeon_Text_RewardScore, MSGBOX_DEFAULT
setvar VAR_0x8000, VAR_TEMP_1
setvar VAR_0x8001, VAR_TEMP_2
special Addvars
goto Dungeon_EventScripts_ScoreGambit


Dungeon_EventScripts_ScoreGambit:
call_if_lt VAR_TEMP_1, 10, GetModifiedMoney1
call_if_eq VAR_TEMP_1, 10, GetModifiedMoney2
call_if_eq VAR_TEMP_1, 11, GetModifiedMoney3
call_if_eq VAR_TEMP_1, 12, GetModifiedMoney4
call_if_eq VAR_TEMP_1, 13, GetModifiedMoney5
call_if_eq VAR_TEMP_1, 14, GetModifiedMoney6
call_if_eq VAR_TEMP_1, 15, GetModifiedMoney7
call_if_eq VAR_TEMP_1, 16, GetModifiedMoney8
call_if_eq VAR_TEMP_1, 17, GetModifiedMoney9
call_if_gt VAR_TEMP_1, 17, GetModifiedMoney10
setvar VAR_TEMP_1, 0
checkflag FLAG_DAMAGE_SPECIAL
call_if TRUE, GetModifiedRewards_Damage
checkflag FLAG_DAMAGE_PHYSICAL
call_if TRUE, GetModifiedRewards_Damage
special PlayerHasFiveMons
compare VAR_RESULT, TRUE
call_if_eq GetModifiedRewards_Count
special PlayerHasFourMons
compare VAR_RESULT, TRUE
call_if_eq GetModifiedRewards_Count
special PlayerHasThreeMons
compare VAR_RESULT, TRUE
call_if_eq GetModifiedRewards_Count
goto_if_eq VAR_DUNGEON_SELECT, 21, Dungeon_EventScript_PewterComplete
goto_if_eq VAR_DUNGEON_SELECT, 22, Dungeon_EventScript_CeruleanComplete
goto_if_eq VAR_DUNGEON_SELECT, 23, Dungeon_EventScript_VermilionComplete
goto_if_eq VAR_DUNGEON_SELECT, 24, Dungeon_EventScript_CeladonComplete
goto_if_eq VAR_DUNGEON_SELECT, 25, Dungeon_EventScript_LavenderComplete
goto_if_eq VAR_DUNGEON_SELECT, 26, Dungeon_EventScript_SaffronComplete
goto_if_eq VAR_DUNGEON_SELECT, 27, Dungeon_EventScript_FuchsiaComplete
goto_if_eq VAR_DUNGEON_SELECT, 28, Dungeon_EventScript_CinnabarComplete
goto_if_eq VAR_DUNGEON_SELECT, 29, Dungeon_EventScript_ViridianComplete
goto_if_eq VAR_DUNGEON_SELECT, 30, Dungeon_EventScript_EcruteakComplete
goto_if_eq VAR_DUNGEON_SELECT, 31, Dungeon_EventScript_VioletComplete
goto_if_eq VAR_DUNGEON_SELECT, 32, Dungeon_EventScript_AzaleaComplete
goto_if_eq VAR_DUNGEON_SELECT, 33, Dungeon_EventScript_GoldenrodComplete
goto_if_eq VAR_DUNGEON_SELECT, 34, Dungeon_EventScript_OlivineComplete
goto_if_eq VAR_DUNGEON_SELECT, 35, Dungeon_EventScript_CianwoodComplete
goto_if_eq VAR_DUNGEON_SELECT, 36, Dungeon_EventScript_KobeComplete
goto_if_eq VAR_DUNGEON_SELECT, 37, Dungeon_EventScript_MahoganyComplete
goto_if_eq VAR_DUNGEON_SELECT, 38, Dungeon_EventScript_BlackthornComplete
goto Dungeon_EventScript_BlackthornComplete	//failsafe

RouteMod_EventScript_Increment2:
addvar VAR_TEMP_2, 1
return


Dungeon_Text_ClenseAmount:
.string  "The paradox is {STR_VAR_1}% cleansed.$"

Dungeon_Text_ClenseNone:
.string  "The paradox isn't cleansed at all!\nGet to work.$"

Dungeon_Text_Clensed:
.string  "The paradox is fully cleansed!\nYou can to proceed to the depths.$"

Dungeon_Text_Adopt:
.string  "Shuttle {STR_VAR_1} back to \nwhence it came?$"

Dungeon_Text_PointBlackthorn:
.string  "The rift opened up through the cave \nnorth of town.$"

Dungeon_Text_Returned:
.string  "The intruder has returned to\nthe paradox realm.$"

Dungeon_Text_Gengar:
.string  "Gengar doesn't believe you can clear \nthem all in one fell swoop.$"

Dungeon_Text_GengarsGambit:
.string  "Accept the gambit and wager 10 crests \non yourself?$"

Dungeon_Text_GengarsGrin:
.string  "Gengar's devilish grin widens from \near to ear.$"

Dungeon_Text_GengarsDemise:
.string  "Gengar eagerly awaits your demise!$"

Dungeon_Text_Paradox:
.string  "Nonsense is spewing outta a nearby \nparadox so the gym leaders holed up \pin there for the time being. Want \nto go take care of it?$"

Dungeon_Text_Paradox2:
.string  "Wanna go wack some more \nparadoxical nonsense?$"

Dungeon_Text_ParadoxGo:
.string  "Boy do I wish we all had that spirit.$"

Dungeon_Text_Lugia:
.string  "Lugia lets out a deafening shriek \nshattering the paradoxes connection \pto reality.$"

Dungeon_Text_HooH:
.string  "Ho-oh bellows a cloud of scorching \nflames across the paradox's vagrants.$"

Dungeon_Text_GengarRewards:
.string  "Gengar's grin dissapears back into \nthe shadows.$"

Dungeon_Text_GengarPartner:
.string  "Gengar looks at your partner \nwith intense suspicion.$"

Dungeon_Text_RewardScore:
.string  "You took out {STR_VAR_2} Marshals and \n{STR_VAR_1} Wardens.$"

Dungeon_Text_GengarFail:
.string  "Gengar appreciates your donation.$"


