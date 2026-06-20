UVC_DeptStore1_MapScripts::
	.byte 0


UVC_EventScript_Balls1::  
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_EventScript_ContainmentIssues
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_Balls1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
UCV_Mart_Balls1:	
	.2byte ITEM_HEAL_BALL 
	.2byte  ITEM_NET_BALL 
	.2byte  ITEM_NEST_BALL 
	.2byte  ITEM_DIVE_BALL 
	.2byte  ITEM_DUSK_BALL 
	.2byte  ITEM_TIMER_BALL 
	.2byte  ITEM_QUICK_BALL 
	.2byte  ITEM_REPEAT_BALL 
	.2byte  ITEM_LUXURY_BALL 
	.2byte  ITEM_LEVEL_BALL 
	.2byte  ITEM_LURE_BALL 
	pokemartlistend
	
	
UVC_EventScript_Balls2::  
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_EventScript_ContainmentIssues
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_Balls2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
UCV_Mart_Balls2:	
	.2byte  ITEM_MOON_BALL 
	.2byte  ITEM_FRIEND_BALL 
	.2byte  ITEM_LOVE_BALL 
	.2byte  ITEM_FAST_BALL 
	.2byte  ITEM_HEAVY_BALL 
	.2byte  ITEM_DREAM_BALL 
	.2byte  ITEM_SAFARI_BALL 
	.2byte  ITEM_SPORT_BALL 
	.2byte  ITEM_PARK_BALL 
	.2byte  ITEM_BEAST_BALL 
	.2byte  ITEM_CHERISH_BALL 
	pokemartlistend
	
	




UVC_EventScript_RegionalConsumables::  
	lock
	faceplayer
		call_if_unset FLAG_TEMP_A, UVC_EventScript_TastesofRegions
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_RegionalConsumables
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
		.align 2
UCV_Mart_RegionalConsumables:	
	.2byte  ITEM_FRESH_WATER
	.2byte  ITEM_SODA_POP
	.2byte  ITEM_MOOMOO_MILK
	.2byte  ITEM_PEWTER_CRUNCHIES
	.2byte  ITEM_RAGE_CANDY_BAR
	.2byte  ITEM_LAVA_COOKIE
	pokemartlistend
	
	
UVC_EventScript_AbilityShop::  
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_EventScript_SecondNature
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_Ability
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	
	.align 2
UCV_Mart_Ability:
	.2byte  ITEM_HEALTH_FEATHER
	.2byte  ITEM_MUSCLE_FEATHER 
	.2byte  ITEM_RESIST_FEATHER
	.2byte  ITEM_GENIUS_FEATHER
	.2byte  ITEM_CLEVER_FEATHER 
	.2byte  ITEM_SWIFT_FEATHER 
 	.2byte  ITEM_ABILITY_CAPSULE
	.2byte  ITEM_ABILITY_PATCH
	.2byte  ITEM_PP_UP
	pokemartlistend
	
UVC_EventScript_Stones::  
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_EventScript_StoneCold
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_Stones
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
UCV_Mart_Stones:		
	.2byte  ITEM_FIRE_STONE
	.2byte  ITEM_WATER_STONE 
	.2byte  ITEM_THUNDER_STONE
	.2byte  ITEM_LEAF_STONE 
	.2byte  ITEM_ICE_STONE 
	.2byte  ITEM_SUN_STONE 
	.2byte  ITEM_MOON_STONE 
	.2byte  ITEM_SHINY_STONE 
	.2byte  ITEM_DUSK_STONE 
	.2byte  ITEM_DAWN_STONE
	.2byte  ITEM_KINGS_ROCK
	pokemartlistend

UVC_EventScript_EVShop::  
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_EventScript_EVs
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_EV_Items
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
UCV_Mart_EV_Items:
	.2byte  ITEM_MACHO_BRACE 
	.2byte  ITEM_POWER_WEIGHT 
	.2byte  ITEM_POWER_BRACER 
	.2byte  ITEM_POWER_BELT 
	.2byte  ITEM_POWER_LENS 
	.2byte  ITEM_POWER_BAND 
	.2byte  ITEM_POWER_ANKLET 
	pokemartlistend
	
UVC_EventScript_TypeHeld1::  
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_EventScript_MatchupsMatters
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_TypeHeld1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
UCV_Mart_TypeHeld1:
	.2byte  ITEM_SILK_SCARF 
	.2byte  ITEM_CHARCOAL 
	.2byte  ITEM_MYSTIC_WATER 
	.2byte  ITEM_MAGNET 
	.2byte  ITEM_MIRACLE_SEED 
	.2byte  ITEM_NEVER_MELT_ICE 
	.2byte  ITEM_BLACK_BELT 
	.2byte  ITEM_POISON_BARB 
	pokemartlistend
	
UVC_EventScript_TypeHeld2::  
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_EventScript_MatchupsMatters
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_TypeHeld2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	UCV_Mart_TypeHeld2:
	.2byte  ITEM_SOFT_SAND 
	.2byte  ITEM_SHARP_BEAK 
	.2byte  ITEM_TWISTED_SPOON 
	.2byte  ITEM_SILVER_POWDER 
	.2byte  ITEM_HARD_STONE 
	.2byte  ITEM_SPELL_TAG 
	.2byte  ITEM_DRAGON_FANG 
	.2byte  ITEM_BLACK_GLASSES 
	.2byte  ITEM_METAL_COAT 
	pokemartlistend

UVC_EventScript_WeatherRocks::  
	lock
	faceplayer
	call_if_unset FLAG_TEMP_B, UVC_EventScript_ClimateControl
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_WeatherRocks
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
	UCV_Mart_WeatherRocks:
	.2byte  ITEM_DAMP_ROCK
	.2byte  ITEM_HEAT_ROCK
	.2byte  ITEM_SMOOTH_ROCK
	.2byte  ITEM_ICY_ROCK
	pokemartlistend
	
UVC_EventScript_Terrain::  
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_EventScript_HostileLandscaping
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_Terrain
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
	UCV_Mart_Terrain:
	.2byte  ITEM_ELECTRIC_SEED
	.2byte  ITEM_PSYCHIC_SEED
	.2byte  ITEM_MISTY_SEED
	.2byte  ITEM_GRASSY_SEED
	.2byte  ITEM_ABSORB_BULB
	.2byte  ITEM_CELL_BATTERY
	.2byte  ITEM_LUMINOUS_MOSS
	.2byte  ITEM_SNOWBALL
	pokemartlistend
	
//pokecatching equiptment
UVC_EventScript_Charms::  		
	lock
	faceplayer
	call_if_unset FLAG_TEMP_B, UVC_EventScript_Charming
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_Charms
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
	UCV_Mart_Charms:
	.2byte  ITEM_OVAL_CHARM 
	.2byte  ITEM_SHINY_CHARM 
	.2byte  ITEM_CATCHING_CHARM 
	.2byte  ITEM_EXP_CHARM 
	.2byte  ITEM_LURE 
	.2byte  ITEM_MAX_LURE
	.2byte  ITEM_RELIC_COPPER
	pokemartlistend

//gen IX "gift shop"
UVC_EventScript_GiftShop::  		
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_GiftShop
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_GiftShop
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
	UCV_Mart_GiftShop:
	.2byte  ITEM_ABILITY_SHIELD
	.2byte  ITEM_CLEAR_AMULET
	.2byte  ITEM_PUNCHING_GLOVE
	.2byte  ITEM_COVERT_CLOAK
	.2byte  ITEM_LOADED_DICE 
	.2byte  ITEM_MIRROR_HERB
	pokemartlistend

//choice & orbs
UVC_EventScript_ChoiceShop::  		
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_TatesTrinkets
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_ChoiceShop
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
	UCV_Mart_ChoiceShop:
	.2byte  ITEM_CHOICE_BAND
	.2byte  ITEM_CHOICE_SPECS
	.2byte  ITEM_CHOICE_SCARF
	.2byte  ITEM_FLAME_ORB
	.2byte  ITEM_TOXIC_ORB
	pokemartlistend

//choice & orbs
UVC_EventScript_ScarfShop::  		
	lock
	faceplayer
	call_if_unset FLAG_TEMP_B, UVC_EventScript_ColorTheory
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_ScarfShop
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
	.align 2
	UCV_Mart_ScarfShop:
	.2byte  ITEM_RED_SCARF
	.2byte  ITEM_BLUE_SCARF
	.2byte  ITEM_PINK_SCARF
	.2byte  ITEM_GREEN_SCARF
	.2byte  ITEM_YELLOW_SCARF
	.2byte  ITEM_POKE_DOLL
	pokemartlistend

//special
UVC_EventScript_Valuables::  
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_Valuables
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
UCV_Mart_Valuables:	
	.2byte ITEM_STARDUST
	.2byte  ITEM_TRAINER_CREST
	.2byte  ITEM_BIG_NUGGET
	.2byte  ITEM_MYSTERY_SEAL
	pokemartlistend

UVC_ShopIntro_GiftShop:
msgbox UVC_ShopText_GiftShop, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_ShopIntro_TatesTrinkets:
msgbox UVC_ShopText_TatesTrinkets, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return


UVC_ShopIntro_IceCream:
msgbox UVC_ShopText_IceCream, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return


UVC_ShopIntro_LavenderEvo:
msgbox UVC_ShopText_LavenderEvolution, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return


UVC_ShopIntro_LavenderEvoB:
msgbox UVC_ShopText_LavenderEvolutionB, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_ShopIntro_BlackthornBeasts:
msgbox UVC_ShopText_BlackthornsBeasts, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_ShopIntro_BlackthornBeastsB:
msgbox UVC_ShopText_BlackthornsBeastsB, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_ShopIntro_VioletVibes:
msgbox UVC_ShopText_VioletVibes, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_ShopIntro_EpicHeld:
msgbox UVC_ShopText_EpicHeld, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_ShopIntro_Mints:
msgbox UVC_ShopText_Mints, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_ShopIntro_Nectar:
msgbox UVC_ShopText_Nectars, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_ShopIntro_GoldenGoods:
msgbox UVC_ShopText_GoldenGoods, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

	
UVC_EventScript_ContainmentIssues:	
msgbox Shop_Text_Balls, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_EventScript_TastesofRegions: 	
msgbox Shop_Text_Regional, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_EventScript_SecondNature:	
msgbox Shop_Text_Ability, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_EventScript_ColorTheory: 	
msgbox Shop_Text_Scarf, MSGBOX_DEFAULT
setflag FLAG_TEMP_B
return

UVC_EventScript_StoneCold: 	
msgbox Shop_Text_Stones, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_EventScript_ClimateControl:	
msgbox Shop_Text_WeatherRocks, MSGBOX_DEFAULT
setflag FLAG_TEMP_B
return

UVC_EventScript_EVs:	
msgbox Shop_Text_EV1, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
msgbox Shop_Text_EV2, MSGBOX_DEFAULT
setflag FLAG_TEMP_B
return

UVC_EventScript_MatchupsMatters:
msgbox Shop_Text_TypeBoost, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_EventScript_HostileLandscaping:
msgbox Shop_Text_Terrain, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

UVC_EventScript_Charming:
msgbox Shop_Text_Charms, MSGBOX_DEFAULT
setflag FLAG_TEMP_B
return



UVC_ShopText_GiftShop:
	.string "Tilt the odds with my handmade\n"
	.string "gifts!$"

UVC_ShopText_TatesTrinkets:
	.string "Power comes in many forms, with\n"
	.string "plenty sold at Tate's Trinkets!$"

UVC_ShopText_IceCream:
	.string "Care for some ice cream?$"

UVC_ShopText_LavenderEvolution:
	.string "Welcome to Lavender Evolution.$"
	
UVC_ShopText_LavenderEvolutionB:
	.string "I'm a mobile rep for Lavender\n"
	.string "Evolution.$"

UVC_ShopText_BlackthornsBeasts:
	.string "Welcome to Blackthorn Beasts\n"
	.string "where we help you Unleash\p"
	.string "the beast within.$"

UVC_ShopText_BlackthornsBeastsB:
	.string "Ready to transform? Welcome\n"
	.string "to Blackthorn's Beasts.$"

UVC_ShopText_VioletVibes:
	.string "Welcome to Violet Vibes! We're\n"
	.string "that lovely smell in the air.$"

UVC_ShopText_EpicHeld:
	.string "We represent Epic Imports! We sell\n"
	.string "unique items from the north.$"

UVC_ShopText_Mints:
	.string "Welcome to Minty Personalities!$"

UVC_ShopText_Nectars:
	.string "Welcome to my garden. We sell the\n"
	.string "pollen grown right before you.$"

UVC_ShopText_GoldenGoods:
	.string "Welcome Golden Goods. Accessorize\n"
	.string "with tools for specific needs.$"

Shop_Text_Balls:
.string "Welcome to Containment Issues. We \nhelp you contain more issues!$"

Shop_Text_Regional:
.string "Welcome to Tastes of Regions!$"

Shop_Text_Ability:
.string "Welcome to Second Nature. We bring \ngifts from feathery friends.$"

Shop_Text_Stones:
.string "Welcome to Stone Cold evolutions.$"

Shop_Text_EV1:
.string "Want to be the best?$"

Shop_Text_EV2:
.string "Then train like it!$"

Shop_Text_TypeBoost:
.string "Welcome to Matchups Matters. We \nfortify the advantage!$"

Shop_Text_WeatherRocks:
.string "Welcome to Climate Control. \nRock it and Lock it!$"

Shop_Text_Terrain:
.string "Welcome to Hostile Landscaping!$"

Shop_Text_Charms:
.string "Hi there Charming!$"

Shop_Text_Scarf:
.string "Welcome to Color Theory! Don't \nunderestimate your own true colors!$"

