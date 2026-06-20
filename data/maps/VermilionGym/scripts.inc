VermilionGym_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, MapScripts_Electric_ClearGym	
	.byte 0


//
MapScripts_Electric_ClearGym:
cleartrainerflag 0x66   //Brooke 3 - LEAF
cleartrainerflag 0x8d   //Winston 4 - COLRESS
cleartrainerflag 0x8e   //Winston 5 - NOLAND
cleartrainerflag 0x94   //Steve 3 - BRANDON
cleartrainerflag 0x95   //Steve 4 - TUCKER
cleartrainerflag 0x6f   //Valerie 3 - ANABEL
cleartrainerflag 0x70   //Valerie 4 - LUCY
cleartrainerflag 0x71   //Valerie 5 - GRETA
cleartrainerflag 0x345   //Sawyer 3 - Lt. Surge
setvar VAR_TEMP_0, 0
clearflag FLAG_RANDOMIZER_ENABLED
end

MapScripts_Electric_PacifyGym:
settrainerflag 0x66   //Brooke 3 - LEAF
settrainerflag 0x8d   //Winston 4 - COLRESS
settrainerflag 0x8e   //Winston 5 - NOLAND
settrainerflag 0x94   //Steve 3 - BRANDON
settrainerflag 0x95   //Steve 4 - TUCKER
settrainerflag 0x6f   //Valerie 3 - ANABEL
settrainerflag 0x70   //Valerie 4 - LUCY
settrainerflag 0x71   //Valerie 5 - GRETA
settrainerflag 0x345   //Sawyer 3 - Lt. Surge
return

//ball club modifier access
GymScripts_Electric_FriendlyBet::
lock
faceplayer
goto_if_set FLAG_TEMP_B, GymSquad_DoubleBet
msgbox GymText_FriendlyWager, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
checkitem ITEM_TRAINER_CREST
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
removeitem ITEM_TRAINER_CREST
setflag FLAG_TEMP_B
setvar VAR_TEMP_8, 0
msgbox GymText_FriendlyWager2, MSGBOX_DEFAULT
call EventScript_Modifier_ClearPokemon
release
goto MapScripts_Electric_ClearGym

GymScripts_Electric_SeriousBet::
lock
faceplayer
goto_if_set FLAG_TEMP_B, GymSquad_DoubleBet
msgbox GymText_SerioiusWager, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
checkitem ITEM_TRAINER_CREST 5
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
removeitem ITEM_TRAINER_CREST 5
setflag FLAG_TEMP_B
setflag FLAG_TEMP_1B
call_if_unset FLAG_DAMAGE_PHYSICAL, GymScripts_HoldPhysical
setflag FLAG_DAMAGE_PHYSICAL
call_if_unset FLAG_DAMAGE_SPECIAL, GymScripts_HoldSpecial
setflag FLAG_DAMAGE_SPECIAL
setvar VAR_TEMP_8, 0
msgbox GymText_SerioiusWager2, MSGBOX_DEFAULT
call EventScript_Modifier_ClearPokemon
call_if_eq VAR_TOWN_MASCOT, 3, Route_EventScript_Mascot
release
goto MapScripts_Electric_ClearGym

GymScripts_Electric_BallNPC::
    lock
    faceplayer
	goto_if_unset FLAG_BADGE_ELECTRIC, Decline_NoBadge	//
	msgbox MonBall_Text_Electric, MSGBOX_YESNO			//
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	showmoneybox 0, 0
	checkmoney 20000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox Change_Mon_Ball_Payment_Text, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	hidemoneybox
	setvar 0x8005, ITEM_QUICK_BALL						//
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special ChangePartyMonBall
special ShowSelectedMonName
bufferitemname STR_VAR_2, ITEM_QUICK_BALL				//
msgbox PalletTown_Text_BallChanged, MSGBOX_DEFAULT
	removemoney 20000
release
end


GymScripts_Electric_Modifiers::
lock
faceplayer
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_QUICK_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, WI_EventScript_Modifiers
	special ShowSelectedMonName
msgbox GymText_NoMember1, MSGBOX_SIGN	
release
end

GymScripts_Electric_Heal::
lock
faceplayer
msgbox GymText_HealAsk, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_QUICK_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, GymScripts_Heal
	special ShowSelectedMonName
msgbox GymText_NoMember2, MSGBOX_SIGN	
release
end


//trainers


GymSquad_Electric_Leader::
	goto_if_gt VAR_TEMP_0, 0, GymSquad_LeaderAlreadyWon
call EventScript_Modifier_ClearPokemon
	special StartPlayerTimer
trainerbattle_double TRAINER_SAWYER_3, GymSquad_Text_Surge_Before, GymSquad_Text_Surge_After, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, GymSquad_Electric_LeaderPostWon
end

GymSquad_MapScript_BadgeElectric:
msgbox GymSquad_Text_BadgeElectric, MSGBOX_SIGN
return

GymSquad_Electric_LeaderPostWon::
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, Dungeon_EventScripts_SmokeEm
call_if_unset FLAG_BADGE_ELECTRIC, GymSquad_MapScript_BadgeElectric
setflag FLAG_BADGE_ELECTRIC
giveitem ITEM_TRAINER_CREST
giveitem ITEM_SACRED_ASH
giveitem ITEM_EXP_CANDY_XL
call MapScripts_Electric_PacifyGym
setvar VAR_TEMP_0, 1
goto_if_set FLAG_TEMP_1B, Dungeon_EventScripts_GymMoney2
goto_if_set FLAG_TEMP_B, Dungeon_EventScripts_GymMoney1
release
end

//Electric
GymSquad_Electric_1::
	trainerbattle_single TRAINER_BROOKE_3, GymSquad_Text_1p_Leaf, GymSquad_Text_1d_Leaf, GymSquad_Handle1
	msgbox GymSquad_Text_1d_Leaf, MSGBOX_AUTOCLOSE
end
	
GymSquad_Electric_2::
	trainerbattle_single TRAINER_WINSTON_4, GymSquad_Text_2p_Coltress, GymSquad_Text_2d_Coltress, GymSquad_Handle2
	msgbox GymSquad_Text_2d_Coltress, MSGBOX_AUTOCLOSE
end
	
	GymSquad_Electric_3::
	trainerbattle_single TRAINER_WINSTON_5, GymSquad_Text_3p_Noland, GymSquad_Text_3d_Noland, GymSquad_Handle3
msgbox GymSquad_Text_3d_Noland, MSGBOX_AUTOCLOSE
	end

	GymSquad_Electric_4::
	trainerbattle_single TRAINER_STEVE_3, GymSquad_Text_4p_Brandon, GymSquad_Text_4d_Brandon, GymSquad_Handle4
msgbox GymSquad_Text_4d_Brandon, MSGBOX_AUTOCLOSE
	end

	GymSquad_Electric_5::
	trainerbattle_single TRAINER_STEVE_4, GymSquad_Text_5p_Tucker, GymSquad_Text_5d_Tucker, GymSquad_Handle5
msgbox GymSquad_Text_5d_Tucker, MSGBOX_AUTOCLOSE
	end


	GymSquad_Electric_7::
	trainerbattle_single TRAINER_VALERIE_3, GymSquad_Text_7p_Anabel, GymSquad_Text_7d_Anabel, GymSquad_Handle7
msgbox GymSquad_Text_7d_Anabel, MSGBOX_AUTOCLOSE
	end

	GymSquad_Electric_8::
	trainerbattle_single TRAINER_VALERIE_4, GymSquad_Text_8p_Lucy, GymSquad_Text_8d_Lucy, GymSquad_Handle8
msgbox GymSquad_Text_8d_Lucy, MSGBOX_AUTOCLOSE
	end
	
	GymSquad_Electric_9::
	trainerbattle_single TRAINER_VALERIE_5, GymSquad_Text_9p_Greta, GymSquad_Text_9d_Greta, GymSquad_Handle9
msgbox GymSquad_Text_9d_Greta, MSGBOX_AUTOCLOSE
	end
	

Vermilion_Gym_Sign::
msgbox Vermilion_Text_GymSign, MSGBOX_SIGN
end

Vermilion_Text_GymSign:
.string  "Get lit by LT. Surge!$"

