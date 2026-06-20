ElmsLab_MapScripts::
	.byte 0



NewBarkTown_EventScript_IVNPC::
    lock
    faceplayer
	checkflag FLAG_TEMP_1
	goto_if TRUE, NewBarkTown_EventScript_Boosted
    msgbox NewBarkTown_Text_IVBoost, MSGBOX_NPC	
	msgbox NewBarkTown_Text_IVQuestion, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  checkmoney 500000
	goto_if_eq VAR_RESULT, FALSE, PalletTown_EventScript_NotEnoughCash
	special ChooseMonForClassRibbon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
	special ShowSelectedMonName
    msgbox NewBarkTown_Text_IVBoosted, MSGBOX_NPC
	special MaximizePartyMonIVs	
	removemoney 500000
	setflag FLAG_TEMP_1
    release
    end

PalletTown_EventScript_NotEnoughCash:
    msgbox NewBarkTown_Text_NoCash, MSGBOX_DEFAULT
	release
    end
	
NewBarkTown_EventScript_Boosted:
    msgbox NewBarkTown_Text_IVGreedy, MSGBOX_DEFAULT
	release
    end

NewBarkTown_Text_IVBoosted::
    .string "{STR_VAR_1} is stronger than ever!$"

NewBarkTown_Text_IVBoost::
	.string "Hello there! Our professor left the\n"
	.string "labs superjuicer here unattended,\p"
	.string "and we're trying to make some money\n"
	.string "off it! I'll tell you what, you\p"
	.string "grease my wallet to the tune of\n"
	.string "500k and I'll make whoever you'd\l"
	.string "like to be one heck of a monster!$"

NewBarkTown_Text_IVGreedy:
	.string "Well let's not get too greedy now.$"
	
NewBarkTown_Text_IVQuestion:
	.string "Whaddayu say??$"
	
NewBarkTown_Text_NoCash:
	.string "I'm afraid you're a little light\n"
	.string "on cash buddy.$"

