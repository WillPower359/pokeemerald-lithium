Route1_MapScripts::
	.byte 0


Route1_EventScript_AverageIntro:
    msgbox Route1_Text_AverageIntro, MSGBOX_DEFAULT
setflag FLAG_TEMP_2
return

Route1_EventScript_AverageNo:
checkitem ITEM_EXP_CANDY_L 2
	goto_if_eq VAR_RESULT, TRUE, Route1_EventScript_Average2
    msgbox Route1_Text_AverageNo, MSGBOX_DEFAULT
	release
	end

Route1_EventScript_Average2:
	removeitem ITEM_EXP_CANDY_L 2
    special AveragePlayerParty
	msgbox Route1_Text_AverageDone, MSGBOX_DEFAULT
    release
    end

Route1_EventScript_Average::
    lock
    faceplayer
	call_if_unset FLAG_TEMP_2, Route1_EventScript_AverageIntro
    msgbox Route1_Text_Average, MSGBOX_YESNO
	checkitem ITEM_EXP_CANDY_XL
	goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_AverageNo
	removeitem ITEM_EXP_CANDY_XL
    special AveragePlayerParty
	msgbox Route1_Text_AverageDone, MSGBOX_DEFAULT
    release
    end

 //Pool Selection
Route1_EventScript_Prof_Oak::
    lock
    faceplayer
    special RandSpecies
    special ShowSpeciesName
	setflag FLAG_TEMP_1
	showmonpic VAR_TEMP_0, 10, 3 
    msgbox PalletTown_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
	hidemonpic
    goto_if_eq VAR_RESULT, TRUE, Route1_EventScript_GoTo_Aid
	msgbox Route1_Text_MaybeNextTime, MSGBOX_DEFAULT
    release
    end

//Pool Give
Route1_EventScript_Oak_Aid::	
lock
faceplayer
checkflag FLAG_TEMP_1
 goto_if FALSE, Route1_EventScript_NoSelection
showmoneybox 0, 0
special ShowSpeciesName
    msgbox PalletTown_Text_ConfirmSpecies, MSGBOX_DEFAULT
		msgbox PalletTown_Text_GetPokemon, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_Cancel
checkmoney 500000
goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_NotEnough
call Route1_EventScript_RemoveMoney
goto Route1_MapScript_RingUp

    msgbox PalletTown_Text_ConfirmGender, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_MECHADOLL4_Q1, FALSE
	switch VAR_RESULT
	case 0, Route1_MapScript_SelectMale				//male
	case 1, Route1_MapScript_SelectFemale				//female
	case 2, Route1_MapScript_SelectNeither				//neither
	case MULTI_B_PRESSED, Financial_EventScript_Decline
    release
    end

Route1_MapScript_SelectMale:
setvar VAR_TEMP_3, 0
goto Route1_MapScript_RingUp

Route1_MapScript_SelectFemale:
setvar VAR_TEMP_3, 1
goto Route1_MapScript_RingUp

Route1_MapScript_SelectNeither:
setvar VAR_TEMP_3, 255
goto Route1_MapScript_RingUp
	

Route1_MapScript_RingUp:
	givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, , 0, 255, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31
//givemon VAR_TEMP_0, 5, ITEM_NONE, ITEM_POKE_BALL, , 0, VAR_TEMP_3, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31
    
//macro givemon species:req, level:req, item, ball, nature, abilityNum, gender, hpEv, atkEv, defEv, speedEv, spAtkEv, spDefEv, hpIv, atkIv, defIv, speedIv, spAtkIv, spDefIv, move1, move2, move3, move4, isShiny, gmaxFactor, teraType, dmaxLevel
hidemoneybox
special ShowSpeciesName
msgbox PalletTown_Text_HereItIs, MSGBOX_DEFAULT	
release
end	

Route1_EventScript_NoSelection:
    msgbox PalletTown_Text_NoPokemonChosen, MSGBOX_DEFAULT
    release
    end
	
	Route1_EventScript_GoTo_Aid:
    msgbox PalletTown_Text_GoTo_Aid, MSGBOX_DEFAULT
    release
    end

	Route1_EventScript_NotEnough:
		hidemoneybox
    msgbox Route1_Text_NotEnough2, MSGBOX_DEFAULT
    release
    end


Route1_EventScript_Cancel:
	hidemoneybox
    msgbox Route1_Text_MaybeNextTime, MSGBOX_DEFAULT
    release
    end
	
	

Route1_EventScript_RemoveMoney::
	removemoney 500000
	updatemoneybox
	return

  //wild testing
PalletTown_Text_DisplaySpecies::
   .string  "Were auctioning off several Pokemon for \n"
.string  "charity! Are you interested in adopting \p"
.string  "a {STR_VAR_1}?$"


PalletTown_Text_ConfirmSpecies::
    .string "So you've chosen a {STR_VAR_1}.$"
	
PalletTown_Text_ConfirmGender::
   .string "Would you like a boy or girl?$"


	PalletTown_Text_GetPokemon::
	.string  "The price for these precious\n"
.string  "darlings is 500k, okay?$"

	
PalletTown_Text_NoPokemonChosen:
    .string "You have to choose a Pokemon first!$"
	
PalletTown_Text_HereItIs::
    .string "Here is your {STR_VAR_1}!\nTake good care of it!$"
	
Route1_Text_NotEnough::
.string "You're too broke for this.$"

Route1_Text_NotEnough2::
.string "I'm sorry, you don't have enough funds \nwith you for this.$"

Route1_Text_MaybeNextTime::
.string "Aww, well come back if you change your\nheart!$"


PalletTown_Text_GoTo_Aid::
.string "Go talk to my aid for your {STR_VAR_1}!$"

Route1_Text_AverageIntro:
.string "I am the most average person. But, \nif you help by bringing me an \pExp Candy, I'll bestow my gift of \naverage on your team.$"

Route1_Text_Average:
.string "Would you like me to average your team?$"

Route1_Text_AverageNo:
.string "Aww, I was only in it for the candy.$"

Route1_Text_AverageDone:
.string "Thank you! Now your team is all \non the same page.$"

