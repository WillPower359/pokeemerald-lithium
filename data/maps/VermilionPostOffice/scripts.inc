VermilionPostOffice_MapScripts::
	.byte 0
	
EventScript_Townspeople_RandomKanto:
random 21
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, EventScriptTownspeople_DefenderK
goto_if_eq VAR_TEMP_D, 2, EventScriptTownspeople_HunterK
goto_if_eq VAR_TEMP_D, 3, EventScriptTownspeople_ChampionK
goto_if_eq VAR_TEMP_D, 4, EventScriptTownspeople_DancerK
goto_if_eq VAR_TEMP_D, 5, EventScriptTownspeople_EnforcerK
goto_if_eq VAR_TEMP_D, 6, EventScriptTownspeople_WarlockK
goto EventScript_Townspeople_RandomKantoText

EventScriptTownspeople_DefenderK:
setvar VAR_0x8000, 26  // earth ribbon - class: enforcer
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomKantoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Defender, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	
	
EventScriptTownspeople_HunterK:
setvar VAR_0x8000, 27  // earth ribbon - class: tactician
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomKantoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Hunter, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	

		
EventScriptTownspeople_ChampionK:
setvar VAR_0x8000, 28  // earth ribbon - class: champion
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomKantoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Champion, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	


EventScriptTownspeople_DancerK:
setvar VAR_0x8000, 29  // earth ribbon - class: dancer
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomKantoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Dancer, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	

EventScriptTownspeople_EnforcerK:
setvar VAR_0x8000, 30  // earth ribbon - class: enforcer
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomKantoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Enforcer, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	


EventScriptTownspeople_WarlockK:
setvar VAR_0x8000, 31  // earth ribbon - class: warlock
    special HasGiftRibbon
	goto_if_eq VAR_RESULT, FALSE, EventScript_Townspeople_RandomKantoText
special ShowFirstMonSpecies	
msgbox Townspeople_Text_Warlock, MSGBOX_DEFAULT
giveitem ITEM_STARDUST 1
addvar VAR_TEMP_6, 1
release
end	

EventScriptTownspeople_RandomKantoPerson::		
lock
faceplayer
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 2, EventScript_Townspeople_RandomKanto
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, EventScript_Townspeople_RandomKanto
goto EventScriptTownspeople_RollKantoMail


EventScriptTownspeople_RollKantoMail::
random 11
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 0, EventScriptTownspeople_ToUCV
goto_if_eq VAR_TEMP_D, 1, EventScriptTownspeople_ToPallet
goto_if_eq VAR_TEMP_D, 2, EventScriptTownspeople_ToViridian
goto_if_eq VAR_TEMP_D, 3, EventScriptTownspeople_ToPewter
goto_if_eq VAR_TEMP_D, 4, EventScriptTownspeople_ToCerulean
goto_if_eq VAR_TEMP_D, 5, EventScriptTownspeople_ToVermilion
goto_if_eq VAR_TEMP_D, 6, EventScriptTownspeople_ToLavender
goto_if_eq VAR_TEMP_D, 7, EventScriptTownspeople_ToCeladon
goto_if_eq VAR_TEMP_D, 8, EventScriptTownspeople_ToSaffron
goto_if_eq VAR_TEMP_D, 9, EventScriptTownspeople_ToFuchsia
goto_if_eq VAR_TEMP_D, 10, EventScriptTownspeople_ToCinnabar
goto EventScriptTownspeople_Debug

EventScriptTownspeople_ToPallet:
msgbox Townspeople_Text_PalletMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_PALLETTOWN
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToViridian:
msgbox Townspeople_Text_ViridianMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_VIRIDIAN
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToPewter:
msgbox Townspeople_Text_PewterMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_PEWTER
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToCerulean:
msgbox Townspeople_Text_CeruleanMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_CERULEAN
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToVermilion:
msgbox Townspeople_Text_VermilionMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_VERMILION
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToLavender:
msgbox Townspeople_Text_LavenderMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_LAVENDER
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToCeladon:
msgbox Townspeople_Text_CeladonMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_CELADON
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToSaffron:
msgbox Townspeople_Text_SaffronMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_SAFFRON
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToFuchsia:
msgbox Townspeople_Text_FuchsiaMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_FUCHSIA
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToCinnabar:
msgbox Townspeople_Text_CinnabarMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_CINNABAR
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_ToUCV:
msgbox Townspeople_Text_UCMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_UNDERGROUNDCITY
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end



EventScript_Townspeople_RandomKantoText::
random 59
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 0, EventScriptTownspeople_100manRillaboom
goto_if_eq VAR_TEMP_D, 1, EventScriptTownspeople_AnnualFestival
goto_if_eq VAR_TEMP_D, 2, EventScriptTownspeople_FestivalTaxes
goto_if_eq VAR_TEMP_D, 3, EventScriptTownspeople_RocketRebranding
goto_if_eq VAR_TEMP_D, 4, EventScriptTownspeople_RocketPaperwork
goto_if_eq VAR_TEMP_D, 5, EventScriptTownspeople_RocketResumes
goto_if_eq VAR_TEMP_D, 6, EventScriptTownspeople_PokecenterCoops
goto_if_eq VAR_TEMP_D, 7, EventScriptTownspeople_VermilionThugs
goto_if_eq VAR_TEMP_D, 8, EventScriptTownspeople_ThugGraduation
goto_if_eq VAR_TEMP_D, 9, EventScriptTownspeople_KrabbyFierce
goto_if_eq VAR_TEMP_D, 10, EventScriptTownspeople_KrabbyMonarchy
goto_if_eq VAR_TEMP_D, 11, EventScriptTownspeople_FuchsiaHighway
goto_if_eq VAR_TEMP_D, 12, EventScriptTownspeople_FuchsiaTakeover
goto_if_eq VAR_TEMP_D, 13, EventScriptTownspeople_FuchsiaRoundup
goto_if_eq VAR_TEMP_D, 14, EventScriptTownspeople_9Kanto
goto_if_eq VAR_TEMP_D, 15, EventScriptTownspeople_PsychicCrystals
goto_if_eq VAR_TEMP_D, 16, EventScriptTownspeople_UnlicensedProspecting
goto_if_eq VAR_TEMP_D, 17, EventScriptTownspeople_NationalTMs
goto_if_eq VAR_TEMP_D, 18, EventScriptTownspeople_CryingBabies
goto_if_eq VAR_TEMP_D, 19, EventScriptTownspeople_SaffronIllusion
goto_if_eq VAR_TEMP_D, 20, EventScriptTownspeople_ArguingMods
goto_if_eq VAR_TEMP_D, 21, EventScriptTownspeople_ModUnion
goto_if_eq VAR_TEMP_D, 22, EventScriptTownspeople_JynxKiss
goto_if_eq VAR_TEMP_D, 23, EventScriptTownspeople_CinnabarCombustion
goto_if_eq VAR_TEMP_D, 24, EventScriptTownspeople_CinnabarRainDance
goto_if_eq VAR_TEMP_D, 25, EventScriptTownspeople_OakLegend
goto_if_eq VAR_TEMP_D, 26, EventScriptTownspeople_BrocksMountain
goto_if_eq VAR_TEMP_D, 27, EventScriptTownspeople_KidsCrags
goto_if_eq VAR_TEMP_D, 28, EventScriptTownspeople_CeruleanExcavation
goto_if_eq VAR_TEMP_D, 29, EventScriptTownspeople_Eeveeloutions
goto_if_eq VAR_TEMP_D, 30, EventScriptTownspeople_CeladonHighway
goto_if_eq VAR_TEMP_D, 31, EventScriptTownspeople_CeladonSkyline
goto_if_eq VAR_TEMP_D, 32, EventScriptTownspeople_Lickingtungs
goto_if_eq VAR_TEMP_D, 33, EventScriptTownspeople_Tangelas
goto_if_eq VAR_TEMP_D, 34, EventScriptTownspeople_Seviper
goto_if_eq VAR_TEMP_D, 35, EventScriptTownspeople_FamilyGrowlithe
goto_if_eq VAR_TEMP_D, 36, EventScriptTownspeople_ScythersShadow
goto_if_eq VAR_TEMP_D, 37, EventScriptTownspeople_Cola
goto_if_eq VAR_TEMP_D, 38, EventScriptTownspeople_SpottedBeach
goto_if_eq VAR_TEMP_D, 39, EventScriptTownspeople_Tentacool
goto_if_eq VAR_TEMP_D, 40, EventScriptTownspeople_PowerPlant
goto_if_eq VAR_TEMP_D, 41, EventScriptTownspeople_BadgesKanto
goto_if_eq VAR_TEMP_D, 42, EventScriptTownspeople_BadgesKanto
goto_if_eq VAR_TEMP_D, 43, EventScriptTownspeople_CheckGroudon
goto_if_eq VAR_TEMP_D, 44, EventScriptTownspeople_HouseChallengeK
goto_if_eq VAR_TEMP_D, 45, EventScriptTownspeople_DiglettsTips
goto_if_eq VAR_TEMP_D, 46, EventScriptTownspeople_TreasureTips
goto_if_eq VAR_TEMP_D, 47, EventScriptTownspeople_DeepUnknown
goto_if_eq VAR_TEMP_D, 48, EventScriptTownspeople_RocketsHQ
goto EventScript_Townspeople_RandomUniversalText


EventScriptTownspeople_HouseChallengeK:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_HouseChallengeK, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_DiglettsTips:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_DiglettsTips, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_TreasureTips:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_TreasureTips, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_DeepUnknown:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_DeepUnknown, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_RocketsHQ:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_RocketsHQ, MSGBOX_DEFAULT
release
end





EventScriptTownspeople_SpottedBeach:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_SpottedBeach, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Tentacool:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Tentacool, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_PowerPlant:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_PowerPlant, MSGBOX_DEFAULT
release
end



EventScriptTownspeople_OakLegend:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_OakLegend, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_BrocksMountain:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_BrocksMountain, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_KidsCrags:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_KidsCrags, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_Lickingtungs:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Lickingtungs, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_Tangelas:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Tangelas, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Seviper:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Seviper, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_ScythersShadow:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_ScythersShadow, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_100manRillaboom:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_100manRillaboom, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CryingBabies:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CryingBabies, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_FamilyGrowlithe:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_FamilyGrowlithe, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_CeruleanExcavation:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CeruleanExcavation, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_Eeveeloutions:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_Eeveeloutions, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_VermilionThugs:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_VermilionThugs, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_ThugGraduation:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_ThugGraduation, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_KrabbyFierce:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_KrabbyFierce, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_KrabbyMonarchy:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_KrabbyMonarchy, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_AmGhost:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_AmGhost, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_ArguingMods:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_ArguingMods, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_ModUnion:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_ModUnion, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_JynxKiss:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_JynxKiss, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_CeladonHighway:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CeladonHighway, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CeladonSkyline:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CeladonSkyline, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_9Kanto:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_9Kanto, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_PsychicCrystals:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_PsychicCrystals, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_UnlicensedProspecting:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_UnlicensedProspecting, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_NationalTMs:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_NationalTMs, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_SaffronIllusion:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_SaffronIllusion, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_FuchsiaHighway:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_FuchsiaHighway, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_FuchsiaTakeover:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_FuchsiaTakeover, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_FuchsiaRoundup:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_FuchsiaRoundup, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CinnabarCombustion:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CinnabarCombustion, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CinnabarRainDance:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CinnabarRainDance, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_AnnualFestival:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_AnnualFestival, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_FestivalTaxes:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_FestivalTaxes, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_RocketRebranding:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_RocketRebranding, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_RocketPaperwork:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_RocketPaperwork, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_RocketResumes:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_RocketResumes, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_PokecenterCoops:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_PokecenterCoops, MSGBOX_DEFAULT
release
end
	
	


Townspeople_Text_AnnualFestival:
.string  "Virdian is famous for its annual \n"
.string  "festival where one brave Nidorino duels \p"
.string  "a pesky Gengar.$"

Townspeople_Text_FestivalTaxes:
.string  "Viridian's festival taxes fund the      \n"
.string  "region's only public battling insurance,\p"
.string  " which reimburses property owners for \n"
.string  "collateral damage from trainers$"

Townspeople_Text_RocketRebranding:
.string  "I heard Team Rocket is rebranding as\n"
.string  "a security firm.$"

Townspeople_Text_RocketPaperwork:
.string  "Every time Rocket files civil ordinances\n"
.string  "their paperwork is immaculate.$"

Townspeople_Text_RocketResumes:
.string  "Compared to all these useless \n"
.string  "government workers, I'd rather hire.\p"
.string  "from Team Rocket.$"

Townspeople_Text_PokecenterCoops:
.string  "Because property values are sky high,\n"
.string  "Pokemon centers have converted their \p"
.string  "upper floors into co ops.$"

Townspeople_Text_CinnabarCombustion:
.string  "Cinnabar continues to grow into a   \n"
.string  "flourishing city... then something lights \p"
.string  "on fire and we have to start over again.$"


Townspeople_Text_CinnabarRainDance:
.string  "Legend is native Cinnabarians mixed up\n"
.string  "the rain and fire dances dooming this \p"
.string  "island to perpetually combusting.$"

Townspeople_Text_FuchsiaHighway:
.string  "For years construction has stalled on \n"
.string  "the Fuscia Vermilion railway over these \p"
.string  "rampant krabby attacks.$"

Townspeople_Text_FuchsiaTakeover:
.string  "One time Rocket tried taking over  \n"
.string  "Fuchsia, but Jimbos mom with the garden \p"
.string  "hose in one hand and a tennis racket in \n"
.string  "the other was scarier than any goon.$"

Townspeople_Text_FuchsiaRoundup:
.string  "If the Fuchsias cops rounded up all the \n"
.string  "criminals in Fuchsia, there wouldn't \p"
.string  "be cops left.$"


Townspeople_Text_9Kanto:
.string  "The most prominent people who made \n"
.string  "the most impactful decisions tend to \p"
.string  "spew out of paradoxes more often.$"

Townspeople_Text_PsychicCrystals:
.string  "Psychic crystal were discovered in Kanto\n"
.string  "crust leading to a gold rush, than \p"
.string  "ended horribly bc the crystals \n"
.string  "apparently omit toxic fumes. $"

Townspeople_Text_UnlicensedProspecting:
.string  "Then a Department of Preventing \n"
.string  "Stupidity was erected to combat \p"
.string  "unlicensed prospecting.$"

Townspeople_Text_NationalTMs:
.string  "After Kantos government took over the \n"
.string  "hospital system, they had to take over\p"
.string  "Technical Machines to fund it.$"

Townspeople_Text_SaffronIllusion:
.string  "Rumor is saffron is just an illusion    \n"
.string  "cast on anyone who enters this barren   \p"
.string  "field, but it's hard to care when the \n"
.string  "food tastes this good.$"


Townspeople_Text_CeladonHighway:
.string  "During a stop gap attempt to combat \n"
.string  "rampant unemployment, Celadon City \p"
.string  "constructed this useless highway.$"

Townspeople_Text_CeladonSkyline:
.string  "Celadon's skyline looks like its built \n"
.string  "out of evolution stones.$"



Townspeople_Text_AmGhost:
.string  "No I dont care that lavender is haunted,\n"
.string  "I'm already a ghost.$"

Townspeople_Text_ArguingMods:
.string  "There was a little too much arguing on \n"
.string  "whos the best trainer and not enough  \p"
.string  "battling, so we had route moderators  \n"
.string  "installed to keep people focused.$"

Townspeople_Text_ModUnion:
.string  "Originally a Devon-Corp safety measure, \n"
.string  "but their Mr. Mime subcontractors       \p"
.string  "unionized. Now half the network reports \n"
.string  "to Devon  and half to the Department of \p"
.string  "Preventing Stupidity but no on actually \n"
.string  "controls them.$"

Townspeople_Text_JynxKiss:
.string  "If a Jynx blows you a kiss, everyone\n"
.string  "will hate you.$"

Townspeople_Text_VermilionThugs:
.string  "We've had a lot of thugs come out of    \n"
.string  "Vermilion. Funny thing is, once they    \p"
.string  "become rich they turn into pretty swell \n"
.string  "fellows.$"

Townspeople_Text_ThugGraduation:
.string  "Vermilion graduates its criminals. If \n"
.string  "you're still poor by thirty, the port \p"
.string  "you failed the apprenticeship.$"

Townspeople_Text_KrabbyFierce:
.string  "The krabby here are fierce. Fisherman   \n"
.string  "complain about them jumping into boats  \p"
.string  "bidding to defend their ocean$"

Townspeople_Text_KrabbyMonarchy:
.string  "Old sailors swear theres a Krabby       \n"
.string  "monarchy ruling the bay. Every king     \p"
.string  "reigns until a Gyarados comes along.$"


Townspeople_Text_CeruleanExcavation:
.string  "A ton of bedrock was excavated for some \n"
.string  "construction project in Pewter, and \p"
.string  "Misty has been thrilled Cerulean flooded\n"
.string  "as a result. $"

Townspeople_Text_Eeveeloutions:
.string  "Have you met bill. Dude has a ton of \n"
.string  "Eevees. Rumor is he's trying to discover \p"
.string  "more evolutions. $"


Townspeople_Text_OakLegend:
.string  "Pallet was never a nothing town. Prof.  \n"
.string  "Oak is a legend whose conducted the     \p"
.string  "world foremost poke science there.$"

Townspeople_Text_BrocksMountain:
.string  "Brock decided his town need more rock,  \n"
.string  "so he had a mountain installed.$"

Townspeople_Text_KidsCrags:
.string  "In Pewter, children throw pebbles into  \n"
.string  "crags and pray for mini mountains.$"

Townspeople_Text_Lickingtungs:
.string  "Lickingtungs lick each other to    \n"
.string  "communicate. Its not efficient, but its\p"
.string  "what they do$"

Townspeople_Text_Tangelas:
.string  "Have you ever seen two Tangelas tangl \n"
.string  "up? You'll never get that untangled.$"

Townspeople_Text_Seviper:
.string  "One time I saw a seviper wrapped around \n"
.string  "an irate zangoose and you sometimes you \p"
.string  "just gotta keep walking.$"

Townspeople_Text_ScythersShadow:
.string  "If you see a Scyther's shadow, its too \n"
.string  "late$"

Townspeople_Text_100manRillaboom:
.string  "Could 100 men take take down a \n"
.string  "Rillaboom?$"

Townspeople_Text_CryingBabies:
.string  "Baby pokemon are the worst. They cry all\n"
.string  "the time, and diapers are the worst.$"

Townspeople_Text_FamilyGrowlithe:
.string  "I thought it be nice to bring home a \n"
.string  "family Growlithe but that sucker lit \p"
.string  "everything on fire!$"


//new
Townspeople_Text_SpottedBeach:
.string  "Bill paid good money to keep Spotted\n"
.string  "Beach off the map. He hates tourists.$"

Townspeople_Text_Tentacool:
.string  "Theres so many Tentacool in Kanto's\n"
.string  "waters that it's polluted. Well thats\p"
.string  "not why, but both are true.$"

Townspeople_Text_PowerPlant:
.string  "Ever since someone caught the \n"
.string  "Zapdos in Power Plant, my electric\p"
.string  "bill has been through the roof.$"


//events
Townspeople_Text_HouseChallengeK:
.string "The most powerful familes in Kanto live \n"
.string "in Route 12, Metro Valley, Route 19, and\p"
.string "The Underground City.$"

Townspeople_Text_DiglettsTips:
.string "With patience and a nice trap, you can \n"
.string "find all kinds of critters in Diglett's \p"
.string "Tunnels.$"

Townspeople_Text_TreasureTips:
.string "Rumor is there's buried tresure hidden\n"
.string "in some cracked rocks.$"

Townspeople_Text_DeepUnknown:
.string "Kanto's caverns have four outlets in \n"
.string "Route 5, Rock Tunnell, Route 18, and  \p"
.string "Metro Valley.$"

Townspeople_Text_RocketsHQ:
.string "Rumor is Team Rocket has a secret base\n"
.string "in Diglett's Tunnels.$"





//universal directions
Townspeople_Text_ViridianMail:
.string  "Can you please take this mail to\n"
.string  "Viridian City?$"

Townspeople_Text_PewterMail:
.string  "Can you please take this mail to\n"
.string  "Pewter City?$"

Townspeople_Text_CeruleanMail:
.string  "Can you please take this mail to\n"
.string  "Lake Cerulean?$"

Townspeople_Text_VermilionMail:
.string  "Can you please take this mail to\n"
.string  "Vermilion City?$"

Townspeople_Text_LavenderMail:
.string  "Can you please take this mail to\n"
.string  "Lavender Town?$"

Townspeople_Text_CeladonMail:
.string  "Can you please take this mail to\n"
.string  "Celadon City?$"

Townspeople_Text_SaffronMail:
.string  "Can you please take this mail to\n"
.string  "Saffron City?$"

Townspeople_Text_FuchsiaMail:
.string  "Can you please take this mail to\n"
.string  "Fuchsia City?$"

Townspeople_Text_CinnabarMail:
.string  "Can you please take this mail to\n"
.string  "Cinnabar Island?$"

Townspeople_Text_PalletMail:
.string  "Can you please take this mail to\n"
.string  "Pallet Town?$"

Townspeople_Text_UCMail:
.string  "Can you please take this mail to\n"
.string  "The Underground City?$"

Townspeople_Text_NewBarkTownMail:
.string  "Can you please take this mail to\n"
.string  "New Bark Town?$"

Townspeople_Text_CherrygroveMail:
.string  "Can you pop take this mail to\n"
.string  "Cherrygrove City?$"

Townspeople_Text_VioletMail:
.string  "Can you pop take this mail to\n"
.string  "Violet City?$"

Townspeople_Text_AzaleaMail:
.string  "Can you pop take this mail to\n"
.string  "Azalea Town?$"

Townspeople_Text_GoldenrodMail:
.string  "Can you pop take this mail to\n"
.string  "Goldenrod City?$"

Townspeople_Text_EcruteakMail:
.string  "Can you pop take this mail to\n"
.string  "Ecruteak City?$"

Townspeople_Text_OlivineMail:
.string  "Can you pop take this mail to\n"
.string  "Olivine City?$"

Townspeople_Text_CianwoodMail:
.string  "Can you pop take this mail to\n"
.string  "Cianwood City?$"

Townspeople_Text_KobeMail:
.string  "Can you pop take this mail to\n"
.string  "Bonsai Cliffs?$"

Townspeople_Text_MahoganyMail:
.string  "Can you pop take this mail to\n"
.string  "Mahogany Town?$"

Townspeople_Text_BlackthornMail:
.string  "Can you pop take this mail to\n"
.string  "Blackthorn City?$"





