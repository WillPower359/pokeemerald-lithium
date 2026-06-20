BerryShop_MapScripts::
	.byte 0
	
BerryShop_EventScript_Greeter::
lock
faceplayer
    msgbox BerryTown_Text_GetBerries, MSGBOX_DEFAULT
    release
    end

BerryShop_EventScript_Vendor1::  
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_Berries1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_Berries1:
.2byte    ITEM_CHERI_BERRY
.2byte    ITEM_CHESTO_BERRY
.2byte    ITEM_PECHA_BERRY
.2byte    ITEM_RAWST_BERRY
.2byte    ITEM_ASPEAR_BERRY
.2byte    ITEM_LEPPA_BERRY
.2byte    ITEM_ORAN_BERRY
.2byte    ITEM_PERSIM_BERRY
.2byte    ITEM_LUM_BERRY
.2byte    ITEM_SITRUS_BERRY
.2byte    ITEM_FIGY_BERRY
	pokemartlistend
	
BerryShop_EventScript_Vendor2::  
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_Berries2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_Berries2:
.2byte    ITEM_WIKI_BERRY
.2byte    ITEM_MAGO_BERRY
.2byte    ITEM_AGUAV_BERRY
.2byte    ITEM_IAPAPA_BERRY
.2byte    ITEM_RAZZ_BERRY
.2byte    ITEM_BLUK_BERRY
.2byte    ITEM_NANAB_BERRY
.2byte    ITEM_WEPEAR_BERRY
.2byte    ITEM_PINAP_BERRY
.2byte    ITEM_POMEG_BERRY
.2byte    ITEM_KELPSY_BERRY
	pokemartlistend
	
BerryShop_EventScript_Vendor3::  
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_Berries3
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_Berries3:
.2byte    ITEM_QUALOT_BERRY
.2byte    ITEM_HONDEW_BERRY
.2byte    ITEM_GREPA_BERRY
.2byte    ITEM_TAMATO_BERRY
.2byte    ITEM_CORNN_BERRY
.2byte    ITEM_MAGOST_BERRY
.2byte    ITEM_RABUTA_BERRY
.2byte    ITEM_NOMEL_BERRY
.2byte    ITEM_SPELON_BERRY
.2byte    ITEM_PAMTRE_BERRY
.2byte    ITEM_WATMEL_BERRY
	pokemartlistend
	
BerryShop_EventScript_Vendor4::  
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_Berries4
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_Berries4:
.2byte    ITEM_DURIN_BERRY
.2byte    ITEM_BELUE_BERRY
.2byte    ITEM_CHILAN_BERRY
.2byte    ITEM_OCCA_BERRY
.2byte    ITEM_PASSHO_BERRY
.2byte    ITEM_WACAN_BERRY
.2byte    ITEM_RINDO_BERRY
.2byte    ITEM_YACHE_BERRY
.2byte    ITEM_CHOPLE_BERRY
.2byte    ITEM_KEBIA_BERRY
.2byte    ITEM_SHUCA_BERRY
	pokemartlistend
	
BerryShop_EventScript_Vendor5::  
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_Berries5
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_Berries5:
.2byte    ITEM_COBA_BERRY
.2byte    ITEM_PAYAPA_BERRY
.2byte    ITEM_TANGA_BERRY
.2byte    ITEM_CHARTI_BERRY
.2byte    ITEM_KASIB_BERRY
.2byte    ITEM_HABAN_BERRY
.2byte    ITEM_COLBUR_BERRY
.2byte    ITEM_BABIRI_BERRY
.2byte    ITEM_ROSELI_BERRY
.2byte    ITEM_LIECHI_BERRY
.2byte    ITEM_GANLON_BERRY
	pokemartlistend
	
BerryShop_EventScript_Vendor6::  
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart Special_Mart_Berries6
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
		.align 2
	Special_Mart_Berries6:
.2byte    ITEM_SALAC_BERRY
.2byte    ITEM_PETAYA_BERRY
.2byte    ITEM_APICOT_BERRY
.2byte    ITEM_LANSAT_BERRY
.2byte    ITEM_STARF_BERRY
.2byte    ITEM_ENIGMA_BERRY
.2byte    ITEM_MICLE_BERRY
.2byte    ITEM_CUSTAP_BERRY
.2byte    ITEM_JABOCA_BERRY
.2byte    ITEM_ROWAP_BERRY
.2byte    ITEM_KEE_BERRY
.2byte    ITEM_MARANGA_BERRY
	pokemartlistend
	
BerryTown_Text_GetBerries::
.string  "Welcome to the Berry Best\n"
.string  "berry shop. Take a look!$"


