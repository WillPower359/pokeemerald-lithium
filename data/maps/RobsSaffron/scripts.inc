RobsSaffron_MapScripts::
	.byte 0

Saffron_EventScript_Rob::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox Saffron_Text_Rob, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	checkmoney 60000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	checkitemspace ITEM_ULTRA_BALL 90
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
	giveitem ITEM_ULTRA_BALL 90
		removemoney 60000
	msgbox Viridian_Text_Thank_You, MSGBOX_DEFAULT
	updatemoneybox
	hidemoneybox
	release
	end

Saffron_EventScript_RobElixirs::
	lock
	faceplayer
	showmoneybox 0, 0
	msgbox Saffron_Text_RobElixirs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, MtChimney_EventScript_DeclineLavaCookie
	checkmoney 30000
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_NotEnoughMoney
	checkitemspace ITEM_MAX_ELIXIR 30
	goto_if_eq VAR_RESULT, FALSE, MtChimney_EventScript_BagIsFull
	giveitem ITEM_MAX_ELIXIR 30
		removemoney 30000
	msgbox Viridian_Text_Thank_You, MSGBOX_DEFAULT
	updatemoneybox
	hidemoneybox
	release
	end
	
	

	Saffron_Text_Rob:
.string  "Everytime Rocket takes over Silph\n"
.string  "Co. I nab half the warehouse.\p"
.string  "I got a deal for you - 90\n"
.string  "Ultra Balls for 60k.$"


Saffron_Text_RobElixirs:
.string  "I've got that chemicals to perk\n"
.string  "you right up. Want to buy 30 \p"
.string  "Max Elixirs for 30k in yen?$"

