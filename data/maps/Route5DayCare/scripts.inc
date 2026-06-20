Route5DayCare_MapScripts::
	.byte 0


	
Route5DayCare_EventScript_GoCheckout::
    msgbox Route5DayCare_Text_GoCheckout, MSGBOX_DEFAULT
    release
    end
	
Route5DayCare_EventScript_Helper::
    msgbox Route5DayCare_Text_Helper, MSGBOX_DEFAULT
    release
    end

 //Pool Selection
Route5DayCare_EventScript_Select4::
    lock
    faceplayer
    special RandSpecies4
    special ShowSpeciesName
	setflag FLAG_TEMP_1
    msgbox Route5DayCare_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, TRUE, Route5DayCare_EventScript_GoCheckout
	msgbox Route1_Text_MaybeNextTime, MSGBOX_DEFAULT
    release
    end
	
Route5DayCare_EventScript_Select5::
    lock
    faceplayer
    special RandSpecies5
    special ShowSpeciesName
	setflag FLAG_TEMP_1
    msgbox Route5DayCare_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, TRUE, Route5DayCare_EventScript_GoCheckout
	msgbox Route1_Text_MaybeNextTime, MSGBOX_DEFAULT
    release
    end
	
	
Route5DayCare_EventScript_Select7::
    lock
    faceplayer
    special RandSpecies7
    special ShowSpeciesName
	setflag FLAG_TEMP_1
    msgbox Route5DayCare_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, TRUE, Route5DayCare_EventScript_GoCheckout
	msgbox Route1_Text_MaybeNextTime, MSGBOX_DEFAULT
    release
    end
	
Route5DayCare_EventScript_Select8::
    lock
    faceplayer
    special RandSpecies8
    special ShowSpeciesName
	setflag FLAG_TEMP_1
    msgbox Route5DayCare_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, TRUE, Route5DayCare_EventScript_GoCheckout
	msgbox Route1_Text_MaybeNextTime, MSGBOX_DEFAULT
    release
    end
	
Route5DayCare_EventScript_Select9::
    lock
    faceplayer
    special RandSpecies9
    special ShowSpeciesName
	setflag FLAG_TEMP_1
    msgbox Route5DayCare_Text_DisplaySpecies, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, TRUE, Route5DayCare_EventScript_GoCheckout
	msgbox Route1_Text_MaybeNextTime, MSGBOX_DEFAULT
    release
    end
	
Route39DayCare_EventScript_Helper::
    msgbox Route39DayCare_Text_Helper, MSGBOX_DEFAULT
    release
    end
	
CianwoodDayCare_EventScript_Helper::
    msgbox CianwoodDayCare_Text_Helper, MSGBOX_DEFAULT
    release
    end
	
CinnabarDayCare_EventScript_Helper::
    msgbox CinnabarDayCare_Text_Helper, MSGBOX_DEFAULT
    release
    end
	
MahoganyDayCare_EventScript_Helper::
    msgbox MahoganyDayCare_Text_Helper, MSGBOX_DEFAULT
    release
    end


Route5DayCare_Text_DisplaySpecies:
  .string  "Welcome to our Daycare!\n"
.string  "Today were housing a {STR_VAR_1}.\p"
.string  "are you interested?$"

Route5DayCare_Text_GoCheckout:
   .string  "Go talk to my associates\n"
.string  "for your {STR_VAR_1}.\p$"

Route5DayCare_Text_Helper:
   .string  "This daycare specializes\n"
.string  "in Sinnoh pokemon.\p$"

Route39DayCare_Text_Helper:
   .string  "This daycare primarily\n"
.string  "houses Unova pokemon.\p$"

CianwoodDayCare_Text_Helper:
   .string  "Welcome! We import our species\n"
.string  "from the Alolan islands.\p$"

CinnabarDayCare_Text_Helper:
   .string  "Welcome to the great Galarian\n"
.string  "trade house!\p$"

MahoganyDayCare_Text_Helper:
   .string  "Our suppliers from the furthest\n"
.string  "reaches of Paldea\p$"


