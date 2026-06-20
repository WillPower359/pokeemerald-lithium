CinnabarCave_MapScripts::
	.byte 0
	
  PalletTown_EventScript_Master::
    lock
    faceplayer
	checkflag FLAG_FORCE_LEVEL
	goto_if FALSE, EventScript_NoLevilizer_Heroic
	checkflag FLAG_MASTER_LEVEL
	goto_if TRUE, EventScript_DisableLevelPromptMaster
	msgbox PalletTown_Text_Enable_Master, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq PalletTown_EventScript_Heroic_Decline
    setflag FLAG_MASTER_LEVEL
    msgbox PalletTown_Text_HeroicOn, MSGBOX_DEFAULT
    release
    end
	
EventScript_DisableLevelPromptMaster::
	msgbox PalletTown_Text_Disable_Master, MSGBOX_YESNO
	  compare VAR_RESULT, FALSE
	    goto_if_eq Decline_Dungeon
    clearflag FLAG_MASTER_LEVEL
    msgbox PalletTown_Text_HeroicOff, MSGBOX_DEFAULT
     release
    end

	PalletTown_Text_Enable_Master:
.string  "Ready to try master difficulty?$"

	PalletTown_Text_Disable_Master:
.string  "Ready for normal again?$"
