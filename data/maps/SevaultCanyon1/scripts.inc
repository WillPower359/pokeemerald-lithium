SevaultCanyon1_MapScripts::
	.byte 0

Seven_Eventscripts_BlockersFlavor::
lock
faceplayer
goto_if_set FLAG_SEVENPOINTACCESS, Seven_Eventscripts_BlockersFlavorClear
msgbox Sevii_Text_SDBlockers, MSGBOX_DEFAULT
msgbox Sevii_Text_SDBlockers2, MSGBOX_DEFAULT
release
end

Seven_Eventscripts_BlockersFlavorClear:
msgbox Sevii_Text_SDBlockersClear, MSGBOX_DEFAULT
release
end


Sevii_Text_SDBlockers:
.string "Those two majestic sea creatures are \nup here every day splashing and playing \pwith each other.$"

Sevii_Text_SDBlockers2:
.string "I wonder if they'll ever get tired of \nit.$"

Sevii_Text_SDBlockersClear:
.string "What do you know, the Gyarados and \nLapras finally moved on.$"

