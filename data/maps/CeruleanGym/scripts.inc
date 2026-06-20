CeruleanGym_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, MapScripts_Water_ClearGym	
	.byte 0


//
MapScripts_Water_ClearGym:
cleartrainerflag 0x3e   //Lola 4 - LEAF
cleartrainerflag 0x46   //Ricky 5 - COLRESS
cleartrainerflag 0x55   //Wilton 3 - NOLAND
cleartrainerflag 0x56   //Wilton 4 - BRANDON
cleartrainerflag 0x57   //Wilton 5 - TUCKER
cleartrainerflag 0x8c   //Winston 3 - SPENCER
cleartrainerflag 0x3f   //Lola 5 - ANABEL
cleartrainerflag 0x68   //Brooke 5 - LUCY
cleartrainerflag 0x67   //Brooke 4 - GRETA
cleartrainerflag 0x34e   //Thalia 4 - MISTY
setvar VAR_TEMP_0, 0
clearflag FLAG_RANDOMIZER_ENABLED
end

MapScripts_Water_PacifyGym:
settrainerflag 0x3e   //Lola 4 - LEAF
settrainerflag 0x46   //Ricky 5 - COLRESS
settrainerflag 0x55   //Wilton 3 - NOLAND
settrainerflag 0x56   //Wilton 4 - BRANDON
settrainerflag 0x57   //Wilton 5 - TUCKER
settrainerflag 0x8c   //Winston 3 - SPENCER
settrainerflag 0x3f   //Lola 5 - ANABEL
settrainerflag 0x68   //Brooke 5 - LUCY
settrainerflag 0x67   //Brooke 4 - GRETA
settrainerflag 0x34e   //Thalia 4 - MISTY
return

//ball club modifier access
GymScripts_Water_FriendlyBet::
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
goto MapScripts_Water_ClearGym

GymScripts_Water_SeriousBet::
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
call_if_eq VAR_TOWN_MASCOT, 2, Route_EventScript_Mascot
release
goto MapScripts_Water_ClearGym

GymScripts_Water_BallNPC::
    lock
    faceplayer
	goto_if_unset FLAG_BADGE_WATER, Decline_NoBadge	//
	msgbox MonBall_Text_Water, MSGBOX_YESNO			//
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	showmoneybox 0, 0
	checkmoney 20000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox Change_Mon_Ball_Payment_Text, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	hidemoneybox
	setvar 0x8005, ITEM_DIVE_BALL						//
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special ChangePartyMonBall
special ShowSelectedMonName
bufferitemname STR_VAR_2, ITEM_DIVE_BALL				//
msgbox PalletTown_Text_BallChanged, MSGBOX_DEFAULT
	removemoney 20000
release
end


GymScripts_Water_Modifiers::
lock
faceplayer
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_DIVE_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, WI_EventScript_Modifiers
	special ShowSelectedMonName
msgbox GymText_NoMember1, MSGBOX_SIGN	
release
end

GymScripts_Water_Heal::
lock
faceplayer
msgbox GymText_HealAsk, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_DIVE_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, GymScripts_Heal
	special ShowSelectedMonName
msgbox GymText_NoMember2, MSGBOX_SIGN	
release
end


//trainers


GymSquad_Water_Misty::
	goto_if_gt VAR_TEMP_0, 0, GymSquad_LeaderAlreadyWon
call EventScript_Modifier_ClearPokemon
	special StartPlayerTimer
trainerbattle_double TRAINER_THALIA_4, GymSquad_Text_Misty_Before, GymSquad_Text_Misty_After, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, GymSquad_Water_LeaderPostWon
end

GymSquad_MapScript_BadgeWater:
msgbox GymSquad_Text_BadgeWater, MSGBOX_SIGN
return

GymSquad_Water_LeaderPostWon::
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, Dungeon_EventScripts_SmokeEm
call_if_unset FLAG_BADGE_WATER, GymSquad_MapScript_BadgeWater
setflag FLAG_BADGE_WATER
giveitem ITEM_TRAINER_CREST
giveitem ITEM_SACRED_ASH
giveitem ITEM_EXP_CANDY_XL
call MapScripts_Water_PacifyGym
setvar VAR_TEMP_0, 1
goto_if_set FLAG_TEMP_1B, Dungeon_EventScripts_GymMoney2
goto_if_set FLAG_TEMP_B, Dungeon_EventScripts_GymMoney1
release
end

//Water
GymSquad_Water_1::
	trainerbattle_single TRAINER_LOLA_4, GymSquad_Text_1p_Leaf, GymSquad_Text_1d_Leaf, GymSquad_Handle1
	msgbox GymSquad_Text_1d_Leaf, MSGBOX_AUTOCLOSE
end
	
GymSquad_Water_2::
	trainerbattle_single TRAINER_RICKY_5, GymSquad_Text_2p_Coltress, GymSquad_Text_2d_Coltress, GymSquad_Handle2
	msgbox GymSquad_Text_2d_Coltress, MSGBOX_AUTOCLOSE
end
	
	GymSquad_Water_3::
	trainerbattle_single TRAINER_WILTON_3, GymSquad_Text_3p_Noland, GymSquad_Text_3d_Noland, GymSquad_Handle3
msgbox GymSquad_Text_3d_Noland, MSGBOX_AUTOCLOSE
	end

	GymSquad_Water_4::
	trainerbattle_single TRAINER_WILTON_4, GymSquad_Text_4p_Brandon, GymSquad_Text_4d_Brandon, GymSquad_Handle4
msgbox GymSquad_Text_4d_Brandon, MSGBOX_AUTOCLOSE
	end

	GymSquad_Water_5::
	trainerbattle_single TRAINER_WILTON_5, GymSquad_Text_5p_Tucker, GymSquad_Text_5d_Tucker, GymSquad_Handle5
msgbox GymSquad_Text_5d_Tucker, MSGBOX_AUTOCLOSE
	end

	GymSquad_Water_6::
	trainerbattle_single TRAINER_WINSTON_3, GymSquad_Text_6p_Spenser, GymSquad_Text_6d_Spenser, GymSquad_Handle6
msgbox GymSquad_Text_6d_Spenser, MSGBOX_AUTOCLOSE
	end

	GymSquad_Water_7::
	trainerbattle_single TRAINER_LOLA_5, GymSquad_Text_7p_Anabel, GymSquad_Text_7d_Anabel, GymSquad_Handle7
msgbox GymSquad_Text_7d_Anabel, MSGBOX_AUTOCLOSE
	end

	GymSquad_Water_8::
	trainerbattle_single TRAINER_BROOKE_5, GymSquad_Text_8p_Lucy, GymSquad_Text_8d_Lucy, GymSquad_Handle8
msgbox GymSquad_Text_8d_Lucy, MSGBOX_AUTOCLOSE
	end
	
	GymSquad_Water_9::
	trainerbattle_single TRAINER_BROOKE_4, GymSquad_Text_9p_Greta, GymSquad_Text_9d_Greta, GymSquad_Handle9
msgbox GymSquad_Text_9d_Greta, MSGBOX_AUTOCLOSE
	end
	


MapScripts_Cerulean_GymSign::
msgbox Cerulean_Gym_Text, MSGBOX_SIGN
end







Cerulean_Gym_Text:
.string  "Bring a bathing suit.$"

GymSquad_Text_Misty_Before:
.string  "Take a bath!$"

GymSquad_Text_Misty_After:
.string "Doesn't count if youre not in a\n"
.string "swimsuit.\p$"

GymSquad_Text_MistyPostWon:
.string "Congrats {PLAYER}, you are worthy.$"

