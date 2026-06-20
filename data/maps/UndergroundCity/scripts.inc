UndergroundCity_MapScripts::
	.byte 0
	
UCV_Eventscripts_1TC::
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
checkitemspace ITEM_MAX_HONEY 1
goto_if_eq VAR_RESULT, FALSE, UCV_Text_TooFull
removeitem ITEM_TRAINER_CREST 1
return

UCV_Eventscripts_2TC::
checkitem ITEM_TRAINER_CREST 2
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
checkitemspace ITEM_MAX_HONEY 1
goto_if_eq VAR_RESULT, FALSE, UCV_Text_TooFull
removeitem ITEM_TRAINER_CREST 2
return

UCV_Eventscripts_3TC::
checkitem ITEM_TRAINER_CREST 3
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
checkitemspace ITEM_MAX_HONEY 1
goto_if_eq VAR_RESULT, FALSE, UCV_Text_TooFull
removeitem ITEM_TRAINER_CREST 3
return

UCV_Eventscripts_20k::
checkmoney 20000
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
checkitemspace ITEM_MAX_HONEY 1
goto_if_eq VAR_RESULT, FALSE, UCV_Text_TooFull
removemoney 20000
return

UVC_EventScript_NotEnough::
msgbox UCV_Text_NoCoins, MSGBOX_DEFAULT
release
end

UVC_EventScript_TooFull::
msgbox UCV_Text_TooFull, MSGBOX_DEFAULT
release
end

UVC_EventScript_ExpShare::
msgbox UCV_Text_Expshare, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_EVERSTONE
release
end


UVC_EventScript_LuckyEgg::
msgbox UCV_Text_LuckyEgg, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_2TC
giveitem ITEM_LUCKY_EGG
release
end

UVC_EventScript_Everstone::
msgbox UCV_Text_LuckyEgg, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_2TC
giveitem ITEM_EVERSTONE
release
end


UVC_EventScript_HPUP::
msgbox UCV_Text_HPUP, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_HP_UP 
release
end

UVC_EventScript_Protein::
msgbox UCV_Text_Protein, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_PROTEIN 
release
end

UVC_EventScript_Iron::
msgbox UCV_Text_Iron, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_IRON 
release
end

UVC_EventScript_Calcium::
msgbox UCV_Text_Calcium, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_CALCIUM 
release
end

UVC_EventScript_Zinc::
msgbox UCV_Text_Zinc, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_ZINC 
release
end

UVC_EventScript_Carbos::
msgbox UCV_Text_Carbos, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_CARBOS 
release
end

UVC_EventScript_PPUP::
msgbox UCV_Text_PPUP, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_2TC
giveitem ITEM_PP_UP
release
end



UVC_EventScript_HealthFeather::
msgbox UCV_Text_HealthFeather, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_HEALTH_FEATHER 5
release
end

UVC_EventScript_MuscleFeather::
msgbox UCV_Text_MuscleFeather, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_MUSCLE_FEATHER 5
release
end


UVC_EventScript_ResistFeather::
msgbox UCV_Text_ResistFeather, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_RESIST_FEATHER 5
release
end


UVC_EventScript_GeniusFeather::
msgbox UCV_Text_GeniusFeather, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_GENIUS_FEATHER 5
release
end
//

UVC_EventScript_CleverFeather::
msgbox UCV_Text_CleverFeather, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_CLEVER_FEATHER 5
release
end

UVC_EventScript_SwiftFeather::
msgbox UCV_Text_SwiftFeather, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_1TC
giveitem ITEM_SWIFT_FEATHER 5
release
end




UVC_EventScript_Capsule::
msgbox UCV_Text_AbilityCapsule, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_3TC
giveitem ITEM_ABILITY_CAPSULE
release
end

UVC_EventScript_Patch::
msgbox UCV_Text_AbilityPatch, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call UCV_Eventscripts_3TC
giveitem ITEM_ABILITY_PATCH
release
end


UVC_EventScript_MulchShop::  
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart UCV_Mart_Mulch
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end
	
		.align 2
UCV_Mart_Mulch:
	.2byte ITEM_GROWTH_MULCH
	.2byte ITEM_DAMP_MULCH
	.2byte ITEM_STABLE_MULCH
	.2byte ITEM_GOOEY_MULCH
	.2byte ITEM_RICH_MULCH
	.2byte ITEM_SURPRISE_MULCH
	.2byte ITEM_BOOST_MULCH
	.2byte ITEM_AMAZE_MULCH
	pokemartlistend
	
//other:
//additional game corner rewards counter
//shops: terrain seeds, rocks, charms



UCV_Text_NoCoins:
.string "You lack sufficient coinage.$"

UCV_Text_TooFull:
.string "You're bag is too full.$"

UCV_Text_Expshare:
.string "Vend an EXP share for 1 Crests?$"

UCV_Text_LuckyEgg:
.string "Vend a Lucky Egg for 2 Crests?$"


UCV_Text_HPUP:
.string "Vend a HP UP for 1 Crest?$"

UCV_Text_Protein:
.string "Vend a Protein for 1 Crest?$"

UCV_Text_Iron:
.string "Vend an Iron for 1 Crest?$"

UCV_Text_Calcium:
.string "Vend a Calcium for 1 Crest?$"

UCV_Text_Zinc:
.string "Vend a Zinc for 1 Crest?$"

UCV_Text_Carbos:
.string "Vend a Carbos for 1 Crest?$"

UCV_Text_PPUP:
.string "Vend a PP UP for 2 Crests?$"


UCV_Text_HealthFeather:
.string "Vend HP Feathers for 1 Crest?$"

UCV_Text_MuscleFeather:
.string "Vend Atk Feathers for 1 Crest?$"

UCV_Text_ResistFeather:
.string "Vend Def Feathers for 1 Crest?$"

UCV_Text_GeniusFeather:
.string "Vend SpA Feathers for 1 Crest?$"

UCV_Text_CleverFeather:
.string "Vend SpD Feathers for 1 Crest?$"

UCV_Text_SwiftFeather:
.string "Vend Speed Feathers for 1 Crest?$"


UCV_Text_AbilityCapsule:
.string "Vend an Ability Capsule for 3\n"
.string "Crests?\p$"

UCV_Text_AbilityPatch:
.string "Vend an Ability Patch for 3 Crests?$"



