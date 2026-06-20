CrestHouse1_MapScripts::
	.byte 0

Cherrygrove_EventScript_BobsIntro::
lock
faceplayer
	msgbox Cherrygrove_Text_Bobsintro, MSGBOX_DEFAULT
	release
	end
	
Cherrygrove_EventScript_NotEnoughCrests:
	msgbox Cherrygrove_Text_NoCrests, MSGBOX_DEFAULT
	release
	end

Cherrygrove_EventScript_BagIsFull:
	msgbox Cherrygrove_Text_BagFull, MSGBOX_DEFAULT
	release
	end

Cherrygrove_EventScript_Greet:
	msgbox Cherrygrove_Text_NewTrainer, MSGBOX_DEFAULT	
	setflag FLAG_TEMP_1
return


Cherrygrove_EventScript_BobPotions::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_1, Cherrygrove_EventScript_Greet
	msgbox Cherrygrove_Text_BobPotions, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	checkitem ITEM_TRAINER_CREST 10
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_NotEnoughCrests
	checkitemspace ITEM_MAX_POTION 85
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_BagIsFull
	msgbox Cherrygrove_Text_ThankYou, MSGBOX_DEFAULT
	removeitem ITEM_TRAINER_CREST 10
	giveitem ITEM_MAX_POTION 85
	release
	end
	

Cherrygrove_EventScript_BobRevives::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_1, Cherrygrove_EventScript_Greet
	msgbox Cherrygrove_Text_BobRevives, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	checkitem ITEM_TRAINER_CREST 10
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_NotEnoughCrests
	checkitemspace ITEM_MAX_REVIVE 25
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_BagIsFull
	msgbox Cherrygrove_Text_ThankYou, MSGBOX_DEFAULT
	removeitem ITEM_TRAINER_CREST 10
	giveitem ITEM_MAX_REVIVE 25
	release
	end	
	
Cherrygrove_EventScript_BobBalls::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_1, Cherrygrove_EventScript_Greet
	msgbox Cherrygrove_Text_BobBalls, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	checkitem ITEM_TRAINER_CREST 15
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_NotEnoughCrests
	checkitemspace ITEM_ULTRA_BALL 100
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_BagIsFull
	msgbox Cherrygrove_Text_ThankYou, MSGBOX_DEFAULT
	removeitem ITEM_TRAINER_CREST 15
	giveitem ITEM_ULTRA_BALL 100
	release
	end	
	
Cherrygrove_EventScript_BobElixirs::
	lock
	faceplayer
	call_if_unset FLAG_TEMP_1, Cherrygrove_EventScript_Greet
	msgbox Cherrygrove_Text_BobElixirs, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_NotEnoughCrests
	checkitemspace ITEM_MAX_ELIXIR 30
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_BagIsFull
	msgbox Cherrygrove_Text_ThankYou, MSGBOX_DEFAULT
	removeitem ITEM_TRAINER_CREST 5
	giveitem ITEM_MAX_ELIXIR 30
	release
	end	

Cherrygrove_EventScript_BobCable::
	lock
	faceplayer
	msgbox Cherrygrove_Text_BobCable, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	checkitem ITEM_TRAINER_CREST 3
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_NotEnoughCrests
	checkitemspace ITEM_LINKING_CORD
	goto_if_eq VAR_RESULT, FALSE, Cherrygrove_EventScript_BagIsFull
	msgbox Cherrygrove_Text_ThankYou, MSGBOX_DEFAULT
	removeitem ITEM_TRAINER_CREST 3
	giveitem ITEM_LINKING_CORD
	release
	end	

Cherrygrove_Text_Bobsintro:
.string  "We're looking for quality trainers\n"
.string  "to sponsor. Trade us your crests\p"
.string  "to supply your legendary journey\p$"

Cherrygrove_Text_BobPotions:
.string  "Here you can cash in 10 crests\n"
.string  "for 85 Max Potions. Interested?\p$"

Cherrygrove_Text_BobRevives:
.string  "Care to trade 10 crests for 25\n"
.string  "Max Revives?\p$"

Cherrygrove_Text_BobBalls:
.string  "You'll need balls! I can supply\n"
.string  "100 ultra balls for 15 crests.\p$"


Cherrygrove_Text_BobElixirs:
.string  "I'm selling Elixirs, just in case.\n"
.string  "I'll do 30 Max Elixirs for 5 crests.\p$"

Cherrygrove_Text_BobCable:
.string  "I can supply a linking cable as\n"
.string  "well for 3 crests.\p$"

Cherrygrove_Text_NoCrests:
.string  "I'm sorry, come back with more\n"
.string  "crests. We can't help you.\p$"

Cherrygrove_Text_BagFull:
.string  "This doen't appear to fit in\n"
.string  "your sack adventurer.\p$"

Cherrygrove_Text_ThankYou:
.string  "I sense spirit in you.\n"
.string  "Stay in touch adventurer!\p$"

Cherrygrove_Text_NewTrainer:
.string  "I love seing new faces come.\n"
.string  "through here!$"



