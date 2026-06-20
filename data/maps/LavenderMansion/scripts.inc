LavenderMansion_MapScripts::
	.byte 0


//deoxys modifier module
PalletTown_EventScript_StopCheating:
clearflag FLAG_CHALLENGE_TORCH_ROUTE109
clearflag FLAG_CHALLENGE_TORCH_ABANDONEDSHIP
clearflag FLAG_CHALLENGE_TORCH_ROUTE104
clearflag FLAG_CHALLENGE_TORCH_ROUTE110
clearflag FLAG_CHALLENGE_TORCH_MTCHIMNEY
clearflag FLAG_CHALLENGE_TORCH_MTPYRE
clearflag FLAG_CHALLENGE_TORCH_PACIFIDLOGWEST
clearflag FLAG_CHALLENGE_TORCH_PACIFIDLOGEAST
clearflag FLAG_CHALLENGE_TORCH_VICTORYROAD
clearflag FLAG_HOLD_PHYSICAL
clearflag FLAG_HOLD_SPECIAL
setvar VAR_EXPEDITION_UTILITY, 0
clearflag FLAG_MAYORS_BONUS
clearflag FLAG_MAYORS_BONUS2
return

PalletTown_EventScript_Modifiers::
lock
faceplayer
msgbox PalletTown_Text_ModifierInto, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call PalletTown_EventScript_StopCheating
goto PalletTown_EventScript_ModifierList

PalletTown_EventScript_ModifierList::
	multichoice 21, 4, MULTI_UNUSED_51, FALSE
	switch VAR_RESULT
	case 0, PalletTown_EventScript_PokemonModifiers				
	case 1, PalletTown_EventScript_ItemModifiers				
	case 2, PalletTown_EventScript_StatModifiers				
	case 3, PalletTown_EventScript_DamageModifiers							//damage modifiers
	case MULTI_B_PRESSED, Decline_Dungeon

PalletTown_EventScript_ItemModifiers::
lock
faceplayer
msgbox PalletTown_Text_Item_Modifiers, MSGBOX_DEFAULT
	multichoice 21, 2, MULTI_UNUSED_22, FALSE
	switch VAR_RESULT

	case 0, EventScript_Modifier_RockyHelm				//Rockey Helm
	case 1, EventScript_Modifier_RedCard				//Red card
	case 2, EventScript_Modifier_Leftovers				//Leftovers
	case 3, EventScript_Modifier_ShoalBell				//Shoal Bell
	case 4, EventScript_Modifier_ClearItemMod				//clear mods
	case MULTI_B_PRESSED, PalletTown_EventScript_ModifierList
	
PalletTown_EventScript_PokemonModifiers::
lock
faceplayer
msgbox PalletTown_Text_Mon_Modifiers, MSGBOX_DEFAULT
	multichoice 21, 2, MULTI_UNUSED_40, FALSE
	switch VAR_RESULT
	case 0, EventScript_Modifier_Martial				//Martial
	case 1, EventScript_Modifier_Mystical				//Mystical
	case 2, EventScript_Modifier_Elemental				//Elemental
	case 3, EventScript_Modifier_Structural				//Structural
	case 4, EventScript_Modifier_ClearLegends				//clear
	case MULTI_B_PRESSED, PalletTown_EventScript_ModifierList
	
PalletTown_EventScript_StatModifiers::
lock
faceplayer
msgbox PalletTown_Text_Stat_Modifiers, MSGBOX_DEFAULT
	multichoice 21, 0, MULTI_UNUSED_41, FALSE
	switch VAR_RESULT
	case 0, EventScript_Modifier_HP				
	case 1, EventScript_Modifier_SPA				
	case 2, EventScript_Modifier_SPD				
	case 3, EventScript_Modifier_ATK				
	case 4, EventScript_Modifier_DEF				
	case 5, EventScript_Modifier_SPE
	case 6, EventScript_Modifier_ClearingStats	//clear
	case MULTI_B_PRESSED, PalletTown_EventScript_ModifierList
	
PalletTown_EventScript_DamageModifiers::
lock
faceplayer
msgbox PalletTown_Text_Damage_Modifiers, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_1, FALSE
	switch VAR_RESULT
	case 0, EventScript_Modifier_HalvePhysical			
	case 1, EventScript_Modifier_HalveSpecial		
	case 2, EventScript_Modifier_ClearingDamage
	case MULTI_B_PRESSED, PalletTown_EventScript_ModifierList


EventScript_Modifier_RedCard:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_REDCARD
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_ItemModifiers

EventScript_Modifier_RockyHelm:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_ROCKYHELM
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_ItemModifiers


EventScript_Modifier_Leftovers:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_LEFTOVERS
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_ItemModifiers


EventScript_Modifier_ShoalBell:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_SHOALBELL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_ItemModifiers


EventScript_Modifier_Martial::
setflag FLAG_MODIFIER_MONS
setflag FLAG_LEGENDS_MARTIAL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_PokemonModifiers

EventScript_Modifier_Mystical::
setflag FLAG_MODIFIER_MONS
setflag FLAG_LEGENDS_MYSTICAL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_PokemonModifiers


EventScript_Modifier_Elemental::
setflag FLAG_MODIFIER_MONS
setflag FLAG_LEGENDS_ELEMENTAL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_PokemonModifiers


EventScript_Modifier_Structural::
setflag FLAG_MODIFIER_MONS
setflag FLAG_LEGENDS_STRUCTURAL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_PokemonModifiers



EventScript_Modifier_HP::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_HP
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_StatModifiers


EventScript_Modifier_SPA::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_SPA
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_StatModifiers

	
EventScript_Modifier_SPD::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_SPD
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_StatModifiers

			
EventScript_Modifier_ATK::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_ATK
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_StatModifiers

				
EventScript_Modifier_DEF::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_DEF
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_StatModifiers

				
EventScript_Modifier_SPE::
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_SPE
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_StatModifiers


EventScript_Modifier_ClearItemMod::
call EventScript_Modifier_ClearItem
msgbox PalletTown_Text_Modifiers_Cleared, MSGBOX_DEFAULT
goto PalletTown_EventScript_ModifierList


EventScript_Modifier_HalveSpecial::
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_SPECIAL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_DamageModifiers

EventScript_Modifier_HalvePhysical::
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_PHYSICAL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto PalletTown_EventScript_DamageModifiers


EventScript_Modifier_ClearItem::
clearflag FLAG_MODIFIER_ITEMS
clearflag FLAG_ITEMS_LEFTOVERS
clearflag FLAG_ITEMS_ROCKYHELM
clearflag FLAG_ITEMS_REDCARD
clearflag FLAG_ITEMS_SHOALBELL
return

EventScript_Modifier_ClearLegends::
call EventScript_Modifier_ClearPokemon
msgbox PalletTown_Text_Modifiers_Cleared, MSGBOX_DEFAULT
goto PalletTown_EventScript_ModifierList


EventScript_Modifier_ClearPokemon::
clearflag FLAG_MODIFIER_MONS
clearflag FLAG_LEGENDS_MARTIAL
clearflag FLAG_LEGENDS_MYSTICAL
clearflag FLAG_LEGENDS_ELEMENTAL
clearflag FLAG_LEGENDS_STRUCTURAL
return

EventScript_Modifier_ClearingStats::
call EventScript_Modifier_ClearStats
msgbox PalletTown_Text_Modifiers_Cleared, MSGBOX_DEFAULT
goto PalletTown_EventScript_ModifierList


EventScript_Modifier_ClearStats::
clearflag FLAG_MODIFIER_STATS
clearflag FLAG_STATS_ATK
clearflag FLAG_STATS_DEF
clearflag FLAG_STATS_SPA
clearflag FLAG_STATS_SPD
clearflag FLAG_STATS_SPE
clearflag FLAG_STATS_HP
return

EventScript_Modifier_ClearingDamage::
call EventScript_Modifier_ClearDamage
msgbox PalletTown_Text_Modifiers_Cleared, MSGBOX_DEFAULT
goto PalletTown_EventScript_ModifierList


EventScript_Modifier_ClearDamage::
clearflag FLAG_MODIFIER_DAMAGE
clearflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_DAMAGE_PHYSICAL
return

EventScript_PalmReader_GoodLuck::
 msgbox PalmReader_Text_GoodLuck, MSGBOX_DEFAULT
release
end

EventScript_PalmReader_Doomed::
 msgbox PalmReader_Text_Doom, MSGBOX_DEFAULT
release
end


//palm reader
EventScript_PalmReader_Intro::
lock
faceplayer
msgbox PalmReader_Text_Confirm_Modifiers, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
 msgbox PalmReader_Text_Confirming_Modifiers, MSGBOX_DEFAULT
	checkflag FLAG_MODIFIER_MONS
	goto_if TRUE, EventScript_PalmReader_Mons
	checkflag FLAG_MODIFIER_ITEMS
	goto_if TRUE, EventScript_PalmReader_Items
	checkflag FLAG_MODIFIER_STATS
	goto_if TRUE, EventScript_PalmReader_Stats
	checkflag FLAG_MODIFIER_DAMAGE
	goto_if TRUE, EventScript_PalmReader_Damage
 msgbox PalmReader_Text_NoFuture, MSGBOX_DEFAULT
 release
 end
 
EventScript_PalmReader_Mons::
 msgbox PalmReader_Text_Mons, MSGBOX_DEFAULT
	checkflag FLAG_LEGENDS_MARTIAL
	call_if TRUE, EventScript_PalmReader_Mons_Martial
	checkflag FLAG_LEGENDS_MYSTICAL
	call_if TRUE, EventScript_PalmReader_Mons_Mystical
	checkflag FLAG_LEGENDS_ELEMENTAL
	call_if TRUE, EventScript_PalmReader_Mons_Elemental
	checkflag FLAG_LEGENDS_STRUCTURAL
	call_if TRUE, EventScript_PalmReader_Mons_Natural
	checkflag FLAG_MODIFIER_ITEMS
	goto_if TRUE, EventScript_PalmReader_Items
	checkflag FLAG_MODIFIER_STATS
	goto_if TRUE, EventScript_PalmReader_Stats
	checkflag FLAG_MODIFIER_DAMAGE
	goto_if TRUE, EventScript_PalmReader_Damage
goto EventScript_PalmReader_Goodbye

EventScript_PalmReader_Items::
 msgbox PalmReader_Text_Items, MSGBOX_DEFAULT
	checkflag FLAG_ITEMS_REDCARD
	call_if TRUE, EventScript_PalmReader_Items_Redcard
	checkflag FLAG_ITEMS_LEFTOVERS
	call_if TRUE, EventScript_PalmReader_Items_Leftovers
	checkflag FLAG_ITEMS_SHOALBELL
	call_if TRUE, EventScript_PalmReader_Items_ShellBell
	checkflag FLAG_ITEMS_ROCKYHELM
	call_if TRUE, EventScript_PalmReader_Items_Rockyhelm
	checkflag FLAG_MODIFIER_STATS
	goto_if TRUE, EventScript_PalmReader_Stats
	checkflag FLAG_MODIFIER_DAMAGE
	goto_if TRUE, EventScript_PalmReader_Damage
goto EventScript_PalmReader_Goodbye

EventScript_PalmReader_Stats::
 msgbox PalmReader_Text_Stats, MSGBOX_DEFAULT
	checkflag FLAG_STATS_ATK
	call_if TRUE, EventScript_PalmReader_Stats_Att
	checkflag FLAG_STATS_DEF
	call_if TRUE, EventScript_PalmReader_Stats_Def
	checkflag FLAG_STATS_HP
	call_if TRUE, EventScript_PalmReader_Stats_HP
	checkflag FLAG_STATS_SPA
	call_if TRUE, EventScript_PalmReader_Stats_Spa
	checkflag FLAG_STATS_SPD
	call_if TRUE, EventScript_PalmReader_Stats_Spd
	checkflag FLAG_STATS_SPE
	call_if TRUE, EventScript_PalmReader_Stats_Spe
	checkflag FLAG_MODIFIER_DAMAGE
	goto_if TRUE, EventScript_PalmReader_Damage
goto EventScript_PalmReader_GoodLuck

EventScript_PalmReader_Damage::
 msgbox PalmReader_Text_Damage, MSGBOX_DEFAULT
	checkflag FLAG_DAMAGE_PHYSICAL
	goto_if TRUE, EventScript_PalmReader_Damage_Physical
	checkflag FLAG_DAMAGE_SPECIAL
	goto_if TRUE, EventScript_PalmReader_Damage_Special
goto EventScript_PalmReader_GoodLuck

EventScript_PalmReader_Damage_Physical::
	checkflag FLAG_DAMAGE_SPECIAL
	goto_if TRUE, EventScript_PalmReader_Damage_Both
	msgbox PalmReader_Text_Damage_Physical, MSGBOX_DEFAULT
goto EventScript_PalmReader_GoodLuck

EventScript_PalmReader_Damage_Special::
	checkflag FLAG_DAMAGE_PHYSICAL
	goto_if TRUE, EventScript_PalmReader_Damage_Both
	msgbox PalmReader_Text_Damage_Special, MSGBOX_DEFAULT
goto EventScript_PalmReader_GoodLuck

EventScript_PalmReader_Damage_Both:
 msgbox PalmReader_Text_Doom, MSGBOX_DEFAULT
release
end


EventScript_PalmReader_Goodbye:
 msgbox PalmReader_Text_Goodbye, MSGBOX_DEFAULT
release
end


EventScript_PalmReader_Mons_Martial:
 msgbox PalmReader_Text_Mons_Martial, MSGBOX_DEFAULT
return

EventScript_PalmReader_Mons_Mystical:
 msgbox PalmReader_Text_Mons_Mystical, MSGBOX_DEFAULT
return

EventScript_PalmReader_Mons_Elemental:
 msgbox PalmReader_Text_Mons_Elemental, MSGBOX_DEFAULT
return

EventScript_PalmReader_Mons_Natural:
 msgbox PalmReader_Text_Mons_Natural, MSGBOX_DEFAULT
return


EventScript_PalmReader_Items_Redcard:
msgbox PalmReader_Text_Items_Redcard, MSGBOX_DEFAULT
return

EventScript_PalmReader_Items_Leftovers:
msgbox PalmReader_Text_Items_Leftovers, MSGBOX_DEFAULT
return

EventScript_PalmReader_Items_ShellBell:
msgbox PalmReader_Text_Items_ShellBell, MSGBOX_DEFAULT
return

EventScript_PalmReader_Items_Rockyhelm:
msgbox PalmReader_Text_Items_RockyHelm, MSGBOX_DEFAULT
return

EventScript_PalmReader_Stats_Att:
msgbox PalmReader_Text_Stats_Attack, MSGBOX_DEFAULT
return

EventScript_PalmReader_Stats_Def:
msgbox PalmReader_Text_Stats_Defense, MSGBOX_DEFAULT
return

EventScript_PalmReader_Stats_HP:
msgbox PalmReader_Text_Stats_HP, MSGBOX_DEFAULT
return

EventScript_PalmReader_Stats_Spa:
msgbox PalmReader_Text_Stats_SPA, MSGBOX_DEFAULT
return

EventScript_PalmReader_Stats_Spd:
msgbox PalmReader_Text_Stats_SPD, MSGBOX_DEFAULT
return

EventScript_PalmReader_Stats_Spe:
msgbox PalmReader_Text_Stats_Speed, MSGBOX_DEFAULT
return

PalletTown_Text_ModifierInto:
.string "Empower your opponents?$"

PalletTown_Text_Item_Modifiers:
.string "These modify the held items of\n" 
.string "your enemies.$"

PalletTown_Text_Mon_Modifiers:
.string "These arm opposing trainers with a \nlegendary roster.$"

PalletTown_Text_Stat_Modifiers:
.string "These max enemy the EVs & IVs of the \nselected stat.$"

PalletTown_Text_Damage_Modifiers:
.string "These halve the outgoing damage of \ntheir respective categories.$"

PalletTown_Text_confirmed_Modifiers:
.string "Your selection has been applied.$"

PalmReader_Text_Confirm_Modifiers:
.string "Would you like your palm read?$"

PalmReader_Text_Confirming_Modifiers:
.string "Let's me see...$"

PalmReader_Text_NoFuture:
.string "I see no future.$"

PalmReader_Text_GoodLuck:
.string "You're not without hope,\n" 
.string "but good luck.$\p"

PalmReader_Text_Goodbye:
.string "Well what are you waiting for?\n" 
.string "Go make it happen!$\p"


PalmReader_Text_Doom:
.string "I see you've chosen death.$"

PalmReader_Text_Mons:
.string "This line fortells your enemies.$"

PalmReader_Text_Items:
.string "Your crease shows possessions.$"

PalmReader_Text_Stats:
.string "These lines signify strengths.$"

PalmReader_Text_Damage:
.string "These lines signify weaknesses.$"

PalmReader_Text_Mons_Martial:
.string "You'll encounter Martial legends.$"

PalmReader_Text_Mons_Mystical:
.string "You'll encounter Mystical legends.$"

PalmReader_Text_Mons_Elemental:
.string "You'll encounter Elemental legends.$"

PalmReader_Text_Mons_Natural:
.string "You'll encounter Natural legends.$"

PalmReader_Text_Items_Redcard:
.string "You're Pokemon will be in foul\n" 
.string "trouble.$\p"

PalmReader_Text_Items_Leftovers:
.string "Enemies will bring snacks.$"

PalmReader_Text_Items_ShellBell:
.string "Enemies may exhibit vampiric\n" 
.string "abilities.$\p"

PalmReader_Text_Items_RockyHelm:
.string "Enemies will be like cacti.$"

PalmReader_Text_Stats_Attack:
.string "Enemies empower their attack.$"

PalmReader_Text_Stats_Defense:
.string "Enemies empower their defense.$"

PalmReader_Text_Stats_HP:
.string "Enemies empower their health.$"

PalmReader_Text_Stats_SPA:
.string "Enemies empower their\n" 
.string "special attack.$\p"

PalmReader_Text_Stats_SPD:
.string "Enemies empower their\n" 
.string "special defense.$\p"

PalmReader_Text_Stats_Speed:
.string "Enemies will move like light.$"

PalmReader_Text_Damage_Physical:
.string "Physical damage will fail you.$"

PalmReader_Text_Damage_Special:
.string "Special damage will fail you.$"


