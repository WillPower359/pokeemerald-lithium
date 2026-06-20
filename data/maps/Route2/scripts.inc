Route2_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route113_OnResume
	.byte 0


	
Route2_JynxReset::
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route2_Routescripts_JynxChallenging
    cleartrainerflag 0x13E  // Calvin 1
    cleartrainerflag 0x267  // Rick
    cleartrainerflag 0x25B  // Tiana
    cleartrainerflag 0x14D  // Allen
setflag FLAG_TEMP_18
setvar VAR_TEMP_8, 0
msgbox PalletTown_JynxKiss, MSGBOX_SIGN
release
end


Route2_Routescripts_JynxChallenging:
checktrainerflag 0x13E  // Calvin 1
   call_if TRUE, RouteScripts_JynxIncrement
checktrainerflag 0x267  // Rick
   call_if TRUE, RouteScripts_JynxIncrement
checktrainerflag 0x25B  // Tiana
   call_if TRUE, RouteScripts_JynxIncrement
checktrainerflag 0x14D  // Allen
   call_if TRUE, RouteScripts_JynxIncrement
goto_if_eq VAR_TEMP_8, 0, Routescripts_JynxNoLove
copyvar VAR_0x8005, VAR_TEMP_8
msgbox Routescripts_Text_JinxHand, MSGBOX_SIGN
clearflag FLAG_TEMP_18
goto Routescripts_HiddenLoot_Machine




Routescripts_JynxNoLove:
msgbox Routescripts_Text_JinxNoLove, MSGBOX_SIGN
release
end

RouteScripts_JynxIncrement:
addvar VAR_TEMP_8, 1
return




//bullies
Routescripts_Bully_Kid::
lock
faceplayer
checkflag FLAG_TEMP_17
goto_if TRUE, Routescripts_Bully_KidHappy
msgbox TeamRocket_Text_KidCry, MSGBOX_DEFAULT
setflag FLAG_TEMP_16
cleartrainerflag 0x344   //Sawyer 2 - helper
cleartrainerflag 0x348   //Gabrielle 2 - helper
cleartrainerflag 0x34c   //Thalia 2 - helper
cleartrainerflag 0x232   //Catherine 2 - Elite 1
cleartrainerflag 0x330   //Cory 2 - Elite 2
cleartrainerflag 0x22b   //Jackson 2 - Elite 3
release
end

Routescripts_Bully_KidHappy:
msgbox TeamRocket_Text_KidHappy, MSGBOX_DEFAULT
release
end

Routescripts_Bully_NoContest::
msgbox TeamRocket_Text_GetLost, MSGBOX_DEFAULT
release
end

Routescripts_Bully_BackedDown:
msgbox TeamRocket_Text_BullyWon, MSGBOX_DEFAULT
release
end

Routescripts_Bully1::
lock
faceplayer
checkflag FLAG_TEMP_16
goto_if FALSE, Routescripts_Bully_NoContest
checkflag FLAG_TEMP_17
goto_if TRUE, Routescripts_Bully_BackedDown
trainerbattle_no_intro TRAINER_SAWYER_2, PetalburgWoods_Text_YoureKiddingMe
trainerbattle_single TRAINER_CATHERINE_2, TeamRocket_Text_StepUp, TeamRocket_Text_BullyWon, Routescripts_BullyPost
msgbox TeamRocket_Text_BullyWon, MSGBOX_AUTOCLOSE
end

Routescripts_BullyPost::
setflag FLAG_TEMP_17
setvar VAR_0x8005 5
goto Routescripts_HiddenLoot_Machine


//TRAINER_CORY_2  helper TRAINER_GABRIELLE_2
Routescripts_Bully2::
lock
faceplayer
checkflag FLAG_TEMP_16
goto_if FALSE, Routescripts_Bully_NoContest
checkflag FLAG_TEMP_17
goto_if TRUE, Routescripts_Bully_BackedDown
trainerbattle_no_intro TRAINER_GABRIELLE_2, PetalburgWoods_Text_YoureKiddingMe
trainerbattle_single TRAINER_CORY_2, TeamRocket_Text_StepUp, TeamRocket_Text_BullyWon, Routescripts_BullyPost
msgbox TeamRocket_Text_BullyWon, MSGBOX_AUTOCLOSE
end


//TRAINER_JACKSON_2 helper TRAINER_THALIA_2
Routescripts_Bully3::
lock
faceplayer
checkflag FLAG_TEMP_16
goto_if FALSE, Routescripts_Bully_NoContest
checkflag FLAG_TEMP_17
goto_if TRUE, Routescripts_Bully_BackedDown
trainerbattle_no_intro TRAINER_THALIA_2, PetalburgWoods_Text_YoureKiddingMe
trainerbattle_single TRAINER_JACKSON_2, TeamRocket_Text_StepUp, TeamRocket_Text_BullyWon, Routescripts_BullyPost
msgbox TeamRocket_Text_BullyWon, MSGBOX_AUTOCLOSE
end


//weather
Routescripts_WeatherA::
checkflag FLAG_TEMP_A
goto_if TRUE, Decline_Dungeon
setflag FLAG_TEMP_A
goto Routescripts_Weather_Random

Routescripts_WeatherB::
checkflag FLAG_TEMP_B
goto_if TRUE, Decline_Dungeon
setflag FLAG_TEMP_B
goto Routescripts_Weather_Random

Routescripts_WeatherC::
checkflag FLAG_TEMP_C
goto_if TRUE, Decline_Dungeon
setflag FLAG_TEMP_C
goto Routescripts_Weather_Random


Routescripts_Weather_Random:
random 7
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_Weather_Rain
goto_if_eq VAR_TEMP_D, 2, Routescripts_Weather_Sandstorm
goto_if_eq VAR_TEMP_D, 3, Routescripts_Weather_Sun
goto_if_eq VAR_TEMP_D, 4, Routescripts_Weather_Hail
goto_if_eq VAR_TEMP_D, 5, Routescripts_Weather_Wind
goto_if_eq VAR_TEMP_D, 6, Routescripts_Weather_Snow
goto_if_eq VAR_TEMP_D, 0, Routescripts_Weather_Fog

Routescripts_Weather_Rain:
setweather WEATHER_RAIN
doweather
end

Routescripts_Weather_Sandstorm:
setweather WEATHER_SANDSTORM
doweather
end

Routescripts_Weather_Sun:
setweather WEATHER_SUNNY
doweather
end

Routescripts_Weather_Hail:
setweather WEATHER_HAIL
doweather
end

Routescripts_Weather_Wind:
setweather WEATHER_STRONG_WINDS
doweather
end

Routescripts_Weather_Snow:
setweather WEATHER_SNOW
doweather
end

Routescripts_Weather_Fog:
setweather WEATHER_FOG
doweather
end

//wild hunt
Routescripts_WildHunt1::
	checkitem ITEM_RELIC_COPPER
	goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
setvar VAR_TEMP_7, 1
	msgbox Routescripts_Text_Wild1, MSGBOX_AUTOCLOSE
release
end

Routescripts_WildHunt2::
checkitem ITEM_RELIC_COPPER
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
msgbox Routescripts_Text_Wild2, MSGBOX_AUTOCLOSE
setvar VAR_TEMP_7, 2
end

Routescripts_WildHunt3::
checkitem ITEM_RELIC_COPPER
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
checkflag FLAG_FOLLOWER_LEGEND
goto_if TRUE, Routescripts_WildHunt_Legendary
random 6
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_WildHunt_RandSpecies4
goto_if_eq VAR_TEMP_D, 2, Routescripts_WildHunt_RandSpecies5
goto_if_eq VAR_TEMP_D, 3, Routescripts_WildHunt_RandSpecies6
goto_if_eq VAR_TEMP_D, 4, Routescripts_WildHunt_RandSpecies7
goto_if_eq VAR_TEMP_D, 5, Routescripts_WildHunt_RandSpecies8
goto_if_eq VAR_TEMP_D, 0, Routescripts_WildHunt_RandSpecies9
end

Routescripts_WildHunt3Return:
special ShowSpeciesName
msgbox Routescripts_Text_Wild3, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
removeitem ITEM_RELIC_COPPER
setvar VAR_TEMP_7, 3
msgbox Routescripts_Text_WildHunt, MSGBOX_AUTOCLOSE
end

Routescripts_WildHunt4::
msgbox Routescripts_Text_Wild4, MSGBOX_AUTOCLOSE
setvar VAR_TEMP_7, 4
special GetLeadLevel
special RandomWildBattle
release
end

Routescripts_WildHunt_RandSpecies4:
special RandSpecies4
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_RandSpecies5:
special RandSpecies5
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_RandSpecies6:
special RandSpecies6
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_RandSpecies7:
special RandSpecies7
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_RandSpecies8:
special RandSpecies8
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_RandSpecies9:
special RandSpecies9
goto Routescripts_WildHunt3Return


Routescripts_WildHunt_Legendary:
random 18
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_WildHunt_LegendaryRock
goto_if_eq VAR_TEMP_D, 2, Routescripts_WildHunt_LegendaryElectric
goto_if_eq VAR_TEMP_D, 3, Routescripts_WildHunt_LegendaryFlying
goto_if_eq VAR_TEMP_D, 4, Routescripts_WildHunt_LegendaryFighting
goto_if_eq VAR_TEMP_D, 5, Routescripts_WildHunt_LegendaryGrass
goto_if_eq VAR_TEMP_D, 6, Routescripts_WildHunt_LegendaryDragon
goto_if_eq VAR_TEMP_D, 7, Routescripts_WildHunt_LegendaryDark
goto_if_eq VAR_TEMP_D, 8, Routescripts_WildHunt_LegendaryPsychic
goto_if_eq VAR_TEMP_D, 9, Routescripts_WildHunt_LegendaryFire
goto_if_eq VAR_TEMP_D, 10, Routescripts_WildHunt_LegendaryGround
goto_if_eq VAR_TEMP_D, 11, Routescripts_WildHunt_LegendaryFairy
goto_if_eq VAR_TEMP_D, 12, Routescripts_WildHunt_LegendaryWater
goto_if_eq VAR_TEMP_D, 13, Routescripts_WildHunt_LegendaryPoison
goto_if_eq VAR_TEMP_D, 14, Routescripts_WildHunt_LegendaryIce
goto_if_eq VAR_TEMP_D, 15, Routescripts_WildHunt_LegendarySteel
goto_if_eq VAR_TEMP_D, 16, Routescripts_WildHunt_LegendaryGhost
goto_if_eq VAR_TEMP_D, 17, Routescripts_WildHunt_LegendaryBug
goto_if_eq VAR_TEMP_D, 0, Routescripts_WildHunt_LegendaryNormal
end


Routescripts_WildHunt_LegendaryRock:
special RandLegendarySpeciesRock
goto Routescripts_WildHunt3Return


Routescripts_WildHunt_LegendaryElectric:
special RandLegendarySpeciesElectric
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryFlying:
special RandLegendarySpeciesFlying
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryFighting:
special RandLegendarySpeciesFighting
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryGrass:
special RandLegendarySpeciesGrass
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryDragon:
special RandLegendarySpeciesDragon
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryDark:
special RandLegendarySpeciesDark
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryPsychic:
special RandLegendarySpeciesPsychic
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryFire:
special RandLegendarySpeciesFire
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryGround:
special RandLegendarySpeciesGround
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryFairy:
special RandLegendarySpeciesFairy
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryWater:
special RandLegendarySpeciesWater
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryPoison:
special RandLegendarySpeciesPoison
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryIce:
special RandLegendarySpeciesIce
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendarySteel:
special RandLegendarySpeciesSteel
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryGhost:
special RandLegendarySpeciesGhost
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryBug:
special RandLegendarySpeciesBug
goto Routescripts_WildHunt3Return

Routescripts_WildHunt_LegendaryNormal:
special RandLegendarySpeciesNormal
goto Routescripts_WildHunt3Return


//loot

Routescripts_HiddenLoot_Find::
//setflag VAR_0x8004
special SetHiddenItemFlag
setvar VAR_0x8005, 1
goto Routescripts_HiddenLoot_Machine



Routescripts_HiddenLoot_Machine:
random 6
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_HiddenLoot_Medicine
goto_if_eq VAR_TEMP_D, 2, Routescripts_HiddenLoot_Treasure
goto_if_eq VAR_TEMP_D, 3, Routescripts_HiddenLoot_Balls
goto_if_eq VAR_TEMP_D, 4, Routescripts_HiddenLoot_TMs
goto_if_eq VAR_TEMP_D, 5, Routescripts_HiddenLoot_IV
goto_if_eq VAR_TEMP_D, 0, Routescripts_HiddenLoot_Wildcard		
end

Routescripts_HiddenLoot_Medicine:
random 12
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_HiddenLoot_MaxPot
goto_if_eq VAR_TEMP_D, 2, Routescripts_HiddenLoot_MaxRevive
goto_if_eq VAR_TEMP_D, 3, Routescripts_HiddenLoot_FullRestore
goto_if_eq VAR_TEMP_D, 4, Routescripts_HiddenLoot_SuperPotion
goto_if_eq VAR_TEMP_D, 5, Routescripts_HiddenLoot_MaxEther
goto_if_eq VAR_TEMP_D, 6, Routescripts_HiddenLoot_SecondWind
goto_if_eq VAR_TEMP_D, 7, Routescripts_HiddenLoot_FreshWater
goto_if_eq VAR_TEMP_D, 8, Routescripts_HiddenLoot_SodaPop
goto_if_eq VAR_TEMP_D, 9, Routescripts_HiddenLoot_RareCandy
goto_if_eq VAR_TEMP_D, 10, Routescripts_HiddenLoot_LuckyEgg
goto_if_eq VAR_TEMP_D, 11, Routescripts_HiddenLoot_AmuletCoin
goto_if_eq VAR_TEMP_D, 0, Routescripts_HiddenLoot_RareCandy
end

Routescripts_HiddenLoot_Treasure:
random 8
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_HiddenLoot_BigNugget
goto_if_eq VAR_TEMP_D, 2, Routescripts_HiddenLoot_Nugget
goto_if_eq VAR_TEMP_D, 3, Routescripts_HiddenLoot_Stardust
goto_if_eq VAR_TEMP_D, 4, Routescripts_HiddenLoot_Crest
goto_if_eq VAR_TEMP_D, 5, Routescripts_HiddenLoot_Pearl
goto_if_eq VAR_TEMP_D, 6, Routescripts_HiddenLoot_BigPearl
goto_if_eq VAR_TEMP_D, 7, Routescripts_HiddenLoot_HoneyPot
goto_if_eq VAR_TEMP_D, 0, Routescripts_HiddenLoot_MaxRepel
end

Routescripts_HiddenLoot_IV:
random 14
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_HiddenLoot_Health
goto_if_eq VAR_TEMP_D, 2, Routescripts_HiddenLoot_Muscle
goto_if_eq VAR_TEMP_D, 3, Routescripts_HiddenLoot_Resist
goto_if_eq VAR_TEMP_D, 4, Routescripts_HiddenLoot_Genius
goto_if_eq VAR_TEMP_D, 5, Routescripts_HiddenLoot_Clever
goto_if_eq VAR_TEMP_D, 6, Routescripts_HiddenLoot_Swift
goto_if_eq VAR_TEMP_D, 7, Routescripts_HiddenLoot_HPUP
goto_if_eq VAR_TEMP_D, 8, Routescripts_HiddenLoot_Protien
goto_if_eq VAR_TEMP_D, 9, Routescripts_HiddenLoot_Iron
goto_if_eq VAR_TEMP_D, 10, Routescripts_HiddenLoot_Calcium
goto_if_eq VAR_TEMP_D, 11, Routescripts_HiddenLoot_Zinc
goto_if_eq VAR_TEMP_D, 12, Routescripts_HiddenLoot_Carbos
goto_if_eq VAR_TEMP_D, 13, Routescripts_HiddenLoot_PPUP
goto_if_eq VAR_TEMP_D, 0, Routescripts_HiddenLoot_PPMax
end


Routescripts_HiddenLoot_Balls:
random 27
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_HiddenLoot_Pokeball
goto_if_eq VAR_TEMP_D, 2, Routescripts_HiddenLoot_GreatBall
goto_if_eq VAR_TEMP_D, 3, Routescripts_HiddenLoot_UltraBall
goto_if_eq VAR_TEMP_D, 4, Routescripts_HiddenLoot_PremierBall
goto_if_eq VAR_TEMP_D, 5, Routescripts_HiddenLoot_HealBall
goto_if_eq VAR_TEMP_D, 6, Routescripts_HiddenLoot_NetBall
goto_if_eq VAR_TEMP_D, 7, Routescripts_HiddenLoot_NestBall
goto_if_eq VAR_TEMP_D, 8, Routescripts_HiddenLoot_DiveBall
goto_if_eq VAR_TEMP_D, 9, Routescripts_HiddenLoot_DuskBall
goto_if_eq VAR_TEMP_D, 10, Routescripts_HiddenLoot_TimerBall
goto_if_eq VAR_TEMP_D, 11, Routescripts_HiddenLoot_QuickBall
goto_if_eq VAR_TEMP_D, 12, Routescripts_HiddenLoot_RepeatBall
goto_if_eq VAR_TEMP_D, 13, Routescripts_HiddenLoot_LuxuryBall
goto_if_eq VAR_TEMP_D, 14, Routescripts_HiddenLoot_LevelBall
goto_if_eq VAR_TEMP_D, 15, Routescripts_HiddenLoot_LureBall
goto_if_eq VAR_TEMP_D, 16, Routescripts_HiddenLoot_MoonBall
goto_if_eq VAR_TEMP_D, 17, Routescripts_HiddenLoot_FriendBall
goto_if_eq VAR_TEMP_D, 18, Routescripts_HiddenLoot_LoveBall
goto_if_eq VAR_TEMP_D, 19, Routescripts_HiddenLoot_FastBall
goto_if_eq VAR_TEMP_D, 20, Routescripts_HiddenLoot_HeavyBall
goto_if_eq VAR_TEMP_D, 21, Routescripts_HiddenLoot_DreamBall
goto_if_eq VAR_TEMP_D, 22, Routescripts_HiddenLoot_SafariBall
goto_if_eq VAR_TEMP_D, 23, Routescripts_HiddenLoot_SportBall
goto_if_eq VAR_TEMP_D, 24, Routescripts_HiddenLoot_ParkBall
goto_if_eq VAR_TEMP_D, 25, Routescripts_HiddenLoot_BeastBall
goto_if_eq VAR_TEMP_D, 26, Routescripts_HiddenLoot_CherishBall
goto_if_eq VAR_TEMP_D, 0, Routescripts_HiddenLoot_MasterBallRoll
end

Routescripts_HiddenLoot_MasterBallRoll:
random 4
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_HiddenLoot_MasterBall
setvar VAR_0x8005 25
msgbox Routescripts_Text_ManyBalls, MSGBOX_AUTOCLOSE
goto Routescripts_HiddenLoot_UltraBall

Routescripts_HiddenLoot_Wildcard:
goto_if_gt VAR_0x8005, 1, Routescripts_HiddenLoot_Machine
setvar VAR_0x8005, 3
goto Routescripts_HiddenLoot_Machine

Routescripts_HiddenLoot_TMs:
random 50
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 1, Routescripts_HiddenLoot_TM01
goto_if_eq VAR_TEMP_D, 2, Routescripts_HiddenLoot_TM02
goto_if_eq VAR_TEMP_D, 3, Routescripts_HiddenLoot_TM03
goto_if_eq VAR_TEMP_D, 4, Routescripts_HiddenLoot_TM04
goto_if_eq VAR_TEMP_D, 5, Routescripts_HiddenLoot_TM05
goto_if_eq VAR_TEMP_D, 6, Routescripts_HiddenLoot_TM06
goto_if_eq VAR_TEMP_D, 7, Routescripts_HiddenLoot_TM07
goto_if_eq VAR_TEMP_D, 8, Routescripts_HiddenLoot_TM08
goto_if_eq VAR_TEMP_D, 9, Routescripts_HiddenLoot_TM09
goto_if_eq VAR_TEMP_D, 10, Routescripts_HiddenLoot_TM10
goto_if_eq VAR_TEMP_D, 11, Routescripts_HiddenLoot_TM11
goto_if_eq VAR_TEMP_D, 12, Routescripts_HiddenLoot_TM12
goto_if_eq VAR_TEMP_D, 13, Routescripts_HiddenLoot_TM13
goto_if_eq VAR_TEMP_D, 14, Routescripts_HiddenLoot_TM14
goto_if_eq VAR_TEMP_D, 15, Routescripts_HiddenLoot_TM15
goto_if_eq VAR_TEMP_D, 16, Routescripts_HiddenLoot_TM16
goto_if_eq VAR_TEMP_D, 17, Routescripts_HiddenLoot_TM17
goto_if_eq VAR_TEMP_D, 18, Routescripts_HiddenLoot_TM18
goto_if_eq VAR_TEMP_D, 19, Routescripts_HiddenLoot_TM19
goto_if_eq VAR_TEMP_D, 20, Routescripts_HiddenLoot_TM20
goto_if_eq VAR_TEMP_D, 21, Routescripts_HiddenLoot_TM21
goto_if_eq VAR_TEMP_D, 22, Routescripts_HiddenLoot_TM22
goto_if_eq VAR_TEMP_D, 23, Routescripts_HiddenLoot_TM23
goto_if_eq VAR_TEMP_D, 24, Routescripts_HiddenLoot_TM24
goto_if_eq VAR_TEMP_D, 25, Routescripts_HiddenLoot_TM25
goto_if_eq VAR_TEMP_D, 26, Routescripts_HiddenLoot_TM26
goto_if_eq VAR_TEMP_D, 27, Routescripts_HiddenLoot_TM27
goto_if_eq VAR_TEMP_D, 28, Routescripts_HiddenLoot_TM28
goto_if_eq VAR_TEMP_D, 29, Routescripts_HiddenLoot_TM29
goto_if_eq VAR_TEMP_D, 30, Routescripts_HiddenLoot_TM30
goto_if_eq VAR_TEMP_D, 31, Routescripts_HiddenLoot_TM31
goto_if_eq VAR_TEMP_D, 32, Routescripts_HiddenLoot_TM32
goto_if_eq VAR_TEMP_D, 33, Routescripts_HiddenLoot_TM33
goto_if_eq VAR_TEMP_D, 34, Routescripts_HiddenLoot_TM34
goto_if_eq VAR_TEMP_D, 35, Routescripts_HiddenLoot_TM35
goto_if_eq VAR_TEMP_D, 36, Routescripts_HiddenLoot_TM36
goto_if_eq VAR_TEMP_D, 37, Routescripts_HiddenLoot_TM37
goto_if_eq VAR_TEMP_D, 38, Routescripts_HiddenLoot_TM38
goto_if_eq VAR_TEMP_D, 39, Routescripts_HiddenLoot_TM39
goto_if_eq VAR_TEMP_D, 40, Routescripts_HiddenLoot_TM40
goto_if_eq VAR_TEMP_D, 41, Routescripts_HiddenLoot_TM41
goto_if_eq VAR_TEMP_D, 42, Routescripts_HiddenLoot_TM42
goto_if_eq VAR_TEMP_D, 43, Routescripts_HiddenLoot_TM43
goto_if_eq VAR_TEMP_D, 44, Routescripts_HiddenLoot_TM44
goto_if_eq VAR_TEMP_D, 45, Routescripts_HiddenLoot_TM45
goto_if_eq VAR_TEMP_D, 46, Routescripts_HiddenLoot_TM46
goto_if_eq VAR_TEMP_D, 47, Routescripts_HiddenLoot_TM47
goto_if_eq VAR_TEMP_D, 48, Routescripts_HiddenLoot_TM48
goto_if_eq VAR_TEMP_D, 49, Routescripts_HiddenLoot_TM49
goto_if_eq VAR_TEMP_D, 0, Routescripts_HiddenLoot_TM50
end



//treasure

Routescripts_NoRoomForHiddenItem::
	msgbox gText_TooBadBagIsFull, MSGBOX_DEFAULT
	setvar VAR_RESULT, 0
	releaseall
	end


Routescripts_HiddenLoot_BigNugget:
giveitem ITEM_BIG_NUGGET VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Nugget:
giveitem ITEM_NUGGET VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Stardust:
giveitem ITEM_STARDUST VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Crest:
giveitem ITEM_TRAINER_CREST VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Pearl:
giveitem ITEM_PEARL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_BigPearl:
giveitem ITEM_BIG_PEARL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_HoneyPot:
giveitem ITEM_RELIC_COPPER VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_MaxRepel:
giveitem ITEM_MAX_REPEL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end


//medicine
Routescripts_HiddenLoot_MaxPot:
giveitem ITEM_MAX_POTION VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_MaxRevive:
giveitem ITEM_MAX_REVIVE VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_FullRestore:
giveitem ITEM_FULL_RESTORE VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_SuperPotion:
giveitem ITEM_SUPER_POTION VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_MaxEther:
giveitem ITEM_MAX_ETHER VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_SecondWind:
giveitem ITEM_SWEET_HEART VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_FreshWater:
giveitem ITEM_FRESH_WATER VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_SodaPop:
giveitem ITEM_SODA_POP VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end


//Routescripts_HiddenLoot_ExpShare:
//giveitem ITEM_EXP_SHARE VAR_0x8005
//goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
//release
//end

Routescripts_HiddenLoot_LuckyEgg:
giveitem ITEM_LUCKY_EGG VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_AmuletCoin:
giveitem ITEM_AMULET_COIN VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_RareCandy:
giveitem ITEM_RARE_CANDY VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

//IV
Routescripts_HiddenLoot_HPUP:
giveitem ITEM_HP_UP VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Protien:
giveitem ITEM_PROTEIN VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Iron:
giveitem ITEM_IRON VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Calcium:
giveitem ITEM_CALCIUM VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Zinc:
giveitem ITEM_ZINC VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Carbos:
giveitem ITEM_CARBOS VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_PPUP:
giveitem ITEM_PP_UP VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_PPMax:
giveitem ITEM_PP_MAX VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end



Routescripts_HiddenLoot_Health:
giveitem ITEM_HEALTH_FEATHER VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Muscle:
giveitem ITEM_MUSCLE_FEATHER VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Resist:
giveitem ITEM_RESIST_FEATHER VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Genius:
giveitem ITEM_GENIUS_FEATHER VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Clever:
giveitem ITEM_CLEVER_FEATHER VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_Swift:
giveitem ITEM_SWIFT_FEATHER VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end



//balls
Routescripts_HiddenLoot_Pokeball:
giveitem ITEM_POKE_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end


Routescripts_HiddenLoot_GreatBall:
giveitem ITEM_GREAT_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end


Routescripts_HiddenLoot_UltraBall:
giveitem ITEM_ULTRA_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_PremierBall:
giveitem ITEM_PREMIER_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_HealBall:
giveitem ITEM_HEAL_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_NetBall:
giveitem ITEM_NET_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_NestBall:
giveitem ITEM_NEST_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_DiveBall:
giveitem ITEM_DIVE_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_DuskBall:
giveitem ITEM_DUSK_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TimerBall:
giveitem ITEM_TIMER_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_QuickBall:
giveitem ITEM_QUICK_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_LureBall:
giveitem ITEM_LURE_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_LevelBall:
giveitem ITEM_LEVEL_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_LuxuryBall:
giveitem ITEM_LUXURY_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_RepeatBall:
giveitem ITEM_REPEAT_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_MoonBall:
giveitem ITEM_MOON_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_FriendBall:
giveitem ITEM_FRIEND_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_LoveBall:
giveitem ITEM_LOVE_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_FastBall:
giveitem ITEM_FAST_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end


Routescripts_HiddenLoot_SportBall:
giveitem ITEM_SPORT_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_SafariBall:
giveitem ITEM_SAFARI_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_DreamBall:
giveitem ITEM_DREAM_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_HeavyBall:
giveitem ITEM_HEAVY_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end


Routescripts_HiddenLoot_CherishBall:
giveitem ITEM_CHERISH_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_BeastBall:
giveitem ITEM_BEAST_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_ParkBall:
giveitem ITEM_PARK_BALL VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_MasterBall:
giveitem ITEM_MASTER_BALL VAR_0x8005
msgbox Routescripts_Text_MasterBall, MSGBOX_AUTOCLOSE
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end



//TMs
Routescripts_HiddenLoot_TM01:
giveitem ITEM_TM01 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM02:
giveitem ITEM_TM02 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM03:
giveitem ITEM_TM03 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM04:
giveitem ITEM_TM04 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM05:
giveitem ITEM_TM05 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM06:
giveitem ITEM_TM06 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM07:
giveitem ITEM_TM07 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM08:
giveitem ITEM_TM08 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM09:
giveitem ITEM_TM09 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM10:
giveitem ITEM_TM10 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM11:
giveitem ITEM_TM11 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM12:
giveitem ITEM_TM12 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM13:
giveitem ITEM_TM13 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM14:
giveitem ITEM_TM14 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM15:
giveitem ITEM_TM15 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM16:
giveitem ITEM_TM16 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM17:
giveitem ITEM_TM17 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM18:
giveitem ITEM_TM18 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM19:
giveitem ITEM_TM19 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM20:
giveitem ITEM_TM20 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM21:
giveitem ITEM_TM21 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM22:
giveitem ITEM_TM22 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM23:
giveitem ITEM_TM23 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM24:
giveitem ITEM_TM24 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM25:
giveitem ITEM_TM25 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM26:
giveitem ITEM_TM26 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM27:
giveitem ITEM_TM27 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM28:
giveitem ITEM_TM28 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM29:
giveitem ITEM_TM29 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM30:
giveitem ITEM_TM30 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM31:
giveitem ITEM_TM31 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM32:
giveitem ITEM_TM32 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM33:
giveitem ITEM_TM33 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM34:
giveitem ITEM_TM34 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM35:
giveitem ITEM_TM35 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM36:
giveitem ITEM_TM36 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM37:
giveitem ITEM_TM37 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM38:
giveitem ITEM_TM38 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM39:
giveitem ITEM_TM39 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM40:
giveitem ITEM_TM40 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM41:
giveitem ITEM_TM41 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM42:
giveitem ITEM_TM42 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM43:
giveitem ITEM_TM43 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM44:
giveitem ITEM_TM44 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM45:
giveitem ITEM_TM45 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM46:
giveitem ITEM_TM46 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM47:
giveitem ITEM_TM47 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM48:
giveitem ITEM_TM48 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM49:
giveitem ITEM_TM49 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end

Routescripts_HiddenLoot_TM50:
giveitem ITEM_TM50 VAR_0x8005
goto_if_eq VAR_RESULT, FALSE, Routescripts_NoRoomForHiddenItem
release
end









Routescripts_Text_Wild1:
.string  "Feels like you're being watched.$"

Routescripts_Text_Wild2:
.string  "You found some strange tracks!$"

Routescripts_Text_Wild3:
.string  "It's a {STR_VAR_1}'s nest!\n"
.string "Drop a Honey Pot?$"

Routescripts_Text_Wild4:
.string  "A wild {STR_VAR_1} appeared!$"

Routescripts_Text_WildHunt:
.string  "Now find a nearby vantage point!$"

Routescripts_Text_ManyBalls:
.string  "What a stash!$"

Routescripts_Text_MasterBall:
.string  "Gasp! It's the holy grail...$"

Routescripts_Text_JinxHand:
.string  "Jinx takes your hand... and poof\n"
.string  "there's a present!$"

Routescripts_Text_JinxNoLove:
.string  "Jynx shows you no love.$"
