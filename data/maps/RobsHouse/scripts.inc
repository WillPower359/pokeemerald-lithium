RobsHouse_MapScripts::
	.byte 0

Viridian_EventScript_RobsIntro:
	msgbox Viridian_Text_Robintro, MSGBOX_DEFAULT
	setflag FLAG_TEMP_1
	release
	end

Viridian_EventScript_Rob::
	lock
	faceplayer
	checkflag FLAG_TEMP_1
	goto_if FALSE, Viridian_EventScript_RobsIntro
	showmoneybox 0, 0
	msgbox Viridian_Text_Rob, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	checkmoney 25000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	checkitemspace ITEM_MAX_POTION 30
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
		removemoney 25000
	msgbox Viridian_Text_Thank_You, MSGBOX_DEFAULT
	updatemoneybox
	giveitem ITEM_MAX_POTION 30
	hidemoneybox
	release
	end
	
	
	Viridian_EventScript_Friend::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox Viridian_Text_Friend, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	checkmoney 20000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	msgbox Viridian_Text_Thank_You, MSGBOX_DEFAULT
	checkitemspace ITEM_LINKING_CORD
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
		removemoney 20000
	updatemoneybox
	giveitem ITEM_LINKING_CORD
	hidemoneybox
	release
	end
	
	
	Viridian_Text_Robintro:
.string  "I'm Burglar Rob. If you don't ask\n"
.string  "questions, I have great prices!\p$"

	Viridian_Text_Rob:
.string  "Interested in 30 Max Potions\n"
.string  "25 large rookie?$"


Viridian_Text_Thank_You:
.string  "Stay blessed brother.$"

Viridian_Text_Friend:
.string  "I don't know what this linking cable is\n"
.string  "but I'll sell it for 20k$"

