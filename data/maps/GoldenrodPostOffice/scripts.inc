GoldenrodPostOffice_MapScripts::
	.byte 0


EventScript_Townspeople_RandomJohto:
random 21
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, EventScriptTownspeople_Defender
goto_if_eq VAR_TEMP_D, 2, EventScriptTownspeople_Hunter
goto_if_eq VAR_TEMP_D, 3, EventScriptTownspeople_Champion
goto_if_eq VAR_TEMP_D, 4, EventScriptTownspeople_Dancer
goto_if_eq VAR_TEMP_D, 5, EventScriptTownspeople_Enforcer
goto_if_eq VAR_TEMP_D, 6, EventScriptTownspeople_Warlock
goto EventScript_Townspeople_RandomJohtoText

EventScriptTownspeople_Defender:
setvar VAR_0x8000, 26  // earth ribbon - class: enforcer
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomJohtoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Defender, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	
	
EventScriptTownspeople_Hunter:
setvar VAR_0x8000, 27  // earth ribbon - class: tactician
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomJohtoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Hunter, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	

		
EventScriptTownspeople_Champion:
setvar VAR_0x8000, 28  // earth ribbon - class: champion
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomJohtoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Champion, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	


EventScriptTownspeople_Dancer:
setvar VAR_0x8000, 29  // earth ribbon - class: dancer
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomJohtoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Dancer, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	

EventScriptTownspeople_Enforcer:
setvar VAR_0x8000, 30  // earth ribbon - class: enforcer
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomJohtoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Enforcer, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	


EventScriptTownspeople_Warlock:
setvar VAR_0x8000, 31  // earth ribbon - class: warlock
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomJohtoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Warlock, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	

EventScriptTownspeople_RandomJohtoPerson::
lock
faceplayer
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
checkflag FLAG_DOMESTIC_CARRYINGJOHTO
goto_if TRUE, EventScript_Townspeople_RandomJohto
goto EventScript_Townspeople_RollJohtoMail


EventScript_Townspeople_RollJohtoMail:
random 11
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 0, EventScriptTownspeople_ToNewBark
goto_if_eq VAR_TEMP_D, 1, EventScriptTownspeople_ToCherrygrove
goto_if_eq VAR_TEMP_D, 2, EventScriptTownspeople_ToViolet
goto_if_eq VAR_TEMP_D, 3, EventScriptTownspeople_ToAzalea
goto_if_eq VAR_TEMP_D, 4, EventScriptTownspeople_ToGoldenrod
goto_if_eq VAR_TEMP_D, 5, EventScriptTownspeople_ToEcruteak
goto_if_eq VAR_TEMP_D, 6, EventScriptTownspeople_ToOlivine
goto_if_eq VAR_TEMP_D, 7, EventScriptTownspeople_ToCianwood
goto_if_eq VAR_TEMP_D, 8, EventScriptTownspeople_ToKobe
goto_if_eq VAR_TEMP_D, 9, EventScriptTownspeople_ToMahogany
goto_if_eq VAR_TEMP_D, 10, EventScriptTownspeople_ToBlackthorn
goto EventScriptTownspeople_Debug

EventScriptTownspeople_ToNewBark:
msgbox Townspeople_Text_NewBarkTownMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_NEWBARKTOWN
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToCherrygrove:
msgbox Townspeople_Text_CherrygroveMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_CHERRYGROVE
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToViolet:
msgbox Townspeople_Text_VioletMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_VIOLET
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToAzalea:
msgbox Townspeople_Text_AzaleaMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_AZALEA
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToGoldenrod:
msgbox Townspeople_Text_GoldenrodMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_GOLDENROD
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToEcruteak:
msgbox Townspeople_Text_EcruteakMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_ECRUTEAK
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToOlivine:
msgbox Townspeople_Text_OlivineMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_OLIVINE
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToCianwood:
msgbox Townspeople_Text_CianwoodMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_CIANWOOD
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToKobe:
msgbox Townspeople_Text_KobeMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_KOBE
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToMahogany:
msgbox Townspeople_Text_MahoganyMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_MAHOGANY
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_ToBlackthorn:
msgbox Townspeople_Text_BlackthornMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_BLACKTHORN
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end



EventScript_Townspeople_RandomJohtoText:
random 64
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 0, EventScriptTownspeople_PeacefulBreeze
goto_if_eq VAR_TEMP_D, 1, EventScriptTownspeople_WealthEnshrined
goto_if_eq VAR_TEMP_D, 2, EventScriptTownspeople_KantosTrends
goto_if_eq VAR_TEMP_D, 3, EventScriptTownspeople_JobforLife
goto_if_eq VAR_TEMP_D, 4, EventScriptTownspeople_HandwrittenContracts
goto_if_eq VAR_TEMP_D, 5, EventScriptTownspeople_WeekendProvidence
goto_if_eq VAR_TEMP_D, 6, EventScriptTownspeople_OldMoney
goto_if_eq VAR_TEMP_D, 7, EventScriptTownspeople_CorruptMayor
goto_if_eq VAR_TEMP_D, 8, EventScriptTownspeople_OlivineLighthouse
goto_if_eq VAR_TEMP_D, 9, EventScriptTownspeople_OlivineTsunamis
goto_if_eq VAR_TEMP_D, 10, EventScriptTownspeople_VermilionDogs
goto_if_eq VAR_TEMP_D, 11, EventScriptTownspeople_MahoganyTravel
goto_if_eq VAR_TEMP_D, 12, EventScriptTownspeople_MahoganySmugglers
goto_if_eq VAR_TEMP_D, 13, EventScriptTownspeople_DragonCasualties
goto_if_eq VAR_TEMP_D, 14, EventScriptTownspeople_DragonSacrifice
goto_if_eq VAR_TEMP_D, 15, EventScriptTownspeople_MuscleBeach
goto_if_eq VAR_TEMP_D, 16, EventScriptTownspeople_AirEliteFour
goto_if_eq VAR_TEMP_D, 17, EventScriptTownspeople_PeacefulCianwood
goto_if_eq VAR_TEMP_D, 18, EventScriptTownspeople_Procurement
goto_if_eq VAR_TEMP_D, 19, EventScriptTownspeople_BigBugs
goto_if_eq VAR_TEMP_D, 20, EventScriptTownspeople_MahoganyMaps
goto_if_eq VAR_TEMP_D, 21, EventScriptTownspeople_MahoganyNeighbors
goto_if_eq VAR_TEMP_D, 22, EventScriptTownspeople_MahoganySnow
goto_if_eq VAR_TEMP_D, 23, EventScriptTownspeople_CianwoodRhythm
goto_if_eq VAR_TEMP_D, 24, EventScriptTownspeople_CianwoodFragility
goto_if_eq VAR_TEMP_D, 25, EventScriptTownspeople_SleepingGod
goto_if_eq VAR_TEMP_D, 26, EventScriptTownspeople_AzaleaShade
goto_if_eq VAR_TEMP_D, 27, EventScriptTownspeople_AzaleaTea
goto_if_eq VAR_TEMP_D, 28, EventScriptTownspeople_AzaleaExplorers
goto_if_eq VAR_TEMP_D, 29, EventScriptTownspeople_AzaleaParties
goto_if_eq VAR_TEMP_D, 30, EventScriptTownspeople_RelaxViolet
goto_if_eq VAR_TEMP_D, 31, EventScriptTownspeople_VioletSeasons
goto_if_eq VAR_TEMP_D, 32, EventScriptTownspeople_VioletSmells
goto_if_eq VAR_TEMP_D, 33, EventScriptTownspeople_BlackthornBars
goto_if_eq VAR_TEMP_D, 34, EventScriptTownspeople_BlackthornHospitality
goto_if_eq VAR_TEMP_D, 35, EventScriptTownspeople_BlackthornMerchants
goto_if_eq VAR_TEMP_D, 36, EventScriptTownspeople_BlackthornRoad
goto_if_eq VAR_TEMP_D, 37, EventScriptTownspeople_BlackthornScars
goto_if_eq VAR_TEMP_D, 38, EventScriptTownspeople_KobeConvenience
goto_if_eq VAR_TEMP_D, 39, EventScriptTownspeople_QuietKobe
goto_if_eq VAR_TEMP_D, 40, EventScriptTownspeople_Cola
goto_if_eq VAR_TEMP_D, 41, EventScriptTownspeople_NoRockets		//
goto_if_eq VAR_TEMP_D, 42, EventScriptTownspeople_Aqua
goto_if_eq VAR_TEMP_D, 43, EventScriptTownspeople_Magma
goto_if_eq VAR_TEMP_D, 44, EventScriptTownspeople_TaxBrackets
goto_if_eq VAR_TEMP_D, 45, EventScriptTownspeople_BadgesJohto
goto_if_eq VAR_TEMP_D, 46, EventScriptTownspeople_BadgesJohto
goto_if_eq VAR_TEMP_D, 47, EventScriptTownspeople_CheckKyogre
goto_if_eq VAR_TEMP_D, 48, EventScriptTownspeople_RuinsofAlps
goto_if_eq VAR_TEMP_D, 49, EventScriptTownspeople_WhirlIslands
goto_if_eq VAR_TEMP_D, 50, EventScriptTownspeople_MtMortar
goto_if_eq VAR_TEMP_D, 51, EventScriptTownspeople_NatPark
goto EventScript_Townspeople_RandomUniversalText

EventScriptTownspeople_Cola:
setflag FLAG_GUARDSMEN_SODAPOP
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Cola, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_RuinsofAlps:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_RuinsofAlps, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_WhirlIslands:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_WhirlIslands, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_MtMortar:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_MtMortar, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_NatPark:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_NatPark, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_WealthEnshrined:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_WealthEnshrined, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_KantosTrends:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_KantosTrends, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_JobforLife:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_JobforLife, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_HandwrittenContracts:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_HandwrittenContracts, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_WeekendProvidence:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_WeekendProvidence, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_OldMoney:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_OldMoney, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CorruptMayor:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CorruptMayor, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_OlivineLighthouse:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_OlivineLighthouse, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_OlivineTsunamis:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_OlivineTsunamis, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_VermilionDogs:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_VermilionDogs, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_MahoganyTravel:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_MahoganyTravel, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_MahoganySmugglers:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_MahoganySmugglers, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_DragonCasualties:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_DragonCasualties, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_DragonSacrifice:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_DragonSacrifice, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_MuscleBeach:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_MuscleBeach, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_AirEliteFour:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_AirEliteFour, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_PeacefulCianwood:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_PeacefulCianwood, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_PeacefulBreeze:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_PeacefulBreeze, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_Procurement:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Procurement, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BigBugs:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BigBugs, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_MahoganyMaps:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_MahoganyMaps, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_MahoganyNeighbors:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_MahoganyNeighbors, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_MahoganySnow:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_MahoganySnow, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CianwoodRhythm:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CianwoodRhythm, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CianwoodFragility:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CianwoodFragility, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_SleepingGod:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_SleepingGod, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_AzaleaShade:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_AzaleaShade, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_AzaleaTea:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_AzaleaTea, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_AzaleaExplorers:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_AzaleaExplorers, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_AzaleaParties:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_AzaleaParties, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_RelaxViolet:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_RelaxViolet, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_VioletSeasons:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_VioletSeasons, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_VioletSmells:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_VioletSmells, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BlackthornBars:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BlackthornBars, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BlackthornHospitality:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BlackthornHospitality, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BlackthornMerchants:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BlackthornMerchants, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BlackthornRoad:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BlackthornRoad, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_BlackthornScars:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BlackthornScars, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_KobeConvenience:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_KobeConvenience, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_QuietKobe:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_QuietKobe, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_NoRockets:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_NoRockets, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Aqua:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Aqua, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Magma:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Magma, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_TaxBrackets:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_TaxBrackets, MSGBOX_DEFAULT
release
end







EventScriptTownspeople_Debug:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Debug, MSGBOX_DEFAULT
release
end

Townspeople_Text_Cola:
.string  "Guardsmen love cola you know?$"

Townspeople_Text_Debug:
.string  "Your random generator is jacked up.$"

//classes
Townspeople_Text_Champion:
.string  "Look at this champion {STR_VAR_1}!$"

Townspeople_Text_Defender:
.string  "{STR_VAR_1} is such a brave guardian.$"

Townspeople_Text_Enforcer:
.string  "{STR_VAR_1} is a tough enforcer.$"

Townspeople_Text_Hunter:
.string  "{STR_VAR_1} is one savvy hunter.$"

Townspeople_Text_Dancer:
.string  "{STR_VAR_1} seems like such a graceful \n"
.string  "dancer.$"

Townspeople_Text_Warlock:
.string  "{STR_VAR_1} looks like a hungry warlock.$"

//Johto text
Townspeople_Text_WealthEnshrined:
.string  "In Johto, wealth is enshrined. The rich \n"
.string  "fund restoration projects instead of \p"
.string  "startups.$"

Townspeople_Text_KantosTrends:
.string  "Johto believes stability is innovation. \n"
.string  "They see Kantos reforms as seasonal  \p"
.string  "trends.$"

Townspeople_Text_JobforLife:
.string  "A job for life still means something.   \n"
.string  "Apprenticeships last decades, often \p"
.string  "through family lines.$"

Townspeople_Text_HandwrittenContracts:
.string  "Trade negotiations take years because   \n"
.string  "Johto insists every contract be hand  \p"
.string  "written.$"

Townspeople_Text_WeekendProvidence:
.string  "They call Johto the weekend province. \n"
.string  "Kantos citizens think Johto naps while \p"
.string  "they build the future.$"

Townspeople_Text_OldMoney:
.string  "Johto is mostly old money. The rocky \n"
.string  "terrain held off any mass development.$"

Townspeople_Text_CorruptMayor:
.string  "The mayor of Goldenrod is blatantly     \n"
.string  "corrupt. Nobody cares, theres at least 4\p"
.string  "families in Johto powerful enough to\n"
.string  "regulate any  shenanigans.$"

Townspeople_Text_OlivineLighthouse:
.string  "Olivine used to be hailed for its world \n"
.string  "renown for a lighthouse. Now ships just\p"
.string  "use GPS.$"

Townspeople_Text_OlivineTsunamis:
.string  "Due in equal parts to necessity and     \n"
.string  "technological prowess, Olivine is the \p"
.string  "most tsunami resistant port city on the\n"
.string  "planet.$"

Townspeople_Text_VermilionDogs:
.string  "Olivine sailors despise Vermilions sea  \n"
.string  "dogs. They wont even consider them  \p"
.string  "sailors.$"

Townspeople_Text_MahoganyTravel:
.string  "If you travel you know that Mahogany is \n"
.string  "fuchsia with class.$"

Townspeople_Text_MahoganySmugglers:
.string  "Mahoganys day care has the best Pokemon \n"
.string  "because mahogany has the best smugglers.$"

Townspeople_Text_DragonCasualties:
.string  "With all the dragon induced casualties, \n"
.string  "the government does not advise living in\p"
.string  "Blackthorn.$"

Townspeople_Text_DragonSacrifice:
.string  "Historically a sacrifice was given to   \n"
.string  "the dragons periodically to keep them at\p"
.string  "bay. Now in days the dragons just kinda\n"
.string  "take it.$"

Townspeople_Text_MuscleBeach:
.string  "Now that Kindle Road is so expensive to \n"
.string  "get to, Cianwood is the hip new muscle\p"
.string  "beach.$"

Townspeople_Text_AirEliteFour:
.string  "Now that they air Elite Four matches, \n"
.string  "far fewer people get to challenge them.$"

Townspeople_Text_PeacefulCianwood:
.string  "Cianwood tried to initiate more sporting\n"
.string  "and recreation events, but honestly \p"
.string  "people come here to be with themselves.$"

Townspeople_Text_PeacefulBreeze:
.string  "Cianwood has the most peaceful breeze.$"

Townspeople_Text_Procurement:
.string  "Being a trainer is prestigious, but     \n"
.string  "procuring pokemon for rich families is  \p"
.string  "far more lucrative.$"

Townspeople_Text_BigBugs:
.string  "Bug pokemon aren't regarded as strong,  \n"
.string  "and that's ironic because if you    \p"
.string  "described them as giant insects I'd crap\n"
.string  "my pants.$"

Townspeople_Text_MahoganyMaps:
.string  "Despite it's underwhelmingness, Mahogany\n"
.string  "is not on the map by accident.$"

Townspeople_Text_MahoganyNeighbors:
.string  "Every Mahogonian can tell you what the  \n"
.string  "weather is 3 towns away, but not who \p"
.string  "their neighbors are. $"

Townspeople_Text_MahoganySnow:
.string  "It's said in Mahogany the snow never    \n"
.string  "melts, its just replaced overnight.$"

Townspeople_Text_CianwoodRhythm:
.string  "The sea defines life in Cianwood.  \n"
.string  "Fishermen at dawn, surfers by day, and\p"
.string  "festivals at night.$"

Townspeople_Text_CianwoodFragility:
.string  "Beneath its beauty, Cianwood balances \n"
.string  "fragility, earthquakes, eruptions, and\p"
.string  "rejuvenation.$"

Townspeople_Text_SleepingGod:
.string  "Rumors surround Johto seas about a \n"
.string  "sleeping god that grants power beyond\p"
.string  "strength.   $"

Townspeople_Text_AzaleaShade:
.string  "There's a saying in Azalea that you     \n"
.string  "don't buy land, only borrow shade.$"

Townspeople_Text_AzaleaTea:
.string  "If you ask what kind of tea leaves being\n"
.string  " served in Azalea, get ready to expand \p"
.string  "your vocabulary. $"

Townspeople_Text_AzaleaExplorers:
.string  "Azalea was discovered by zealous     \n"
.string  "explorers searching for boundless gold\p"
.string  "and vitality. $"

Townspeople_Text_AzaleaParties:
.string  "The only thing rivaling the power of \n"
.string  "nature in Azalea is the power of their\p"
.string  "parties!  $"

Townspeople_Text_RelaxViolet:
.string  "Civilization has existed in Violet so \n"
.string  "long its learned to relax about it.$"

Townspeople_Text_VioletSeasons:
.string  "There are three seasons in Violet: rain,\n"
.string  "exams, and tourism.$"

Townspeople_Text_VioletSmells:
.string  "The smell of incense and fried dumplings\n"
.string  "extends well beyond Violet City's gates$"

Townspeople_Text_BlackthornBars:
.string  "Blackthorn is home to drinking games  \n"
.string  "like rip your shirt off and fight a bear$"

Townspeople_Text_BlackthornHospitality:
.string  "If you make it to Blackthorn, you'll be \n"
.string  "warmer but not safer.$"

Townspeople_Text_BlackthornMerchants:
.string  "It's said Blackthorn's dragons aren't   \n"
.string  "indigenous but migrated here to prey on \p"
.string  "traveling merchants' wagons of gold. $"

Townspeople_Text_BlackthornRoad:
.string  "Kanto's main highway only withers  \n"
.string  "towards Blackthorn.$"

Townspeople_Text_BlackthornScars:
.string  "A saying in Blackthorn is that everyones\n"
.string  "born with a scar. You just have to find\p"
.string  "the story that completes it.$"

Townspeople_Text_KobeConvenience:
.string  "Bonsai's cliff town is as close as  \n"
.string  "fisherman come to the plains and \p"
.string  "as close as farmers come to the sea.$"

Townspeople_Text_QuietKobe:
.string  "Bonsai is Olivine's queit commercial\n"
.string  "friendly friend.$"

Townspeople_Text_NoRockets:
.string  "We had some Team Rocket action around\n"
.string  "Johto back in the day but they weren't \pthe best at paying their excise taxes \nso the mayor has the Cai family have a \pword with so called Rocket leadership \nand you know, no ones heard of Team \pRocket in Johto for over a decade.$"

Townspeople_Text_Aqua:
.string  "Not one Jhotoen cares Aqua smuggles in\n"
.string  "contraband in mass as long as they \ppay tariffs!$"

Townspeople_Text_Magma:
.string  "Magma was granted a special business\n"
.string  "charter from the Mayor of Johto after \pdonating that lovely highway in \nGoldenrod. $"

Townspeople_Text_TaxBrackets:
.string  "The Mayor doesn't like to think of people\n"
.string  "as good citizens or criminals, just \pin different tax brackets.$"


Townspeople_Text_RuinsofAlps:
.string "The Ruins of Alps have are a popular \n"
.string "place for solidarity.$"

Townspeople_Text_WhirlIslands:
.string "Lugia rules the Whirl Islands and nobody\n"
.string "dares to say otherwise.$"

Townspeople_Text_MtMortar:
.string "Think you're tough? You're not anything \n"
.string "if you're not in Mt. Mortar.$"

Townspeople_Text_NatPark:
.string "Gym Leaders from both Johto and Kanto\n"
.string "donated to errect a complete collection\p"
.string "of monuments in National Park.$"
