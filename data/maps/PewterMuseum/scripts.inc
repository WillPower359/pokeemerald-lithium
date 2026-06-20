PewterMuseum_MapScripts::
	.byte 0
	
	//Gym blocker
	Dungeon_MapScript_Blocker::
	lock
	faceplayer
	msgbox Dungeon_Text_Block, MSGBOX_DEFAULT
    release
    end	
	
	Pewter_MapScript_Helper::
	lock
	faceplayer
	msgbox Pewter_Text_Helper, MSGBOX_DEFAULT
    release
    end	


//Final Nursery scripts

//VAR TEMP 0 Species
//VAR TEMP 1 level - unused
//VAR TEMP 2 nature
//VAR TEMP 3 gender
//VAR TEMP 4 IV utility
//VAR TEMP 5 Shiny
//VAR TEMP 6 IV utility
//VAR TEMP A IV1
//VAR TEMP B IV2
//VAR TEMP C IV3
//VAR TEMP D IV4
//VAR TEMP E IV5
//VAR TEMP F IV6
//STR VAR 1 Species
//STE VAR 2 Nature

Nursery_MapScript_Decline:
hidemonpic
release
end



Nursery_MapScript_Selection6::	
    lock
    faceplayer
    special RandSpecies6		//change
    special ShowSpeciesName
	showmonpic VAR_TEMP_0, 10, 3 
    msgbox Nursery_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Nursery_MapScript_Decline
	hidemonpic
	checkflag FLAG_SHINY_NURSERY
	call_if TRUE, Nursery_MapScript_ShinyCall
	special ShowSpeciesName
    msgbox Nursery_Text_SelectGrade, MSGBOX_DEFAULT	 
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_2, FALSE
	switch VAR_RESULT
	case 0, Nursery_MapScript_SelectRunt					//reset
	case 1, Nursery_MapScript_SelectWild				//Challenge
	case 2, Nursery_MapScript_SelectFull
	case MULTI_B_PRESSED, Decline_Dungeon
    release
    end

Nursery_MapScript_Selection4::	
    lock
    faceplayer
    special RandSpecies4		//change
    special ShowSpeciesName
	showmonpic VAR_TEMP_0, 10, 3 
    msgbox Nursery_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Nursery_MapScript_Decline
	hidemonpic
	checkflag FLAG_SHINY_NURSERY
	call_if TRUE, Nursery_MapScript_ShinyCall
	special ShowSpeciesName
    msgbox Nursery_Text_SelectGrade, MSGBOX_DEFAULT	 
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_2, FALSE
	switch VAR_RESULT
	case 0, Nursery_MapScript_SelectRunt					//reset
	case 1, Nursery_MapScript_SelectWild				//Challenge
	case 2, Nursery_MapScript_SelectFull
	case MULTI_B_PRESSED, Decline_Dungeon
    release
    end
	
Nursery_MapScript_Selection5::	
    lock
    faceplayer
    special RandSpecies5		//change
    special ShowSpeciesName
	showmonpic VAR_TEMP_0, 10, 3 
    msgbox Nursery_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Nursery_MapScript_Decline
	hidemonpic
	checkflag FLAG_SHINY_NURSERY
	call_if TRUE, Nursery_MapScript_ShinyCall
	special ShowSpeciesName
    msgbox Nursery_Text_SelectGrade, MSGBOX_DEFAULT	 
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_2, FALSE
	switch VAR_RESULT
	case 0, Nursery_MapScript_SelectRunt					//reset
	case 1, Nursery_MapScript_SelectWild				//Challenge
	case 2, Nursery_MapScript_SelectFull
	case MULTI_B_PRESSED, Decline_Dungeon
    release
    end

Nursery_MapScript_Selection7::	
    lock
    faceplayer
    special RandSpecies7		//change
    special ShowSpeciesName
	showmonpic VAR_TEMP_0, 10, 3 
    msgbox Nursery_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Nursery_MapScript_Decline
	hidemonpic
	checkflag FLAG_SHINY_NURSERY
	call_if TRUE, Nursery_MapScript_ShinyCall
	special ShowSpeciesName
    msgbox Nursery_Text_SelectGrade, MSGBOX_DEFAULT	 
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_2, FALSE
	switch VAR_RESULT
	case 0, Nursery_MapScript_SelectRunt					//reset
	case 1, Nursery_MapScript_SelectWild				//Challenge
	case 2, Nursery_MapScript_SelectFull
	case MULTI_B_PRESSED, Decline_Dungeon
    release
    end

Nursery_MapScript_Selection8::	
    lock
    faceplayer
    special RandSpecies8		//change
    special ShowSpeciesName
	showmonpic VAR_TEMP_0, 10, 3 
    msgbox Nursery_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Nursery_MapScript_Decline
	hidemonpic
	checkflag FLAG_SHINY_NURSERY
	call_if TRUE, Nursery_MapScript_ShinyCall
	special ShowSpeciesName
    msgbox Nursery_Text_SelectGrade, MSGBOX_DEFAULT	 
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_2, FALSE
	switch VAR_RESULT
	case 0, Nursery_MapScript_SelectRunt					//reset
	case 1, Nursery_MapScript_SelectWild				//Challenge
	case 2, Nursery_MapScript_SelectFull
	case MULTI_B_PRESSED, Decline_Dungeon
    release
    end

Nursery_MapScript_Selection9::	
    lock
    faceplayer
    special RandSpecies9		//change
    special ShowSpeciesName
	showmonpic VAR_TEMP_0, 10, 3 
    msgbox Nursery_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Nursery_MapScript_Decline
	hidemonpic
	checkflag FLAG_SHINY_NURSERY
	call_if TRUE, Nursery_MapScript_ShinyCall
	special ShowSpeciesName
    msgbox Nursery_Text_SelectGrade, MSGBOX_DEFAULT	 
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_2, FALSE
	switch VAR_RESULT
	case 0, Nursery_MapScript_SelectRunt					//reset
	case 1, Nursery_MapScript_SelectWild				//Challenge
	case 2, Nursery_MapScript_SelectFull
	case MULTI_B_PRESSED, Decline_Dungeon
    release
    end
	
Nursery_MapScript_RollRunt:
random 10
return

Nursery_MapScript_RollWild:
random 10
addvar VAR_RESULT, 10
return

Nursery_MapScript_RollFull:
random 10
addvar VAR_RESULT, 20
return
	
Nursery_MapScript_SelectRunt:
setvar VAR_TEMP_4, 1
call Nursery_MapScript_RollRunt
copyvar VAR_TEMP_A, VAR_RESULT
call Nursery_MapScript_RollRunt
copyvar VAR_TEMP_B, VAR_RESULT
call Nursery_MapScript_RollRunt
copyvar VAR_TEMP_C, VAR_RESULT
call Nursery_MapScript_RollRunt
copyvar VAR_TEMP_D, VAR_RESULT
call Nursery_MapScript_RollRunt
copyvar VAR_TEMP_E, VAR_RESULT
call Nursery_MapScript_RollRunt
copyvar VAR_TEMP_F, VAR_RESULT
special ShowSpeciesName
    msgbox Adoption_Text_GetPokemonlow, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon 
setflag FLAG_TEMP_1
msgbox Adoption_Text_Checkout, MSGBOX_DEFAULT	
release
end


Nursery_MapScript_SelectWild:
setvar VAR_TEMP_4, 2
call Nursery_MapScript_RollWild
copyvar VAR_TEMP_A, VAR_RESULT
call Nursery_MapScript_RollWild
copyvar VAR_TEMP_B, VAR_RESULT
call Nursery_MapScript_RollWild
copyvar VAR_TEMP_C, VAR_RESULT
call Nursery_MapScript_RollWild
copyvar VAR_TEMP_D, VAR_RESULT
call Nursery_MapScript_RollWild
copyvar VAR_TEMP_E, VAR_RESULT
call Nursery_MapScript_RollWild
copyvar VAR_TEMP_F, VAR_RESULT
special ShowSpeciesName
    msgbox Adoption_Text_GetPokemonmid, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon 
setflag FLAG_TEMP_1
msgbox Adoption_Text_Checkout, MSGBOX_DEFAULT	
release
end

Nursery_MapScript_SelectFull:
setvar VAR_TEMP_4, 3
call Nursery_MapScript_RollFull
copyvar VAR_TEMP_A, VAR_RESULT
call Nursery_MapScript_RollFull
copyvar VAR_TEMP_B, VAR_RESULT
call Nursery_MapScript_RollFull
copyvar VAR_TEMP_C, VAR_RESULT
call Nursery_MapScript_RollFull
copyvar VAR_TEMP_D, VAR_RESULT
call Nursery_MapScript_RollFull
copyvar VAR_TEMP_E, VAR_RESULT
call Nursery_MapScript_RollFull
copyvar VAR_TEMP_F, VAR_RESULT
special ShowSpeciesName
    msgbox Adoption_Text_GetPokemonhigh, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon  
setflag FLAG_TEMP_1
msgbox Adoption_Text_Checkout, MSGBOX_DEFAULT	 
release
end



//personality
Nursery_MapScript_Personality::
lock
faceplayer
msgbox Nursery_Text_SelectPersonality, MSGBOX_YESNO
   compare VAR_RESULT, YES
   goto_if_eq VAR_RESULT, TRUE, Nursery_MapScript_PersonalityRoll
release
end

Nursery_MapScript_PersonalityRoll:
random 25
copyvar VAR_TEMP_2, VAR_RESULT
special ShowNatureName
msgbox Nursery_Text_DisplayPersonality, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Nursery_MapScript_PersonalityRoll
msgbox Nursery_Text_ConfirmPersonality, MSGBOX_DEFAULT
setflag FLAG_TEMP_2	 
release
end


//shiny person
Nursery_MapScript_Shiny::
lock
faceplayer
checkflag FLAG_SHINY_NURSERY
 goto_if TRUE, Nursery_MapScript_ShinyAlready
msgbox Adoption_Text_CheckShiny, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
setflag FLAG_TEMP_3
release
end

Nursery_MapScript_ShinyAlready:
msgbox Adoption_Text_AlreadyShiny, MSGBOX_DEFAULT
release
end

Nursery_MapScript_ShinyCall:
msgbox Adoption_Text_AlreadyShiny, MSGBOX_DEFAULT
return

//checkout

Nursery_MapScript_Cashier::
lock
faceplayer
checkflag FLAG_TEMP_1
 goto_if FALSE, Route1_EventScript_NoSelection
showmoneybox 0, 0
checkflag FLAG_TEMP_3
 call_if TRUE, Nursery_MapScript_Cashiershiny
call_if_eq VAR_TEMP_4, 1, Nursery_MapScript_Cashierlow
call_if_eq VAR_TEMP_4, 2, Nursery_MapScript_Cashiermid
call_if_eq VAR_TEMP_4, 3, Nursery_MapScript_Cashierhigh
updatemoneybox
hidemoneybox
special ShowSpeciesName
msgbox Nursery_Text_Gender, MSGBOX_DEFAULT	 
	multichoice 21, 6, MULTI_MECHADOLL4_Q1, FALSE
	switch VAR_RESULT
	case 0, Nursery_MapScript_SelectMale				//male
	case 1, Nursery_MapScript_SelectFemale				//female
	case 2, Nursery_MapScript_Checkout				//neither
	case MULTI_B_PRESSED, Decline_Dungeon
    release
    end



Nursery_MapScript_Cashierlow:
    special ShowSpeciesName
    msgbox Adoption_Text_GetPokemonlow, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_Cancel
    checkmoney 160000
goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_NotEnough
	removemoney 160000
	return

Nursery_MapScript_Cashiermid:
    special ShowSpeciesName
    msgbox Adoption_Text_GetPokemonmid, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_Cancel
    checkmoney 225000
goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_NotEnough
	removemoney 225000
	return
	
Nursery_MapScript_Cashierhigh:
    special ShowSpeciesName
    msgbox Adoption_Text_GetPokemonhigh, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_Cancel
    checkmoney 350000
goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_NotEnough
	removemoney 350000
	return

Nursery_MapScript_Cashiershiny:
    special ShowSpeciesName
    msgbox Adoption_Text_Shiny, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_Cancel
    checkmoney 560000
goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_NotEnough
	removemoney 400000
	setflag FLAG_SHINY_NURSERY
	return

Nursery_MapScript_SelectMale:
setvar VAR_TEMP_3, 0
goto Nursery_MapScript_CheckoutGender

Nursery_MapScript_SelectFemale:
setvar VAR_TEMP_3, 1
goto Nursery_MapScript_CheckoutGender
//

Nursery_MapScript_Checkout:
checkflag FLAG_SHINY_NURSERY
 goto_if TRUE, Nursery_MapScript_CheckoutShiny
checkflag FLAG_TEMP_2
 goto_if TRUE, Nursery_MapScript_CheckoutNature
givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, , , 255, 0, 0, 0, 0, 0, 0, VAR_TEMP_A, VAR_TEMP_B, VAR_TEMP_C, VAR_TEMP_D, VAR_TEMP_E, VAR_TEMP_F
goto Nursery_MapScript_CheckoutEnd



Nursery_MapScript_CheckoutNature:
givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, VAR_TEMP_2, , 255, 0, 0, 0, 0, 0, 0, VAR_TEMP_A, VAR_TEMP_B, VAR_TEMP_C, VAR_TEMP_D, VAR_TEMP_E, VAR_TEMP_F
goto Nursery_MapScript_CheckoutEnd

Nursery_MapScript_CheckoutGender:
checkflag FLAG_SHINY_NURSERY
 goto_if TRUE, Nursery_MapScript_CheckoutGenderShiny
checkflag FLAG_TEMP_2
 goto_if TRUE, Nursery_MapScript_CheckoutGenderNature
givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, , , VAR_TEMP_3, 0, 0, 0, 0, 0, 0, VAR_TEMP_A, VAR_TEMP_B, VAR_TEMP_C, VAR_TEMP_D, VAR_TEMP_E, VAR_TEMP_F
goto Nursery_MapScript_CheckoutEnd

Nursery_MapScript_CheckoutGenderNature:
givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, VAR_TEMP_2, , VAR_TEMP_3, 0, 0, 0, 0, 0, 0, VAR_TEMP_A, VAR_TEMP_B, VAR_TEMP_C, VAR_TEMP_D, VAR_TEMP_E, VAR_TEMP_F
goto Nursery_MapScript_CheckoutEnd



Nursery_MapScript_CheckoutShiny:
checkflag FLAG_TEMP_2
 goto_if TRUE, Nursery_MapScript_CheckoutNatureShiny
givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, , , 255, 0, 0, 0, 0, 0, 0, VAR_TEMP_A, VAR_TEMP_B, VAR_TEMP_C, VAR_TEMP_D, VAR_TEMP_E, VAR_TEMP_F, , , , , 1
clearflag FLAG_SHINY_NURSERY
goto Nursery_MapScript_CheckoutEnd

Nursery_MapScript_CheckoutNatureShiny:
givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, VAR_TEMP_2, , 255, 0, 0, 0, 0, 0, 0, VAR_TEMP_A, VAR_TEMP_B, VAR_TEMP_C, VAR_TEMP_D, VAR_TEMP_E, VAR_TEMP_F, , , , , 1
clearflag FLAG_SHINY_NURSERY
goto Nursery_MapScript_CheckoutEnd

Nursery_MapScript_CheckoutGenderShiny:
checkflag FLAG_TEMP_2
 goto_if TRUE, Nursery_MapScript_CheckoutGenderNatureShiny
givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, , , VAR_TEMP_3, 0, 0, 0, 0, 0, 0, VAR_TEMP_A, VAR_TEMP_B, VAR_TEMP_C, VAR_TEMP_D, VAR_TEMP_E, VAR_TEMP_F, , , , , 1
clearflag FLAG_SHINY_NURSERY
goto Nursery_MapScript_CheckoutEnd

Nursery_MapScript_CheckoutGenderNatureShiny:
givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, VAR_TEMP_2, , VAR_TEMP_3, 0, 0, 0, 0, 0, 0, VAR_TEMP_A, VAR_TEMP_B, VAR_TEMP_C, VAR_TEMP_D, VAR_TEMP_E, VAR_TEMP_F, , , , , 1
clearflag FLAG_SHINY_NURSERY
goto Nursery_MapScript_CheckoutEnd

Nursery_MapScript_CheckoutEnd:
special ShowNatureName
msgbox Adoption_Text_GetPokemon, MSGBOX_DEFAULT
release
end


//givemon SPECIES_KADABRA,      // species
  //      16,                   // level
    //    ITEM_TWISTED_SPOON,   // held item
//        BALL_ULTRA_BALL,      // ball used
  //      4,                    // nature (0 = Hardy, ..., 24 = Quirky)
    //    1,                    // abilityNum (0 = first ability, 1 = second, 2 = hidden)
 //       255,                  // gender (0 = male, 1 = female, 255 = random)
   //     0, 0, 0, 0, 0, 0,    // EVs: hp, atk, def, speed, spAtk, spDef
 //       31, 31, 31, 31, 31, 31,  // IVs: hp, atk, def, speed, spAtk, spDef
   //     MOVE_CONFUSION,       // move 1
  //      MOVE_DISABLE,         // move 2
  //      MOVE_REFLECT,        // move 3
    //    MOVE_TELEPORT,        // move 4
 //       1,                    // isShiny (1 = shiny, 0 = normal)
   //     0,                    // gmaxFactor (likely unused, leave 0)
  //      0,                    // teraType (unused, leave 0)
  //      0                   // dmaxLevel (unused, leave 0)
//Final Nursery scripts



Nursery_Text_DisplaySpecies:
.string  "Were housing several imported\n"
.string  "pokemon. Interest in a {STR_VAR_1}?\p$"


Nursery_Text_SelectGrade:
 .string  "Looks like we have a little runt, wild\n"
.string  "grade, and fullbreed {STR_VAR_1}.\p$"

Nursery_Text_SelectPersonality:
 .string  "Could you take a survey on the kind\n"
.string  "of pal you're looking for today?\p$"

Nursery_Text_DisplayPersonality:
.string  "Would you like if they were {STR_VAR_2}.$"

Nursery_Text_ConfirmPersonality:
.string  "Interesting. I'll notch a tally for\n"
.string  "{STR_VAR_2} in our survey. Thanks!\p$"

Nursery_Text_Shiny:
.string  "I think we have a shiny one in stock.$"

Nursery_Text_Gender:
.string  "Do you have a preference for a\n"
.string  "boy or girl {STR_VAR_1}.\p$"

Adoption_Text_GetPokemonlow:
.string  "You're interested in this runt\n"
.string  "of a {STR_VAR_1} for 160k?\p$"

Adoption_Text_GetPokemonmid:
.string  "Looks like you picked out a good\n"
.string  "{STR_VAR_1}. The price is 225k.\p$"

Adoption_Text_GetPokemonhigh:
.string  "You're adopting our most pristine\n"
.string  "{STR_VAR_1} for a price of 350k?\p$"

Adoption_Text_GetPokemon:
.string  "Congratulations on adopting this\n"
.string  "beautiful {STR_VAR_1}!\p$"

Adoption_Text_Checkout:
.string  "Cool! Go talk to the man behind\n"
.string  "the counter to checkout.\p$"

Adoption_Text_Shiny:
.string  "There's a 400k surcharge for this\n"
.string  "exquisite critter.\p$"

Adoption_Text_CheckShiny:
.string  "I can search our partners for\n"
.string  "unique genes, but it'll cost you.\p$"

Adoption_Text_AlreadyShiny:
.string  "I see someone already hooked\n"
.string  "you up! Next pick will be rare!\p$"

Dungeon_Text_Block:
.string  "Want in? Go beat the dungeon bucko.$"


Pewter_Text_Helper:
   .string  "This auction house is finding homes\n"
.string  "for pokemon misplace from Kalos.$"






