Underground6_MapScripts::
	.byte 0

Dungeon_EventScript_GiveUp::
  msgbox DungeonText_GiveUp, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Dungeon_EventScript_DontGiveUp
warp MAP_VIRDIAN_CITY, 2, 31, 29
release
end


Dungeon_EventScript_DontGiveUp:
  msgbox DungeonText_DontGiveUp, MSGBOX_DEFAULT
  checkitem ITEM_SWEET_HEART 2
goto_if_eq VAR_RESULT, TRUE, Decline_Dungeon
giveitem ITEM_SWEET_HEART
release
end

Dungeon_EventScript_Itemspace:
  msgbox DungeonText_ItemSpace, MSGBOX_DEFAULT
  release
  end


Dungeon_EventScript_FossilReward::
    lock
    faceplayer
checkitemspace ITEM_MAX_HONEY
call_if_eq VAR_RESULT, FALSE, Dungeon_EventScript_Itemspace
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
removeobject VAR_LAST_TALKED
	checkflag FLAG_STATS_ATK
	goto_if FALSE, Dungeon_EventScript_GuardedFossil
	checkflag FLAG_STATS_DEF
	goto_if FALSE, Dungeon_EventScript_GuardedFossil
	checkflag FLAG_STATS_SPA
	goto_if FALSE, Dungeon_EventScript_GuardedFossil
	checkflag FLAG_STATS_SPD
	goto_if FALSE, Dungeon_EventScript_GuardedFossil
	checkflag FLAG_STATS_SPE
	goto_if FALSE, Dungeon_EventScript_GuardedFossil
	checkflag FLAG_STATS_HP
	goto_if FALSE, Dungeon_EventScript_GuardedFossil
setflag FLAG_TEMP_10
goto Dungeon_EventScript_GuardedFossil


Dungeon_EventScript_GuardedFossil:
checkflag FLAG_LEGENDS_MARTIAL
	goto_if TRUE, Dungeon_EventScript_MartialReward
checkflag FLAG_LEGENDS_MYSTICAL
	goto_if TRUE, Dungeon_EventScript_MysticalReward
checkflag FLAG_LEGENDS_ELEMENTAL
	goto_if TRUE, Dungeon_EventScript_ElementalReward
checkflag FLAG_LEGENDS_STRUCTURAL
	goto_if TRUE, Dungeon_EventScript_StructuralReward
	release
end

Dungeon_EventScript_MartialReward:
checkflag FLAG_DAMAGE_SPECIAL
	goto_if TRUE, Dungeon_EventScript_MartialSpecial
checkflag FLAG_DAMAGE_PHYSICAL
	goto_if TRUE, Dungeon_EventScript_MartialPhysical
	release
end
	
Dungeon_EventScript_MysticalReward:
checkflag FLAG_DAMAGE_SPECIAL
	goto_if TRUE, Dungeon_EventScript_MysticalSpecial
checkflag FLAG_DAMAGE_PHYSICAL
	goto_if TRUE, Dungeon_EventScript_MysticalPhysical
	release
end

Dungeon_EventScript_ElementalReward:
checkflag FLAG_DAMAGE_SPECIAL
	goto_if TRUE, Dungeon_EventScript_ElementalSpecial
checkflag FLAG_DAMAGE_PHYSICAL
	goto_if TRUE, Dungeon_EventScript_ElementalPhysical
	release
end

Dungeon_EventScript_StructuralReward:
checkflag FLAG_DAMAGE_SPECIAL
	goto_if TRUE, Dungeon_EventScript_StructuralSpecial
checkflag FLAG_DAMAGE_PHYSICAL
	goto_if TRUE, Dungeon_EventScript_StructuralPhysical
	release
end

EventScript_OldAmber:
	giveitem ITEM_OLD_AMBER
  msgbox DungeonText_FoundAmber, MSGBOX_DEFAULT
warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
end

Dungeon_EventScript_MartialSpecial:
setwildbattle SPECIES_TING_LU, 40
    dowildbattle
goto EventScript_MartialSpecialFossil

EventScript_MartialSpecialFossil:
giveitem ITEM_ARMOR_FOSSIL
  msgbox DungeonText_FoundFossil, MSGBOX_DEFAULT
    call Dungeon_EventScript_ResetPlayer
checkflag FLAG_TEMP_10
	goto_if TRUE, EventScript_OldAmber
warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
end


Dungeon_EventScript_MartialPhysical:
setwildbattle SPECIES_TAPU_LELE, 40
    dowildbattle
goto EventScript_MartialPhysicalFossil

EventScript_MartialPhysicalFossil:
giveitem ITEM_SKULL_FOSSIL
  msgbox DungeonText_FoundFossil, MSGBOX_DEFAULT
    call Dungeon_EventScript_ResetPlayer
checkflag FLAG_TEMP_10
	goto_if TRUE, EventScript_OldAmber
warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
end

Dungeon_EventScript_MysticalSpecial:
setwildbattle SPECIES_CHI_YU, 40
    dowildbattle
goto EventScript_MysticalSpecialFossil

EventScript_MysticalSpecialFossil:
giveitem ITEM_SAIL_FOSSIL
  msgbox DungeonText_FoundFossil, MSGBOX_DEFAULT
    call Dungeon_EventScript_ResetPlayer
checkflag FLAG_TEMP_10
	goto_if TRUE, EventScript_OldAmber
warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
end

Dungeon_EventScript_MysticalPhysical:
setwildbattle SPECIES_TAPU_BULU, 40
    dowildbattle
goto EventScript_MysticalPhysicalFossil

EventScript_MysticalPhysicalFossil:
giveitem ITEM_COVER_FOSSIL
  msgbox DungeonText_FoundFossil, MSGBOX_DEFAULT
    call Dungeon_EventScript_ResetPlayer
checkflag FLAG_TEMP_10
	goto_if TRUE, EventScript_OldAmber
warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
end


Dungeon_EventScript_ElementalSpecial:
setwildbattle SPECIES_TAPU_FINI, 40
    dowildbattle
goto EventScript_ElementalSpecialFossil

EventScript_ElementalSpecialFossil:
giveitem ITEM_PLUME_FOSSIL
  msgbox DungeonText_FoundFossil, MSGBOX_DEFAULT
    call Dungeon_EventScript_ResetPlayer
checkflag FLAG_TEMP_10
	goto_if TRUE, EventScript_OldAmber
warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
end

Dungeon_EventScript_ElementalPhysical:
setwildbattle SPECIES_TAPU_KOKO, 40
   dowildbattle
goto EventScript_ElementalPhysicalFossil

EventScript_ElementalPhysicalFossil:
giveitem ITEM_JAW_FOSSIL
  msgbox DungeonText_FoundFossil, MSGBOX_DEFAULT
    call Dungeon_EventScript_ResetPlayer
checkflag FLAG_TEMP_10
	goto_if TRUE, EventScript_OldAmber
warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
end

Dungeon_EventScript_StructuralSpecial:
setwildbattle SPECIES_CHIEN_PAO, 40
   dowildbattle
goto EventScript_StructuralSpecialFossil

EventScript_StructuralSpecialFossil:
giveitem ITEM_HELIX_FOSSIL
  msgbox DungeonText_FoundFossil, MSGBOX_DEFAULT
    call Dungeon_EventScript_ResetPlayer
checkflag FLAG_TEMP_10
	goto_if TRUE, EventScript_OldAmber
warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
end

Dungeon_EventScript_StructuralPhysical:
setwildbattle SPECIES_WO_CHIEN, 40
    dowildbattle
goto EventScript_StructuralPhysicalFossil

EventScript_StructuralPhysicalFossil:
giveitem ITEM_DOME_FOSSIL
  msgbox DungeonText_FoundFossil, MSGBOX_DEFAULT
  call Dungeon_EventScript_ResetPlayer
checkflag FLAG_TEMP_10
	goto_if TRUE, EventScript_OldAmber
warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
end

Dungeon_EventScript_ResetPlayer:
	clearflag FLAG_DAMAGE_PHYSICAL
	clearflag FLAG_DAMAGE_SPECIAL
	clearflag FLAG_MODIFIER_DAMAGE
clearflag FLAG_UNDERGROUND_INSURANCE
return


DungeonText_ItemSpace:
	.string "Check your item space before\n"
	.string  "claiming this rare reward.$"
	
DungeonText_GiveUp:
	.string "Want to return to the surface?$"

DungeonText_DontGiveUp:
	.string "That's the spirit!$"

DungeonText_FoundFossil:
	.string "You found a fossil.$"
	
DungeonText_FoundAmber:
	.string "And there's amber attached!$"
	




