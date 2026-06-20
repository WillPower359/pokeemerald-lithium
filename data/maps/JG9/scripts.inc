JG9_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MapScripts_Dragon_ClearGym
	.byte 0
	
	//FLAG_TEMP_A is restricted
	//FLAG_TEMP_B is mandatory for scoring
	//FLAG_TEMP_1B - extra challenge
	//VAR_TEMP_8 - score
	//VAR_TEMP_0 - Leader

//	map_script MAP_SCRIPT_ON_TRANSITION, MapScripts_Dragon_ClearGym
MapScripts_Dragon_ClearGym:
cleartrainerflag 0x204   //Edwin 3 - LEAF
cleartrainerflag 0x17e   //Isaiah 5 - COLRESS
cleartrainerflag 0x1f2   //Ernest 3 - NOLAND
cleartrainerflag 0x1f3   //Ernest 4 - BRANDON
cleartrainerflag 0x205   //Edwin 4 - TUCKER
cleartrainerflag 0x1f4   //Ernest 5 - SPENCER
cleartrainerflag 0x206   //Edwin 5 - ANABEL
cleartrainerflag 0x21e   //Isaac 3 - LUCY
cleartrainerflag 0x21f   //Isaac 4 - GRETA
cleartrainerflag 0x220   //Isaac 5 - LANCE
setvar VAR_TEMP_0, 0
clearflag FLAG_RANDOMIZER_ENABLED
end

MapScripts_Dragon_PacifyGym:
settrainerflag 0x204   //Edwin 3 - LEAF
settrainerflag 0x17e   //Isaiah 5 - COLRESS
settrainerflag 0x1f2   //Ernest 3 - NOLAND
settrainerflag 0x1f3   //Ernest 4 - BRANDON
settrainerflag 0x205   //Edwin 4 - TUCKER
settrainerflag 0x1f4   //Ernest 5 - SPENCER
settrainerflag 0x206   //Edwin 5 - ANABEL
settrainerflag 0x21e   //Isaac 3 - LUCY
settrainerflag 0x21f   //Isaac 4 - GRETA
settrainerflag 0x220   //Isaac 5 - LANCE
return

//ball club modifier access
GymScripts_Dragon_FriendlyBet::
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
goto MapScripts_Dragon_ClearGym

GymScripts_Dragon_SeriousBet::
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
call_if_eq VAR_TOWN_MASCOT, 19, Route_EventScript_Mascot
release
goto MapScripts_Dragon_ClearGym

Blackthorn_EventScript_BallNPC::
    lock
    faceplayer
	goto_if_unset FLAG_BADGE_DRAGON, Decline_NoBadge	//
	msgbox MonBall_Text_Love, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Ball
showmoneybox 0, 0
	checkmoney 20000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox Change_Mon_Ball_Payment_Text, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Ball
	hidemoneybox
	setvar 0x8005, ITEM_LOVE_BALL						//
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special ChangePartyMonBall
special ShowSelectedMonName
bufferitemname STR_VAR_2, ITEM_LOVE_BALL				//
msgbox PalletTown_Text_BallChanged, MSGBOX_DEFAULT
	removemoney 20000
release
end


GymScripts_Dragon_Modifiers::
lock
faceplayer
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_LOVE_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, WI_EventScript_Modifiers
	special ShowSelectedMonName
msgbox GymText_NoMember1, MSGBOX_SIGN	
release
end

GymScripts_Dragon_Heal::
lock
faceplayer
msgbox GymText_HealAsk, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
goto_if_set FLAG_TEMP_B, GymScripts_NoService
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_LOVE_BALL						//
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, GymScripts_Heal
	special ShowSelectedMonName
msgbox GymText_NoMember2, MSGBOX_SIGN	
release
end




//rewards: 1 point per trainer, 1 for sub 2 minute boss,

//bet crests: 1
//no mods
//cap at 5
//VAR_RIVALRY

//bet crests: 5
//damage 2 
//cap at 10
//VAR_COURAGE


//trainers
GymSquad_Dragon_SquareOff::
msgbox GymText_SquareOff, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call_if_ne VAR_FACING, DIR_WEST, GymSquad_Steel_SquareOffRight
goto GymSquad_Dragon_Leader


	GymSquad_Dragon_Leader::
	goto_if_gt VAR_TEMP_0, 0, GymSquad_LeaderAlreadyWon
call EventScript_Modifier_ClearPokemon
	special StartPlayerTimer
trainerbattle_double TRAINER_ISAAC_5, GymSquad_Text_Lance_Before, GymSquad_Text_Lance_After, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, GymSquad_Dragon_LeaderPostWon
end


GymSquad_MapScript_BadgeDragon:
msgbox GymSquad_Text_BadgeDragon, MSGBOX_SIGN
applymovement LOCALID_LANCE_SORELOOSER, Common_Movement_FaceLeft
waitmovement 0
return

GymSquad_Dragon_LeaderPostWon::
special EndPlayerTimer
call_if_lt VAR_RESULT, 120, Dungeon_EventScripts_SmokeEm
call_if_unset FLAG_BADGE_DRAGON, GymSquad_MapScript_BadgeDragon
setflag FLAG_BADGE_DRAGON
giveitem ITEM_TRAINER_CREST
giveitem ITEM_SACRED_ASH
giveitem ITEM_EXP_CANDY_XL
call MapScripts_Dragon_PacifyGym
setvar VAR_TEMP_0, 1
goto_if_set FLAG_TEMP_1B, Dungeon_EventScripts_GymMoney2
goto_if_set FLAG_TEMP_B, Dungeon_EventScripts_GymMoney1
release
end


//Dragon
GymSquad_Dragon_1::
	trainerbattle_single TRAINER_EDWIN_3, GymSquad_Text_1p_Leaf, GymSquad_Text_1d_Leaf, GymSquad_Handle1
	msgbox GymSquad_Text_1d_Leaf, MSGBOX_AUTOCLOSE
end
	
GymSquad_Dragon_2::
	trainerbattle_single TRAINER_ISAIAH_5, GymSquad_Text_2p_Coltress, GymSquad_Text_2d_Coltress, GymSquad_Handle2
	msgbox GymSquad_Text_2d_Coltress, MSGBOX_AUTOCLOSE
end
	
	GymSquad_Dragon_3::
	trainerbattle_single TRAINER_ERNEST_3, GymSquad_Text_3p_Noland, GymSquad_Text_3d_Noland, GymSquad_Handle3
msgbox GymSquad_Text_3d_Noland, MSGBOX_AUTOCLOSE
	end

	GymSquad_Dragon_4::
	trainerbattle_single TRAINER_ERNEST_4, GymSquad_Text_4p_Brandon, GymSquad_Text_4d_Brandon, GymSquad_Handle4
msgbox GymSquad_Text_4d_Brandon, MSGBOX_AUTOCLOSE
	end

	GymSquad_Dragon_5::
	trainerbattle_single TRAINER_EDWIN_4, GymSquad_Text_5p_Tucker, GymSquad_Text_5d_Tucker, GymSquad_Handle5
msgbox GymSquad_Text_5d_Tucker, MSGBOX_AUTOCLOSE
	end

	GymSquad_Dragon_6::
	trainerbattle_single TRAINER_ERNEST_5, GymSquad_Text_6p_Spenser, GymSquad_Text_6d_Spenser, GymSquad_Handle6
msgbox GymSquad_Text_6d_Spenser, MSGBOX_AUTOCLOSE
	end

	GymSquad_Dragon_7::
	trainerbattle_single TRAINER_EDWIN_5, GymSquad_Text_7p_Anabel, GymSquad_Text_7d_Anabel, GymSquad_Handle7
msgbox GymSquad_Text_7d_Anabel, MSGBOX_AUTOCLOSE
	end

	GymSquad_Dragon_8::
	trainerbattle_single TRAINER_ISAAC_3, GymSquad_Text_8p_Lucy, GymSquad_Text_8d_Lucy, GymSquad_Handle8
msgbox GymSquad_Text_8d_Lucy, MSGBOX_AUTOCLOSE
	end
	
	GymSquad_Dragon_9::
	trainerbattle_single TRAINER_ISAAC_4, GymSquad_Text_9p_Greta, GymSquad_Text_9d_Greta, GymSquad_Handle9
msgbox GymSquad_Text_9d_Greta, MSGBOX_AUTOCLOSE
	end
	



//universal
Decline_Ball:
hidemoneybox
release
end

Decline_NoBadge:
msgbox GymText_NoBadge, MSGBOX_DEFAULT
release
end

GymScripts_Heal:
msgbox GymText_Heal, MSGBOX_SIGN	
special HealPlayerParty
release
end

GymScripts_NoService:
msgbox GymText_NoService, MSGBOX_SIGN	
release
end


GymSquad_DoubleBet:
msgbox GymText_DoubleBet, MSGBOX_DEFAULT
release
end
	
GymSquad_Score_Gym:
addvar VAR_TEMP_8, 1
release
end

GymSquad_LeaderAlreadyWon:
msgbox GymText_NoBoss, MSGBOX_DEFAULT
release
end


Dungeon_EventScripts_SmokeEm:
msgbox GymText_SmokedEm, MSGBOX_DEFAULT
addvar VAR_TEMP_8, 1
return

GymScripts_HoldPhysical:
setflag FLAG_HOLD_PHYSICAL
return

GymScripts_HoldSpecial:
setflag FLAG_HOLD_SPECIAL
return

Dungeon_EventScripts_ResetScore:
clearflag FLAG_TEMP_B
clearflag FLAG_TEMP_1B
//setvar VAR_TEMP_8, 0
setflag FLAG_TEMP_19
return

GymScripts_GoodLuck:
setflag FLAG_DOUBLE_REWARDSFLAG
return

Dungeon_EventScripts_GymMoney1:
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
setflag FLAG_TEMP_19		//postmaster bypass
call Dungeon_EventScripts_ResetScore
goto GetModifiedRewards

Dungeon_EventScripts_GymMoney2:
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
setflag FLAG_TEMP_19		//postmaster bypass
call GymScripts_GoodLuck
call Dungeon_EventScripts_ResetScore
goto GetModifiedRewards



//need lance text
GymText_NoMember1:
.string  "{STR_VAR_1} ain't no member bud.$"

GymText_NoBoss:
.string  "Let me take a breather after that one.$"

GymText_NoMember2:
.string  "{STR_VAR_1} is not a club member here.$"

GymText_HealAsk:
.string  "Need a heal?$"

GymText_SquareOff:
.string  "Square off against the leader?$"

GymText_Heal:
.string  "Let me freshen that weary team right up!$"

GymText_NoService:
.string  "You can't access club services when \nyou're challenging of course!$"

GymText_DoubleBet:
.string  "Finish what you already started!$"

GymText_FriendlyWager:
.string  "Make a friendly wager against the \ngym squad and bet a crest?$"

GymText_FriendlyWager2:
.string  "Alright! Let's see how you stack up!$"

GymText_SerioiusWager:
.string  "Want to make a name for yourself and \nbet 5 crests against the gym?$"

GymText_SerioiusWager2:
.string  "That's right, show them who's boss!$"

GymText_SmokedEm:
.string  "Gym staff gasp as their leader got \nsmoked!$"

GymText_NoBadge:
.string  "You'll need to prove yourself to join \nour club.$"

//leader text
//lance
GymSquad_Text_Lance_Before:
.string  "Growing up here in the most dangerous \ncity in the seven continents, \pDanger was my middle name.$"

GymSquad_Text_Lance_After:
.string  "I will never forget this {PLAYER}.$"

//Pheobe
GymSquad_Text_Phoebe_Before:
.string  "Phoebe smiles, and a haunting laugh \nrattles the building.$"

GymSquad_Text_Phoebe_After:
.string  "An immense sense of unease dissapated \nfrom the air.$"

//gary
GymSquad_Text_Gary_Before:
.string  "Why not be a gym leader? Pays great \nand hours are what I make 'em.$"

GymSquad_Text_Gary_After:
.string  "Woopdie doo I'm stuck using normal \npokemon.$"

//Agatha
GymSquad_Text_Agatha_Before:
.string  "I was a ghost trainer for many life \ntimes yet somehow Pheobe did it better \pthan me. So, I tried something new and \nfound favor with the fairies.$"

GymSquad_Text_Agatha_After:
.string  "Well I with you the best with whatever \nyou love in this life.$"

//lorelei
GymSquad_Text_Lorelei_Before:
.string  "You found me! My dad worked in Mahogany \nbefore he bought Four Island. You \pthought I developed my icy affinity \nin the islands??$"

GymSquad_Text_Lorelei_After:
.string  "Hey! Why don't you go check on Four \nIsland for me?$"

//Steven
GymSquad_Text_Steven_Before:
.string  "I spent so many nights in Olivine \nnegotiating logistics for Devon Corp. \pOr was it because I love this place?$"

GymSquad_Text_Steven_After:
.string  "Woah hotshot! Have you ever thought \nabout starting a business?$"

//Bruno
GymSquad_Text_Bruno_Before:
.string  "Bruno always train in Cianwood. \nToo much rage elsewhere.$"

GymSquad_Text_Bruno_After:
.string  "Bruno lets out an earshattering roar \nand a volcano stirs.$"

//Drake
GymSquad_Text_Drake_Before:
.string  "One day I took flight with the fortune \nI made from selling Storms Pass and my \pnose settled me in the lovely \nViolet City.$"

GymSquad_Text_Drake_After:
.string  "All I ask of you is to follow your \ndreams. Or your nose hahaha!$"

//Oak
GymSquad_Text_Oak_Before:
.string  "Early in my studies, we traced all \nevolution trees back to bugs. Captivated \pby their relentless drive and \nincorruptable nature, I thought bugs \pwould rule them all!$"

GymSquad_Text_Oak_After:
.string  "But they are a bit fragile, and weak to shoes.$"

//kanto
//erika
GymSquad_Text_Erika_Before:
.string  "The gardens are tranquil today. How are you {PLAYER}?$"

GymSquad_Text_Erika_After:
.string  "You have disturbed my tranquility. \nI must ask you to accept this badge.$"

//surge
GymSquad_Text_Surge_Before:
.string  "Thunderbolts and lightning, very very \nfrightening!$"

GymSquad_Text_Surge_After:
.string  "Lt. Surge is still singing.$"

//sidney
GymSquad_Text_Sidney_Before:
.string  "Looks may be decieving, but they don't \nmatter in the dark!$"

GymSquad_Text_Sidney_After:
.string  "You know I was a little punk just like \nyou, and I proved everyone wrong..$"

//sabrina
GymSquad_Text_Sabrina_Before:
.string  "I forsee you becomming the latest \naddition to my giant play town.$"

GymSquad_Text_Sabrina_After:
.string  "Actually, I predict you may go very \nfar as a trainer.$"

//koga
GymSquad_Text_Koga_Before:
.string  "Oh look, another victim.$"

GymSquad_Text_Koga_After:
.string  "Just wait until the poison sets in.$"

//blaine

GymSquad_Text_Blaine_Before:
.string "Hot quiz time! Can your team\n"
.string "handle volcanic heat?$ "

GymSquad_Text_Blaine_After:
.string "Keep your passion blazing.\n"
.string "That's the heart of a trainer.$"

//giovanni
GymSquad_Text_Giovanni_Before:
.string  "Tuck your shirt in child. Have some class.$"

GymSquad_Text_Giovanni_After:
.string  "You know it's trainers like you that \nremind me power is more than\pcontrolling a criminal enterprise.$"

//balls
	MonBall_Text_Love:
.string  "Give a teammember Love Club membership?$"

	MonBall_Text_Bug:
.string  "Give a teammember Net Club membership?$"

	MonBall_Text_Poison:
.string  "Give a teammember Nest Club membership?$"

	MonBall_Text_Water:
.string  "Give a teammember Dive Club membership?$"

	MonBall_Text_Ghost:
.string  "Give a teammember Dusk Club membership?$"

	MonBall_Text_Electric:
.string  "Give a teammember Quick Club membership?$"

	MonBall_Text_Steel:
.string  "Give a teammember Luxury Club membership?$"

	MonBall_Text_Fighting:
.string  "Give a teammember Level Club membership?$"

	MonBall_Text_Ice:
.string  "Give a teammember Lure Club membership?$"

	MonBall_Text_Dark:
.string  "Give a teammember Moon Club membership?$"

	MonBall_Text_Normal:
.string  "Give a teammember Friend Club membership?$"

	MonBall_Text_Flying:
.string  "Give a teammember Fast Club membership?$"

	MonBall_Text_Rock:
.string  "Give a teammember Heavy Club membership?$"

	MonBall_Text_Psychic:
.string  "Give a teammember Dream Club membership?$"

	MonBall_Text_Fire:
.string  "Give a teammember Sport Club membership?$"

	MonBall_Text_Grass:
.string  "Give a teammember Park Club membership?$"

	MonBall_Text_Ground:
.string  "Give a teammember Beast Club membership?$"

	MonBall_Text_Fairy:
.string  "Give a teammember Cherish Club membership?$"

