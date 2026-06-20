AshsHouse2_MapScripts::
	.byte 0


//host
//0 - checks paradoxes

//2 - treasure flag
//4 - count rivals
//6 - stats
//7 - house challenges
//8 - expeditions
//9 - progression

PalletScripts_IncrementA:
addvar VAR_TEMP_A, 1
return

PalletScripts_IncrementB:
addvar VAR_TEMP_B, 1
return



Host_Eventscripts_Host::
lock
faceplayer
msgbox Host_Text_Hi, MSGBOX_DEFAULT
setvar VAR_TEMP_A, 0
setvar VAR_TEMP_B, 0
setvar VAR_TEMP_C, 0
call_if_set FLAG_BADGE_ROCK, PalletScripts_IncrementA
call_if_set FLAG_BADGE_GROUND, PalletScripts_IncrementA
call_if_set FLAG_BADGE_STEEL, PalletScripts_IncrementA
call_if_set FLAG_BADGE_BUG, PalletScripts_IncrementA
call_if_set FLAG_BADGE_FIRE, PalletScripts_IncrementA
call_if_set FLAG_BADGE_WATER, PalletScripts_IncrementA
call_if_set FLAG_BADGE_GRASS, PalletScripts_IncrementA
call_if_set FLAG_BADGE_ELECTRIC, PalletScripts_IncrementA
call_if_set FLAG_BADGE_ICE, PalletScripts_IncrementA
call_if_set FLAG_BADGE_PSYCHIC, PalletScripts_IncrementA
call_if_set FLAG_BADGE_GHOST, PalletScripts_IncrementA
call_if_set FLAG_BADGE_DARK, PalletScripts_IncrementA
call_if_set FLAG_BADGE_FAIRY, PalletScripts_IncrementA
call_if_set FLAG_BADGE_DRAGON, PalletScripts_IncrementA
call_if_set FLAG_BADGE_FIGHTING, PalletScripts_IncrementA
call_if_set FLAG_BADGE_FLYING, PalletScripts_IncrementA
call_if_set FLAG_BADGE_NORMAL, PalletScripts_IncrementA
call_if_set FLAG_BADGE_POISON, PalletScripts_IncrementA		//badge count
call_if_eq VAR_TEMP_A, 0, Host_Eventscripts_0Badges
call_if_gt VAR_TEMP_A, 0, Host_Eventscripts_Badges
call_if_gt VAR_DUNGEON_SELECT, 0, Host_Eventscripts_Paradoxes
call_if_gt VAR_DUNGEON_PROGRESS, 99, Host_Eventscripts_Paradoxes2
goto_if_lt VAR_TEMP_A, 3, Decline_Dungeon
call_if_set FLAG_HIDDEN_TREASURE, Host_Eventscripts_Treasure
goto_if_lt VAR_TEMP_A, 5, Host_Eventscripts_Goodbye1
call_if_gt VAR_RIVALRY, 0, Host_Eventscripts_Rivals
goto_if_lt VAR_TEMP_A, 6, Host_Eventscripts_Goodbye1
call_if_eq VAR_COURAGE, 0, Host_Eventscripts_Goodbye1
call_if_gt VAR_COURAGE, 0, Host_Eventscripts_Courage
call_if_gt VAR_HONOR, 0, Host_Eventscripts_Honor
call_if_gt VAR_MASTERY, 0, Host_Eventscripts_Mastery
call_if_set FLAG_HOUSECHALLENGE_LIANG, PalletScripts_IncrementB
call_if_set FLAG_HOUSECHALLENGE_ZHAO, PalletScripts_IncrementB
call_if_set FLAG_HOUSECHALLENGE_GUO, PalletScripts_IncrementB
call_if_set FLAG_HOUSECHALLENGE_WANG, PalletScripts_IncrementB
call_if_gt VAR_TEMP_B, 0, Host_Eventscripts_KantoHouses
setvar VAR_TEMP_B, 0
call_if_set FLAG_HOUSECHALLENGE_CHEN, PalletScripts_IncrementB
call_if_set FLAG_HOUSECHALLENGE_ZHENG, PalletScripts_IncrementB
call_if_set FLAG_HOUSECHALLENGE_SUN, PalletScripts_IncrementB
call_if_set FLAG_HOUSECHALLENGE_KONG, PalletScripts_IncrementB
call_if_gt VAR_TEMP_B, 0, Host_Eventscripts_JohtoHouses
setvar VAR_TEMP_B, 0
call_if_set FLAG_HOUSECHALLENGE_LI, Host_Eventscripts_Li
call_if_set FLAG_HOUSECHALLENGE_CAI, Host_Eventscripts_Cai
goto_if_lt VAR_TEMP_A, 8, Host_Eventscripts_Goodbye1
goto_if_eq VAR_EXPEDITION_HOENN, 0, Host_Eventscripts_NoHoenn
goto_if_eq VAR_EXPEDITION_JOHTO, 0, Host_Eventscripts_NoJohto
goto_if_eq VAR_EXPEDITION_KANTO, 0, Host_Eventscripts_NoKanto
msgbox Host_Text_AskMore, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Host_Eventscripts_Goodbye2
call Host_Eventscripts_Expedition
goto_if_lt VAR_TEMP_A, 9, Host_Eventscripts_Goodbye2
goto_if_set FLAG_PROGRESSION_COMPLETE, Host_Eventscripts_GameClear
goto_if_set FLAG_ELITE4CHAMP_KANTO, Host_Eventscripts_KantoClear
call_if_set FLAG_BADGE_ROCK, PalletScripts_IncrementB
call_if_set FLAG_BADGE_WATER, PalletScripts_IncrementB
call_if_set FLAG_BADGE_ELECTRIC, PalletScripts_IncrementB
call_if_set FLAG_BADGE_GRASS, PalletScripts_IncrementB
call_if_set FLAG_BADGE_PSYCHIC, PalletScripts_IncrementB
call_if_set FLAG_BADGE_DARK, PalletScripts_IncrementB
call_if_set FLAG_BADGE_POISON, PalletScripts_IncrementB
call_if_set FLAG_BADGE_GROUND, PalletScripts_IncrementB
call_if_set FLAG_BADGE_FIRE, PalletScripts_IncrementB
goto_if_lt VAR_TEMP_B, 9, Host_Eventscripts_Johto
goto_if_set FLAG_ELITE4BOUND_KANTO, Host_Eventscripts_KantoPoint
msgbox Host_Text_VRPoint, MSGBOX_DEFAULT
goto Host_Eventscripts_Johto


Host_Eventscripts_Johto:
call_if_set FLAG_ELITE4CHAMP_JOHTO, Host_Eventscripts_JohtoClear
goto_if_eq VAR_TEMP_C, 2, Host_Eventscripts_SDPoint
setvar VAR_TEMP_C, 0
setvar VAR_TEMP_B, 0
call_if_set FLAG_BADGE_FLYING, PalletScripts_IncrementB
call_if_set FLAG_BADGE_BUG, PalletScripts_IncrementB
call_if_set FLAG_BADGE_NORMAL, PalletScripts_IncrementB
call_if_set FLAG_BADGE_GHOST, PalletScripts_IncrementB
call_if_set FLAG_BADGE_STEEL, PalletScripts_IncrementB
call_if_set FLAG_BADGE_FAIRY, PalletScripts_IncrementB
call_if_set FLAG_BADGE_FIGHTING, PalletScripts_IncrementB
call_if_set FLAG_BADGE_ICE, PalletScripts_IncrementB
call_if_set FLAG_BADGE_DRAGON, PalletScripts_IncrementB
goto_if_lt VAR_TEMP_B, 9, Host_Eventscripts_Goodbye2
setvar VAR_TEMP_B, 0
goto_if_set FLAG_ELITE4BOUND_JOHTO, Host_Eventscripts_JohtoPoint
msgbox Host_Text_MTSPoint, MSGBOX_DEFAULT
release
end





Host_Eventscripts_KantoPoint:
msgbox Host_Text_KantoPoint, MSGBOX_DEFAULT
release
end

Host_Eventscripts_JohtoPoint:
msgbox Host_Text_JohtoPoint, MSGBOX_DEFAULT
release
end


Host_Eventscripts_SDPoint:
msgbox Host_Text_SDPoint, MSGBOX_DEFAULT
release
end


Host_Eventscripts_KantoClear:
msgbox Host_Text_KantoComplete, MSGBOX_DEFAULT
addvar VAR_TEMP_C, 1
goto Host_Eventscripts_Johto

Host_Eventscripts_JohtoClear:
msgbox Host_Text_JohtoComplete, MSGBOX_DEFAULT
addvar VAR_TEMP_C, 1
return

Host_Eventscripts_GameClear:
msgbox Host_Text_ProgressionComplete, MSGBOX_DEFAULT
release
end


Host_Eventscripts_Expedition:
buffernumberstring STR_VAR_1, VAR_EXPEDITION_KANTO
buffernumberstring STR_VAR_2, VAR_EXPEDITION_JOHTO
buffernumberstring STR_VAR_3, VAR_EXPEDITION_HOENN
msgbox Host_Text_Expedition, MSGBOX_DEFAULT
return


Host_Eventscripts_NoKanto:
msgbox Host_Text_NoKanto, MSGBOX_DEFAULT
msgbox Host_Text_NoExpedition, MSGBOX_DEFAULT
release
end

Host_Eventscripts_NoJohto:
msgbox Host_Text_NoJohto, MSGBOX_DEFAULT
msgbox Host_Text_NoExpedition, MSGBOX_DEFAULT
release
end

Host_Eventscripts_NoHoenn:
msgbox Host_Text_NoHoenn, MSGBOX_DEFAULT
msgbox Host_Text_NoExpedition, MSGBOX_DEFAULT
release
end

Host_Eventscripts_Goodbye2:
msgbox Host_Text_Goodbye2, MSGBOX_DEFAULT
release
end

Host_Eventscripts_Li:
msgbox Host_Text_Li, MSGBOX_DEFAULT
return

Host_Eventscripts_Cai:
msgbox Host_Text_Cai, MSGBOX_DEFAULT
return

Host_Eventscripts_KantoHouses:
buffernumberstring STR_VAR_1, VAR_TEMP_B
msgbox Host_Text_KantoHouses, MSGBOX_DEFAULT
return

Host_Eventscripts_JohtoHouses:
buffernumberstring STR_VAR_1, VAR_TEMP_B
msgbox Host_Text_JohtoHouses, MSGBOX_DEFAULT
return

Host_Eventscripts_Mastery:
buffernumberstring STR_VAR_1, VAR_MASTERY
msgbox Host_Text_Mastery, MSGBOX_DEFAULT
return

Host_Eventscripts_Honor:
buffernumberstring STR_VAR_1, VAR_HONOR
msgbox Host_Text_Honor, MSGBOX_DEFAULT
return


Host_Eventscripts_Courage:
buffernumberstring STR_VAR_1, VAR_COURAGE
msgbox Host_Text_Courage, MSGBOX_DEFAULT
return

Host_Eventscripts_Goodbye1:
msgbox Host_Text_Goodbye1, MSGBOX_DEFAULT
release
end

Host_Eventscripts_Rivals:
buffernumberstring STR_VAR_1, VAR_RIVALRY
msgbox Host_Text_Rivals, MSGBOX_DEFAULT
return


Host_Eventscripts_Treasure:
msgbox Host_Text_Treasure, MSGBOX_DEFAULT
return

Host_Eventscripts_Paradoxes:
msgbox Host_Text_Paradoxes, MSGBOX_DEFAULT
return

Host_Eventscripts_Paradoxes2:
msgbox Host_Text_Paradoxes2, MSGBOX_DEFAULT
return

Host_Eventscripts_Badges:
buffernumberstring STR_VAR_1, VAR_TEMP_A
msgbox Host_Text_Badges, MSGBOX_DEFAULT
return

Host_Eventscripts_0Badges:
msgbox Host_Text_0Badges, MSGBOX_DEFAULT
return

Host_Text_AskMore:
.string "Want to check the rest of your profile?$"


Host_Text_JohtoPoint:
.string "Looks like its time for another bout in \n"
.string "Ever Grande. You know I'll be tuning in!$"


Host_Text_MTSPoint:
.string "You racked up all the badges abroad?\n"
.string "You're quite the traveler! I think Mount\p"
.string " Silver is in Blackthorn or something.$"


Host_Text_VRPoint:
.string "Aren't you tired of battling gym? Head\n"
.string "through Route 22 to the otherside of\p"
.string "Victory Road for some better \n"
.string "competition!$"


Host_Text_KantoPoint:
.string "Looks like the next stop on your Kanto\n"
.string "journey is back in Evergrande. Register \p"
.string "with the media there to set everything\n"
.string "up!$"


Host_Text_SDPoint:
.string "Take a trip to the Islands and treat\n"
.string "yourself. But also, specifically go\p"
.string "north from Seven Island's port. And \nuhm, bring the biggest, baddest team \pyou got.$"


Host_Text_KantoComplete:
.string "I know you pulled the rug out from under\n"
.string "Kanto's Elite Four. Somebody needed to \p"
.string "expose those entrenched jerks haha$"


Host_Text_JohtoComplete:
.string "You're the current champion of Johto\n"
.string "aren't you?$"


Host_Text_ProgressionComplete:
.string "I saw you beat up on Oak and Giovanni on\n"
.string " television.  That was epic; you are\p"
.string "something else.$"


Host_Text_Expedition:
.string "You've challenged {STR_VAR_1} routes in Kanto,\n"
.string "{STR_VAR_2} in Johto, and {STR_VAR_3} in Hoenn.$"


Host_Text_NoExpedition:
.string "Talk to the offeciating Mimes, then\n"
.string "clear the trainers in one fell swoop\p"
.string "before returning to the Mime. It's a\n"
.string "game changer.$"


Host_Text_NoJohto:
.string "You haven't challenged any routes in\n"
.string "Johto!?$"

Host_Text_NoKanto:
.string "You haven't challenged any routes in\n"
.string "Kanto!?$"

Host_Text_NoHoenn:
.string "You haven't challenged any routes in\n"
.string "Hoenn!?$"

Host_Text_Goodbye2:
.string "You're really acclimating! I hope other \n"
.string "trainers are watching their backs$"


Host_Text_Li:
.string "You won the house challenge hosted by\n"
.string "the Li family!?$"

Host_Text_Cai:
.string "You won the house challenge hosted by\n"
.string "the Cai family!?$"


Host_Text_KantoHouses:
.string "Look's like you showed down {STR_VAR_1} families\n"
.string "in Kanto.$"

Host_Text_JohtoHouses:
.string "Across the pond you took out 4 families!$"


Host_Text_Mastery:
.string "This is cool - You've trained {STR_VAR_1} \n"
.string "nationally ranked pokemon!$"


Host_Text_Honor:
.string "It claims you saved {STR_VAR_1} towns from Team\n"
.string "Rocket as well! Stop lying haha!$"


Host_Text_Courage:
.string "I've been hearing more about you!\n"
.string "TrainerRankings.nav has that you logged \p"
.string "{STR_VAR_1} special events across the continents.$"


Host_Text_Goodbye1:
.string "Nice to see you settling into my home\n"
.string "world {PLAYER}$"


Host_Text_Rivals:
.string "It looks like you racked up {STR_VAR_1} enemies\n"
.string "along your journey. At least you're not \p"
.string "afraid to get dirty.$"


Host_Text_Treasure:
.string "Woah you made an incredible find. You\n"
.string "should get that to the laboratory on\p"
.string "Cinnabar Island.$"


Host_Text_0Badges:
.string "Oh you're just starting out. You should\n"
.string "explore before picking a city to base\p"
.string "your adventure. If your bold, you can\n"
.string "get around rather easily through\p"
.string "Diglett's or Dark Cave.$"

Host_Text_Badges:
.string "I see you picked up {STR_VAR_1} badges.$"

Host_Text_Paradoxes:
.string "I see you're aiding the locals against\n"
.string "this paradox nonsense. It's an ongoing\p"
.string "crisis, so most of us just have to get\n"
.string "over it.$"

Host_Text_Paradoxes2:
.string "If you're having trouble deep in the\n"
.string "paradoxes… Toughen up hahaha!$"


Host_Text_Hi:
.string "Hi {PLAYER}, let's see how you're\n"
.string "doing.$"


//progression - swampert
//classes & battle modifiers - crobat
//adventures - charizard
//route mods - alakazam
//commerce - breloom
//QOL - magneton

