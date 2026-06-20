DarkCave_MapScripts::
	.byte 0

//ITEM_RELIC_COPPER
//VAR_TEMP_7 - floor tile
//VAR_TEMP_1 - progress
//FLAG_DAILY_CAVEHUNT
DarkCave_Eventscripts_Tile::
goto_if_eq VAR_TEMP_1, 0, DarkCave_Eventscripts_StartHunt
goto_if_eq VAR_TEMP_1, 1, DarkCave_Eventscripts_Noises
goto_if_eq VAR_TEMP_1, 2, DarkCave_Eventscripts_Noises
goto_if_eq VAR_TEMP_1, 3, DarkCave_Eventscripts_Found
goto_if_eq VAR_TEMP_1, 4, DarkCave_Eventscripts_Noises
goto_if_eq VAR_TEMP_1, 5, DarkCave_Eventscripts_Noises
setflag FLAG_DAILY_CAVEHUNT
goto_if_eq VAR_TEMP_1, 6, DarkCave_Eventscripts_Found
goto_if_eq VAR_TEMP_1, 7, DarkCave_Eventscripts_Noises
goto_if_eq VAR_TEMP_1, 8, DarkCave_Eventscripts_Noises
goto_if_eq VAR_TEMP_1, 9, DarkCave_Eventscripts_Found
release
end

DarkCave_Eventscripts_StartHunt:
goto_if_set FLAG_DAILY_CAVEHUNT, Decline_Dungeon
checkitem ITEM_RELIC_COPPER
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
msgbox Routescripts_Text_HoneyPot, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
removeitem ITEM_RELIC_COPPER
call DarkCave_Eventscripts_RollTile
release
end

DarkCave_Eventscripts_RollTile:
random 9
copyvar VAR_TEMP_7, VAR_RESULT
addvar VAR_TEMP_7, 1
addvar VAR_TEMP_1, 1
return

DarkCave_Eventscripts_Noises:
msgbox Routescripts_Text_Noises, MSGBOX_DEFAULT
call DarkCave_Eventscripts_RollTile
release
end

DarkCave_Eventscripts_Found:
call DarkCave_Eventscripts_RollTile
random 9
goto_if_eq VAR_RESULT, 0, DarkCave_WildHunt_RandSpecies
goto_if_eq VAR_RESULT, 1, DarkCave_WildHunt_RandSpecies2
goto_if_eq VAR_RESULT, 2, DarkCave_WildHunt_RandSpecies3
goto_if_eq VAR_RESULT, 3, DarkCave_WildHunt_RandSpecies4
goto_if_eq VAR_RESULT, 4, DarkCave_WildHunt_RandSpecies5
goto_if_eq VAR_RESULT, 5, DarkCave_WildHunt_RandSpecies6
goto_if_eq VAR_RESULT, 6, DarkCave_WildHunt_RandSpecies7
goto_if_eq VAR_RESULT, 7, DarkCave_WildHunt_RandSpecies8
goto_if_eq VAR_RESULT, 8, DarkCave_WildHunt_RandSpecies9
end


DarkCave_WildHunt_RandSpecies:
special RandSpecies
special RandomWildBattle
release
end

DarkCave_WildHunt_RandSpecies2:
special RandSpecies2
special RandomWildBattle
release
end

DarkCave_WildHunt_RandSpecies3:
special RandSpecies3
special RandomWildBattle
release
end

DarkCave_WildHunt_RandSpecies4:
special RandSpecies4
special RandomWildBattle
release
end

DarkCave_WildHunt_RandSpecies5:
special RandSpecies5
special RandomWildBattle
release
end

DarkCave_WildHunt_RandSpecies6:
special RandSpecies6
special RandomWildBattle
release
end

DarkCave_WildHunt_RandSpecies7:
special RandSpecies7
special RandomWildBattle
release
end

DarkCave_WildHunt_RandSpecies8:
special RandSpecies8
special RandomWildBattle
release
end

DarkCave_WildHunt_RandSpecies9:
special RandSpecies9
special RandomWildBattle
release
end



Routescripts_Text_HoneyPot:
.string  "Drop a honey pot to lure miscreants?$"

Routescripts_Text_Noises:
.string  "Some unknown sounds echo off the rocks.$"


