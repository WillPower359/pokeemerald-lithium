RobsCerulean_MapScripts::
	.byte 0

Cerulean_EventScript_Rob::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox Cerulean_Text_Rob, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	checkmoney 90000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	checkitemspace ITEM_MAX_POTION 30
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
		msgbox Viridian_Text_Thank_You, MSGBOX_DEFAULT
	removemoney 90000
	updatemoneybox
	giveitem ITEM_MAX_REVIVE 30
	hidemoneybox
	release
	end
	

	

	Cerulean_Text_Rob:
.string  "Hey its my favorite Rookie!\n"
.string  "I've been saving 30 Max Revives\p"
.string  "for ya. Price is 90k alright?$"
