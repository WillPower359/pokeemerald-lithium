ChallengeHouseCycleHill_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Johto_HouseChallenge_SafePassage
	.byte 0

Kong_HouseChallenge_Intro::
lock
faceplayer
checkflag FLAG_TEMP_2
goto_if TRUE, UCV_HouseChallenge_Mods
checkflag FLAG_TEMP_1
goto_if TRUE, UCV_HouseChallenge_Accepted
msgbox HouseChallenge_Text_Kong_Intro, MSGBOX_DEFAULT		//
msgbox HouseChallenge_Text_Kong_Intro2, MSGBOX_YESNO		//
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
msgbox HouseChallenge_Text_Coin, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO Decline_Dungeon
checkitem ITEM_TRAINER_CREST 2
	goto_if_eq VAR_RESULT, FALSE, Class_Eventscripts_NotEnough
removeitem ITEM_TRAINER_CREST 2
checkitem ITEM_TRAINER_CREST 2	
goto_if_eq VAR_RESULT, FALSE, Kong_HouseChallenge_Start	
checkflag FLAG_DOUBLE_REWARDSFLAG	
goto_if TRUE, Kong_HouseChallenge_Start	
msgbox HouseChallenge_Text_DoubleWager, MSGBOX_YESNO	
	goto_if_eq VAR_RESULT, NO Kong_HouseChallenge_Start
removeitem ITEM_TRAINER_CREST 2	
setflag FLAG_DOUBLE_REWARDSFLAG	
goto Kong_HouseChallenge_Start	
	
//cleartrainerflag 0x28   //Rose 2 
//cleartrainerflag 0x2f   //Dusty 2 
//cleartrainerflag 0x3c   //Lola 2 
//cleartrainerflag 0x43   //Ricky 2 
	
Kong_HouseChallenge_Start:
cleartrainerflag 0x54   //Wilton 2 
cleartrainerflag 0x65   //Brooke 2 
cleartrainerflag 0x6e   //Valerie 2 
cleartrainerflag 0x75   //Cindy 2 
setflag FLAG_MODIFIER_MONS
setflag FLAG_LEGENDS_MARTIAL
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_TEMP_1
goto UCV_HouseChallenge_Accepted




Kong_HouseChallenge_Vendor::
	lock
	faceplayer
checkflag FLAG_TEMP_2
goto_if FALSE, HouseChallenge_EventScript_StillChallenging
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_KongTMs
msgbox HouseChallenge_Text_Shop, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_KongTMs:
.2byte    ITEM_TM53 //hyper voice
.2byte    ITEM_TM69 //aura sphere
.2byte    ITEM_TM75	//Draco meteor
.2byte    ITEM_TM81	//Aeroblast
	pokemartlistend



Kong_HouseChallenge_Check::
lock
checkflag FLAG_TEMP_2
goto_if TRUE, HouseChallenge_EventScript_Congrats
checkflag FLAG_TEMP_1
goto_if FALSE, HouseChallenge_EventScript_StillChallenging
setvar VAR_TEMP_1, 0
checktrainerflag 0x54   //Wilton 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x65   //Brooke 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6e   //Valerie 2 
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x75   //Cindy 2 
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging	
setflag FLAG_TEMP_2
setflag FLAG_HOUSECHALLENGE_KONG
setflag FLAG_TEMP_19
msgbox HouseChallenge_Text_Complete, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
setflag FLAG_TEMP_19
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
setvar VAR_EXPEDITION_UTILITY, 0
goto GetModifiedRewards

HouseChallenge_Text_Kong_Intro:
.string  "Welcome to the Kong Dynasty\n"
.string  "challenge house!$"

HouseChallenge_Text_Kong_Intro2:
.string  "Were trained in Martial Legends\n"
.string  "and physical guard. Accept?$"


