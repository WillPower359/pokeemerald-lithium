JG2_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, MapScripts_Bug_ClearGym	
	.byte 0


//
MapScripts_Bug_ClearGym:
cleartrainerflag 0x85   //jessica 3 - Leaf
cleartrainerflag 0xba   //nob 4 - Colress
cleartrainerflag 0xbb   //nob 5 - Noland
cleartrainerflag 0xc6   //dalton 3 - Brandon
cleartrainerflag 0xc7   //dalton 4 - Tucker
cleartrainerflag 0x86   //jessica 4 - Anabel
cleartrainerflag 0x87   //jessica 5 - Lucy
cleartrainerflag 0xfb   //jacki 3 - Greta
cleartrainerflag 0x121   //anna and meg 3 - Leader
setvar VAR_TEMP_0, 0
clearflag FLAG_RANDOMIZER_ENABLED
end

MapScripts_Bug_PacifyGym:
settrainerflag 0x85   //jessica 3 - Leaf
settrainerflag 0xba   //nob 4 - Colress
settrainerflag 0xbb   //nob 5 - Noland
settrainerflag 0xc6   //dalton 3 - Brandon
settrainerflag 0xc7   //dalton 4 - Tucker
settrainerflag 0x86   //jessica 4 - Anabel
settrainerflag 0x87   //jessica 5 - Lucy
settrainerflag 0xfb   //jacki 3 - Greta
settrainerflag 0x121   //anna and meg 3 - Leader
return

//ball club modifier access
GymScripts_Bug_FriendlyBet::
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
goto MapScripts_Bug_ClearGym

GymScripts_Bug_SeriousBet::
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
call_if_eq VAR_TOWN_MASCOT, 12, Route_EventScript_Mascot
release
goto MapScripts_Bug_ClearGym

GymScripts_Bug_BallNPC::
    lock
    faceplayer
	goto_if_unset FLAG_BADGE_BUG, Decline_NoBadge	//
	msgbox MonBall_Text_Bug, MSGBOX_YESNO			//
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	showmoneybox 0, 0
	checkmoney 20000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox Change_Mon_Ball_Payment_Text, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	hidemoneybox
	setvar 0x8005, ITEM_NET_BALL						//
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special ChangePartyMonBall
special ShowSelectedMonName
bufferitemname STR_VAR_2, ITEM_NET_BALL				//
msgbox PalletTown_Text_BallChanged, MSGBOX_DEFAULT
	removemoney 20000
release
end


GymScripts_Bug_Modifiers::
lock
faceplayer
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_NET_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, WI_EventScript_Modifiers
	special ShowSelectedMonName
msgbox GymText_NoMember1, MSGBOX_SIGN	
release
end

GymScripts_Bug_Heal::
lock
faceplayer
msgbox GymText_HealAsk, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_NET_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, GymScripts_Heal
	special ShowSelectedMonName
msgbox GymText_NoMember2, MSGBOX_SIGN	
release
end


//trainers


GymSquad_Bug_Leader::
	goto_if_gt VAR_TEMP_0, 0, GymSquad_LeaderAlreadyWon
call EventScript_Modifier_ClearPokemon
	special StartPlayerTimer
trainerbattle_double TRAINER_ANNA_AND_MEG_3, GymSquad_Text_Oak_Before, GymSquad_Text_Oak_After, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, GymSquad_Bug_LeaderPostWon
end

GymSquad_MapScript_BadgeBug:
msgbox GymSquad_Text_BadgeBug, MSGBOX_SIGN
return

GymSquad_Bug_LeaderPostWon::
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, Dungeon_EventScripts_SmokeEm
call_if_unset FLAG_BADGE_BUG, GymSquad_MapScript_BadgeBug
setflag FLAG_BADGE_BUG
giveitem ITEM_TRAINER_CREST
giveitem ITEM_SACRED_ASH
giveitem ITEM_EXP_CANDY_XL
call MapScripts_Bug_PacifyGym
setvar VAR_TEMP_0, 1
goto_if_set FLAG_TEMP_1B, Dungeon_EventScripts_GymMoney2
goto_if_set FLAG_TEMP_B, Dungeon_EventScripts_GymMoney1
release
end

	//Bug
GymSquad_Bug_1::
trainerbattle_single TRAINER_JESSICA_3, GymSquad_Text_1p_Leaf, GymSquad_Text_1d_Leaf, GymSquad_Handle1
	msgbox GymSquad_Text_1d_Leaf, MSGBOX_AUTOCLOSE
	end
	
GymSquad_Bug_2::
trainerbattle_single TRAINER_NOB_4, GymSquad_Text_2p_Coltress, GymSquad_Text_2d_Coltress, GymSquad_Handle2
	msgbox GymSquad_Text_2d_Coltress, MSGBOX_AUTOCLOSE
	end
	
	GymSquad_Bug_3::
trainerbattle_single TRAINER_NOB_5, GymSquad_Text_3p_Noland, GymSquad_Text_3d_Noland, GymSquad_Handle3
msgbox GymSquad_Text_3d_Noland, MSGBOX_AUTOCLOSE
	end

	GymSquad_Bug_4::
trainerbattle_single TRAINER_DALTON_3, GymSquad_Text_4p_Brandon, GymSquad_Text_4d_Brandon, GymSquad_Handle4
msgbox GymSquad_Text_4d_Brandon, MSGBOX_AUTOCLOSE
	end

	GymSquad_Bug_5::
trainerbattle_single TRAINER_DALTON_4, GymSquad_Text_5p_Tucker, GymSquad_Text_5d_Tucker, GymSquad_Handle5
msgbox GymSquad_Text_5d_Tucker, MSGBOX_AUTOCLOSE
	end

//	GymSquad_Bug_6:: omitted


	GymSquad_Bug_7::
trainerbattle_single TRAINER_JESSICA_4, GymSquad_Text_7p_Anabel, GymSquad_Text_7d_Anabel, GymSquad_Handle7
msgbox GymSquad_Text_7d_Anabel, MSGBOX_AUTOCLOSE
	end

	GymSquad_Bug_8::
trainerbattle_single TRAINER_JESSICA_5, GymSquad_Text_8p_Lucy, GymSquad_Text_8d_Lucy, GymSquad_Handle8
msgbox GymSquad_Text_8d_Lucy, MSGBOX_AUTOCLOSE
	end
	
	GymSquad_Bug_9::
trainerbattle_single TRAINER_JACKI_3, GymSquad_Text_9p_Greta, GymSquad_Text_9d_Greta, GymSquad_Handle9
msgbox GymSquad_Text_9d_Greta, MSGBOX_AUTOCLOSE
	end





