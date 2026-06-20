ChallengeHouseKantoFinal_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Johto_HouseChallenge_SafePassage
	.byte 0


Kanto_HouseChallenge_Intro::
lock
faceplayer
checkflag FLAG_TEMP_2
goto_if TRUE, UCV_HouseChallenge_Mods
checkflag FLAG_TEMP_1
goto_if TRUE, UCV_HouseChallenge_Accepted
msgbox HouseChallenge_Text_Kanto_Intro, MSGBOX_DEFAULT		//
call Kanto_HouseChallenge_Qualify
msgbox HouseChallenge_Text_Kanto_Pay, MSGBOX_YESNO		//
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
checkitem ITEM_TRAINER_CREST 3
	goto_if_eq VAR_RESULT, FALSE, Class_Eventscripts_NotEnough
removeitem ITEM_TRAINER_CREST 3
goto Kanto_HouseChallenge_Start

Kanto_HouseChallenge_Start:
cleartrainerflag 0x28   //Rose 2 
cleartrainerflag 0x2f   //Dusty 2 
cleartrainerflag 0x3c   //Lola 2 
cleartrainerflag 0x43   //Ricky 2 
//cleartrainerflag 0x54   //Wilton 2 
cleartrainerflag 0x65   //Brooke 2 
//cleartrainerflag 0x6e   //Valerie 2 
cleartrainerflag 0x75   //Cindy 2 
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearPokemon
setflag FLAG_TEMP_1
msgbox HouseChallenge_Text_Kanto_Ready, MSGBOX_DEFAULT
goto HouseChallenge_EventScripts_StatRoulette


Kanto_HouseChallenge_Qualify:
checkflag FLAG_HOUSECHALLENGE_LIANG
goto_if FALSE, Kanto_HouseChallenge_Liang
checkflag FLAG_HOUSECHALLENGE_ZHAO
goto_if FALSE, Kanto_HouseChallenge_Zhao
checkflag FLAG_HOUSECHALLENGE_GUO
goto_if FALSE, Kanto_HouseChallenge_Guo
checkflag FLAG_HOUSECHALLENGE_WANG
goto_if FALSE, Kanto_HouseChallenge_Wang
return

Kanto_HouseChallenge_Liang:
msgbox HouseChallenge_Text_Kanto_Liang, MSGBOX_DEFAULT
goto Kanto_HouseChallenge_NotQualified

Kanto_HouseChallenge_Zhao:
msgbox HouseChallenge_Text_Kanto_Zhao, MSGBOX_DEFAULT
goto Kanto_HouseChallenge_NotQualified

Kanto_HouseChallenge_Guo:
msgbox HouseChallenge_Text_Kanto_Guo, MSGBOX_DEFAULT
goto Kanto_HouseChallenge_NotQualified

Kanto_HouseChallenge_Wang:
msgbox HouseChallenge_Text_Kanto_Wang, MSGBOX_DEFAULT
goto Kanto_HouseChallenge_NotQualified


Kanto_HouseChallenge_NotQualified:
msgbox HouseChallenge_Text_Kanto_Declined, MSGBOX_DEFAULT
release
end


Kanto_HouseChallenge_Vendor::
	lock
	faceplayer
checkflag FLAG_TEMP_2
goto_if FALSE, HouseChallenge_EventScript_StillChallenging
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_KantoTMs
msgbox HouseChallenge_Text_Shop, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_KantoTMs:
.2byte    ITEM_TM63 //Extremespeed
.2byte    ITEM_TM78 //night slash
.2byte    ITEM_TM74	//jet punch
.2byte    ITEM_TM88	//Bug Buz
.2byte    ITEM_MEWTWONITE_X 
.2byte    ITEM_CHARIZARDITE_X
	pokemartlistend



Kanto_HouseChallenge_Check::
lock
checkflag FLAG_TEMP_2
goto_if TRUE, HouseChallenge_EventScript_Congrats
checkflag FLAG_TEMP_1
goto_if FALSE, HouseChallenge_EventScript_StillChallenging
setvar VAR_TEMP_1, 0
checktrainerflag 0x28   //Rose 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2f   //Dusty 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x3c   //Lola 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x43   //Ricky 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x75   //Cindy 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x65   //Brooke 2 
   call_if FALSE, RouteMod_EventScript_Increment
goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
setflag FLAG_TEMP_2
setflag FLAG_HOUSECHALLENGE_LI								//
setflag FLAG_DOUBLE_REWARDSFLAG
msgbox HouseChallenge_Text_Complete, MSGBOX_DEFAULT
call Kanto_HouseChallenge_Clear
checkflag FLAG_HOUSECHALLENGE_CAI							//
goto_if FALSE, Kanto_HouseChallenge_Shiny
msgbox HouseChallenge_Text_LegendMaster, MSGBOX_DEFAULT
setflag FLAG_TEMP_19
giveitem ITEM_MASTER_BALL
clearflag FLAG_HOUSECHALLENGE_LI
clearflag FLAG_HOUSECHALLENGE_CAI
setvar VAR_TEMP_8, 7
setflag FLAG_TEMP_19
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
setvar VAR_EXPEDITION_UTILITY, 0
goto GetModifiedRewards

Kanto_HouseChallenge_Clear:
clearflag FLAG_HOUSECHALLENGE_LIANG
clearflag FLAG_HOUSECHALLENGE_ZHAO
clearflag FLAG_HOUSECHALLENGE_GUO
clearflag FLAG_HOUSECHALLENGE_WANG
return

Kanto_HouseChallenge_Shiny:
msgbox HouseChallenge_Text_LegendShiny, MSGBOX_DEFAULT
setflag FLAG_SHINY_NURSERY
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
setvar VAR_TEMP_8, 7
setflag FLAG_TEMP_19
setvar VAR_EXPEDITION_UTILITY, 0
goto GetModifiedRewards

HouseChallenge_Text_Kanto_Liang:
.string  "Liang from UVC sealed the\n"
.string  "last spot!$"

HouseChallenge_Text_Kanto_Zhao:
.string  "Zhao from Route 19 sealed the\n"
.string  "last spot!$"

HouseChallenge_Text_Kanto_Guo:
.string  "Guo from Route 10 sealed the\n"
.string  "last spot!$"


HouseChallenge_Text_Kanto_Wang:
.string  "Wang from Metro Valley sealed the\n"
.string  "last spot!$"




HouseChallenge_Text_Kanto_Intro:
.string  "Welcome to the Kanto Regionals\n"
.string  "hosted by the Li family!$"

HouseChallenge_Text_Kanto_Pay:
.string  "Competition rules are squarely\n"
.string  "special protection protection. Also,\p"
.string  "you still need to pay your 3 crest\n"
.string  "sponsorship due.$"

HouseChallenge_Text_LegendShiny:
.string  "The sponsoring family put the word\n"
.string  "that the next time you walk into\p"
.string  "a nursery, you'll get the very best\n"
.string  "because you sure can train Pokemon.$"

HouseChallenge_Text_LegendMaster:
.string  "Stunned by you unwavering dominance,\n"
.string  "the sponsoring family presents to you\p"
.string  "this heirloom. May it help you catch\n"
.string  "what can't be caught.$"


HouseChallenge_Text_Kanto_Ready:
.string  "You know the drill. Get 'em!$"


HouseChallenge_Text_Kanto_Declined:
.string  "I don't see {PLAYER} as a qualified\n"
.string  "contestant but you can spectate.$"


