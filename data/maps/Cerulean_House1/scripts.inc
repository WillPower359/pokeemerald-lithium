Cerulean_House1_MapScripts::
	.byte 0

	//heroic mode
	
  PalletTown_EventScript_Heroic::
    lock
    faceplayer
	checkflag FLAG_FORCE_LEVEL
	goto_if FALSE, EventScript_NoLevilizer_Heroic
	checkflag FLAG_HEROIC_LEVEL
	goto_if TRUE, EventScript_DisableLevelPrompt2
	checkflag FLAG_MASTER_LEVEL
	goto_if TRUE, EventScript_DisableLevelPrompt2
		  msgbox PalletTown_Text_Enable_Heroic, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq PalletTown_EventScript_Heroic_Decline
    setflag FLAG_HEROIC_LEVEL
    msgbox PalletTown_Text_HeroicOn, MSGBOX_DEFAULT
    release
    end
	
	PalletTown_EventScript_Heroic_Decline::
	    msgbox PalletTown_Text_Heroic_Decline, MSGBOX_DEFAULT
     release
    end
	
	EventScript_NoLevilizer_Heroic::
	    msgbox PalletTown_Text_Heroic_NotReady, MSGBOX_DEFAULT
     release
    end

  EventScript_DisableLevelPrompt2::
    lock
	  faceplayer
    clearflag FLAG_HEROIC_LEVEL
    clearflag FLAG_MASTER_LEVEL
    msgbox PalletTown_Text_HeroicOff, MSGBOX_DEFAULT
     release
    end
	//heroic mode
	
	PalletTown_Text_Enable_Heroic:
	.string  "Want to feel what it's like to be a     \n"
.string  "crappy trainer?$\p"

	
	PalletTown_Text_HeroicOn:
	  .string "Haha good luck sucker.$"
	
	PalletTown_Text_Heroic_Decline:
	.string  "Well there's more money in it for\n"
.string  "you if you do.$"

	
PalletTown_Text_HeroicOff:
		  .string "Back to normal difficulty.$"
		  
PalletTown_Text_Heroic_NotReady:
		  .string "I'm just an unassuming person.$"

