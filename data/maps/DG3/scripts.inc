DG3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDG3
	.byte 0


Sign_EventScripts_Cemetary::
msgbox Dungeon_Text_Cemetary, MSGBOX_AUTOCLOSE
release
end

Sign_EventScripts_Jungle::
msgbox Dungeon_Text_Jungle, MSGBOX_AUTOCLOSE
release
end

Sign_EventScripts_Slums::
msgbox Dungeon_Text_Slums, MSGBOX_AUTOCLOSE
release
end

Sign_EventScripts_Towers::
msgbox Dungeon_Text_TwistedTowers, MSGBOX_AUTOCLOSE
release
end

Sign_EventScripts_Yacht::
msgbox Dungeon_Text_Yachts, MSGBOX_AUTOCLOSE
release
end

Sign_EventScripts_Freight::
msgbox Dungeon_Text_Freight, MSGBOX_AUTOCLOSE
release
end

Sign_EventScripts_Boardwalk::
msgbox Dungeon_Text_Boardwalk, MSGBOX_AUTOCLOSE
release
end

Sign_EventScripts_Disco::
msgbox Dungeon_Text_Disco, MSGBOX_AUTOCLOSE
release
end

Sign_EventScripts_Predator::
msgbox Dungeon_Text_Predator, MSGBOX_AUTOCLOSE
release
end


Dungeon_Text_Cemetary:
.string "Cemetary Hill:\n"
.string "Where the resistance of  2087 ended$"

Dungeon_Text_Jungle:
.string "Azalea Crypts:\n"
.string "Party size may increase$"

Dungeon_Text_Slums:
.string "Goldenrod Slums$"

Dungeon_Text_TwistedTowers:
.string "Twisted Towers$"

Dungeon_Text_Yachts:
.string "Yacht Club$"

Dungeon_Text_Freight:
.string "Freight Port$"

Dungeon_Text_Boardwalk:
.string "Boardwalk West$"

Dungeon_Text_Disco:
.string "Bungalo Disco$"

Dungeon_Text_Predator:
.string "Predator Valley:\n"
.string "Guess whose the prey?$"


