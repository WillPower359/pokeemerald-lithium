PP3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeElectric3
	.byte 0


Dungeon_EventScript_Warp1::
warp MAP_PP3, 0, 4, 15
release
end

Dungeon_EventScript_Warp2::
warp MAP_POWER_PLANT, 2, 32, 6
release
end
