DewfordTown_House2_MapScripts::
	.byte 0

DewfordTown_House2_EventScript_Man::
	lock
	faceplayer
	goto_if_set FLAG_RECEIVED_SILK_SCARF, DewfordTown_House2_EventScript_ExplainSilkScarf
	msgbox DewfordTown_House2_Text_WantYouToHaveSilkScarf, MSGBOX_DEFAULT
	giveitem ITEM_SILK_SCARF
	goto_if_eq VAR_RESULT, FALSE, DewfordTown_House2_EventScript_NoRoomForScarf
	setflag FLAG_RECEIVED_SILK_SCARF
	release
	end

DewfordTown_House2_EventScript_NoRoomForScarf::
	msgbox DewfordTown_House2_Text_NoRoom, MSGBOX_DEFAULT
	release
	end

DewfordTown_House2_EventScript_ExplainSilkScarf::
	msgbox DewfordTown_House2_Text_ExplainSilkScarf, MSGBOX_DEFAULT
	release
	end
//Kanto hook
DewfordTown_House2_EventScript_Boy::
    lock
    faceplayer
    msgbox Route104_Text_KantoPrompt, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Route104_EventScript_KantoCancel
    msgbox Route104_Text_BoardingShip, MSGBOX_DEFAULT
	setrespawn HEAL_LOCATION_PALLET_TOWN
    warp MAP_PALLET_TOWN, 0, 3, 17
    end                                    
	//Kanto hook

Route104_EventScript_KantoCancel::
    msgbox Route104_Text_ChickenOut, MSGBOX_DEFAULT
    release
    end

DewfordTown_House2_Text_WantYouToHaveSilkScarf:
	.string "Gorge your eyes on this!\p"
	.string "It's a SILK SCARF. It's right at the\n"
	.string "cutting edge of fashion, yeah!\p"
	.string "Oh, I can see your eyes twinkling!\n"
	.string "You appreciate my dazzling style!\p"
	.string "Oh, you're a delight!\n"
	.string "Here you go. I want you to have it!$"

DewfordTown_House2_Text_NoRoom:
	.string "Oh, you don't have room?\p"
	.string "Now, listen tight, this SCARF is a must-\n"
	.string "have! Why, I would sell all my items\l"
	.string "in order to get it!$"

DewfordTown_House2_Text_ExplainSilkScarf:
	.string "The SILK SCARF raises the power of\n"
	.string "NORMAL-type moves.\p"
	.string "It's a marvelous SCARF that will go\n"
	.string "with almost all POKéMON!$"

Route104_Text_KantoPrompt:
    .string "Ye lookin’ to cross the sea?\n"
    .string "Kanto's that way - no lifeboats included.\p"
    .string "Set sail?$"

Route104_Text_BoardingShip:
    .string "Hoist the anchor!\n"
    .string "Next stop: Pallet Town!$"

Route104_Text_ChickenOut:
    .string "Aye, maybe next time.\n"
    .string "Can't trust these waves.$"
