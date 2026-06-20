PewterGym_MapScripts::
map_script MAP_SCRIPT_ON_TRANSITION, MapScripts_Rock_ClearGym	
	.byte 0


//
MapScripts_Rock_ClearGym:
cleartrainerflag 0x29   //Rose 3 - LEAF
cleartrainerflag 0x30   //Dusty 3 - COLRESS
cleartrainerflag 0x31   //Dusty 4 - NOLAND
cleartrainerflag 0x32   //Dusty 5 - BRANDON
cleartrainerflag 0x44   //Ricky 3 - TUCKER
cleartrainerflag 0x45   //Ricky 4 - SPENCER
cleartrainerflag 0x2a   //Rose 4 - ANABEL
cleartrainerflag 0x2b   //Rose 5 - LUCY
cleartrainerflag 0x3d   //Lola 3 - GRETA
cleartrainerflag 0x343   //Fernando 5 - BROCK
setvar VAR_TEMP_0, 0
clearflag FLAG_RANDOMIZER_ENABLED
end

MapScripts_Rock_PacifyGym:
settrainerflag 0x29   //Rose 3 - LEAF
settrainerflag 0x30   //Dusty 3 - COLRESS
settrainerflag 0x31   //Dusty 4 - NOLAND
settrainerflag 0x32   //Dusty 5 - BRANDON
settrainerflag 0x44   //Ricky 3 - TUCKER
settrainerflag 0x45   //Ricky 4 - SPENCER
settrainerflag 0x2a   //Rose 4 - ANABEL
settrainerflag 0x2b   //Rose 5 - LUCY
settrainerflag 0x3d   //Lola 3 - GRETA
settrainerflag 0x343   //Fernando 5 - BROCK
return

//ball club modifier access
GymScripts_Rock_FriendlyBet::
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
goto MapScripts_Rock_ClearGym

GymScripts_Rock_SeriousBet::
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
call_if_eq VAR_TOWN_MASCOT, 1, Route_EventScript_Mascot
release
goto MapScripts_Rock_ClearGym

GymScripts_Rock_BallNPC::
    lock
    faceplayer
	goto_if_unset FLAG_BADGE_ROCK, Decline_NoBadge	//
	msgbox MonBall_Text_Rock, MSGBOX_YESNO			//
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	showmoneybox 0, 0
	checkmoney 20000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox Change_Mon_Ball_Payment_Text, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	hidemoneybox
	setvar 0x8005, ITEM_HEAVY_BALL						//
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special ChangePartyMonBall
special ShowSelectedMonName
bufferitemname STR_VAR_2, ITEM_HEAVY_BALL				//
msgbox PalletTown_Text_BallChanged, MSGBOX_DEFAULT
	removemoney 20000
release
end


GymScripts_Rock_Modifiers::
lock
faceplayer
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_HEAVY_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, WI_EventScript_Modifiers
	special ShowSelectedMonName
msgbox GymText_NoMember1, MSGBOX_SIGN	
release
end

GymScripts_Rock_Heal::
lock
faceplayer
msgbox GymText_HealAsk, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_HEAVY_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, GymScripts_Heal
	special ShowSelectedMonName
msgbox GymText_NoMember2, MSGBOX_SIGN	
release
end


//trainers


GymSquad_Rock_Brock::
	goto_if_gt VAR_TEMP_0, 0, GymSquad_LeaderAlreadyWon
call EventScript_Modifier_ClearPokemon
	special StartPlayerTimer
trainerbattle_double TRAINER_FERNANDO_5, GymSquad_Text_Brock_Before, GymSquad_Text_Brock_After, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, GymSquad_Rock_LeaderPostWon
end



GymSquad_Rock_LeaderPostWon::
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, Dungeon_EventScripts_SmokeEm
call_if_unset FLAG_BADGE_ROCK, GymSquad_MapScript_BadgeRock
setflag FLAG_BADGE_ROCK
giveitem ITEM_TRAINER_CREST
giveitem ITEM_SACRED_ASH
giveitem ITEM_EXP_CANDY_XL
call MapScripts_Rock_PacifyGym
setvar VAR_TEMP_0, 1
goto_if_set FLAG_TEMP_1B, Dungeon_EventScripts_GymMoney2
goto_if_set FLAG_TEMP_B, Dungeon_EventScripts_GymMoney1
release
end


//Rock
GymSquad_Rock_1::
	trainerbattle_single TRAINER_ROSE_3, GymSquad_Text_1p_Leaf, GymSquad_Text_1d_Leaf, GymSquad_Handle1
	msgbox GymSquad_Text_1d_Leaf, MSGBOX_AUTOCLOSE
end
	
GymSquad_Rock_2::
	trainerbattle_single TRAINER_DUSTY_3, GymSquad_Text_2p_Coltress, GymSquad_Text_2d_Coltress, GymSquad_Handle2
	msgbox GymSquad_Text_2d_Coltress, MSGBOX_AUTOCLOSE
end
	
	GymSquad_Rock_3::
	trainerbattle_single TRAINER_DUSTY_4, GymSquad_Text_3p_Noland, GymSquad_Text_3d_Noland, GymSquad_Handle3
msgbox GymSquad_Text_3d_Noland, MSGBOX_AUTOCLOSE
	end

	GymSquad_Rock_4::
	trainerbattle_single TRAINER_DUSTY_5, GymSquad_Text_4p_Brandon, GymSquad_Text_4d_Brandon, GymSquad_Handle4
msgbox GymSquad_Text_4d_Brandon, MSGBOX_AUTOCLOSE
	end

	GymSquad_Rock_5::
	trainerbattle_single TRAINER_RICKY_3, GymSquad_Text_5p_Tucker, GymSquad_Text_5d_Tucker, GymSquad_Handle5
msgbox GymSquad_Text_5d_Tucker, MSGBOX_AUTOCLOSE
	end

	GymSquad_Rock_6::
	trainerbattle_single TRAINER_RICKY_4, GymSquad_Text_6p_Spenser, GymSquad_Text_6d_Spenser, GymSquad_Handle6
msgbox GymSquad_Text_6d_Spenser, MSGBOX_AUTOCLOSE
	end

	GymSquad_Rock_7::
	trainerbattle_single TRAINER_ROSE_4, GymSquad_Text_7p_Anabel, GymSquad_Text_7d_Anabel, GymSquad_Handle7
msgbox GymSquad_Text_7d_Anabel, MSGBOX_AUTOCLOSE
	end

	GymSquad_Rock_8::
	trainerbattle_single TRAINER_ROSE_5, GymSquad_Text_8p_Lucy, GymSquad_Text_8d_Lucy, GymSquad_Handle8
msgbox GymSquad_Text_8d_Lucy, MSGBOX_AUTOCLOSE
	end
	
	GymSquad_Rock_9::
	trainerbattle_single TRAINER_LOLA_3, GymSquad_Text_9p_Greta, GymSquad_Text_9d_Greta, GymSquad_Handle9
msgbox GymSquad_Text_9d_Greta, MSGBOX_AUTOCLOSE
	end
	



//signs

Viridian_GymSign::
msgbox Viridian_GymSign_Text, MSGBOX_SIGN
end

Cinnabar_Gymsign::
msgbox Cinnabar_Gymsign_Text, MSGBOX_SIGN
end


Fuchsia_Gymsign::
msgbox Fuchsia_Gymsign_Text, MSGBOX_SIGN
end


//grass gym
Celadon_GymSign::
msgbox Celadon_Text_Gym, MSGBOX_SIGN
end



Pewter_MapScript_GymSign::
msgbox Pewter_Gym_Text, MSGBOX_SIGN
end


//badge text
GymSquad_MapScript_BadgeRock:
msgbox GymSquad_Text_BadgeRock, MSGBOX_SIGN
return


	
	//intros
GymSquad_Text_1p_Leaf:
.string  "Trust me. This team's cuter, tougher,\n"
.string  "and smarter than yours.$"

GymSquad_Text_2p_Coltress:
.string  "Science unveils strength. I'm just here\n"
.string  "to document your failure.$"

	
GymSquad_Text_3p_Noland:
.string  "New team every battle. Same result: you\n"
.string  "lose.$"


GymSquad_Text_4p_Brandon:
.string  "Endure. Adapt. Conquer. That's how I\n"
.string  "made it to the top.$"

GymSquad_Text_5p_Tucker:
.string  "Let's make this dazzling. Your defeat, I\n"
.string  "mean.$"


GymSquad_Text_6p_Spenser:
.string  "I let instincts guide my team. They\n"
.string  "rarely lets us down.$"


GymSquad_Text_7p_Anabel:
.string  "I see your strategy before you even make\n"
.string  "a move.$"


GymSquad_Text_8p_Lucy:
.string  "Luck favors the cruel. Let's test yours.$"


GymSquad_Text_9p_Greta:
.string  "Hit fast or hit true, just get out of my\n"
.string  "way!$"

//outtros
GymSquad_Text_1d_Leaf:
.string  "Okay okay you earned it. But next time\n"
.string  "I'm bringing snacks.$"

GymSquad_Text_2d_Coltress:
.string  "Fascinating... Losing is just more data\n"
.string  "to analyze.$"

	
GymSquad_Text_3d_Noland:
.string  "Guess even random has a bad days.$"


GymSquad_Text_4d_Brandon:
.string  "You endured. That's all that matters in\n"
.string  "the end.$"


GymSquad_Text_5d_Tucker:
.string  "Ugh! I was supposed to be the main\n"
.string  "character today!$"


GymSquad_Text_6d_Spenser:
.string  "Hmm... My instincts must be out of tune.$"



GymSquad_Text_7d_Anabel:
.string  "Impressive... You clouded the future I\n"
.string  "saw.$"


GymSquad_Text_8d_Lucy:
.string  "Tch. I'll call it... a statistical\n"
.string  "outlier.$"


GymSquad_Text_9d_Greta:
.string  "Not bad! Next time I won't go easy.$\n"

Trainer_Tips_Magikarp_Text:
.string  "Loosing to a Magikarp is not the end.\n"
.string  "It's just the beginning of shame.$\p"

Trainer_Tips_MtMoon_Text:
.string  "Wild Pokemon appear every 3 steps.\n"
.string  "The floor is basically alive.$\p"


GymSquad_Text_Brock_Before:
.string  "Strength isn't about power. It's\n"
.string  "knowing when to stand firm.$\p"


GymSquad_Text_Brock_After:
.string  "Solid as ever. You just break through\n"
.string  "everything don't you.$\p"


//signpost

Pewter_Gym_Text:
.string  "Brock's Mountain, Brock's Gym.$"

//badge text
GymSquad_Text_BadgeRock:
.string "You've earned your Boulder Badge trainer\n"
.string ".Rock solid performance!$"

GymSquad_Text_BadgeWater:
.string "So now you think you're getting a       \n"
.string "Cascade Badge? Well you're right!$"


GymSquad_Text_BadgeElectric:
.string "Alright cadet, wear this Thunder Badge\n"
.string "with pride.$"

GymSquad_Text_BadgeGrass:
.string "What a pleasant surprise. You are worthy\n"
.string "of this Rainbow Badge.$"

GymSquad_Text_BadgeDark:
.string "You a slick one {PLAYER}, take this Void\n"
.string "Badge to prove it.$"

GymSquad_Text_BadgePsychic:
GymSquad_Text_BadgePoison:
.string "Please have this Marsh Badge, I swear   \n"
.string "it's not poisoned.$"

GymSquad_Text_BadgeFire:
.string "You're passion is outstanding! Please   \n"
.string "take this Volcano Badge!$"

GymSquad_Text_BadgeGround:
.string "You are full of potential young trainer.\n"
.string " Take this Earth Badge, and stay true  \p"
.string "to yourself.$"

GymSquad_Text_BadgeFlying:
.string "Take this Zephyr Badge trainer, and fly \n"
.string "after those dreams!$"

GymSquad_Text_BadgeBug:
.string "You represent Hoenn well. I want you to \n"
.string "represent us with this Hive Badge.$"

GymSquad_Text_BadgeNormal:
.string "Take this thing. It's like a Plain Badge\n"
.string "or somethink idk I have a million.$"

GymSquad_Text_BadgeGhost:
.string "Here's your Fog Badge {PLAYER}. I'll see\n"
.string " you again one day whether you see me or\p"
.string " not.$"

GymSquad_Text_BadgeSteel:
.string "Wow {PLAYER}, can you only imagine if   \n"
.string "you started with rich parents like me?$"

GymSquad_Text_BadgeFighting:
.string "Bruno spits a Storm Badge at you!$"

GymSquad_Text_BadgeFairy:
.string "Spectacular young one! Take this Fable  \n"
.string "Badge to commemorate our epic battle!$"

GymSquad_Text_BadgeIce:
.string "Way to stay cool {PLAYER}, you are a    \n"
.string "worthy bearer of this Glacier Badge.$"

GymSquad_Text_BadgeDragon:
.string "You've earned this badge, but I hate    \n"
.string "you.$"
