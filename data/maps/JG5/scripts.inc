JG5_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, MapScripts_Steel_ClearGym
	.byte 0


//	
MapScripts_Steel_ClearGym:
cleartrainerflag 0x102   //walter 3 - Colress
cleartrainerflag 0xd0   //bernie 3 - Noland
cleartrainerflag 0xd1   //bernie 4 - Brandon
cleartrainerflag 0xd2   //bernie 5 - Tucker
cleartrainerflag 0xdc   //ethan 3 - Spencer
cleartrainerflag 0xfd   //jacki 5 - Anabel
cleartrainerflag 0x11b   //karen 3 - Lucy
cleartrainerflag 0x11c   //karen 4 - Greta
cleartrainerflag 0x284   //kira and dan 3 - Leader
setvar VAR_TEMP_0, 0
clearflag FLAG_RANDOMIZER_ENABLED
end

MapScripts_Steel_PacifyGym:
settrainerflag 0x102   //walter 3 - Colress
settrainerflag 0xd0   //bernie 3 - Noland
settrainerflag 0xd1   //bernie 4 - Brandon
settrainerflag 0xd2   //bernie 5 - Tucker
settrainerflag 0xdc   //ethan 3 - Spencer
settrainerflag 0xfd   //jacki 5 - Anabel
settrainerflag 0x11b   //karen 3 - Lucy
settrainerflag 0x11c   //karen 4 - Greta
settrainerflag 0x284   //kira and dan 3 - Leader
return

//ball club modifier access
GymScripts_Steel_FriendlyBet::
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
goto MapScripts_Steel_ClearGym

GymScripts_Steel_SeriousBet::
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
call_if_eq VAR_TOWN_MASCOT, 15, Route_EventScript_Mascot
release
goto MapScripts_Steel_ClearGym

GymScripts_Steel_BallNPC::
    lock
    faceplayer
	goto_if_unset FLAG_BADGE_STEEL, Decline_NoBadge	//
	msgbox MonBall_Text_Steel, MSGBOX_YESNO			//
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	showmoneybox 0, 0
	checkmoney 20000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox Change_Mon_Ball_Payment_Text, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	hidemoneybox
	setvar 0x8005, ITEM_LUXURY_BALL						//
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special ChangePartyMonBall
special ShowSelectedMonName
bufferitemname STR_VAR_2, ITEM_LUXURY_BALL				//
msgbox PalletTown_Text_BallChanged, MSGBOX_DEFAULT
	removemoney 20000
release
end


GymScripts_Steel_Modifiers::
lock
faceplayer
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_LUXURY_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, WI_EventScript_Modifiers
	special ShowSelectedMonName
msgbox GymText_NoMember1, MSGBOX_SIGN	
release
end

GymScripts_Steel_Heal::
lock
faceplayer
msgbox GymText_HealAsk, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_LUXURY_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, GymScripts_Heal
	special ShowSelectedMonName
msgbox GymText_NoMember2, MSGBOX_SIGN	
release
end


//trainers
GymSquad_Steel_SquareOff::
msgbox GymText_SquareOff, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call_if_ne VAR_FACING, DIR_WEST, GymSquad_Steel_SquareOffRight
goto GymSquad_Steel_Leader

GymSquad_Steel_SquareOffRight:
applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
waitmovement 0
return

GymSquad_Steel_Leader::
	goto_if_gt VAR_TEMP_0, 0, GymSquad_LeaderAlreadyWon
call EventScript_Modifier_ClearPokemon
	special StartPlayerTimer
trainerbattle_double TRAINER_KIRA_AND_DAN_3, GymSquad_Text_Steven_Before, GymSquad_Text_Steven_After, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, GymSquad_Steel_LeaderPostWon
end

GymSquad_MapScript_BadgeSteel:
msgbox GymSquad_Text_BadgeSteel, MSGBOX_SIGN
return

GymSquad_Steel_LeaderPostWon::
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, Dungeon_EventScripts_SmokeEm
call_if_unset FLAG_BADGE_STEEL, GymSquad_MapScript_BadgeSteel
setflag FLAG_BADGE_STEEL
giveitem ITEM_TRAINER_CREST
giveitem ITEM_SACRED_ASH
giveitem ITEM_EXP_CANDY_XL
call MapScripts_Steel_PacifyGym
setvar VAR_TEMP_0, 1
goto_if_set FLAG_TEMP_1B, Dungeon_EventScripts_GymMoney2
goto_if_set FLAG_TEMP_B, Dungeon_EventScripts_GymMoney1
release
end


	//Steel
//GymSquad_Steel_1:: omitted

	
GymSquad_Steel_2::
trainerbattle_single TRAINER_WALTER_3, GymSquad_Text_2p_Coltress, GymSquad_Text_2d_Coltress, GymSquad_Handle2
	msgbox GymSquad_Text_2d_Coltress, MSGBOX_AUTOCLOSE
	end
	
	GymSquad_Steel_3::
trainerbattle_single TRAINER_BERNIE_3, GymSquad_Text_3p_Noland, GymSquad_Text_3d_Noland, GymSquad_Handle3
msgbox GymSquad_Text_3d_Noland, MSGBOX_AUTOCLOSE
	end

	GymSquad_Steel_4::
trainerbattle_single TRAINER_BERNIE_4, GymSquad_Text_4p_Brandon, GymSquad_Text_4d_Brandon, GymSquad_Handle4
msgbox GymSquad_Text_4d_Brandon, MSGBOX_AUTOCLOSE
	end

	GymSquad_Steel_5::
trainerbattle_single TRAINER_BERNIE_5, GymSquad_Text_5p_Tucker, GymSquad_Text_5d_Tucker, GymSquad_Handle5
msgbox GymSquad_Text_5d_Tucker, MSGBOX_AUTOCLOSE
	end

	GymSquad_Steel_6::
trainerbattle_single TRAINER_ETHAN_3, GymSquad_Text_6p_Spenser, GymSquad_Text_6d_Spenser, GymSquad_Handle6
msgbox GymSquad_Text_6d_Spenser, MSGBOX_AUTOCLOSE
	end

	GymSquad_Steel_7::
trainerbattle_single TRAINER_JACKI_5, GymSquad_Text_7p_Anabel, GymSquad_Text_7d_Anabel, GymSquad_Handle7
msgbox GymSquad_Text_7d_Anabel, MSGBOX_AUTOCLOSE
	end

	GymSquad_Steel_8::
trainerbattle_single TRAINER_KAREN_3, GymSquad_Text_8p_Lucy, GymSquad_Text_8d_Lucy, GymSquad_Handle8
msgbox GymSquad_Text_8d_Lucy, MSGBOX_AUTOCLOSE
	end
	
	GymSquad_Steel_9::
trainerbattle_single TRAINER_KAREN_4, GymSquad_Text_9p_Greta, GymSquad_Text_9d_Greta, GymSquad_Handle9
msgbox GymSquad_Text_9d_Greta, MSGBOX_AUTOCLOSE
	end
	

