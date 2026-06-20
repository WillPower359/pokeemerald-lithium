CinnabarPostOffice_MapScripts::
	.byte 0


EventScript_Townspeople_RandomUniversalText:
random 52
copyvar VAR_TEMP_D, VAR_RESULT
call_if_eq VAR_TEMP_D, 0, EventScriptTownspeople_CheckRivals
goto_if_eq VAR_TEMP_D, 1, EventScriptTownspeople_Charity5
goto_if_eq VAR_TEMP_D, 2, EventScriptTownspeople_Charity10
goto_if_eq VAR_TEMP_D, 3, EventScriptTownspeople_Charity15
goto_if_eq VAR_TEMP_D, 4, EventScriptTownspeople_Charity20
goto_if_eq VAR_TEMP_D, 5, EventScriptTownspeople_Charity25
call_if_eq VAR_TEMP_D, 6, EventScriptTownspeople_CheckRivals
goto_if_eq VAR_TEMP_D, 11, EventScriptTownspeople_Courage
goto_if_eq VAR_TEMP_D, 12, EventScriptTownspeople_Courage
goto_if_eq VAR_TEMP_D, 13, EventScriptTownspeople_Mastery
goto_if_eq VAR_TEMP_D, 14, EventScriptTownspeople_Mastery
goto_if_eq VAR_TEMP_D, 15, EventScriptTownspeople_Honor
goto_if_eq VAR_TEMP_D, 16, EventScriptTownspeople_Honor
goto_if_eq VAR_TEMP_D, 17, EventScriptTownspeople_Nursery4
goto_if_eq VAR_TEMP_D, 18, EventScriptTownspeople_Nursery5
goto_if_eq VAR_TEMP_D, 19, EventScriptTownspeople_Nursery6
goto_if_eq VAR_TEMP_D, 20, EventScriptTownspeople_Nursery7
goto_if_eq VAR_TEMP_D, 21, EventScriptTownspeople_Nursery8
goto_if_eq VAR_TEMP_D, 22, EventScriptTownspeople_Nursery9
goto EventScript_Townspeople_RandomBackupText

Townspeople_Eventscripts_Treasure:
random 4
goto_if_eq VAR_RESULT, 0, Host_Eventscripts_Treasure
return

EventScript_Townspeople_RandomBackupText:
call_if_set FLAG_HIDDEN_TREASURE, Townspeople_Eventscripts_Treasure
random 45
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 0, EventScriptTownspeople_Porygon
goto_if_eq VAR_TEMP_D, 1, EventScriptTownspeople_Weezing
goto_if_eq VAR_TEMP_D, 2, EventScriptTownspeople_Magmar
goto_if_eq VAR_TEMP_D, 3, EventScriptTownspeople_BerryBest
goto_if_eq VAR_TEMP_D, 4, EventScriptTownspeople_WorldMap
goto_if_eq VAR_TEMP_D, 5, EventScriptTownspeople_Tauros
goto_if_eq VAR_TEMP_D, 6, EventScriptTownspeople_Kang
goto_if_eq VAR_TEMP_D, 7, EventScriptTownspeople_Kadabra
goto_if_eq VAR_TEMP_D, 8, EventScriptTownspeople_BlackthornBeasts
goto_if_eq VAR_TEMP_D, 9, EventScriptTownspeople_TatesShops
goto_if_eq VAR_TEMP_D, 10, EventScriptTownspeople_LavenderOddities
goto_if_eq VAR_TEMP_D, 11, EventScriptTownspeople_Story1
goto_if_eq VAR_TEMP_D, 12, EventScriptTownspeople_Story2
goto_if_eq VAR_TEMP_D, 13, EventScriptTownspeople_Story3
goto_if_eq VAR_TEMP_D, 14, EventScriptTownspeople_Story4
goto_if_eq VAR_TEMP_D, 15, EventScriptTownspeople_Story5
goto_if_eq VAR_TEMP_D, 16, EventScriptTownspeople_Story6
goto_if_eq VAR_TEMP_D, 17, EventScriptTownspeople_Story7
goto_if_eq VAR_TEMP_D, 18, EventScriptTownspeople_Story8
goto_if_eq VAR_TEMP_D, 19, EventScriptTownspeople_Story9
goto_if_eq VAR_TEMP_D, 20, EventScriptTownspeople_Story10
goto_if_eq VAR_TEMP_D, 21, EventScriptTownspeople_Story11
goto_if_eq VAR_TEMP_D, 22, EventScriptTownspeople_Story12
goto_if_eq VAR_TEMP_D, 23, EventScriptTownspeople_Story13
goto_if_eq VAR_TEMP_D, 24, EventScriptTownspeople_Story14
goto_if_eq VAR_TEMP_D, 25, EventScriptTownspeople_Story15
goto_if_eq VAR_TEMP_D, 26, EventScriptTownspeople_Story16
goto_if_eq VAR_TEMP_D, 27, EventScriptTownspeople_Story17
goto_if_eq VAR_TEMP_D, 28, EventScriptTownspeople_Story18
goto_if_eq VAR_TEMP_D, 29, EventScriptTownspeople_Story19
goto_if_eq VAR_TEMP_D, 30, EventScriptTownspeople_Story20
goto_if_eq VAR_TEMP_D, 31, EventScriptTownspeople_Ursaluna
goto_if_eq VAR_TEMP_D, 32, EventScriptTownspeople_MatrixMindset
goto_if_eq VAR_TEMP_D, 33, EventScriptTownspeople_Diglett
goto_if_eq VAR_TEMP_D, 34, EventScriptTownspeople_GymLanding
goto_if_eq VAR_TEMP_D, 35, EventScriptTownspeople_Boycott
goto_if_eq VAR_TEMP_D, 36, EventScriptTownspeople_Bankrupt
goto_if_eq VAR_TEMP_D, 37, EventScriptTownspeople_BerrySubs
goto_if_eq VAR_TEMP_D, 38, EventScriptTownspeople_Machop
goto_if_eq VAR_TEMP_D, 39, EventScriptTownspeople_Chanseys
goto_if_eq VAR_TEMP_D, 40, EventScriptTownspeople_Mankeys
goto_if_eq VAR_TEMP_D, 41, EventScriptTownspeople_Defeatbell
goto_if_eq VAR_TEMP_D, 42, EventScriptTownspeople_DutchDisease
goto_if_eq VAR_TEMP_D, 43, EventScriptTownspeople_TradeTalks
goto_if_eq VAR_TEMP_D, 44, EventScriptTownspeople_MatchCall
goto_if_eq VAR_TEMP_D, 45, EventScriptTownspeople_PowerPlant2
goto_if_eq VAR_TEMP_D, 46, EventScriptTownspeople_Phones
goto EventScriptTownspeople_Debug


EventScriptTownspeople_CheckGroudon:
goto_if_set FLAG_DEFEATED_GROUDON, EventScriptTownspeople_PrimalGroudon
goto EventScript_Townspeople_RandomKanto

EventScriptTownspeople_PrimalGroudon:
giveitem ITEM_RED_ORB
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_RedOrb, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CheckKyogre:
goto_if_set FLAG_DEFEATED_KYOGRE, EventScriptTownspeople_PrimalKyogre
goto EventScript_Townspeople_RandomJohto

EventScriptTownspeople_PrimalKyogre:
giveitem ITEM_BLUE_ORB
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BlueOrb, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Nursery4:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Nursery4, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Nursery5:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Nursery5, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Nursery6:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Nursery6, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Nursery7:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Nursery7, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Nursery8:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Nursery8, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Nursery9:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Nursery9, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CheckRivals:
goto_if_gt VAR_RIVALRY, 3, EventScriptTownspeople_Rivals
goto EventScript_Townspeople_RandomUniversalText


EventScriptTownspeople_Porygon:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Porygon, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Weezing:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Weezing, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Magmar:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Magmar, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_WorldMap:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_WorldMap, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Tauros:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Tauros, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Kang:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Kang, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Kadabra:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Kadabra, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Ursaluna:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Ursaluna, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_MatrixMindset:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_MatrixMindset, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Diglett:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Diglett, MSGBOX_DEFAULT
release
end


//
EventScriptTownspeople_GymLanding:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_GymLanding, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Boycott:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_HoennBoycott, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Bankrupt:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Bankrupt, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BerrySubs:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BerrySubsidies, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Machop:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BadBabysitters, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Chanseys:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Chanseys, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Mankeys:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Mankeys, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Defeatbell:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Defeatbell, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_DutchDisease:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_DutchDisease, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_TradeTalks:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_TradeTalks, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_MatchCall:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_MatchCall, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_PowerPlant2:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_PowerPlant2, MSGBOX_DEFAULT
release
end


//shops
EventScriptTownspeople_BlackthornBeasts:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BlackthornBeasts, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_TatesShops:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_TatesShops, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_LavenderOddities:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_LavenderOddities, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BerryBest:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BerryBest, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Phones:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Phones, MSGBOX_DEFAULT
release
end


//story
EventScriptTownspeople_Story1:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story1, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story2:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story2, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story3:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story3, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story4:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story4, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story5:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story5, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story6:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story6, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story7:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story7, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story8:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story8, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story9:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story9, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story10:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story10, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story11:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story11, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story12:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story12, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story13:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story13, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story14:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story14, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story15:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story15, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story16:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story16, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story17:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story17, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story18:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story18, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story19:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story19, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Story20:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Story20, MSGBOX_DEFAULT
release
end

//badges
EventScriptTownspeople_BadgesKanto:
setvar VAR_TEMP_A, 0
call_if_set FLAG_BADGE_ROCK, PalletScripts_IncrementA
call_if_set FLAG_BADGE_GROUND, PalletScripts_IncrementA
call_if_set FLAG_BADGE_FIRE, PalletScripts_IncrementA
call_if_set FLAG_BADGE_WATER, PalletScripts_IncrementA
call_if_set FLAG_BADGE_GRASS, PalletScripts_IncrementA
call_if_set FLAG_BADGE_ELECTRIC, PalletScripts_IncrementA
call_if_set FLAG_BADGE_POISON, PalletScripts_IncrementA
call_if_set FLAG_BADGE_PSYCHIC, PalletScripts_IncrementA
call_if_set FLAG_BADGE_DARK, PalletScripts_IncrementA
goto_if_eq VAR_TEMP_A, 0, EventScriptTownspeople_BadgesNone
goto_if_eq VAR_TEMP_A, 9, EventScriptTownspeople_BadgesAll
buffernumberstring STR_VAR_1, VAR_TEMP_A
goto EventScriptTownspeople_BadgesCount

EventScriptTownspeople_BadgesJohto:
setvar VAR_TEMP_A, 0
call_if_set FLAG_BADGE_GHOST, PalletScripts_IncrementA
call_if_set FLAG_BADGE_FAIRY, PalletScripts_IncrementA
call_if_set FLAG_BADGE_DRAGON, PalletScripts_IncrementA
call_if_set FLAG_BADGE_STEEL, PalletScripts_IncrementA
call_if_set FLAG_BADGE_BUG, PalletScripts_IncrementA
call_if_set FLAG_BADGE_FIGHTING, PalletScripts_IncrementA
call_if_set FLAG_BADGE_FLYING, PalletScripts_IncrementA
call_if_set FLAG_BADGE_NORMAL, PalletScripts_IncrementA
call_if_set FLAG_BADGE_ICE, PalletScripts_IncrementA
goto_if_eq VAR_TEMP_A, 0, EventScriptTownspeople_BadgesNone
goto_if_eq VAR_TEMP_A, 9, EventScriptTownspeople_BadgesAll
buffernumberstring STR_VAR_1, VAR_TEMP_A
goto EventScriptTownspeople_BadgesCount

EventScriptTownspeople_BadgesNone:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BadgesNone, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BadgesCount:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BadgesCount, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BadgesAll:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BadgesAll, MSGBOX_DEFAULT
release
end

//vars
EventScriptTownspeople_Rivals:
goto_if_lt VAR_RIVALRY, 3, EventScript_Townspeople_RandomBackupText
addvar VAR_TEMP_6, 1
buffernumberstring STR_VAR_1, VAR_RIVALRY
msgbox Townspeople_Text_Rivals, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Mastery:
goto_if_lt VAR_MASTERY, 3, EventScript_Townspeople_RandomBackupText
addvar VAR_TEMP_6, 1
buffernumberstring STR_VAR_1, VAR_MASTERY
msgbox Townspeople_Text_Mastery, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Courage:
goto_if_lt VAR_COURAGE, 3, EventScript_Townspeople_RandomBackupText
addvar VAR_TEMP_6, 1
buffernumberstring STR_VAR_1, VAR_COURAGE
msgbox Townspeople_Text_Courage, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Honor:
goto_if_lt VAR_HONOR, 3, EventScript_Townspeople_RandomBackupText
addvar VAR_TEMP_6, 1
buffernumberstring STR_VAR_1, VAR_HONOR
msgbox Townspeople_Text_Honor, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Charity5:
goto_if_lt VAR_CHARITABLE_FEATS, 5, EventScript_Townspeople_RandomBackupText
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Hospital, MSGBOX_DEFAULT
msgbox Townspeople_Text_Thanks, MSGBOX_DEFAULT
giveitem ITEM_STARDUST
release
end

EventScriptTownspeople_Charity10:
goto_if_lt VAR_CHARITABLE_FEATS, 10, EventScript_Townspeople_RandomBackupText
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_School, MSGBOX_DEFAULT
msgbox Townspeople_Text_Thanks, MSGBOX_DEFAULT
giveitem ITEM_STARDUST
release
end

EventScriptTownspeople_Charity15:
goto_if_lt VAR_CHARITABLE_FEATS, 15, EventScript_Townspeople_RandomBackupText
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Transit, MSGBOX_DEFAULT
msgbox Townspeople_Text_Thanks, MSGBOX_DEFAULT
giveitem ITEM_STARDUST
release
end

EventScriptTownspeople_Charity20:
goto_if_lt VAR_CHARITABLE_FEATS, 20, EventScript_Townspeople_RandomBackupText
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Housing, MSGBOX_DEFAULT
msgbox Townspeople_Text_Thanks, MSGBOX_DEFAULT
giveitem ITEM_STARDUST
release
end

EventScriptTownspeople_Charity25:
goto_if_lt VAR_CHARITABLE_FEATS, 25, EventScript_Townspeople_RandomBackupText
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Nature, MSGBOX_DEFAULT
msgbox Townspeople_Text_Thanks, MSGBOX_DEFAULT
giveitem ITEM_STARDUST
release
end

//all continents
Townspeople_Text_Porygon:
.string  "Silph Co says they invented Porygon,\n"
.string  "but everyone knows they ripped it \p"
.string  "off Jarred at the science fair.$"

Townspeople_Text_Weezing:
.string  "Weezings get blamed for air \n"
.string  "pollution, but science shows they\p"
.string  "actually consume pollutants. Its \n"
.string  "like oxygen to them.$"

Townspeople_Text_Magmar:
.string  "Magmar are rampant arsonists and\n"
.string  "the fire department regularly\p"
.string  "contemplates eradicating them.$"

Townspeople_Text_WorldMap:
.string  "We have supply chains across 9\n"
.string  "continents but cant get a map\p"
.string  "with all of them together.$"

Townspeople_Text_Tauros:
.string  "The streets of Fuchsia were\n"
.string  "paved by stampeding Tauros instead\p"
.string  "of sensible urban planning.$"

Townspeople_Text_Kang:
.string  "You know how hard it was to sleep\n"
.string  "last night with a Kangaskhan on\p"
.string  "the roof!?$"

Townspeople_Text_Kadabra:
.string  "I brought home a Kadabra and now\n"
.string  "him and my ex are best friends..$"

Townspeople_Text_Ursaluna:
.string  "Idk why our postmen keep dissapearing\n"
.string  "but there are some thriving Ursaluna \pdens along the post routes.$"

Townspeople_Text_Diglett:
.string  "Sprinkling salt at the end of Diglett's\n"
.string  "diggings causes them to dig in another \pdirection. Scientists use this to \nprotect cities from collapse.$"

Townspeople_Text_MatrixMindset:
.string  "Before we can enter the Matrix, the\n"
.string  "matrix must enter us, humanity.$"

Townspeople_Text_Phones:
.string "We may or may not be in some kind of \n"
.string "matrix so you're better served turning \pthat phone off before Agent Smith \nwargs into the fray and womps your \pheiny.$"

Townspeople_Text_GymLanding:
.string  "Generally, the only legal landing zone  \nfor arial travelers is on the roofs of  \plocal gyms, and accords must be struck  \nwith their leaders.$"

Townspeople_Text_HoennBoycott:
.string  "Silph Co hired rockets to spy on Devon. \nIt got ugly, with Hoenn boycotting most \pof Kanto's popular merchandise$"

Townspeople_Text_Bankrupt:
.string  "Silph Co had to switch to paying intest \ndaily as investors thought they could go\p bankrupt at any moment.$"

Townspeople_Text_BerrySubsidies:
.string  "Both Johto and Kanto provide berry  \nsubsidies because that seems to be all  \pvoters care about.$"

Townspeople_Text_BadBabysitters:
.string  "We hired Machops to wrestle with out    \nboys and next thing we know one gets   t\phrown through the TV.$"

Townspeople_Text_Chanseys:
.string  "My Chancey gave an egg, which hatched   \ninto a chansey that delivered me another\p egg...  Well it's been three weeks and I \nnow have 12 Chanseys$"

Townspeople_Text_Mankeys:
.string  "I don't know whats worse raising        \nchildren or mankeys$"

Townspeople_Text_Defeatbell:
.string  "I brought home a Victrebell and my cat d\nissapeared. A plant... imagine that$"

Townspeople_Text_DutchDisease:
.string  "After Ash Ketchum captured international\n attention, trainers flooded to Kanto   \pcausing a boom in Poketourism, but not  \nmaking for a resilient economy.$"

Townspeople_Text_TradeTalks:
.string  "Johto strong arms Kanto in trade talks. \n Or they cut them off from energy       \preserves.$"

Townspeople_Text_MatchCall:
.string  "Some suspect janky match call technology\n is causing the paradox rifts.$"

Townspeople_Text_PowerPlant2:
.string  "After a Zapdos fried Kanto's power \nplant, officals borrowed Hoenn's \pblueprint for a new one.$"

Townspeople_Text_Story1:
.string  "Our world is being flooded by \ndoppelgangers from a failed timeline.$"
Townspeople_Text_Story2:
.string  "News is that our reality is currently \nexperiencing an influx of duplicate \pentities originating from a collapsing \nalternate timeline.$"
Townspeople_Text_Story3:
.string  "These are dark times. A broken timeline \nhas ruptured, and now its shadows \ppour into our world.$"
Townspeople_Text_Story4:
.string  "Shhhh, they don't want you to know \nthis, but our world is being overrun \pby copies of us from a timeline that \pwent awry.$"
Townspeople_Text_Story5:
.string  "Y'all, our world's gettin' overrun by \nlook-alikes spillin' outta some timeline \pthat didn't make it.$"
Townspeople_Text_Story6:
.string  "Our world's gettin' swamped with \nknockoffs from some timeline that \pcrashed and burned.$"
Townspeople_Text_Story7:
.string  "Dude, our reality's basically getting \nspammed with clones from a timeline \pthat totally glitched out..$"
Townspeople_Text_Story8:
.string  "Well, seems like we’ve got ourselves a \nwhole mess of clones comin' in from a \ptimeline that didn’t quite work out.$"
Townspeople_Text_Story9:
.string  "Our world's being absolutely overrun \nby doubles from a timeline that went \ppear-shaped.$"

Townspeople_Text_Story10:
.string  "Mate, the world's gettin' hammered with \nlook-alikes from a timeline that went \pbelly-up.$"
Townspeople_Text_Story11:
.string  "Our world's being absolutely overrun \nby doubles from a timeline that went \ppear-shaped.$"
Townspeople_Text_Story12:
.string  "Our world's kinda getting flooded with \ndoubles from a timeline that didn't \pwork out, eh?$"
Townspeople_Text_Story13:
.string  "The world out here gettin' flooded with \ncopies from a timeline that crashed out.$"
Townspeople_Text_Story14:
.string  "The server glitched and now alt-timeline\nskins are spawning everywhere.$"
Townspeople_Text_Story15:
.string  "Reality got patched wrong and now the \nfailed timeline DLC is leaking clones \pinto the main map.$"
Townspeople_Text_Story16:
.string  "A sundered thread of time hath torn \nasunder, and now its mirrored souls \pspill into our realm.$"
Townspeople_Text_Story17:
.string  "Reality got patched wrong and now the \nfailed timeline DLC is leaking clones \pinto the main map.$"
Townspeople_Text_Story18:
.string  "And from the broken branch of time, \nswaths of likenesses poured forth \pupon the Earth.$"
Townspeople_Text_Story19:
.string  "We are currently experiencing cross-\ntimeline duplication events originating \pfrom an unsuccessful temporal branch.$"
Townspeople_Text_Story20:
.string  "In a world… where time collapsed… they \nare coming. And they look just like us.$"


//shops
Townspeople_Text_BlackthornBeasts:
.string  "Blackthorn Beasts essentially sells\n"
.string  "preworkout for Pokemon.$"

Townspeople_Text_TatesShops:
.string  "Tate & Liza's chain of stores has\n"
.string  "been so successful due to their\p"
.string  "psychic ability to influence \n"
.string  "customers.$"

Townspeople_Text_LavenderOddities:
.string  "Most people aren't superstitious\n"
.string  "until they bring something home\p"
.string  "from Lavender Oddities.$"

Townspeople_Text_BerryBest:
.string  "A supply chain study of Berry\n"
.string  "Best showed 99% of their cost\p"
.string  "attributed to preserving freshness.$"


//vars
Townspeople_Text_Nature:
.string  "Hey, you're {PLAYER}! You're one of\n"
.string  "the foremost philanthropists\pin nature conservation!$"

Townspeople_Text_Housing:
.string  "Hey, you're {PLAYER}! I moved into\n"
.string  "the public housing you built, and\pfinally got pokemon of my own!$"

Townspeople_Text_Transit:
.string  "Hey, you're {PLAYER}! Thank you\n"
.string  "so much for cutting my commute with \pthe transit you donated to build!\nNow I get so see my family in \pthe evening!$"

Townspeople_Text_School:
.string  "Hey, you're {PLAYER}! I'm studying\n"
.string  "at the community college you \p you donated to build!$"

Townspeople_Text_Hospital:
.string  "Hey, you're {PLAYER}! My aunt had\n"
.string  "had a baby at the hospital you \p you donated to build!$"

Townspeople_Text_Thanks:
.string  "I want you to have this as a small \ntoken of thanks from the us all.$"

Townspeople_Text_Rivals:
.string  "You know that {STR_VAR_1} trainers have you\n"
.string  "circled in their pokenav {PLAYER}.$"



Townspeople_Text_Courage:
.string  "No way, it's {PLAYER}! I've seen {STR_VAR_1}\nof your daring feats in the news.$"

Townspeople_Text_Mastery:
.string  "You're Pokemon's love for you is \nbecomming reknowned {PLAYER}. {STR_VAR_1} Pokemon \pare inspired by your prescence.$"

Townspeople_Text_Honor:
.string  "You're {PLAYER}! You've fended off \nRockets {STR_VAR_1} times!$"

Townspeople_Text_BadgesNone:
.string "What are you some kind of errand boy?   \n"
.string "Where are your badges?$"

Townspeople_Text_BadgesAll:
.string "Look at all those badges. You should try\n"
.string " out for the Elite Four.$"

Townspeople_Text_BadgesCount:
.string "You have {STR_VAR_1} local badges? Way to go!$"


//nursery pointers
Townspeople_Text_Nursery4:
.string "Looking for Sinnoh stock? You'll want\n"
.string "the nursery on Route 5.$"

Townspeople_Text_Nursery5:
.string "If its Unova Pokemon your after, head   \n"
.string "for Route 34.$"

Townspeople_Text_Nursery6:
.string "Pewter City has a Kalos connection      \n"
.string "supplying their selection.$"

Townspeople_Text_Nursery7:
.string "Alolan Pokemon are popular in Cianwood. \n"
.string " There's a successful breeder there as  \p"
.string "well.$"

Townspeople_Text_Nursery8:
.string "If you want Galarian Pokemon, check out \n"
.string "the importer in Cinnabar.$"

Townspeople_Text_Nursery9:
.string "Somehow some way the breeder in Mohagany\n"
.string "has Paldean Pokemon available.$"

Townspeople_Text_RedOrb:
.string "Wow you battled the Groudon? You should \n"
.string "try giving him this!$"

Townspeople_Text_BlueOrb:
.string "Wow you battled the Kyogre? You should \n"
.string "try giving her this!$"


