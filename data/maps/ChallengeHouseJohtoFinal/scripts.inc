ChallengeHouseJohtoFinal_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Johto_HouseChallenge_SafePassage
	.byte 0


Johto_HouseChallenge_SafePassage:
settrainerflag 0x28   //Rose 2 
settrainerflag 0x2f   //Dusty 2 
settrainerflag 0x3c   //Lola 2 
settrainerflag 0x43   //Ricky 2 
settrainerflag 0x54   //Wilton 2 
settrainerflag 0x65   //Brooke 2 
settrainerflag 0x6e   //Valerie 2 
settrainerflag 0x75   //Cindy 2 
end

Johto_HouseChallenge_Intro::
lock
faceplayer
checkflag FLAG_TEMP_2
goto_if TRUE, UCV_HouseChallenge_Mods
checkflag FLAG_TEMP_1
goto_if TRUE, UCV_HouseChallenge_Accepted
msgbox HouseChallenge_Text_Johto_Intro, MSGBOX_DEFAULT		//
call Johto_HouseChallenge_Qualify
msgbox HouseChallenge_Text_Johto_Pay, MSGBOX_YESNO		//
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
checkitem ITEM_TRAINER_CREST 3
	goto_if_eq VAR_RESULT, FALSE, Class_Eventscripts_NotEnough
removeitem ITEM_TRAINER_CREST 3
goto Johto_HouseChallenge_Start	
	
Johto_HouseChallenge_Start:	
cleartrainerflag 0x28   //Rose 2 
//cleartrainerflag 0x2f   //Dusty 2 
//cleartrainerflag 0x3c   //Lola 2 
cleartrainerflag 0x43   //Ricky 2 
cleartrainerflag 0x54   //Wilton 2 
cleartrainerflag 0x65   //Brooke 2 
cleartrainerflag 0x6e   //Valerie 2 
cleartrainerflag 0x75   //Cindy 2 
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_TEMP_1
call EventScript_Modifier_ClearPokemon
clearflag FLAG_RANDOMIZER_ENABLED
msgbox HouseChallenge_Text_Kanto_Ready, MSGBOX_DEFAULT
goto HouseChallenge_EventScripts_StatRoulette


Johto_HouseChallenge_Qualify:
checkflag FLAG_HOUSECHALLENGE_CHEN
goto_if FALSE, Johto_HouseChallenge_Chen
checkflag FLAG_HOUSECHALLENGE_ZHENG
goto_if FALSE, Johto_HouseChallenge_Zheng
checkflag FLAG_HOUSECHALLENGE_SUN
goto_if FALSE, Johto_HouseChallenge_Sun
checkflag FLAG_HOUSECHALLENGE_KONG
goto_if FALSE, Johto_HouseChallenge_Kong
return

Johto_HouseChallenge_Chen:
msgbox HouseChallenge_Text_Kanto_Chen, MSGBOX_DEFAULT
goto Kanto_HouseChallenge_NotQualified

Johto_HouseChallenge_Zheng:
msgbox HouseChallenge_Text_Kanto_Zheng, MSGBOX_DEFAULT
goto Kanto_HouseChallenge_NotQualified

Johto_HouseChallenge_Sun:
msgbox HouseChallenge_Text_Kanto_Sun, MSGBOX_DEFAULT
goto Kanto_HouseChallenge_NotQualified

Johto_HouseChallenge_Kong:
msgbox HouseChallenge_Text_Kanto_Kong, MSGBOX_DEFAULT
goto Kanto_HouseChallenge_NotQualified



Johto_HouseChallenge_Vendor::
	lock
	faceplayer
checkflag FLAG_TEMP_2
goto_if FALSE, HouseChallenge_EventScript_StillChallenging
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_JohtoTMs
msgbox HouseChallenge_Text_Shop, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_JohtoTMs:
.2byte    ITEM_TM68 //sacred sword
.2byte    ITEM_TM83 //special rend
.2byte    ITEM_TM89	//feint attack
.2byte    ITEM_TM64	//meteor beam
.2byte    ITEM_MEWTWONITE_Y 
.2byte    ITEM_CHARIZARDITE_Y
	pokemartlistend



Johto_HouseChallenge_Check::
lock
checkflag FLAG_TEMP_2
goto_if TRUE, HouseChallenge_EventScript_Congrats
checkflag FLAG_TEMP_1
goto_if FALSE, HouseChallenge_EventScript_StillChallenging
setvar VAR_TEMP_1, 0
checktrainerflag 0x28   //Rose 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x54   //Wilton 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6e   //Valerie 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x43   //Ricky 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x75   //Cindy 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x65   //Brooke 2 
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
setflag FLAG_TEMP_2
setflag FLAG_HOUSECHALLENGE_CAI								//
setflag FLAG_DOUBLE_REWARDSFLAG
msgbox HouseChallenge_Text_Complete, MSGBOX_DEFAULT
call Johto_HouseChallenge_Clear
checkflag FLAG_HOUSECHALLENGE_LI							//
goto_if FALSE, Kanto_HouseChallenge_Shiny
msgbox HouseChallenge_Text_LegendMaster, MSGBOX_DEFAULT
setflag FLAG_TEMP_19
giveitem ITEM_MASTER_BALL
setvar VAR_TEMP_8, 7
setflag FLAG_TEMP_19
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
setvar VAR_EXPEDITION_UTILITY, 0
goto GetModifiedRewards

Johto_HouseChallenge_Clear:
clearflag FLAG_HOUSECHALLENGE_CHEN
clearflag FLAG_HOUSECHALLENGE_ZHENG
clearflag FLAG_HOUSECHALLENGE_SUN
clearflag FLAG_HOUSECHALLENGE_KONG
return

HouseChallenge_Text_Kanto_Chen:
.string  "Chen from Ilex Forest sealed the\n"
.string  "last spot!$"

HouseChallenge_Text_Kanto_Zheng:
.string  "Zheng from Lake of Rage sealed \n"
.string  "the last spot!$"

HouseChallenge_Text_Kanto_Sun:
.string  "Sun from Route 39 sealed the\n"
.string  "last spot!$"

HouseChallenge_Text_Kanto_Kong:
.string  "Kong from Cycle Hill sealed the\n"
.string  "last spot!$"

HouseChallenge_Text_Johto_Intro:
.string  "Welcome to the Johto Regionals\n"
.string  "hosted by the Cai family!$"

HouseChallenge_Text_Johto_Pay:
.string  "Competition rules are squarely\n"
.string  "physical protection protection. Also,\p"
.string  "you still need to pay your 3 crest\n"
.string  "sponsorship due.$"


