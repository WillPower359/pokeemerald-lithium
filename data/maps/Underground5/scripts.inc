Underground5_MapScripts::
	.byte 0
	
Dungeon_BuyIn::
 lock
 faceplayer
checkflag FLAG_UNDERGROUND_INSURANCE
	goto_if TRUE, Have_insurance
	 msgbox DungeonText_Need_InsurancePre, MSGBOX_DEFAULT
  msgbox DungeonText_Purchase_Insurance, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  checkmoney 400000
  goto_if_eq VAR_RESULT, FALSE, Dungeon_EventScript_NotEnough
  removemoney 400000
  setflag FLAG_UNDERGROUND_INSURANCE
  msgbox DungeonText_Purchased_Insurance, MSGBOX_DEFAULT
release
  END
  
Dungeon_EventScript_NotEnough:
msgbox Financial_Text_NotEnough, MSGBOX_DEFAULT
release
end

Have_insurance:
  msgbox DungeonText_Have_Insurance, MSGBOX_DEFAULT
release
  END

Dugeon_Blocker::
 lock
 faceplayer
  msgbox DungeonText_Need_Insurance, MSGBOX_DEFAULT
release
  END

EventScript_Dungeon_SetMartial::
setflag FLAG_MODIFIER_MONS
clearflag FLAG_LEGENDS_MYSTICAL
clearflag FLAG_LEGENDS_ELEMENTAL
clearflag FLAG_LEGENDS_STRUCTURAL
setflag FLAG_LEGENDS_MARTIAL
END

EventScript_Dungeon_SetMystical::
setflag FLAG_MODIFIER_MONS
clearflag FLAG_LEGENDS_MARTIAL
setflag FLAG_LEGENDS_MYSTICAL
clearflag FLAG_LEGENDS_ELEMENTAL
clearflag FLAG_LEGENDS_STRUCTURAL
END

EventScript_Dungeon_SetElemental::
setflag FLAG_MODIFIER_MONS
clearflag FLAG_LEGENDS_MARTIAL
clearflag FLAG_LEGENDS_MYSTICAL
setflag FLAG_LEGENDS_ELEMENTAL
clearflag FLAG_LEGENDS_STRUCTURAL
END

EventScript_Dungeon_SetStructural::
setflag FLAG_MODIFIER_MONS
clearflag FLAG_LEGENDS_MARTIAL
clearflag FLAG_LEGENDS_MYSTICAL
clearflag FLAG_LEGENDS_ELEMENTAL
setflag FLAG_LEGENDS_STRUCTURAL
END


//working
EventScript_Dungeon_SetAtk::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_ATK
END

EventScript_Dungeon_SetDef::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_DEF
END

EventScript_Dungeon_SetSpa::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_SPA
END

EventScript_Dungeon_SetSpd::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_SPD
END

EventScript_Dungeon_SetSpe::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_SPE
END

EventScript_Dungeon_SetHP::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_HP
END

EventScript_Dungeon_SetDamageSpecial::
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_DAMAGE_PHYSICAL
END

EventScript_Dungeon_SetDamagePhysical::
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
END


EventScript_Dungeon_SetItems1::
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_LEFTOVERS
END

EventScript_Dungeon_SetItems2::
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_SHOALBELL
END

EventScript_Dungeon_SetItems3::
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_ROCKYHELM
END

EventScript_Dungeon_SetItems4::
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_REDCARD
END

  
DungeonText_Need_InsurancePre:
	.string "There's some fossil discoveries under \nKanto, but access is restricted.$"
  
DungeonText_Purchase_Insurance:
	.string "Now you'll need purchase a permit for\n"
	.string "your pokemon and self for 400K?$"
	
DungeonText_Purchased_Insurance:
	.string "Well your there, kick Team Aqua and\n"
	.string "Magma out of there. They bribed their \pway in and are interfering with our \nreal work.$"
	
DungeonText_Have_Insurance:
	.string "You're set! Go spelunk one of the four\n"
	.string "gapes in Kanto's crust to reach the pits\pBest known spots are Route 5, \nRock Tunnel, Metro Valley, or Route 18.$"

DungeonText_Need_Insurance:
	.string "The Department of Preventing Stupidity \nis forbidding enterance to anyone \pwithout a research permit from \nCinnabar.$"
	

