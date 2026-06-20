TRB4_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Script_RocketBase_OnTransition
	.byte 0

//sprites - FLAG_TEMP_A

//VAR_STREET_CREDIT

//spectator mode betting

//wild hunt & townspeople


RocketBase_EventScripts_BlackMarketTMs::
	lock
	faceplayer
msgbox RocketBase_Text_TMs MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	pokemart Special_Mart_BlackMarketTMs
	release
	end
	
		.align 2
	Special_Mart_BlackMarketTMs:
.2byte    ITEM_TM91 
.2byte    ITEM_TM92 
.2byte    ITEM_TM93 
.2byte    ITEM_TM94 
.2byte    ITEM_TM95 
	pokemartlistend



//donate & recieve pokemon
RocketBase_EventScripts_SellIntro:
msgbox RocketBase_Text_Sell, MSGBOX_DEFAULT		
setflag FLAG_TEMP_1
return


RocketBase_EventScripts_SellMon::
lock
faceplayer
call_if_unset FLAG_TEMP_1, RocketBase_EventScripts_SellIntro
msgbox RocketBase_Text_SellAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special TakeSelectedPartyMon
goto_if_eq VAR_RESULT, FALSE, RocketBase_EventScripts_OnlyMon			//
addvar VAR_STREET_CREDIT, 1
addmoney 5000
msgbox RocketBase_Text_Thanks MSGBOX_DEFAULT
release
end

RocketBase_EventScripts_OnlyMon:
msgbox Guardhouse_Text_OnlyGuy MSGBOX_DEFAULT
release
end

RocketBase_EventScripts_NotEnough:
hidemoneybox
msgbox RocketBase_Text_NotEnough, MSGBOX_DEFAULT
release
end	

RocketBase_EventScripts_BuyIntro:
msgbox RocketBase_Text_Buy, MSGBOX_DEFAULT
setflag FLAG_TEMP_2
return

RocketBase_EventScripts_Decline:
	hidemoneybox
	release
	end

RocketBase_EventScripts_BuyMon::
lock
faceplayer
call_if_unset FLAG_TEMP_2, RocketBase_EventScripts_BuyIntro	
	showmoneybox 0, 0
msgbox RocketBase_Text_BuyAsk MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, RocketBase_EventScripts_Decline
	checkmoney 30000
	goto_if_eq VAR_RESULT, FALSE, RocketBase_EventScripts_NotEnough
	removemoney 30000
	updatemoneybox
	hidemoneybox
goto_if_ge VAR_STREET_CREDIT, 50, RocketBase_EventScripts_Recieve50
goto_if_ge VAR_STREET_CREDIT, 40, RocketBase_EventScripts_Recieve40
goto_if_ge VAR_STREET_CREDIT, 30, RocketBase_EventScripts_Recieve30
goto_if_ge VAR_STREET_CREDIT, 20, RocketBase_EventScripts_Recieve20
goto_if_ge VAR_STREET_CREDIT, 10, RocketBase_EventScripts_Recieve10
goto RocketBase_EventScripts_Recieve0

RocketBase_EventScripts_Recieve0:
special RandSpecies2
givemon VAR_TEMP_0, 5
special ShowSpeciesName
msgbox RocketBase_Text_GiveMon MSGBOX_DEFAULT
msgbox RocketBase_Text_Buy0 MSGBOX_DEFAULT
release
end

RocketBase_EventScripts_Recieve10:
special RandSpecies3
givemon VAR_TEMP_0, 5
special ShowSpeciesName
msgbox RocketBase_Text_GiveMon MSGBOX_DEFAULT
msgbox RocketBase_Text_Buy1 MSGBOX_DEFAULT
subvar VAR_STREET_CREDIT, 7
release
end

RocketBase_EventScripts_Recieve20a:
special RandSpecies4
return

RocketBase_EventScripts_Recieve20b:
special RandSpecies5
return

RocketBase_EventScripts_Recieve20c:
special RandSpecies6
return

RocketBase_EventScripts_Recieve20:
msgbox RocketBase_Text_Buy2 MSGBOX_DEFAULT
random 3
call_if_eq VAR_RESULT, 0, RocketBase_EventScripts_Recieve20a
call_if_eq VAR_RESULT, 1, RocketBase_EventScripts_Recieve20b
call_if_eq VAR_RESULT, 2, RocketBase_EventScripts_Recieve20c
givemon VAR_TEMP_0, 5
special ShowSpeciesName
msgbox RocketBase_Text_GiveMon MSGBOX_DEFAULT
subvar VAR_STREET_CREDIT, 10
release
end

RocketBase_EventScripts_Recieve30a:
special RandSpecies7
return

RocketBase_EventScripts_Recieve30b:
special RandSpecies8
return

RocketBase_EventScripts_Recieve30c:
special RandSpecies9
return

RocketBase_EventScripts_Recieve30:
msgbox RocketBase_Text_Buy3 MSGBOX_DEFAULT
random 3
call_if_eq VAR_RESULT, 0, RocketBase_EventScripts_Recieve30a
call_if_eq VAR_RESULT, 1, RocketBase_EventScripts_Recieve30b
call_if_eq VAR_RESULT, 2, RocketBase_EventScripts_Recieve30c
givemon VAR_TEMP_0, 5
special ShowSpeciesName
msgbox RocketBase_Text_GiveMon MSGBOX_DEFAULT
subvar VAR_STREET_CREDIT, 15
release
end

RocketBase_EventScripts_Recieve40:
msgbox RocketBase_Text_Buy4 MSGBOX_DEFAULT
special RandSpecies
givemon VAR_TEMP_0, 5
special ShowSpeciesName
msgbox RocketBase_Text_GiveMon MSGBOX_DEFAULT
subvar VAR_STREET_CREDIT, 20
release
end

RocketBase_EventScripts_Recieve50:
random 18
call_if_eq VAR_RESULT, 0, RocketBase_EventScripts_RecieveRock
call_if_eq VAR_RESULT, 1, RocketBase_EventScripts_RecieveWater
call_if_eq VAR_RESULT, 2, RocketBase_EventScripts_RecieveElectric
call_if_eq VAR_RESULT, 3, RocketBase_EventScripts_RecieveFlying
call_if_eq VAR_RESULT, 4, RocketBase_EventScripts_RecieveFighting
call_if_eq VAR_RESULT, 5, RocketBase_EventScripts_RecieveGrass
call_if_eq VAR_RESULT, 6, RocketBase_EventScripts_RecieveDragon
call_if_eq VAR_RESULT, 7, RocketBase_EventScripts_RecieveDark
call_if_eq VAR_RESULT, 8, RocketBase_EventScripts_RecievePsychic
call_if_eq VAR_RESULT, 9, RocketBase_EventScripts_RecieveFire
call_if_eq VAR_RESULT, 10, RocketBase_EventScripts_RecieveGround
call_if_eq VAR_RESULT, 11, RocketBase_EventScripts_RecieveFairy
call_if_eq VAR_RESULT, 12, RocketBase_EventScripts_RecievePoison
call_if_eq VAR_RESULT, 13, RocketBase_EventScripts_RecieveIce
call_if_eq VAR_RESULT, 14, RocketBase_EventScripts_RecieveSteel
call_if_eq VAR_RESULT, 15, RocketBase_EventScripts_RecieveGhost
call_if_eq VAR_RESULT, 16, RocketBase_EventScripts_RecieveBug
call_if_eq VAR_RESULT, 17, RocketBase_EventScripts_RecieveNormal
givemon VAR_TEMP_0, 5
special ShowSpeciesName
msgbox RocketBase_Text_GiveMon MSGBOX_DEFAULT
msgbox RocketBase_Text_Buy5 MSGBOX_DEFAULT
subvar VAR_STREET_CREDIT, 30
release
end

RocketBase_EventScripts_RecieveRock:
special RandLegendarySpeciesRock
return

RocketBase_EventScripts_RecieveWater:
special RandLegendarySpeciesWater
return


RocketBase_EventScripts_RecieveElectric:
special RandLegendarySpeciesElectric
return


RocketBase_EventScripts_RecieveFlying:
special RandLegendarySpeciesFlying
return


RocketBase_EventScripts_RecieveFighting:
special RandLegendarySpeciesFighting
return


RocketBase_EventScripts_RecieveGrass:
special RandLegendarySpeciesGrass
return


RocketBase_EventScripts_RecieveDragon:
special RandLegendarySpeciesDragon
return


RocketBase_EventScripts_RecieveDark:
special RandLegendarySpeciesDark
return


RocketBase_EventScripts_RecievePsychic:
special RandLegendarySpeciesPsychic
return


RocketBase_EventScripts_RecieveFire:
special RandLegendarySpeciesFire
return


RocketBase_EventScripts_RecieveGround:
special RandLegendarySpeciesGround
return


RocketBase_EventScripts_RecieveFairy:
special RandLegendarySpeciesFairy
return


RocketBase_EventScripts_RecievePoison:
special RandLegendarySpeciesPoison
return


RocketBase_EventScripts_RecieveIce:
special RandLegendarySpeciesIce
return


RocketBase_EventScripts_RecieveSteel:
special RandLegendarySpeciesSteel
return


RocketBase_EventScripts_RecieveGhost:
special RandLegendarySpeciesGhost
return


RocketBase_EventScripts_RecieveBug:
special RandLegendarySpeciesBug
return


RocketBase_EventScripts_RecieveNormal:
special RandLegendarySpeciesNormal
return


//sell badges
RocketBase_EventScripts_BadgeIntro:
msgbox RocketBase_Text_Badge MSGBOX_DEFAULT
setflag FLAG_TEMP_1
return

RocketBase_EventScripts_BadgesK::
lock
faceplayer
call_if_unset FLAG_TEMP_1, RocketBase_EventScripts_BadgeIntro
goto_if_set FLAG_BADGE_ROCK, RocketBase_EventScripts_SellBadgesK
goto_if_set FLAG_BADGE_WATER, RocketBase_EventScripts_SellBadgesK
goto_if_set FLAG_BADGE_ELECTRIC, RocketBase_EventScripts_SellBadgesK
goto_if_set FLAG_BADGE_GRASS, RocketBase_EventScripts_SellBadgesK
goto_if_set FLAG_BADGE_DARK, RocketBase_EventScripts_SellBadgesK
goto_if_set FLAG_BADGE_PSYCHIC, RocketBase_EventScripts_SellBadgesK
goto_if_set FLAG_BADGE_POISON, RocketBase_EventScripts_SellBadgesK
goto_if_set FLAG_BADGE_FIRE, RocketBase_EventScripts_SellBadgesK
goto_if_set FLAG_BADGE_GROUND, RocketBase_EventScripts_SellBadgesK
msgbox RocketBase_Text_NoBadges MSGBOX_DEFAULT
release
end

RocketBase_EventScripts_SellBadgesK:
random 9
call_if_eq VAR_RESULT, 0, RocketBase_EventScripts_CheckRock
call_if_eq VAR_RESULT, 1, RocketBase_EventScripts_CheckWater
call_if_eq VAR_RESULT, 2, RocketBase_EventScripts_CheckElectric
call_if_eq VAR_RESULT, 3, RocketBase_EventScripts_CheckGrass
call_if_eq VAR_RESULT, 4, RocketBase_EventScripts_CheckDark
call_if_eq VAR_RESULT, 5, RocketBase_EventScripts_CheckPsychic
call_if_eq VAR_RESULT, 6, RocketBase_EventScripts_CheckPoison
call_if_eq VAR_RESULT, 7, RocketBase_EventScripts_CheckFire
call_if_eq VAR_RESULT, 8, RocketBase_EventScripts_CheckGround
goto RocketBase_EventScripts_SellBadgesK

RocketBase_EventScripts_BadgesJ::
lock
faceplayer
call_if_unset FLAG_TEMP_1, RocketBase_EventScripts_BadgeIntro
goto_if_set FLAG_BADGE_FLYING, RocketBase_EventScripts_SellBadgesJ
goto_if_set FLAG_BADGE_BUG, RocketBase_EventScripts_SellBadgesJ
goto_if_set FLAG_BADGE_NORMAL, RocketBase_EventScripts_SellBadgesJ
goto_if_set FLAG_BADGE_GHOST, RocketBase_EventScripts_SellBadgesJ
goto_if_set FLAG_BADGE_STEEL, RocketBase_EventScripts_SellBadgesJ
goto_if_set FLAG_BADGE_FIGHTING, RocketBase_EventScripts_SellBadgesJ
goto_if_set FLAG_BADGE_FAIRY, RocketBase_EventScripts_SellBadgesJ
goto_if_set FLAG_BADGE_ICE, RocketBase_EventScripts_SellBadgesJ
goto_if_set FLAG_BADGE_DRAGON, RocketBase_EventScripts_SellBadgesJ
msgbox RocketBase_Text_NoBadges MSGBOX_DEFAULT
release
end

RocketBase_EventScripts_SellBadgesJ:
random 9
call_if_eq VAR_RESULT, 0, RocketBase_EventScripts_CheckFlying		//update
call_if_eq VAR_RESULT, 1, RocketBase_EventScripts_CheckBug
call_if_eq VAR_RESULT, 2, RocketBase_EventScripts_CheckNormal
call_if_eq VAR_RESULT, 3, RocketBase_EventScripts_CheckGhost
call_if_eq VAR_RESULT, 4, RocketBase_EventScripts_CheckSteel
call_if_eq VAR_RESULT, 5, RocketBase_EventScripts_CheckFighting
call_if_eq VAR_RESULT, 6, RocketBase_EventScripts_CheckFairy
call_if_eq VAR_RESULT, 7, RocketBase_EventScripts_CheckIce
call_if_eq VAR_RESULT, 8, RocketBase_EventScripts_CheckDragon
goto RocketBase_EventScripts_SellBadgesJ


RocketBase_EventScripts_BadgePrice:
setvar VAR_TEMP_2, 0
random 30000
copyvar VAR_TEMP_2, VAR_RESULT
addvar VAR_TEMP_2, 30000
copyvar VAR_0x8000, VAR_TEMP_2
buffernumberstring STR_VAR_1, VAR_0x8000
return

RocketBase_EventScripts_BadgeTransact:
special	AddMoney_Var
msgbox RocketBase_Text_Thanks MSGBOX_DEFAULT
addvar VAR_STREET_CREDIT, 4
release
end

//duplicate
RocketBase_EventScripts_CheckRock:
goto_if_set FLAG_BADGE_ROCK, RocketBase_EventScripts_BadgeRock
return

RocketBase_EventScripts_BadgeRock:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellRock MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_ROCK
//clearflag FLAG_DUNGEON_ROCK
goto RocketBase_EventScripts_BadgeTransact


RocketBase_EventScripts_CheckWater:
goto_if_set FLAG_BADGE_WATER, RocketBase_EventScripts_BadgeWater
return

RocketBase_EventScripts_BadgeWater:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellWater MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_WATER
//clearflag FLAG_DUNGEON_WATER
goto RocketBase_EventScripts_BadgeTransact


RocketBase_EventScripts_CheckElectric:
goto_if_set FLAG_BADGE_ELECTRIC, RocketBase_EventScripts_BadgeElectric
return

RocketBase_EventScripts_BadgeElectric:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellElectric MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_ELECTRIC
//clearflag FLAG_DUNGEON_ELECTRIC
goto RocketBase_EventScripts_BadgeTransact




RocketBase_EventScripts_CheckGrass:
goto_if_set FLAG_BADGE_GRASS, RocketBase_EventScripts_BadgeGrass
return

RocketBase_EventScripts_BadgeGrass:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellGrass MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_GRASS
//clearflag FLAG_DUNGEON_GRASS
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckDark:
goto_if_set FLAG_BADGE_DARK, RocketBase_EventScripts_BadgeDark
return

RocketBase_EventScripts_BadgeDark:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellDark MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_DARK
//clearflag FLAG_DUNGEON_DARK
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckPsychic:
goto_if_set FLAG_BADGE_PSYCHIC, RocketBase_EventScripts_BadgePsychic
return

RocketBase_EventScripts_BadgePsychic:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellPsychic MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_PSYCHIC
//clearflag FLAG_DUNGEON_PSYCHIC
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckPoison:
goto_if_set FLAG_BADGE_POISON, RocketBase_EventScripts_BadgePoison
return

RocketBase_EventScripts_BadgePoison:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellPoison MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_POISON
//clearflag FLAG_DUNGEON_POISON
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckFire:
goto_if_set FLAG_BADGE_FIRE, RocketBase_EventScripts_BadgeFire
return

RocketBase_EventScripts_BadgeFire:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellFire MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_FIRE
//clearflag FLAG_DUNGEON_FIRE
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckGround:
goto_if_set FLAG_BADGE_GROUND, RocketBase_EventScripts_BadgeGround
return

RocketBase_EventScripts_BadgeGround:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellGround MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_GROUND
//clearflag FLAG_DUNGEON_GROUND
goto RocketBase_EventScripts_BadgeTransact


RocketBase_EventScripts_CheckFlying:
goto_if_set FLAG_BADGE_FLYING, RocketBase_EventScripts_BadgeFlying
return

RocketBase_EventScripts_BadgeFlying:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellFlying MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_FLYING
//clearflag FLAG_DUNGEON_FLYING
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckBug:
goto_if_set FLAG_BADGE_BUG, RocketBase_EventScripts_BadgeBug
return

RocketBase_EventScripts_BadgeBug:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellBug MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_BUG
//clearflag FLAG_DUNGEON_BUG
goto RocketBase_EventScripts_BadgeTransact


RocketBase_EventScripts_CheckNormal:
goto_if_set FLAG_BADGE_NORMAL, RocketBase_EventScripts_BadgeNormal
return

RocketBase_EventScripts_BadgeNormal:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellNormal MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_NORMAL
//clearflag FLAG_DUNGEON_NORMAL
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckGhost:
goto_if_set FLAG_BADGE_GHOST, RocketBase_EventScripts_BadgeGhost
return

RocketBase_EventScripts_BadgeGhost:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellGhost MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_GHOST
//clearflag FLAG_DUNGEON_GHOST
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckSteel:
goto_if_set FLAG_BADGE_STEEL, RocketBase_EventScripts_BadgeSteel
return

RocketBase_EventScripts_BadgeSteel:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellSteel MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_STEEL
//clearflag FLAG_DUNGEON_STEEL
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckFighting:
goto_if_set FLAG_BADGE_FIGHTING, RocketBase_EventScripts_BadgeFighting
return

RocketBase_EventScripts_BadgeFighting:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellFighting MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_FIGHTING
//clearflag FLAG_DUNGEON_FIGHTING
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckFairy:
goto_if_set FLAG_BADGE_FAIRY, RocketBase_EventScripts_BadgeFairy
return

RocketBase_EventScripts_BadgeFairy:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellFairy MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_FAIRY
//clearflag FLAG_DUNGEON_FAIRY
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckIce:
goto_if_set FLAG_BADGE_ICE, RocketBase_EventScripts_BadgeIce
return

RocketBase_EventScripts_BadgeIce:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellIce MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_ICE
//clearflag FLAG_DUNGEON_ICE
goto RocketBase_EventScripts_BadgeTransact

RocketBase_EventScripts_CheckDragon:
goto_if_set FLAG_BADGE_DRAGON, RocketBase_EventScripts_BadgeDragon
return

RocketBase_EventScripts_BadgeDragon:
call RocketBase_EventScripts_BadgePrice
msgbox RocketBase_Text_SellDragon MSGBOX_YESNO	
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag FLAG_BADGE_DRAGON
//clearflag FLAG_DUNGEON_DRAGON
goto RocketBase_EventScripts_BadgeTransact


//badges
RocketBase_Text_Badge:
.string "Welcome to the Black Market Badge\n"
.string "Exchange!$"

RocketBase_Text_NoBadges:
.string "We're sold out!$"

RocketBase_Text_SellRock:
.string "I'll give ya {STR_VAR_1} for that Boulder \nBadge?$"

RocketBase_Text_SellWater:
.string "I'll give ya {STR_VAR_1} for that Cascade \nBadge?$"

RocketBase_Text_SellElectric:
.string "I'll give ya {STR_VAR_1} for that Thunder \nBadge?$"

RocketBase_Text_SellGrass:
.string "I'll give ya {STR_VAR_1} for that Rainbow \nBadge?$"

RocketBase_Text_SellPsychic:
.string "I'll give ya {STR_VAR_1} for that Soul \nBadge?$"

RocketBase_Text_SellDark:
.string "I'll give ya {STR_VAR_1} for that Void \nBadge?$"

RocketBase_Text_SellPoison:
.string "I'll give ya {STR_VAR_1} for that Marsh \nBadge?$"

RocketBase_Text_SellFire:
.string "I'll give ya {STR_VAR_1} for that Volcano \nBadge?$"

RocketBase_Text_SellGround:
.string "I'll give ya {STR_VAR_1} for that Earth \nBadge?$"

//
RocketBase_Text_SellFlying:
.string "I'll spring {STR_VAR_1} for that Zephyr \nBadge?$"

RocketBase_Text_SellBug:
.string "I'll spring {STR_VAR_1} for that Hive \nBadge?$"
RocketBase_Text_SellNormal:
.string "I'll spring {STR_VAR_1} for that Plain \nBadge?$"
RocketBase_Text_SellGhost:
.string "I'll spring {STR_VAR_1} for that Fog \nBadge?$"
RocketBase_Text_SellSteel:
.string "I'll spring {STR_VAR_1} for that Mineral \nBadge?$"
RocketBase_Text_SellFighting:
.string "I'll spring {STR_VAR_1} for that Storm \nBadge?$"
RocketBase_Text_SellFairy:
.string "I'll spring {STR_VAR_1} for that Fable \nBadge?$"
RocketBase_Text_SellIce:
.string "I'll spring {STR_VAR_1} for that Glacier \nBadge?$"
RocketBase_Text_SellDragon:
.string "I'll spring {STR_VAR_1} for that Rising \nBadge?$"




//buy/sell
RocketBase_Text_GiveMon:
.string "Take this {STR_VAR_1}.$"

RocketBase_Text_Sell:
.string "If any of your pokemon are too rowdy,   \n"
.string "runty, or redundant, you can sell them \p"
.string "to our legion here.$"

RocketBase_Text_SellAsk:
.string "Care to donate? \nI'll donate 5k right back.$"

RocketBase_Text_Buy:
.string "I got the corral of Rocket's Rejects!   \n"
.string "They ain't much, but they're cheap!$"

RocketBase_Text_BuyAsk:
.string "Want to take your chances with the top  \n"
.string "of the heap? It's only 30k..$"

RocketBase_Text_Buy0:
.string "Haha what a runt!$"

RocketBase_Text_Buy1:
.string "I'm pretty sure this one wandered in    \n"
.string "here.$"

RocketBase_Text_Buy2:
.string "I see you helping out a lot here, I'm   \n"
.string "gonna give you something kinda nice.$"

RocketBase_Text_Buy3:
.string "Ima give ya this crazy thing.$"


RocketBase_Text_Buy4:
.string "I know you pass the cool test but keep  \n"
.string "this one on the down low, I don't want  \p"
.string "to make anybody jealous.$"

RocketBase_Text_Buy5:
.string "I'm pretty sure this one was just a bit \n"
.string "too much for our handlers, and it needs \p"
.string "to be with a pro like you bud.$"

RocketBase_Text_NotEnough:
.string "What do I look like your mom? Come back \n"
.string "with money.$"

RocketBase_Text_Thanks:
.string "Right on, brotha$"

RocketBase_Text_TMs:
.string "Wanna buy some black market TMs?$"





