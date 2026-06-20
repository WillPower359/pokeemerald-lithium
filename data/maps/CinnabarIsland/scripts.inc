CinnabarIsland_MapScripts::
	.byte 0


EventScriptTownspeople_CinnabarPallet::		
lock
faceplayer
checkflag FLAG_DOMESTIC_CINNABAR
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticCinnabar
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 2, EventScript_Townspeople_RandomKanto
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, EventScript_Townspeople_RandomKanto
msgbox Townspeople_Text_PalletMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_PALLETTOWN
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

PostOffice_Eventscripts_RecieveDomesticCinnabar:
clearflag FLAG_DOMESTIC_CINNABAR
clearflag FLAG_DOMESTIC_CARRYINGKANTO
goto PostOffice_Eventscripts_RecieveDomestic

EventScriptTownspeople_CinnabarBlackthorn::		
lock
faceplayer
goto_if_eq VAR_TEMP_6, 0, EventScriptTownspeople_CinnabarCombustion
goto_if_eq VAR_TEMP_6, 1, EventScriptTownspeople_CinnabarCombustion1
goto_if_eq VAR_TEMP_6, 2, EventScriptTownspeople_CinnabarCombustion2
goto_if_eq VAR_TEMP_6, 3, EventScriptTownspeople_CinnabarCombustion3
goto_if_eq VAR_TEMP_6, 4, EventScriptTownspeople_CinnabarCombustion4
checkflag FLAG_INTERNATIONAL_CARRYING
goto_if TRUE, EventScriptTownspeople_CinnabarFD
msgbox Townspeople_Text_BlackthornMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_INTERNATIONAL_BLACKTHORN
setflag FLAG_INTERNATIONAL_CARRYING
release
end




EventScriptTownspeople_CinnabarCombustion1:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CinnabarCombustion1, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CinnabarCombustion2:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CinnabarCombustion2, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CinnabarCombustion3:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CinnabarCombustion3, MSGBOX_DEFAULT
release
end

EventScriptTownspeople_CinnabarCombustion4:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CinnabarCombustion4, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_CinnabarFD:
addvar VAR_TEMP_6, 1
msgbox Townspeople_Text_CinnabarFD, MSGBOX_DEFAULT
release
end





Townspeople_Text_CinnabarCombustion1:
.string  "First it was the volcano.$"

Townspeople_Text_CinnabarCombustion2:
.string  "Then that flock of charizards.$"

Townspeople_Text_CinnabarCombustion3:
.string  "A lu'au got out of control.$"

Townspeople_Text_CinnabarCombustion4:
.string  "Then this serial arsonist who claimed it\n"
.string  "was just getting too boring around here.$"

Townspeople_Text_CinnabarFD:
.string  "Fire department swore next time they're\n"
.string  "just going to sink the island and  move\p"
.string  "on.$"




