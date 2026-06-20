GarysHouse_MapScripts::
	.byte 0

	PalletTown_EventScript_GarysRelative::
	lock
	faceplayer
	checkmoney 500000
	goto_if_eq VAR_RESULT, FALSE, PalletTown_EventScript_GarysRelative2
	showmoneybox 0, 0
	msgbox PalletTown_Text_GarysRelative, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	removemoney 500000
	updatemoneybox
	giveitem ITEM_LUCKY_EGG 5
	checkitemspace ITEM_AMULET_COIN
	goto_if_eq VAR_RESULT, FALSE, PalletTown_EventScript_GarysGoodbye
		checkmoney 50000
	goto_if_eq VAR_RESULT, FALSE, PalletTown_EventScript_GarysGoodbye
		msgbox PalletTown_Text_GarysRelativeDouble, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	giveitem ITEM_AMULET_COIN
		removemoney 50000
		updatemoneybox
	updatemoneybox
	hidemoneybox
	release
	end
	
	
	
	PalletTown_EventScript_GarysRelative2::
	msgbox PalletTown_Text_GarysRelative2, MSGBOX_DEFAULT
	release
	end
	
	PalletTown_EventScript_GarysGoodbye::
	hidemoneybox
		msgbox PalletTown_Text_GarysRelativeBye, MSGBOX_DEFAULT
	release
	end
	
	
	
	
	PalletTown_Text_GarysRelative:
.string  "You look like your gearing up for a big \n"
.string  "adventure. Lukily I'm getting rid of all\p"
.string  "of Gary's junk! For 50k I'll give you \n"
.string  "an all star starter package.$"


	
	PalletTown_Text_GarysRelative2:
.string  "Look at you all dressed up for a big\n"
.string  "adventure! You're so cute.$"



PalletTown_Text_GarysRelativeBye:
.string "Thank you so much {PLAYER}!$" 

PalletTown_Text_GarysRelativeDouble:
.string  "Double it and I'll give you this\n"
.string  "amazing coin..?$"

