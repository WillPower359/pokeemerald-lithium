AshsHouse_MapScripts::
	.byte 0


//  setvar VAR_0x8000, 25  // marine ribbon - ascension
//  setvar VAR_0x8000, 26  // land ribbon - class: guardian
//	setvar VAR_0x8000, 27  // sky ribbon- class: hunter
//  setvar VAR_0x8000, 28  // country ribbon - class: hero
//  setvar VAR_0x8000, 29  // national ribbon - class: dancer
//  setvar VAR_0x8000, 30  // earth ribbon - class: enforcer
//  setvar VAR_0x8000, 31  // world ribbon - class: warlock


//final code
Class_Eventscripts_PayStatue:: 
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, NO, Class_Eventscripts_NotEnough
removeitem ITEM_TRAINER_CREST 1
msgbox Class_Text_TakeCrest, MSGBOX_DEFAULT
return


Class_Eventscripts_NotEnough::
    msgbox Class_Text_NotEnough, MSGBOX_DEFAULT
	release
	end

Class_Eventscripts_HasClass:
	special ShowSelectedMonName
    msgbox Class_Text_HasClass, MSGBOX_DEFAULT
	release
	end
//clear class
Class_Eventscripts_ClearClass:: 
    special ClearSelectedPartyMonClass
	return

Class_Eventscripts_AshClear::
lock
faceplayer
msgbox Pallet_Town_Text_ClearClass, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
	special ShowSelectedMonName
msgbox Class_Text_RemoveClass, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call Class_Eventscripts_PayStatue
call Class_Eventscripts_ClearClass
    msgbox Class_Text_GaveClass, MSGBOX_DEFAULT
release
end

Class_Eventscripts_GiveAscension::
lock
faceplayer
call_if_unset FLAG_TEMP_A, Class_Eventscripts_IntroduceAscension		//
goto_if_set FLAG_TEMP_B, Class_Eventscripts_ExplainAscension		//
msgbox Class_Text_GiveAscension, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, YES, Class_Eventscripts_GiveAscension2
release
end

Class_Eventscripts_GiveAscension2:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special SelectedPartyMonIsAscended
goto_if_eq VAR_RESULT, TRUE, Class_Eventscripts_HasAscension
special IsSelectedMonLevel100
goto_if_eq VAR_RESULT, FALSE, Class_Eventscripts_NoAscension
special ShowSelectedMonName
    msgbox Class_Text_GaveAscension, MSGBOX_DEFAULT					//
    setvar VAR_0x8000, 25  // marine ribbon - ascension
    special GiveSelectedMonClassRibbon
	special ResetSelectedMonToLevel2
    msgbox Class_Text_ExplainAscension, MSGBOX_DEFAULT				//
call_if_le VAR_MASTERY, 16000, Dungeon_EventScripts_AddMastery
	setflag FLAG_TEMP_B
	release
	end
	

Class_Eventscripts_HasAscension:
	msgbox Pallet_Town_Text_HasAscension, MSGBOX_DEFAULT
	special IsSelectedMonLevel100
goto_if_eq VAR_RESULT, TRUE, Class_Eventscripts_HasAscension2
	release
    end	

Class_Eventscripts_HasAscension2:
special ShowSelectedMonName
msgbox Pallet_Town_Text_AscensionContinued, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special ResetSelectedMonToLevel2
	giveitem ITEM_BIG_NUGGET 5
	giveitem ITEM_TRAINER_CREST, 5
call_if_le VAR_MASTERY, 16000, Dungeon_EventScripts_AddMastery
special ShowSelectedMonName
    msgbox Pallet_Town_Text_AscensionTwice, MSGBOX_DEFAULT		
release
end


Class_Eventscripts_IntroduceAscension:	
msgbox Class_Text_IntroduceAscension, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return
	
Class_Eventscripts_NoAscension:
	msgbox Pallet_Town_Text_NoAscension, MSGBOX_DEFAULT
	release
    end	
	
Class_Eventscripts_ExplainAscension:	
msgbox Class_Text_AskAnotherAscension, MSGBOX_YESNO
goto_if_eq VAR_RESULT, YES, Class_Eventscripts_GiveAscension2
release
end

Class_Eventscripts_GiveDefender::
lock
faceplayer
call_if_unset FLAG_TEMP_A, Class_Eventscripts_IntroduceDefender		//
goto_if_set FLAG_TEMP_B, Class_Eventscripts_ExplainDefender			//
msgbox Class_Text_GiveDefender, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special SelectedPartyMonHasClassRibbon
goto_if_eq VAR_RESULT, TRUE, Class_Eventscripts_HasClass
call Class_Eventscripts_PayStatue
special ShowSelectedMonName
    msgbox Class_Text_GaveDefender, MSGBOX_DEFAULT					//
    setvar VAR_0x8000, 26  // land ribbon - class: defender
    special GiveSelectedMonClassRibbon
    msgbox Class_Text_GaveClass, MSGBOX_DEFAULT
    msgbox Class_Text_ExplainDefender, MSGBOX_DEFAULT				//
	setflag FLAG_TEMP_B
	release
	end

Class_Eventscripts_IntroduceDefender:	
msgbox Class_Text_IntroduceDefender, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

Class_Eventscripts_ExplainDefender:	
msgbox Class_Text_ExplainDefender, MSGBOX_DEFAULT
release
end
	
Class_Eventscripts_GiveTactician::
lock
faceplayer
call_if_unset FLAG_TEMP_A, Class_Eventscripts_IntroduceHunter		//
goto_if_set FLAG_TEMP_B, Class_Eventscripts_ExplainHunter		//
msgbox Class_Text_GiveHunter, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special SelectedPartyMonHasClassRibbon
goto_if_eq VAR_RESULT, TRUE, Class_Eventscripts_HasClass
call Class_Eventscripts_PayStatue
special ShowSelectedMonName
    msgbox Class_Text_GaveHunter, MSGBOX_DEFAULT					//
    setvar VAR_0x8000, 27  // sky ribbon- class: tactician
    special GiveSelectedMonClassRibbon
    msgbox Class_Text_GaveClass, MSGBOX_DEFAULT
    msgbox Class_Text_ExplainHunter, MSGBOX_DEFAULT				//
	setflag FLAG_TEMP_B
	release
	end

Class_Eventscripts_IntroduceHunter:	
msgbox Class_Text_IntroduceHunter, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

Class_Eventscripts_ExplainHunter:	
msgbox Class_Text_ExplainHunter, MSGBOX_DEFAULT
release
end
	
Class_Eventscripts_GiveChampion::
lock
faceplayer
call_if_unset FLAG_TEMP_A, Class_Eventscripts_IntroduceChampion		//
goto_if_set FLAG_TEMP_B, Class_Eventscripts_ExplainChampion		//
msgbox Class_Text_GiveChampion, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special SelectedPartyMonHasClassRibbon
goto_if_eq VAR_RESULT, TRUE, Class_Eventscripts_HasClass
call Class_Eventscripts_PayStatue
special ShowSelectedMonName
    msgbox Class_Text_GaveChampion, MSGBOX_DEFAULT					//
    setvar VAR_0x8000, 28  // country ribbon - class: champion/hero
    special GiveSelectedMonClassRibbon
    msgbox Class_Text_GaveClass, MSGBOX_DEFAULT
    msgbox Class_Text_ExplainChampion, MSGBOX_DEFAULT				//
	setflag FLAG_TEMP_B
	release
	end

Class_Eventscripts_IntroduceChampion:	
msgbox Class_Text_IntroduceChampion, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

Class_Eventscripts_ExplainChampion:	
msgbox Class_Text_ExplainChampion, MSGBOX_DEFAULT
release
end
	
Class_Eventscripts_GiveDancer::
lock
faceplayer
call_if_unset FLAG_TEMP_A, Class_Eventscripts_IntroduceDancer		//
goto_if_set FLAG_TEMP_B, Class_Eventscripts_ExplainDancer	//
msgbox Class_Text_GiveDancer, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special SelectedPartyMonHasClassRibbon
goto_if_eq VAR_RESULT, TRUE, Class_Eventscripts_HasClass
call Class_Eventscripts_PayStatue
special ShowSelectedMonName
    msgbox Class_Text_GaveDancer, MSGBOX_DEFAULT					//
    setvar VAR_0x8000, 29  // national ribbon - class: dancer
    special GiveSelectedMonClassRibbon
    msgbox Class_Text_GaveClass, MSGBOX_DEFAULT
    msgbox Class_Text_ExplainDancer, MSGBOX_DEFAULT				//
	setflag FLAG_TEMP_B
	release
	end

Class_Eventscripts_IntroduceDancer:	
msgbox Class_Text_IntroduceDancer, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

Class_Eventscripts_ExplainDancer:	
msgbox Class_Text_ExplainDancer, MSGBOX_DEFAULT
release
end
	

Class_Eventscripts_GiveEnforcer::
lock
faceplayer
call_if_unset FLAG_TEMP_A, Class_Eventscripts_IntroduceEnforcer		//
goto_if_set FLAG_TEMP_B, Class_Eventscripts_ExplainEnforcer	//
msgbox Class_Text_GiveEnforcer, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special SelectedPartyMonHasClassRibbon
goto_if_eq VAR_RESULT, TRUE, Class_Eventscripts_HasClass
call Class_Eventscripts_PayStatue
special ShowSelectedMonName
    msgbox Class_Text_GaveEnforcer, MSGBOX_DEFAULT					//
    setvar VAR_0x8000, 30  // earth ribbon - class: enforcer
    special GiveSelectedMonClassRibbon
    msgbox Class_Text_GaveClass, MSGBOX_DEFAULT
    msgbox Class_Text_ExplainEnforcer, MSGBOX_DEFAULT				//
	setflag FLAG_TEMP_B
	release
	end

Class_Eventscripts_IntroduceEnforcer:	
msgbox Class_Text_IntroduceEnforcer, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

Class_Eventscripts_ExplainEnforcer:	
msgbox Class_Text_ExplainEnforcer, MSGBOX_DEFAULT
release
end

Class_Eventscripts_GiveWarlock::
lock
faceplayer
call_if_unset FLAG_TEMP_A, Class_Eventscripts_IntroduceWarlock	//
goto_if_set FLAG_TEMP_B, Class_Eventscripts_ExplainWarlock	//
msgbox Class_Text_GiveWarlock, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special SelectedPartyMonHasClassRibbon
goto_if_eq VAR_RESULT, TRUE, Class_Eventscripts_HasClass
call Class_Eventscripts_PayStatue
special ShowSelectedMonName
    msgbox Class_Text_GaveWarlock, MSGBOX_DEFAULT					//
    setvar VAR_0x8000, 31  // world ribbon - class: warlock	
    special GiveSelectedMonClassRibbon
    msgbox Class_Text_GaveClass, MSGBOX_DEFAULT
    msgbox Class_Text_ExplainWarlock, MSGBOX_DEFAULT				//
	setflag FLAG_TEMP_B
	release
	end

Class_Eventscripts_IntroduceWarlock:	
msgbox Class_Text_IntroduceWarlock, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

Class_Eventscripts_ExplainWarlock:	
msgbox Class_Text_ExplainWarlock, MSGBOX_DEFAULT
release
end


Class_Text_TakeCrest:
.string "So nice of you to tip me a crest.$"

Class_Text_NotEnough:
    .string "Come back with a crest!$"

Class_Text_HasClass:
.string "{STR_VAR_1} belongs elsewhere in spirit.$"

Class_Text_GaveClass:
    .string "There you go.$"
 
   
Pallet_Town_Text_ClearAscension:
   .string "The mark of Ascension has been removed.$"

Pallet_Town_Text_ClearClass:
.string "I can help remove classes from your\n"
.string "Pokemon. Would you like me to?\p$"   
	
Class_Text_RemoveClass:
    .string "Want {STR_VAR_1} back to normal?$"

	
Pallet_Town_Text_AscensionContinued:
.string "Your love for {STR_VAR_1} is inspiring.\n"
.string "Shall I reset them once again?\p$"

Pallet_Town_Text_AscensionTwice:
.string "Live prosperously young {STR_VAR_1}.$"
	
Pallet_Town_Text_HasAscension:
.string "This one already carries the mark of\n"
.string "ascension.$"
   
//ascension
Class_Text_GiveAscension:
.string "Ascend one of your finest?$"

Class_Text_AskAnotherAscension:
.string "Ascend another?$"
	
Pallet_Town_Text_NoAscension:
.string "{STR_VAR_1} won't survive ascension.\n"
.string "Keep leveling them.\p$"


Class_Text_GaveAscension:
.string "{STR_VAR_1} was a young soul in an old body\n"
.string "but now it's youth is back!$"


Class_Text_IntroduceAscension:
.string  "Ascension resets growth, not potential. \n"
.string  "Base power is redistributed, so more  \p"
.string  "growth can ensue. The result is a form \n"
.string  "optimized beyond natural limits - but  \p"
.string  "only if the subject survives calibration$"


Class_Text_ExplainAscension:
.string  "Ascended pokemon have their base stats  \n"
.string  "scaled to a clean 700. It won't really  \p"
.string  "help a Mewtwo fight a Mudkip, but \n"
.string  "it'll help a Mudkip fight a Mewtwo  \p"
.string  "for sure!$"



//hero
Class_Text_GiveChampion:
 .string "Make a team member a Hero?$"
	
Class_Text_GaveChampion:
.string "{STR_VAR_1} looks up for the \n"
.string "challenge already.\p$"


Class_Text_IntroduceChampion:
.string  "Some Pokemon don't flinch when the odds \n"
.string  "turn against them - they rise. A Hero\p"
.string  "fights with reckless heart, burning\n"
.string  "brighter the closer they get to falling.\p"
.string  "They hit harder, they take hits head-on\n"
.string  "and sometimes… fate gives them one\p"
.string  "last stand.$"

Class_Text_ExplainChampion:
.string  "Heroes deal 50% more damage but take \n"
.string  "25% more as well. They have a flat 40% \p"
.string  "chance to cheat death regardless of how\n"
.string  "much they like you.$"


//defender
Class_Text_GiveDefender:
    .string "Make a team member a Guardian?$"
	
Class_Text_GaveDefender:
.string "Alright let me rough up {STR_VAR_1} a\n"
.string "bit ... Aww what a natural.\p$"

Class_Text_IntroduceDefender:
.string  "A Guardian never lets allies fall before\n"
.string  "them. They steel themselves, striking  \p"
.string  "with patience, guarding with resolve. \n"
.string  "When danger comes, it finds them first\p"
.string  "and they endure what others cannot. $"

Class_Text_ExplainDefender:
.string  "Guardians take 40% less damage, deal 30%\n"
.string  "less as well, and always get targeted \p"
.string  "in double battles.$"




//enforcer
Class_Text_GiveEnforcer:
    .string "Make a team member a Enforcer?$"

Class_Text_GaveEnforcer:
.string "First the poise, then the power... \n"
.string "now {STR_VAR_1} is perfect.\p$"

Class_Text_IntroduceEnforcer:
.string  "Some Pokemon don’t negotiate - they\n"
.string  "enforce. Every strike lands with \p"
.string  "authority. They move slower, sure... but\n"
.string  "once they act, it’s absolute. $"

Class_Text_ExplainEnforcer:
.string  "Enforcers drop all enemies attack and   \n"
.string  "special attack one stage when switched \p"
.string  "in. Also, they get 50% more from super\n"
.string  "effective bonuses but can only use half \p"
.string  "their speed. $"


//dancer
Class_Text_GiveDancer:
.string "Make a team member a Dancer?$"

Class_Text_GaveDancer:
.string "Let's see if I can get {STR_VAR_1}\n"
.string "in step.\p$"

Class_Text_IntroduceDancer:
.string  "Watch closely - a Dancer battles like a \n"
.string  "whirlwind. Unpredictable steps,   \p"
.string  "impossible grace. Their blows may seem\n"
.string  "wild, but land right on beat.$"

Class_Text_ExplainDancer:
.string  "Dancers have only 75% base accuracy but\n"
.string  "50% base evasion. They crit with an  \p"
.string  "astonishing 5x multiplier.   $"


//hunter
Class_Text_GiveHunter:
.string "Make a team member a Hunter?$"

Class_Text_GaveHunter:
.string "{STR_VAR_1} just needs a little taste\n"
.string "of nature to stoke its instincts.$"

Class_Text_IntroduceHunter:
.string  "Hunters bite harder the more they chase.\n"
.string  "They burn themselves up striking again$"
.string  "and again, but they taste your life \n"
.string  "when they land a blow. Fight 'em, feed\p"
.string  "'em, same thing.$"

Class_Text_ExplainHunter:
.string  "Hunters get 50% more from their STAB  \n"
.string  "bonus. They have 60% lifesteal, but\p"
.string  "consume double PP. $"


//warlock
Class_Text_GiveWarlock:
.string "Make a team member a Warlock?$"

Class_Text_GaveWarlock:
.string "I'll give {STR_VAR_1} one sip of\n"
.string "my magic potion hehehe.$"

Class_Text_IntroduceWarlock:
.string  "Heh... listen closely - want to make a \n"
.string  "deal with the devel? A Warlock fights on\p"
.string  "borrowed time. And PP? They don't\n"
.string  "believe in limits like that.$"

Class_Text_ExplainWarlock:
.string  "Warlocks do 80% more damage and \n"
.string  "consume no PP, but loose 1/7 of \p"
.string  "their max health each turn.$"


//debug menu
//nuzlock
Nuz_Text_Start:
.string "Want to start a nuzlock?$"

Nuz_Text_Buffer:
.string "Nice pick!$"

Nuz_Text_Cost:
.string "That will cost you 1 Mystery Ticket.$"

Nuz_Text_None:
.string "You don't have any tickets.$"

Nuz_Text_Rules:
.string "When drafting, you'll have the option to\n"
.string " pick from a 3 choice bag averaging your\p"
.string " party down, or fight against a powerful\n"
.string " wild for 3 additional crests.$"

Nuz_Text_Next:
.string "Your next pokemon costs {STR_VAR_1} crests.$\n"

Nuz_Text_Pick:
.string "Ready to pick?\n(Decline for wild)$"

Nuz_Text_Wild:
.string "Fight a random wild for {STR_VAR_1} crests?$\n"

Nuz_Text_Reset:
.string "That's 5. Nuz buddy will now reset. \n"
.string "Thank you come again.$\p"

//clear campaigns
Abridge_Text_Ask:
.string "Would you like to fast forward this     \n"
.string "campaign?$"

Abridge_Text_Tell:
.string "You'll need 3 badges and 10 route clears\n"
.string "from this region and 10 ascensions.$"

Abridge_Text_Read:
.string "You have {STR_VAR_1} badges, {STR_VAR_2} route clears, and \n"
.string "{STR_VAR_3} ascensions.$"

Abridge_Text_No:
.string "You're not ready.$"

Abridge_Text_Confirm:
.string "Confirm autocomplete? You can only do   \n"
.string "this once.$"

Abridge_Text_Kanto:
.string "Head towards Route 22 for the next \n"
.string "phase of your adventure.$"

Abridge_Text_Johto:
.string "Head to Blackthorn to progress towards  \n"
.string "the endgame.$"

//stats
Debug_Text_Stats:
.string "Read your game stats?$"

Debug_Text_MainStats:
.string "You have {STR_VAR_1} Honor, {STR_VAR_2} Courage,\n"
.string "and {STR_VAR_3} Mastery.$"

Debug_Text_OtherStats:
.string "You have {STR_VAR_1} Rivals, and {STR_VAR_3} \n"
.string "Street Credit with Team Rocket.$"