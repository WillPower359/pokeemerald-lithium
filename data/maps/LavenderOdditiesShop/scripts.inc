LavenderOdditiesShop_MapScripts::
	.byte 0

Lavender_EventScript_Oddities::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_LavenderEvo
	message gText_HowMayIServeYou
	waitmessage
	pokemart LavenderOddities_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
LavenderOddities_Mart_Pokemart:
	.2byte ITEM_METAL_COAT
	.2byte ITEM_DRAGON_SCALE
	.2byte ITEM_UPGRADE
	.2byte ITEM_PROTECTOR
	.2byte ITEM_ELECTIRIZER
	.2byte ITEM_REAPER_CLOTH
	.2byte ITEM_MAGMARIZER
	.2byte ITEM_LINKING_CORD
	.2byte ITEM_GALARICA_CUFF
	.2byte ITEM_GALARICA_WREATH
	pokemartlistend

Lavender_EventScript_OdditiesB::
lock
faceplayer
call_if_unset FLAG_TEMP_A, UVC_ShopIntro_LavenderEvoB
goto Lavender_EventScript_Oddities

Lavender_EventScript_Evolution2::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_LavenderEvoB
	message gText_HowMayIServeYou
	waitmessage
	pokemart Evolution2_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Evolution2_Mart_Pokemart:
.2byte ITEM_CRACKED_POT
.2byte ITEM_CHIPPED_POT
.2byte ITEM_DUBIOUS_DISC
.2byte ITEM_WHIPPED_DREAM
.2byte ITEM_SACHET
.2byte ITEM_OVAL_STONE
.2byte ITEM_SWEET_APPLE
.2byte ITEM_TART_APPLE
	pokemartlistend

Lavender_EventScript_Alchremie::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_IceCream
	message gText_HowMayIServeYou
	waitmessage
	pokemart Alchremie_Mart_Pokemart
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Alchremie_Mart_Pokemart:
.2byte ITEM_STRAWBERRY_SWEET
.2byte ITEM_LOVE_SWEET
.2byte ITEM_BERRY_SWEET
.2byte ITEM_CLOVER_SWEET
.2byte ITEM_FLOWER_SWEET
.2byte ITEM_STAR_SWEET
.2byte ITEM_RIBBON_SWEET
.2byte ITEM_RELIC_COPPER
	pokemartlistend


Lavender_EventScript_Gems1::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_Gems1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_Gems1:
.2byte ITEM_NORMAL_GEM
.2byte ITEM_FIRE_GEM
.2byte ITEM_WATER_GEM
.2byte ITEM_ELECTRIC_GEM
.2byte ITEM_GRASS_GEM
.2byte ITEM_ICE_GEM
.2byte ITEM_FIGHTING_GEM
.2byte ITEM_POISON_GEM
.2byte ITEM_GROUND_GEM
	pokemartlistend

Lavender_EventScript_Gems2::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_Gems2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_Gems2:
.2byte ITEM_FLYING_GEM
.2byte ITEM_PSYCHIC_GEM
.2byte ITEM_BUG_GEM
.2byte ITEM_ROCK_GEM
.2byte ITEM_GHOST_GEM
.2byte ITEM_DRAGON_GEM
.2byte ITEM_DARK_GEM
.2byte ITEM_STEEL_GEM
.2byte ITEM_FAIRY_GEM
	pokemartlistend

Lavender_EventScript_Incense::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_VioletVibes
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_Incense
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_Incense:
.2byte ITEM_SEA_INCENSE
.2byte ITEM_LAX_INCENSE
.2byte ITEM_ODD_INCENSE
.2byte ITEM_ROCK_INCENSE
.2byte ITEM_FULL_INCENSE
.2byte ITEM_WAVE_INCENSE
.2byte ITEM_ROSE_INCENSE
.2byte ITEM_LUCK_INCENSE
.2byte ITEM_PURE_INCENSE
	pokemartlistend

Shopping_EventScript_Mints1::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_Mints
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_Mints1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_Mints1:
.2byte ITEM_LONELY_MINT
.2byte ITEM_ADAMANT_MINT
.2byte ITEM_NAUGHTY_MINT
.2byte ITEM_BRAVE_MINT
.2byte ITEM_BOLD_MINT
.2byte ITEM_IMPISH_MINT
.2byte ITEM_LAX_MINT
.2byte ITEM_RELAXED_MINT
.2byte ITEM_MODEST_MINT
.2byte ITEM_MILD_MINT
.2byte ITEM_RASH_MINT
	pokemartlistend

Shopping_EventScript_Mints2::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_Mints
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_Mints2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_Mints2:
.2byte ITEM_QUIET_MINT
.2byte ITEM_CALM_MINT
.2byte ITEM_GENTLE_MINT
.2byte ITEM_CAREFUL_MINT
.2byte ITEM_SASSY_MINT
.2byte ITEM_TIMID_MINT
.2byte ITEM_HASTY_MINT
.2byte ITEM_JOLLY_MINT
.2byte ITEM_NAIVE_MINT
.2byte ITEM_SERIOUS_MINT
	pokemartlistend

Shopping_EventScript_Orincorio::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_Nectar
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_Nectar
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_Nectar:
.2byte ITEM_RED_NECTAR
.2byte ITEM_YELLOW_NECTAR
.2byte ITEM_PINK_NECTAR
.2byte ITEM_PURPLE_NECTAR
	pokemartlistend

Shopping_EventScript_SpeciesFormB::
lock
faceplayer
call_if_unset FLAG_TEMP_A, UVC_ShopIntro_BlackthornBeastsB
goto Shopping_EventScript_SpeciesForm

Shopping_EventScript_SpeciesForm::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_BlackthornBeasts
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_SpeciesForm
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_SpeciesForm:
.2byte ITEM_ROTOM_CATALOG
.2byte ITEM_GRACIDEA
.2byte ITEM_REVEAL_GLASS
.2byte ITEM_DNA_SPLICERS
.2byte ITEM_ZYGARDE_CUBE
.2byte ITEM_PRISON_BOTTLE
.2byte ITEM_N_SOLARIZER
.2byte ITEM_N_LUNARIZER
.2byte ITEM_REINS_OF_UNITY
	pokemartlistend

Shopping_EventScript_SpeciesSpecs1::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_GoldenGoods
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_SpeciesSpecs1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_SpeciesSpecs1:
.2byte ITEM_LIGHT_BALL
.2byte ITEM_LEEK
.2byte ITEM_STICK
.2byte ITEM_THICK_CLUB
.2byte ITEM_LUCKY_PUNCH
.2byte ITEM_METAL_POWDER
.2byte ITEM_QUICK_POWDER
	pokemartlistend

Shopping_EventScript_SpeciesSpecs2::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_GoldenGoods
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_SpeciesSpecs2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_SpeciesSpecs2:
.2byte ITEM_DEEP_SEA_SCALE
.2byte ITEM_DEEPSEASCALE
.2byte ITEM_DEEP_SEA_TOOTH
.2byte ITEM_DEEPSEATOOTH
.2byte ITEM_SOUL_DEW
.2byte ITEM_ADAMANT_ORB
.2byte ITEM_LUSTROUS_ORB
.2byte ITEM_GRISEOUS_ORB
	pokemartlistend

Shopping_EventScript_EpicHeld1::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_EpicHeld
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_EpicHeld1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_EpicHeld1:
.2byte ITEM_BRIGHT_POWDER
.2byte ITEM_WHITE_HERB
.2byte ITEM_QUICK_CLAW
.2byte ITEM_SOOTHE_BELL
.2byte ITEM_MENTAL_HERB
.2byte ITEM_KINGS_ROCK
.2byte ITEM_AMULET_COIN
.2byte ITEM_CLEANSE_TAG
.2byte ITEM_ROOM_SERVICE
.2byte ITEM_UTILITY_UMBRELLA
	pokemartlistend

Shopping_EventScript_EpicHeld2::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_EpicHeld
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_EpicHeld2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_EpicHeld2:
.2byte ITEM_SMOKE_BALL
.2byte ITEM_FOCUS_BAND
.2byte ITEM_LUCKY_EGG
.2byte ITEM_SCOPE_LENS
.2byte ITEM_LEFTOVERS
.2byte ITEM_SHELL_BELL
.2byte ITEM_WIDE_LENS
.2byte ITEM_MUSCLE_BAND
.2byte ITEM_WISE_GLASSES
.2byte ITEM_EXPERT_BELT
.2byte ITEM_LIGHT_CLAY
	pokemartlistend

Shopping_EventScript_EpicHeld3::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_EpicHeld
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_EpicHeld3
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_EpicHeld3:
.2byte ITEM_LIFE_ORB
.2byte ITEM_POWER_HERB
.2byte ITEM_FOCUS_SASH
.2byte ITEM_ZOOM_LENS
.2byte ITEM_METRONOME
.2byte ITEM_IRON_BALL
.2byte ITEM_LAGGING_TAIL
.2byte ITEM_DESTINY_KNOT
.2byte ITEM_BLACK_SLUDGE
.2byte ITEM_GRIP_CLAW
.2byte ITEM_STICKY_BARB
	pokemartlistend

Shopping_EventScript_EpicHeld4::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_EpicHeld
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_EpicHeld4
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_EpicHeld4:
.2byte ITEM_SHED_SHELL
.2byte ITEM_BIG_ROOT
.2byte ITEM_RAZOR_CLAW
.2byte ITEM_RAZOR_FANG
.2byte ITEM_EVIOLITE
.2byte ITEM_FLOAT_STONE
.2byte ITEM_ROCKY_HELMET
.2byte ITEM_AIR_BALLOON
.2byte ITEM_RED_CARD
.2byte ITEM_RING_TARGET
.2byte ITEM_BINDING_BAND
	pokemartlistend

Shopping_EventScript_EpicHeld5::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_A, UVC_ShopIntro_EpicHeld
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_EpicHeld5
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
Pokemart_Mart_EpicHeld5:
.2byte ITEM_EJECT_BUTTON
.2byte ITEM_WEAKNESS_POLICY
.2byte ITEM_ASSAULT_VEST
.2byte ITEM_SAFETY_GOGGLES
.2byte ITEM_ADRENALINE_ORB
.2byte ITEM_TERRAIN_EXTENDER
.2byte ITEM_PROTECTIVE_PADS
.2byte ITEM_THROAT_SPRAY
.2byte ITEM_EJECT_PACK
.2byte ITEM_HEAVY_DUTY_BOOTS
.2byte ITEM_BLUNDER_POLICY
	pokemartlistend




