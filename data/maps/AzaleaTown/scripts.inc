AzaleaTown_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Azalea_EventScripts_Transition
	.byte 0


//Azalea
EventScriptTownspeople_AzaleaSaffron::		
lock
faceplayer
checkflag FLAG_DOMESTIC_AZALEA
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticAzalea
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 2, EventScript_Townspeople_RandomJohto
checkflag FLAG_INTERNATIONAL_CARRYING
goto_if TRUE, EventScript_Townspeople_RandomJohto
msgbox Townspeople_Text_SaffronMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_INTERNATIONAL_SAFFRON
setflag FLAG_INTERNATIONAL_CARRYING
release
end

EventScriptTownspeople_AzaleaGoldenrod::		
lock
faceplayer
checkflag FLAG_DOMESTIC_AZALEA
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticAzalea
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
checkflag FLAG_DOMESTIC_CARRYINGJOHTO
goto_if TRUE, EventScript_Townspeople_RandomJohto
msgbox Townspeople_Text_GoldenrodMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_GOLDENROD
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

PostOffice_Eventscripts_RecieveDomesticAzalea:
clearflag FLAG_DOMESTIC_AZALEA
clearflag FLAG_DOMESTIC_CARRYINGJOHTO
goto PostOffice_Eventscripts_RecieveDomestic


//Tax Collection
Mayor_EventScripts_Setup:
setvar VAR_TEMP_7, 1
release
end

//Azalea
Azalea_EventScripts_Transition:
goto_if_eq VAR_TAX_COLLECTION, 11, Decline_Dungeon
goto_if_eq VAR_TAX_COLLECTION, 1, Mayor_EventScripts_Setup
setflag FLAG_TEMP_1A
release
end


//VAR_TEMP_7 - floor tile
//VAR_TAX_COLLECTION - 1-10 for active, 11-20 for complete
//FLAG_TEMP_1A - hidesprites
//FLAG_TEMP_1B - physical reset
//FLAG_TEMP_1C - special reset

//team Magma
//    TRAINER_JESSICA_2 - 1
//    TRAINER_WINSTON_2 - 2
//    TRAINER_STEVE_2 - 2
//    TRAINER_TONY_2 - 1
//    TRAINER_NOB_2 - 3


//team Aqua    
//    TRAINER_WALTER_2 - 1
//    TRAINER_JACKI_2 - 2
//    TRAINER_ETHAN_2 - 1
//    TRAINER_JEFFREY_2 - 2
//    TRAINER_CAMERON_2 - 3



//LOCALID_AZALEA_GRUNT1
//LOCALID_AZALEA_GRUNT2
//LOCALID_AZALEA_ELITE


//magma has physical protection, aqua has special
// FLAG_MODIFIER_DAMAGE  
// FLAG_DAMAGE_SPECIAL   
// FLAG_DAMAGE_PHYSICAL  

TaxCollection_EventScripts_HoldPhysical:
setflag FLAG_TEMP_1B
return

TaxCollection_EventScripts_HoldSpecial:
setflag FLAG_TEMP_1C
return

TaxCollection_EventScripts_HoldRandomizer:
setflag FLAG_TEMP_1D
clearflag FLAG_RANDOMIZER_ENABLED
return

TaxCollection_EventScripts_ResetPhysical:
setflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_MODIFIER_DAMAGE
clearflag FLAG_TEMP_1B
return

TaxCollection_EventScripts_ResetSpecial:
setflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_MODIFIER_DAMAGE
clearflag FLAG_TEMP_1C
return

TaxCollection_EventScripts_ResetRandomizer:
setflag FLAG_RANDOMIZER_ENABLED
clearflag FLAG_TEMP_1D
return

TaxCollection_EventScripts_Azalea::
setweather WEATHER_RAIN
doweather
call_if_set FLAG_RANDOMIZER_ENABLED, TaxCollection_EventScripts_HoldRandomizer
call_if_set FLAG_DAMAGE_PHYSICAL, TaxCollection_EventScripts_HoldPhysical
call_if_set FLAG_DAMAGE_SPECIAL, TaxCollection_EventScripts_HoldSpecial
clearflag FLAG_DAMAGE_PHYSICAL							//
setflag FLAG_DAMAGE_SPECIAL
setflag FLAG_MODIFIER_DAMAGE
applymovement LOCALID_PLAYER, Common_Movement_FaceUp
waitmovement 0
applymovement LOCALID_AZALEA_GRUNT1, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_Meeting, MSGBOX_DEFAULT
applymovement LOCALID_AZALEA_GRUNT1, AquaTeam_Movement_Grunt12
waitmovement 0
trainerbattle_no_intro TRAINER_WALTER_2, Gymscripts_Text_NoComment		//
applymovement LOCALID_AZALEA_GRUNT1, AquaTeam_Movement_Grunt13
waitmovement 0
//2
applymovement LOCALID_AZALEA_GRUNT2, Common_Movement_FaceLeft
waitmovement 0
msgbox TaxCollection_Text_Scrub, MSGBOX_DEFAULT
applymovement LOCALID_AZALEA_GRUNT2, AquaTeam_Movement_Grunt21
waitmovement 0
msgbox TaxCollection_Text_Grunt2, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_JACKI_2, Gymscripts_Text_NoComment		//
//3
applymovement LOCALID_AZALEA_GRUNT2, AquaTeam_Movement_Grunt22
applymovement LOCALID_AZALEA_GRUNT1, Common_Movement_FaceDown
waitmovement 0
applymovement LOCALID_AZALEA_ELITE, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_Boss, MSGBOX_DEFAULT
applymovement LOCALID_AZALEA_ELITE, Common_Movement_WalkDownSlow
waitmovement 0
trainerbattle_no_intro TRAINER_CAMERON_2, Gymscripts_Text_NoComment
//clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_MODIFIER_DAMAGE
call_if_set FLAG_TEMP_1B, TaxCollection_EventScripts_ResetPhysical
call_if_set FLAG_TEMP_1C, TaxCollection_EventScripts_ResetSpecial
call_if_set FLAG_TEMP_1D, TaxCollection_EventScripts_ResetRandomizer
setvar VAR_TEMP_7, 0
setvar VAR_TAX_COLLECTION, 11											//
setweather WEATHER_NONE
doweather
release
end


//TM Shop
TaxCollection_EventScripts_AzaleaTMs::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_TMsA1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


	.align 2
Pokemart_Mart_TMsA1:
.2byte ITEM_TM09
.2byte ITEM_TM26
.2byte ITEM_TM19
.2byte ITEM_TM07
.2byte ITEM_TM18
.2byte ITEM_TM03
	pokemartlistend

TaxCollection_EventScripts_GoldenrodTMs::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_TMsA2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


	.align 2
Pokemart_Mart_TMsA2:
.2byte ITEM_TM40
.2byte ITEM_TM04
.2byte ITEM_TM02
.2byte ITEM_TM01
.2byte ITEM_TM15
.2byte ITEM_TM29
	pokemartlistend

TaxCollection_EventScripts_OlivineTMs::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_TMsA3
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	
	.align 2
Pokemart_Mart_TMsA3:
.2byte ITEM_TM31
.2byte ITEM_TM16
.2byte ITEM_TM33
.2byte ITEM_TM27
.2byte ITEM_TM39
.2byte ITEM_TM20
.2byte ITEM_TM49
	pokemartlistend

TaxCollection_EventScripts_CianwoodTMs::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_TMsA4
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


	.align 2
Pokemart_Mart_TMsA4:
.2byte ITEM_TM14
.2byte ITEM_TM10
.2byte ITEM_TM13
.2byte ITEM_TM23
.2byte ITEM_TM17
.2byte ITEM_TM24
	pokemartlistend
	
//magma TMs
TaxCollection_EventScripts_VioletTMs::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_TMsM1
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


	.align 2
Pokemart_Mart_TMsM1:
.2byte ITEM_TM08
.2byte ITEM_TM38
.2byte ITEM_TM37
.2byte ITEM_TM22
.2byte ITEM_TM11
.2byte ITEM_TM12
	pokemartlistend

TaxCollection_EventScripts_EcruteakTMs::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_TMsM2
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


	.align 2
Pokemart_Mart_TMsM2:
.2byte ITEM_TM45
.2byte ITEM_TM32
.2byte ITEM_TM42
.2byte ITEM_TM44
.2byte ITEM_TM43
.2byte ITEM_TM48
.2byte ITEM_TM46
	pokemartlistend
	
TaxCollection_EventScripts_KobeTMs::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_TMsM3
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	
	.align 2
Pokemart_Mart_TMsM3:
.2byte ITEM_TM21
.2byte ITEM_TM05
.2byte ITEM_TM30
.2byte ITEM_TM36
.2byte ITEM_TM47
.2byte ITEM_TM06
	pokemartlistend
	
TaxCollection_EventScripts_BlackthornTMs::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
	message gText_HowMayIServeYou
	waitmessage
	pokemart Pokemart_Mart_TMsM4
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end


	.align 2
Pokemart_Mart_TMsM4:
.2byte ITEM_TM28
.2byte ITEM_TM35
.2byte ITEM_TM50
.2byte ITEM_TM34
.2byte ITEM_TM25
.2byte ITEM_TM41
	pokemartlistend

//Z shop
TaxCollection_EventScripts_ZMove1::
lock
faceplayer
	goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
	msgbox TaxCollection_Text_ZAccess, MSGBOX_DEFAULT
//	message gText_HowMayIServeYou
//	waitmessage
	pokemart Pokemart_Mart_ZMove1
	release
	end

	.align 2
Pokemart_Mart_ZMove1:
.2byte ITEM_NORMALIUM_Z
.2byte ITEM_FIRIUM_Z
.2byte ITEM_WATERIUM_Z
.2byte ITEM_ELECTRIUM_Z
.2byte ITEM_GRASSIUM_Z
.2byte ITEM_ICIUM_Z
.2byte ITEM_FIGHTINIUM_Z
.2byte ITEM_POISONIUM_Z
.2byte ITEM_GROUNDIUM_Z
	pokemartlistend

TaxCollection_EventScripts_ZMove2::
	lock
	faceplayer
	goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
	msgbox TaxCollection_Text_ZAccess, MSGBOX_DEFAULT
	pokemart Pokemart_Mart_ZMove2
	release
	end

	.align 2
Pokemart_Mart_ZMove2:
.2byte ITEM_FLYINIUM_Z
.2byte ITEM_PSYCHIUM_Z
.2byte ITEM_BUGINIUM_Z
.2byte ITEM_ROCKIUM_Z
.2byte ITEM_GHOSTIUM_Z
.2byte ITEM_DRAGONIUM_Z
.2byte ITEM_DARKINIUM_Z
.2byte ITEM_STEELIUM_Z
.2byte ITEM_FAIRIUM_Z
	pokemartlistend

TaxCollection_EventScripts_ZMove3::
	lock
	faceplayer
	goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
	msgbox TaxCollection_Text_ZAccess, MSGBOX_DEFAULT
	pokemart Pokemart_Mart_ZMove3
	release
	end

	.align 2
Pokemart_Mart_ZMove3:
.2byte ITEM_PIKANIUM_Z
.2byte ITEM_EEVIUM_Z
.2byte ITEM_SNORLIUM_Z
.2byte ITEM_MEWNIUM_Z
.2byte ITEM_DECIDIUM_Z
.2byte ITEM_INCINIUM_Z
.2byte ITEM_PRIMARIUM_Z
.2byte ITEM_LYCANIUM_Z
.2byte ITEM_MIMIKIUM_Z
	pokemartlistend

TaxCollection_EventScripts_ZMove4::
	lock
	faceplayer
	goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
msgbox TaxCollection_Text_Shop, MSGBOX_YESNO
compare VAR_RESULT, FALSE
	msgbox TaxCollection_Text_ZAccess, MSGBOX_DEFAULT
	pokemart Pokemart_Mart_ZMove4
	release
	end

	.align 2
Pokemart_Mart_ZMove4:
.2byte ITEM_KOMMONIUM_Z
.2byte ITEM_TAPUNIUM_Z
.2byte ITEM_SOLGANIUM_Z
.2byte ITEM_LUNALIUM_Z
.2byte ITEM_MARSHADIUM_Z
.2byte ITEM_ALORAICHIUM_Z
.2byte ITEM_PIKASHUNIUM_Z
.2byte ITEM_ULTRANECROZIUM_Z
	pokemartlistend



//shared movement
AquaTeam_Movement_Exclamation:
emote_exclamation_mark
step_end

//left grunt
AquaTeam_Movement_Grunt12:
face_right
walk_right
face_down
emote_x
step_end

AquaTeam_Movement_Grunt13:
face_left
walk_left
step_end

//right grunt
AquaTeam_Movement_Grunt21:
walk_left
face_down
emote_x
step_end

AquaTeam_Movement_Grunt22:
face_right
walk_right
face_down
step_end


//Crests to stardust (Aqua)
TaxCollection_EventScripts_BagFull:
msgbox TaxCollection_Text_BagFull, MSGBOX_DEFAULT
release
end

TaxCollection_EventScripts_AquaCrests::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
checkitem ITEM_TRAINER_CREST 10
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
checkitemspace ITEM_STARDUST 10
goto_if_eq VAR_RESULT, FALSE, TaxCollection_EventScripts_BagFull
msgbox TaxCollection_Text_Stardust, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 10
giveitem ITEM_STARDUST 10
goto TaxCollection_EventScripts_AnotherStardust

TaxCollection_EventScripts_AnotherStardust:
checkitem ITEM_TRAINER_CREST 10
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
checkitemspace ITEM_STARDUST 10
goto_if_eq VAR_RESULT, FALSE, TaxCollection_EventScripts_BagFull
msgbox TaxCollection_Text_Another, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
removeitem ITEM_TRAINER_CREST 10
giveitem ITEM_STARDUST 10
goto TaxCollection_EventScripts_AnotherStardust


//Sell crests (Magma)
TaxCollection_EventScripts_WalletFull:
msgbox TaxCollection_Text_WalletFull, MSGBOX_DEFAULT

TaxCollection_EventScripts_WalletFull1:
msgbox TaxCollection_Text_WalletFull, MSGBOX_DEFAULT
release
end

TaxCollection_EventScripts_Decline:
hidemoneybox
release
end

TaxCollection_EventScripts_MagmaCrests::
lock
faceplayer
goto_if_ne VAR_TEMP_7, 0, Decline_Dungeon
checkitem ITEM_TRAINER_CREST 5
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
checkmoney 950000
goto_if_eq VAR_RESULT, TRUE, TaxCollection_EventScripts_WalletFull1
	showmoneybox 0, 0
msgbox TaxCollection_Text_Cash, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq TaxCollection_EventScripts_Decline
removeitem ITEM_TRAINER_CREST 5
addmoney 50000
updatemoneybox
goto TaxCollection_EventScripts_AnotherCrest

TaxCollection_EventScripts_AnotherCrest:
checkitem ITEM_TRAINER_CREST 5
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
checkmoney 950000
goto_if_eq VAR_RESULT, TRUE, TaxCollection_EventScripts_WalletFull
msgbox TaxCollection_Text_Another, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq TaxCollection_EventScripts_Decline
removeitem ITEM_TRAINER_CREST 5 
addmoney 50000
updatemoneybox
goto TaxCollection_EventScripts_AnotherCrest


//goto_if_eq VAR_TEMP_7, 0, TaxCollection_EventScripts_TradeCrests







TaxCollection_Text_GetLost:
.string  "Get lost little kid!$"

TaxCollection_Text_Meeting:
.string  "So what if we have a little black \nmarket. What are you going to do \pabout it?$"

TaxCollection_Text_Scrub:
.string  "You always were a scrub!$"

TaxCollection_Text_Grunt2:
.string  "Let me take care of them.$"

TaxCollection_Text_Shop:
.string  "Well, want to make a purchase \nbefore we shut it down?$"

TaxCollection_Text_Boss:
.string  "You look like a worthy hassle, \nI'm going to enjoy this!$"

TaxCollection_Text_ZAccess:
.string  "At least you'll make good use of these.$"

TaxCollection_Text_Stardust:
.string  "I can give you 10 stardust for 10 of \nthose crests.$"

TaxCollection_Text_Another:
.string  "Nice! Again?$"

TaxCollection_Text_Cash:
.string  "I can give you cash for those \ncrests - 50k for 5.$"

TaxCollection_Text_BagFull:
.string  "I'd love to offload some of this but \nI think your bag is full.$"

TaxCollection_Text_WalletFull:
.string  "I'd love to offload some of this but \nyour wallet is full.$"

