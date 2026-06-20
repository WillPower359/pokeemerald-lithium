JG6_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, MapScripts_Fighting_ClearGym	
	.byte 0


//
MapScripts_Fighting_ClearGym:
cleartrainerflag 0x261   //Haley 4 - LEAF
cleartrainerflag 0x19c   //Robert 5 - COLRESS
cleartrainerflag 0x1a6   //Lao 3 - NOLAND
cleartrainerflag 0x1a7   //Lao 4 - BRANDON
cleartrainerflag 0x260   //Haley 3 - TUCKER
cleartrainerflag 0x1a8   //Lao 5 - SPENCER
cleartrainerflag 0x262   //Haley 5 - ANABEL
cleartrainerflag 0x33d   //Cristin 3 - LUCY
cleartrainerflag 0x33e   //Cristin 4 - GRETA
cleartrainerflag 0x1e9   //Amy and Liv 6 - BRUNO
setvar VAR_TEMP_0, 0
clearflag FLAG_RANDOMIZER_ENABLED
end

MapScripts_Fighting_PacifyGym:
settrainerflag 0x261   //Haley 4 - LEAF
settrainerflag 0x19c   //Robert 5 - COLRESS
settrainerflag 0x1a6   //Lao 3 - NOLAND
settrainerflag 0x1a7   //Lao 4 - BRANDON
settrainerflag 0x260   //Haley 3 - TUCKER
settrainerflag 0x1a8   //Lao 5 - SPENCER
settrainerflag 0x262   //Haley 5 - ANABEL
settrainerflag 0x33d   //Cristin 3 - LUCY
settrainerflag 0x33e   //Cristin 4 - GRETA
settrainerflag 0x1e9   //Amy and Liv 6 - BRUNO
return

//ball club modifier access
GymScripts_Fighting_FriendlyBet::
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
goto MapScripts_Fighting_ClearGym

GymScripts_Fighting_SeriousBet::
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
call_if_eq VAR_TOWN_MASCOT, 16, Route_EventScript_Mascot
release
goto MapScripts_Fighting_ClearGym

GymScripts_Fighting_BallNPC::
    lock
    faceplayer
	goto_if_unset FLAG_BADGE_FIGHTING, Decline_NoBadge	//
	msgbox MonBall_Text_Fighting, MSGBOX_YESNO			//
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	showmoneybox 0, 0
	checkmoney 20000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox Change_Mon_Ball_Payment_Text, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	hidemoneybox
	setvar 0x8005, ITEM_LEVEL_BALL						//
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special ChangePartyMonBall
special ShowSelectedMonName
bufferitemname STR_VAR_2, ITEM_LEVEL_BALL				//
msgbox PalletTown_Text_BallChanged, MSGBOX_DEFAULT
	removemoney 20000
release
end


GymScripts_Fighting_Modifiers::
lock
faceplayer
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_LEVEL_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, WI_EventScript_Modifiers
	special ShowSelectedMonName
msgbox GymText_NoMember1, MSGBOX_SIGN	
release
end

GymScripts_Fighting_Heal::
lock
faceplayer
msgbox GymText_HealAsk, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_LEVEL_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, GymScripts_Heal
	special ShowSelectedMonName
msgbox GymText_NoMember2, MSGBOX_SIGN	
release
end


//trainers
GymSquad_Fighting_SquareOff::
msgbox GymText_SquareOff, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
//goto_if_eq VAR_FACING, DIR_EAST, GymSquad_Fighting_Leader		//wtf.  Well i guess left and right are flipped
//applymovement LOCALID_PLAYER, Common_Movement_FaceRight
goto_if_eq VAR_FACING, DIR_WEST, GymSquad_Fighting_Leader
applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
//
waitmovement 0
goto GymSquad_Fighting_Leader

GymSquad_Fighting_Leader::
	goto_if_gt VAR_TEMP_0, 0, GymSquad_LeaderAlreadyWon
call EventScript_Modifier_ClearPokemon
	special StartPlayerTimer
trainerbattle_double TRAINER_AMY_AND_LIV_6, GymSquad_Text_Bruno_Before, GymSquad_Text_Bruno_After, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, GymSquad_Fighting_LeaderPostWon
end

GymSquad_MapScript_BadgeFighting:
msgbox GymSquad_Text_BadgeFighting, MSGBOX_SIGN
return

GymSquad_Fighting_LeaderPostWon::
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, Dungeon_EventScripts_SmokeEm
call_if_unset FLAG_BADGE_FIGHTING, GymSquad_MapScript_BadgeFighting
setflag FLAG_BADGE_FIGHTING
giveitem ITEM_TRAINER_CREST
giveitem ITEM_SACRED_ASH
giveitem ITEM_EXP_CANDY_XL
call MapScripts_Fighting_PacifyGym
setvar VAR_TEMP_0, 1
goto_if_set FLAG_TEMP_1B, Dungeon_EventScripts_GymMoney2
goto_if_set FLAG_TEMP_B, Dungeon_EventScripts_GymMoney1
release
end

//Fighting
GymSquad_Fighting_1::
	trainerbattle_single TRAINER_HALEY_4, GymSquad_Text_1p_Leaf, GymSquad_Text_1d_Leaf, GymSquad_Handle1
	msgbox GymSquad_Text_1d_Leaf, MSGBOX_AUTOCLOSE
end
	
GymSquad_Fighting_2::
	trainerbattle_single TRAINER_ROBERT_5, GymSquad_Text_2p_Coltress, GymSquad_Text_2d_Coltress, GymSquad_Handle2
	msgbox GymSquad_Text_2d_Coltress, MSGBOX_AUTOCLOSE
end
	
	GymSquad_Fighting_3::
	trainerbattle_single TRAINER_LAO_3, GymSquad_Text_3p_Noland, GymSquad_Text_3d_Noland, GymSquad_Handle3
msgbox GymSquad_Text_3d_Noland, MSGBOX_AUTOCLOSE
	end

	GymSquad_Fighting_4::
	trainerbattle_single TRAINER_LAO_4, GymSquad_Text_4p_Brandon, GymSquad_Text_4d_Brandon, GymSquad_Handle4
msgbox GymSquad_Text_4d_Brandon, MSGBOX_AUTOCLOSE
	end

	GymSquad_Fighting_5::
	trainerbattle_single TRAINER_HALEY_3, GymSquad_Text_5p_Tucker, GymSquad_Text_5d_Tucker, GymSquad_Handle5
msgbox GymSquad_Text_5d_Tucker, MSGBOX_AUTOCLOSE
	end

	GymSquad_Fighting_6::
	trainerbattle_single TRAINER_LAO_5, GymSquad_Text_6p_Spenser, GymSquad_Text_6d_Spenser, GymSquad_Handle6
msgbox GymSquad_Text_6d_Spenser, MSGBOX_AUTOCLOSE
	end

	GymSquad_Fighting_7::
	trainerbattle_single TRAINER_HALEY_5, GymSquad_Text_7p_Anabel, GymSquad_Text_7d_Anabel, GymSquad_Handle7
msgbox GymSquad_Text_7d_Anabel, MSGBOX_AUTOCLOSE
	end

	GymSquad_Fighting_8::
	trainerbattle_single TRAINER_CRISTIN_3, GymSquad_Text_8p_Lucy, GymSquad_Text_8d_Lucy, GymSquad_Handle8
msgbox GymSquad_Text_8d_Lucy, MSGBOX_AUTOCLOSE
	end
	
	GymSquad_Fighting_9::
	trainerbattle_single TRAINER_CRISTIN_4, GymSquad_Text_9p_Greta, GymSquad_Text_9d_Greta, GymSquad_Handle9
msgbox GymSquad_Text_9d_Greta, MSGBOX_AUTOCLOSE
	end
	

