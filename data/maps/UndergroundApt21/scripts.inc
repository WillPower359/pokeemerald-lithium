UndergroundApt21_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Johto_HouseChallenge_SafePassage
	.byte 0

UCV_HouseChallenge_Intro::
lock
faceplayer
checkflag FLAG_TEMP_2
goto_if TRUE, UCV_HouseChallenge_Mods
checkflag FLAG_TEMP_1
goto_if TRUE, UCV_HouseChallenge_Accepted
msgbox HouseChallenge_Text_Hearst_Intro, MSGBOX_DEFAULT
msgbox HouseChallenge_Text_Hearst_Intro2, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
msgbox HouseChallenge_Text_Coin, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO Decline_Dungeon
checkitem ITEM_TRAINER_CREST 2
	goto_if_eq VAR_RESULT, FALSE, Class_Eventscripts_NotEnough
removeitem ITEM_TRAINER_CREST 2
checkitem ITEM_TRAINER_CREST 2	
goto_if_eq VAR_RESULT, FALSE, UCV_HouseChallenge_Start	
checkflag FLAG_DOUBLE_REWARDSFLAG	
goto_if TRUE, UCV_HouseChallenge_Start	
msgbox HouseChallenge_Text_DoubleWager, MSGBOX_YESNO	
	goto_if_eq VAR_RESULT, NO UCV_HouseChallenge_Start
removeitem ITEM_TRAINER_CREST 2	
setflag FLAG_DOUBLE_REWARDSFLAG	
goto UCV_HouseChallenge_Start	
	
UCV_HouseChallenge_Start:	
cleartrainerflag 0x28   //Rose 2 
cleartrainerflag 0x2f   //Dusty 2 
cleartrainerflag 0x3c   //Lola 2 
cleartrainerflag 0x43   //Ricky 2 
//cleartrainerflag 0x54   //Wilton 2 
//cleartrainerflag 0x65   //Brooke 2 
//cleartrainerflag 0x6e   //Valerie 2 
//cleartrainerflag 0x75   //Cindy 2 
setflag FLAG_MODIFIER_MONS
setflag FLAG_LEGENDS_MARTIAL
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_SPECIAL
setflag FLAG_TEMP_1
goto UCV_HouseChallenge_Accepted




UCV_HouseChallenge_Vendor::
	lock
	faceplayer
checkflag FLAG_TEMP_2
goto_if FALSE, HouseChallenge_EventScript_StillChallenging
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_HearstTMs
msgbox HouseChallenge_Text_Shop, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_HearstTMs:
.2byte    ITEM_TM54 //cross poison
.2byte    ITEM_TM55 //brave bird
.2byte    ITEM_TM56	//cross chop
.2byte    ITEM_TM80	//slash
	pokemartlistend



UCV_HouseChallenge_Check::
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
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
setflag FLAG_TEMP_2
setflag FLAG_HOUSECHALLENGE_LIANG
setflag FLAG_TEMP_19
msgbox HouseChallenge_Text_Complete, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
setflag FLAG_TEMP_19
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
setvar VAR_EXPEDITION_UTILITY, 0
goto GetModifiedRewards




//engine
UCV_HouseChallenge_Accepted::
msgbox HouseChallenge_Text_IntroGeneral, MSGBOX_DEFAULT
release
end

HouseChallenge_EventScript_StillChallenging:
msgbox HouseChallenge_Text_StillChallenging, MSGBOX_DEFAULT
release
end

HouseChallenge_EventScript_Congrats:
msgbox HouseChallenge_Text_Won, MSGBOX_DEFAULT
release
end

UCV_HouseChallenge_Mods:
msgbox HouseChallenge_Text_Mods, MSGBOX_YESNO
  compare VAR_RESULT, TRUE
  goto_if_eq PalletTown_EventScript_ModifierList
release
end


HouseChallenge_EventScripts_ItemRoulette::
call EventScript_Modifier_ClearItem
random 4
copyvar VAR_TEMP_D, VAR_RESULT
call_if_eq VAR_TEMP_D, 1, HouseChallenge_EventScripts_Leftovers
call_if_eq VAR_TEMP_D, 2, HouseChallenge_EventScripts_Helmets
call_if_eq VAR_TEMP_D, 3, HouseChallenge_EventScripts_Cards
call_if_eq VAR_TEMP_D, 0, HouseChallenge_EventScripts_Bells
goto HouseChallenge_EventScripts_StatRoulette

HouseChallenge_EventScripts_Leftovers:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_LEFTOVERS
return


HouseChallenge_EventScripts_Helmets:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_ROCKYHELM
return

HouseChallenge_EventScripts_Cards:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_REDCARD
return

HouseChallenge_EventScripts_Bells:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_SHOALBELL
return

HouseChallenge_EventScripts_StatRoulette:
setflag FLAG_MODIFIER_STATS
random 6
copyvar VAR_TEMP_D, VAR_RESULT
call_if_eq VAR_TEMP_D, 1, HouseChallenge_EventScripts_Att
call_if_eq VAR_TEMP_D, 2, HouseChallenge_EventScripts_Def
call_if_eq VAR_TEMP_D, 3, HouseChallenge_EventScripts_HP
call_if_eq VAR_TEMP_D, 4, HouseChallenge_EventScripts_Spa
call_if_eq VAR_TEMP_D, 5, HouseChallenge_EventScripts_Spd
call_if_eq VAR_TEMP_D, 0, HouseChallenge_EventScripts_Spe
release
end

HouseChallenge_EventScripts_Att:
setflag FLAG_STATS_ATK
msgbox PalmReader_Text_Stats_Attack, MSGBOX_DEFAULT
return

HouseChallenge_EventScripts_Def:
setflag FLAG_STATS_DEF
msgbox PalmReader_Text_Stats_Defense, MSGBOX_DEFAULT
return

HouseChallenge_EventScripts_HP:
setflag FLAG_STATS_HP
msgbox PalmReader_Text_Stats_HP, MSGBOX_DEFAULT
return

HouseChallenge_EventScripts_Spa:
setflag FLAG_STATS_SPA
msgbox PalmReader_Text_Stats_SPA, MSGBOX_DEFAULT
return

HouseChallenge_EventScripts_Spd:
setflag FLAG_STATS_SPD
msgbox PalmReader_Text_Stats_SPD, MSGBOX_DEFAULT
return

HouseChallenge_EventScripts_Spe:
setflag FLAG_STATS_SPE
msgbox PalmReader_Text_Stats_Speed, MSGBOX_DEFAULT
return



//trainers
HouseChallenge_EventScripts_Rose::
trainerbattle_single TRAINER_ROSE_2, HouseChallenge_Text_Fight, HouseChallenge_Text_FightWon, HouseChallenge_EventScripts_ItemRoulette
msgbox HouseChallenge_Text_FightWon, MSGBOX_AUTOCLOSE
end

HouseChallenge_EventScripts_Dusty::
trainerbattle_single TRAINER_DUSTY_2, HouseChallenge_Text_Fight2, HouseChallenge_Text_FightWon, HouseChallenge_EventScripts_ItemRoulette
msgbox HouseChallenge_Text_FightWon, MSGBOX_AUTOCLOSE
end

HouseChallenge_EventScripts_Lola::
trainerbattle_single TRAINER_LOLA_2, HouseChallenge_Text_Fight3, HouseChallenge_Text_FightWon, HouseChallenge_EventScripts_ItemRoulette
msgbox HouseChallenge_Text_FightWon, MSGBOX_AUTOCLOSE
end

HouseChallenge_EventScripts_Ricky::
trainerbattle_single TRAINER_RICKY_2, HouseChallenge_Text_Fight4, HouseChallenge_Text_FightWon, HouseChallenge_EventScripts_ItemRoulette
msgbox HouseChallenge_Text_FightWon, MSGBOX_AUTOCLOSE
end

HouseChallenge_EventScripts_Wilton::
trainerbattle_single TRAINER_WILTON_2, HouseChallenge_Text_Fight, HouseChallenge_Text_FightWon, HouseChallenge_EventScripts_ItemRoulette
msgbox HouseChallenge_Text_FightWon, MSGBOX_AUTOCLOSE
end

HouseChallenge_EventScripts_Brooke::
trainerbattle_single TRAINER_BROOKE_2, HouseChallenge_Text_Fight2, HouseChallenge_Text_FightWon, HouseChallenge_EventScripts_ItemRoulette
msgbox HouseChallenge_Text_FightWon, MSGBOX_AUTOCLOSE
end

HouseChallenge_EventScripts_Valerie::
trainerbattle_single TRAINER_VALERIE_2, HouseChallenge_Text_Fight3, HouseChallenge_Text_FightWon, HouseChallenge_EventScripts_ItemRoulette
msgbox HouseChallenge_Text_FightWon, MSGBOX_AUTOCLOSE
end

HouseChallenge_EventScripts_Cindy::
trainerbattle_single TRAINER_CINDY_2, HouseChallenge_Text_Fight4, HouseChallenge_Text_FightWon, HouseChallenge_EventScripts_ItemRoulette
msgbox HouseChallenge_Text_FightWon, MSGBOX_AUTOCLOSE
end

HouseChallenge_Text_Shop:
.string  "It's an honor to serve you.$"

HouseChallenge_Text_Hearst_Intro:
.string  "Welcome to the Liang Dynasty\n"
.string  "challenge house!$"

HouseChallenge_Text_Hearst_Intro2:
.string  "House rules are Martial Legends\n"
.string  "and special protection. Accept?$"

HouseChallenge_Text_IntroGeneral:
.string  "Go talk to the old man in the\n"
.string  "back when you're done.$"

HouseChallenge_Text_Complete:
.string  "{PLAYER} is the real deal!\n"
.string  "We respect winners.$"

HouseChallenge_Text_StillChallenging:
.string  "You can't take our family\n"
.string  "but prove me wrong.$"

HouseChallenge_Text_Mods:
.string  "Would you like to reset your\n"
.string  "modifiers?$"

HouseChallenge_Text_Coin:
.string  "You'll need to pony two crests.$"

HouseChallenge_Text_Won:
.string  "That was quite a show! I am\n"
.string  "thorughly entertained!$"

HouseChallenge_Text_Fight:
.string  "You'll feel my power\n"
.string  "wanderer!$"

HouseChallenge_Text_Fight2:
.string "Finally a worth foe.$"

HouseChallenge_Text_Fight3:
.string "I've been training my whole life for \n"
.string "this.$"

HouseChallenge_Text_Fight4:
.string "Step up and test your mettle!$"


HouseChallenge_Text_FightWon:
.string  "I respect your prowess. See\n"
.string  "my siblings can match you.$"
