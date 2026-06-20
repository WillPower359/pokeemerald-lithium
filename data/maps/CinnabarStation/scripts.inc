CinnabarStation_MapScripts::
	.byte 0
	
Sevii_EventScript_ReturnHome1::
 lock
 faceplayer
  msgbox Sevii_Text_ReturnHome, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  clearflag FLAG_DOUBLEWILD
  warp MAP_ROUTE25, 0, 47, 14
release
  END
  
Sevii_EventScript_ReturnHome2::
 lock
 faceplayer
  msgbox Sevii_Text_ReturnHome, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  clearflag FLAG_DOUBLEWILD
  warp MAP_LAVENDER_TOWN, 1, 8, 12
release
  END
  
Sevii_EventScript_ReturnHome3::
 lock
 faceplayer
  msgbox Sevii_Text_ReturnHome, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  clearflag FLAG_DOUBLEWILD
  warp MAP_CINNABAR_ISLAND, 1, 30, 42
release
  END
  
Sevii_EventScript_ReturnHome4::
 lock
 faceplayer
  msgbox Sevii_Text_ReturnHome, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  clearflag FLAG_DOUBLEWILD
  warp MAP_CHERRYGROVE_CITY, 1, 29, 5
release
  END
  
Sevii_EventScript_ReturnHome5::
 lock
 faceplayer
  msgbox Sevii_Text_ReturnHome, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  clearflag FLAG_DOUBLEWILD
  warp MAP_CIANWOOD_CITY, 1, 16, 39
release
  END
  
Sevii_EventScript_ReturnHome6::
 lock
 faceplayer
  msgbox Sevii_Text_ReturnHome, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  clearflag FLAG_DOUBLEWILD
  warp MAP_BLACKTHORN_CITY, 1, 24, 29
release
  END

Sevii_EventScript_ReturnHome7::
 lock
 faceplayer
  msgbox Sevii_Text_ReturnHome, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  clearflag FLAG_DOUBLEWILD
  warp MAP_PALLET_TOWN, 0, 4, 18
release
  END

Sevii_EventScript_ToIsland1::
 lock
 faceplayer
   checkitem ITEM_MYSTERY_SEAL
  goto_if_eq VAR_RESULT, FALSE, Sevii_NotEnough
  msgbox Sevii_Text_ToIsland, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  removeitem ITEM_MYSTERY_SEAL
  setflag FLAG_DOUBLEWILD
  warp MAP_SEVII_ISLE1, 0, 12, 19
release
  END
  
Sevii_EventScript_ToIsland2::
 lock
 faceplayer
   checkitem ITEM_MYSTERY_SEAL
  goto_if_eq VAR_RESULT, FALSE, Sevii_NotEnough
  msgbox Sevii_Text_ToIsland, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  removeitem ITEM_MYSTERY_SEAL
  setflag FLAG_DOUBLEWILD
  warp MAP_TWO_ISLAND, 0, 9, 6
release
  END
  
Sevii_EventScript_ToIsland3::
 lock
 faceplayer
   checkitem ITEM_MYSTERY_SEAL
  goto_if_eq VAR_RESULT, FALSE, Sevii_NotEnough
  msgbox Sevii_Text_ToIsland, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  removeitem ITEM_MYSTERY_SEAL
  setflag FLAG_DOUBLEWILD
  warp MAP_THREE_ISLAND, 0, 11, 36
release
  END
  
Sevii_EventScript_ToIsland4::
 lock
 faceplayer
   checkitem ITEM_MYSTERY_SEAL
  goto_if_eq VAR_RESULT, FALSE, Sevii_NotEnough
  msgbox Sevii_Text_ToIsland, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  removeitem ITEM_MYSTERY_SEAL
  setflag FLAG_DOUBLEWILD
  warp MAP_FOUR_ISLAND, 1, 6, 25
release
  END
  
Sevii_EventScript_ToIsland5::
 lock
 faceplayer
   checkitem ITEM_MYSTERY_SEAL
  goto_if_eq VAR_RESULT, FALSE, Sevii_NotEnough
  msgbox Sevii_Text_ToIsland, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  removeitem ITEM_MYSTERY_SEAL
  setflag FLAG_DOUBLEWILD
  warp MAP_FIVE_ISLAND, 0, 10, 12
release
  END
  
Sevii_EventScript_ToIsland6::
 lock
 faceplayer
   checkitem ITEM_MYSTERY_SEAL
  goto_if_eq VAR_RESULT, FALSE, Sevii_NotEnough
  msgbox Sevii_Text_ToIsland, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  removeitem ITEM_MYSTERY_SEAL
  setflag FLAG_DOUBLEWILD
  warp MAP_SIX_ISLAND, 0, 11, 21
release
  END
  
Sevii_EventScript_ToIsland7::
 lock
 faceplayer
   checkitem ITEM_MYSTERY_SEAL
  goto_if_eq VAR_RESULT, FALSE, Sevii_NotEnough
  msgbox Sevii_Text_ToIsland, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  removeitem ITEM_MYSTERY_SEAL
  setflag FLAG_DOUBLEWILD
  warp MAP_SEVEN_ISLAND, 0, 4, 11
release
  END
 
 
//research station
//treasure hunter
CinnabarStation_MapScripts_TreasureHunter::
 lock
 faceplayer
goto_if_unset FLAG_HIDDEN_TREASURE, CinnabarStation_MapScripts_TreasureNone
showmoneybox 0, 0
   msgbox CinnabarStation_Text_HaveTreasure, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Financial_EventScript_Decline
clearflag FLAG_HIDDEN_TREASURE
addmoney 400000
updatemoneybox
  msgbox CinnabarStation_Text_ComeBack, MSGBOX_DEFAULT
hidemoneybox
  release
  end
  
  
CinnabarStation_MapScripts_TreasureNone:
   msgbox CinnabarStation_Text_NoTreasure, MSGBOX_DEFAULT
  release
  end
   
   
//fossil res
CinnabarStation_MapScripts_FossilMan::
 lock
 faceplayer
 checkitem ITEM_ARMOR_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_ArmorFossil
 checkitem ITEM_SKULL_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_SkullFossil
 checkitem ITEM_COVER_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_CoverFossil
 checkitem ITEM_PLUME_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_PlumeFossil
 checkitem ITEM_JAW_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_JawFossil
 checkitem ITEM_SAIL_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_SailFossil
 checkitem ITEM_HELIX_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_HelixFossil
 checkitem ITEM_DOME_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_DomeFossil
 checkitem ITEM_OLD_AMBER
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_OldAmber
   msgbox CinnabarStation_Text_NoFossil, MSGBOX_DEFAULT
   release
   end
 
CinnabarStation_MapScripts_DeclineFossil:
hidemonpic
release
end


CinnabarStation_MapScripts_FossilPrice:
  msgbox CinnabarStation_Text_Fossil, MSGBOX_DEFAULT
  msgbox CinnabarStation_Text_FossilPrice, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq CinnabarStation_MapScripts_DeclineFossil
  checkitem ITEM_TRAINER_CREST 3
goto_if_eq VAR_RESULT, FALSE, Cinnabar_NotEnough
removeitem ITEM_TRAINER_CREST 3
  msgbox CinnabarStation_Text_Res, MSGBOX_DEFAULT
return


CinnabarStation_MapScripts_ArmorFossil:
showmonpic SPECIES_BELDUM, 10, 3
call CinnabarStation_MapScripts_FossilPrice
hidemonpic
removeitem ITEM_ARMOR_FOSSIL
givemon SPECIES_BELDUM, 5
release
end

CinnabarStation_MapScripts_SkullFossil:
showmonpic SPECIES_DEINO, 10, 3
call CinnabarStation_MapScripts_FossilPrice
hidemonpic
removeitem ITEM_SKULL_FOSSIL
givemon SPECIES_DEINO, 5
release
end

CinnabarStation_MapScripts_CoverFossil:
showmonpic SPECIES_DREEPY, 10, 3
call CinnabarStation_MapScripts_FossilPrice
hidemonpic
removeitem ITEM_COVER_FOSSIL
givemon SPECIES_DREEPY, 5
release
end

CinnabarStation_MapScripts_PlumeFossil:
showmonpic SPECIES_FRIGIBAX, 10, 3
call CinnabarStation_MapScripts_FossilPrice
hidemonpic
removeitem ITEM_PLUME_FOSSIL
givemon SPECIES_FRIGIBAX, 5
release
end

CinnabarStation_MapScripts_JawFossil:
showmonpic SPECIES_GIBLE, 10, 3
call CinnabarStation_MapScripts_FossilPrice
hidemonpic
removeitem ITEM_JAW_FOSSIL
givemon SPECIES_GIBLE, 5
release
end

CinnabarStation_MapScripts_SailFossil:
showmonpic SPECIES_GOOMY, 10, 3
call CinnabarStation_MapScripts_FossilPrice
hidemonpic
removeitem ITEM_SAIL_FOSSIL
givemon SPECIES_GOOMY, 5
release
end

CinnabarStation_MapScripts_DomeFossil:
showmonpic SPECIES_JANGMO_O, 10, 3
call CinnabarStation_MapScripts_FossilPrice
hidemonpic
removeitem ITEM_DOME_FOSSIL
givemon SPECIES_JANGMO_O, 5
release
end

CinnabarStation_MapScripts_HelixFossil:
showmonpic SPECIES_LARVESTA, 10, 3
call CinnabarStation_MapScripts_FossilPrice
hidemonpic
removeitem ITEM_HELIX_FOSSIL
givemon SPECIES_LARVESTA, 5
release
end

CinnabarStation_MapScripts_OldAmber:
removeitem ITEM_OLD_AMBER
givemon SPECIES_AERODACTYL, 5
msgbox CinnabarStation_Text_Aerodactyl, MSGBOX_DEFAULT
release
end

 
Cinnabar_NotEnough::
  msgbox Cinnabar_Text_NotEnough, MSGBOX_DEFAULT
  hidemonpic
release
  END
  
Sevii_NotEnough::
  msgbox Sevii_Text_NotEnough, MSGBOX_DEFAULT
release
  END
  
  //dynamite
  
CinnabarStation_MapScripts_DynamiteMan::
 lock
 faceplayer
 checkitem ITEM_ARMOR_FOSSIL
	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_ArmorTrade
 checkitem ITEM_SKULL_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_SkullTrade
 checkitem ITEM_COVER_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_CoverTrade
 checkitem ITEM_PLUME_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_PlumeTrade
 checkitem ITEM_JAW_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_JawTrade
 checkitem ITEM_SAIL_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_SailTrade
 checkitem ITEM_HELIX_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_HelixTrade
 checkitem ITEM_DOME_FOSSIL
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_DomeTrade
 checkitem ITEM_OLD_AMBER
 	goto_if_eq VAR_RESULT, TRUE, CinnabarStation_MapScripts_OldAmberTrade
   msgbox CinnabarStation_Text_NoFossil, MSGBOX_DEFAULT
   release
   end
   
   
 
 CinnabarStation_MapScripts_ArmorTrade:
 bufferitemname STR_VAR_2, ITEM_ARMOR_FOSSIL
 buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
   msgbox CinnabarStation_Text_AskCaps, MSGBOX_YESNO
     compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_ARMOR_FOSSIL
addvar VAR_BLAST_CAPS, 10
msgbox CinnabarStation_Text_GiveCaps, MSGBOX_DEFAULT
release
end

CinnabarStation_MapScripts_SkullTrade:
 bufferitemname STR_VAR_2, ITEM_SKULL_FOSSIL
 buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
   msgbox CinnabarStation_Text_AskCaps, MSGBOX_YESNO
     compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_SKULL_FOSSIL
addvar VAR_BLAST_CAPS, 10
msgbox CinnabarStation_Text_GiveCaps, MSGBOX_DEFAULT
release
end

CinnabarStation_MapScripts_CoverTrade:
 bufferitemname STR_VAR_2, ITEM_COVER_FOSSIL
 buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
   msgbox CinnabarStation_Text_AskCaps, MSGBOX_YESNO
     compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_COVER_FOSSIL
addvar VAR_BLAST_CAPS, 10
msgbox CinnabarStation_Text_GiveCaps, MSGBOX_DEFAULT
release
end

CinnabarStation_MapScripts_PlumeTrade:
 bufferitemname STR_VAR_2, ITEM_PLUME_FOSSIL
 buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
   msgbox CinnabarStation_Text_AskCaps, MSGBOX_YESNO
     compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_PLUME_FOSSIL
addvar VAR_BLAST_CAPS, 10
msgbox CinnabarStation_Text_GiveCaps, MSGBOX_DEFAULT
release
end

CinnabarStation_MapScripts_JawTrade:
 bufferitemname STR_VAR_2, ITEM_JAW_FOSSIL
 buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
   msgbox CinnabarStation_Text_AskCaps, MSGBOX_YESNO
     compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_JAW_FOSSIL
addvar VAR_BLAST_CAPS, 10
msgbox CinnabarStation_Text_GiveCaps, MSGBOX_DEFAULT
release
end

CinnabarStation_MapScripts_SailTrade:
 bufferitemname STR_VAR_2, ITEM_SAIL_FOSSIL
 buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
   msgbox CinnabarStation_Text_AskCaps, MSGBOX_YESNO
     compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_SAIL_FOSSIL
addvar VAR_BLAST_CAPS, 10
msgbox CinnabarStation_Text_GiveCaps, MSGBOX_DEFAULT
release
end

CinnabarStation_MapScripts_DomeTrade:
 bufferitemname STR_VAR_2, ITEM_DOME_FOSSIL
 buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
   msgbox CinnabarStation_Text_AskCaps, MSGBOX_YESNO
     compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_DOME_FOSSIL
addvar VAR_BLAST_CAPS, 10
msgbox CinnabarStation_Text_GiveCaps, MSGBOX_DEFAULT
release
end

CinnabarStation_MapScripts_HelixTrade:
 bufferitemname STR_VAR_2, ITEM_HELIX_FOSSIL
 buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
   msgbox CinnabarStation_Text_AskCaps, MSGBOX_YESNO
     compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_HELIX_FOSSIL
addvar VAR_BLAST_CAPS, 10
msgbox CinnabarStation_Text_GiveCaps, MSGBOX_DEFAULT
release
end

CinnabarStation_MapScripts_OldAmberTrade:
 bufferitemname STR_VAR_2, ITEM_OLD_AMBER
 buffernumberstring STR_VAR_1, VAR_BLAST_CAPS
   msgbox CinnabarStation_Text_AskCaps, MSGBOX_YESNO
     compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
removeitem ITEM_OLD_AMBER
addvar VAR_BLAST_CAPS, 10
msgbox CinnabarStation_Text_GiveCaps, MSGBOX_DEFAULT
release
end




Sevii_Text_ToIsland:
	.string "What's that seal you have there?\n"
	.string "I'll smuggle you on a trip for it?$"

Cinnabar_Text_NotEnough:
	.string "You don't have enough kid.$"
	
Sevii_Text_NotEnough:
	.string "Get lost kid.$"
	
Sevii_Text_ReturnHome:
.string "Ready to get back to the grind?$"

CinnabarStation_Text_Res:
.string "Here it is, the last of it's kind.$"

CinnabarStation_Text_Fossil:
.string "I think I can res that fossil!$"

CinnabarStation_Text_FossilPrice:
.string "Just give me 3 crests please$"

CinnabarStation_Text_NoFossil:
	.string "I don't see a fossil bud.$"

CinnabarStation_Text_Aerodactyl:
.string "Noo wayy, a living Aerodactyl!$"

CinnabarStation_Text_GiveCaps:
.string "Here you go!$"

CinnabarStation_Text_AskCaps:
.string "I'll trade ya dynamite for that\n{STR_VAR_2}. Your Dynamite:  {STR_VAR_1}$"

CinnabarStation_Text_HaveTreasure:
.string "Whoah!! That tresure... We need that. \nI could give you 400k for it?$"

CinnabarStation_Text_ComeBack:
.string "You ever find something like this again \njust come on back. We can write this \poff against our research grants!$"

CinnabarStation_Text_NoTreasure:
.string "If you ever find a breakable rock, try \ndynamite. Kanto's laws makes it a \plittle hard to buy locally, but we \nalways have some for trade, and Denny \pin Olivine can help you craft more.$"



