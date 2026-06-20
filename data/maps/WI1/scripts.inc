WI1_MapScripts::
	.byte 0
	
	
//lugia
//FLAG_TEMP_D - Full
//FLAG_TEMP_E - node complete

//VAR_TEMP_0 - temp
//VAR_TEMP_1 - node open
//VAR_TEMP_8 - rewards
//FLAG_TEMP_17
WI_Eventscripts_Lugia::
lock
goto_if_set FLAG_TEMP_A, Eventscripts_LugiaNodeRound2
checkitem ITEM_TRAINER_CREST 2	
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon	
msgbox WI_Text_Toss, MSGBOX_YESNO									
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  removeitem ITEM_TRAINER_CREST 2
faceplayer
setvar VAR_EXPEDITION_UTILITY, 0
goto_if_set FLAG_WI_DAILY, Eventscripts_LugiaNodeBegin
checkitem ITEM_STARDUST	
goto_if_eq VAR_RESULT, FALSE, Eventscripts_LugiaNodeBegin
msgbox WI_Text_Toss2, MSGBOX_YESNO									
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_LugiaNodeBegin	
removeitem ITEM_STARDUST
setflag FLAG_TEMP_D
goto Eventscripts_LugiaNodeBegin


Eventscripts_LugiaNodeBegin:	
call_if_set FLAG_LEGENDS_MARTIAL, WI_EventScript_IntroMartial
call_if_set FLAG_LEGENDS_MYSTICAL, WI_EventScript_IntroMystical
call_if_set FLAG_LEGENDS_ELEMENTAL, WI_EventScript_IntroElemental
call_if_set FLAG_LEGENDS_STRUCTURAL, WI_EventScript_IntroStructural
special StartPlayerTimer
goto_if_unset FLAG_TEMP_D, Eventscripts_LugiaNodeRound2
goto Eventscripts_LugiaNodeRound1




Eventscripts_LugiaNodeRound1:
trainerbattle_no_intro TRAINER_ISAAC_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_LUCAS_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_JESSICA_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_WALTER_2, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
msgbox Gymscripts_Text_Break, MSGBOX_YESNO
compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_LugiaNodeRound2
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end


Eventscripts_LugiaNodeRound2:
trainerbattle_no_intro TRAINER_MIKE_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_KOJI_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_CATHERINE_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_CORY_2, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_A
goto_if_set FLAG_TEMP_D, Eventscripts_WI_EndTimerB
goto Eventscripts_WI_EndTimerA

WI_EventScript_IntroMartial:
msgbox WI_Text_IntroMartial, MSGBOX_SIGN
return

WI_EventScript_IntroMystical:
msgbox WI_Text_IntroMystical, MSGBOX_SIGN
return

WI_EventScript_IntroElemental:
msgbox WI_Text_IntroElemental, MSGBOX_SIGN
return

WI_EventScript_IntroStructural:
msgbox WI_Text_IntroNatural, MSGBOX_SIGN
return





//universal
Eventscripts_WI_EndTimerA::
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN		//new text
setflag FLAG_TEMP_19		//postmaster bypass
//addvar VAR_COURAGE, 1
goto_if_gt VAR_TEMP_0, 2000, WI_Eventscripts_End1
goto_if_gt VAR_TEMP_0, 1000, WI_Eventscripts_End2
goto_if_gt VAR_TEMP_0, 800, WI_Eventscripts_End3
goto_if_gt VAR_TEMP_0, 500, WI_Eventscripts_End4
goto WI_Eventscripts_End5

Eventscripts_WI_EndTimerB::
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
goto_if_set FLAG_WI_DAILY, Eventscripts_WI_EndTimerB2
call_if_set FLAG_LEGENDS_MARTIAL, WI_EventScript_SetMartial
call_if_set FLAG_LEGENDS_MYSTICAL, WI_EventScript_SetMystical
call_if_set FLAG_LEGENDS_ELEMENTAL, WI_EventScript_SetElemental
call_if_set FLAG_LEGENDS_STRUCTURAL, WI_EventScript_SetStructural
setflag FLAG_WI_DAILY
goto Eventscripts_WI_Checklegend

Eventscripts_WI_Checklegend:
goto_if_unset FLAG_WI_MARTIAL, Eventscripts_WI_EndTimerB2
goto_if_unset FLAG_WI_NATURAL, Eventscripts_WI_EndTimerB2
goto_if_unset FLAG_WI_MYSTICAL, Eventscripts_WI_EndTimerB2
goto_if_unset FLAG_WI_ELEMENTAL, Eventscripts_WI_EndTimerB2
goto Eventscripts_WI_Legendary

Eventscripts_WI_Legendary:
clearflag FLAG_WI_MARTIAL
clearflag FLAG_WI_NATURAL
clearflag FLAG_WI_MYSTICAL
clearflag FLAG_WI_ELEMENTAL
random 18
call_if_eq VAR_RESULT, 0, Script_RocketBase_LooseRock
call_if_eq VAR_RESULT, 1, Script_RocketBase_LooseWater
call_if_eq VAR_RESULT, 2, Script_RocketBase_LooseElectric
call_if_eq VAR_RESULT, 3, Script_RocketBase_LooseGrass
call_if_eq VAR_RESULT, 4, Script_RocketBase_LooseDark
call_if_eq VAR_RESULT, 5, Script_RocketBase_LoosePsychic
call_if_eq VAR_RESULT, 6, Script_RocketBase_LoosePoison
call_if_eq VAR_RESULT, 7, Script_RocketBase_LooseFire
call_if_eq VAR_RESULT, 8, Script_RocketBase_LooseGround
call_if_eq VAR_RESULT, 9, Script_RocketBase_LooseFlying
call_if_eq VAR_RESULT, 10, Script_RocketBase_LooseBug
call_if_eq VAR_RESULT, 11, Script_RocketBase_LooseNormal
call_if_eq VAR_RESULT, 12, Script_RocketBase_LooseSteel
call_if_eq VAR_RESULT, 13, Script_RocketBase_LooseGhost
call_if_eq VAR_RESULT, 14, Script_RocketBase_LooseFighting
call_if_eq VAR_RESULT, 15, Script_RocketBase_LooseFairy
call_if_eq VAR_RESULT, 16, Script_RocketBase_LooseIce
call_if_eq VAR_RESULT, 17, Script_RocketBase_LooseDragon
special GetLeadLevel
special RandomWildBattle
setvar VAR_TEMP_8, 10
goto GetModifiedRewards

Eventscripts_WI_EndTimerB2:
clearflag FLAG_TEMP_D
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN		//new text
setflag FLAG_TEMP_19		//postmaster bypass
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
goto_if_gt VAR_TEMP_0, 4680, WI_Eventscripts_End1
goto_if_gt VAR_TEMP_0, 4070, WI_Eventscripts_End2
goto_if_gt VAR_TEMP_0, 3080, WI_Eventscripts_End3
goto_if_gt VAR_TEMP_0, 2675, WI_Eventscripts_End4
goto_if_gt VAR_TEMP_0, 2330, WI_Eventscripts_End5
goto_if_gt VAR_TEMP_0, 2025, WI_Eventscripts_End6
goto_if_gt VAR_TEMP_0, 1760, WI_Eventscripts_End7
goto_if_gt VAR_TEMP_0, 1500, WI_Eventscripts_End8
goto_if_gt VAR_TEMP_0, 1270, WI_Eventscripts_End9
goto WI_Eventscripts_End10



WI_EventScript_SetMartial:
setflag FLAG_WI_MARTIAL
msgbox WI_Text_IslandWhirled, MSGBOX_SIGN
return

WI_EventScript_SetMystical:
setflag FLAG_WI_MYSTICAL
msgbox WI_Text_IslandWhirled, MSGBOX_SIGN
return

WI_EventScript_SetElemental:
setflag FLAG_WI_ELEMENTAL
msgbox WI_Text_IslandWhirled, MSGBOX_SIGN
return

WI_EventScript_SetStructural:
setflag FLAG_WI_NATURAL
msgbox WI_Text_IslandWhirled, MSGBOX_SIGN
return

WI_Eventscripts_End1:
setvar VAR_TEMP_8, 1
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	//new text
goto GetModifiedRewards

WI_Eventscripts_End2:
setvar VAR_TEMP_8, 2
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

WI_Eventscripts_End3:
setvar VAR_TEMP_8, 3
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

WI_Eventscripts_End4:
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

WI_Eventscripts_End5:
setvar VAR_TEMP_8, 5
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

WI_Eventscripts_End6:
setvar VAR_TEMP_8, 6
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

WI_Eventscripts_End7:
setvar VAR_TEMP_8, 7
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

WI_Eventscripts_End8:
setvar VAR_TEMP_8, 8
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

WI_Eventscripts_End9:
setvar VAR_TEMP_8, 9
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	
goto GetModifiedRewards

WI_Eventscripts_End10:
setvar VAR_TEMP_8, 10
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox WI_Text_GetRating, MSGBOX_DEFAULT	
goto GetModifiedRewards	
	
	
	
//helpers
WI_EventScript_WarpHelper::
 lock
 faceplayer
  msgbox WI_Text_WarpOlivine, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  warp MAP_OLIVINE_CITY, 0, 25, 25
release
  END
 
WI_EventScript_ModHelper::
 lock
 faceplayer
  msgbox WI_Text_Mods, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  setflag FLAG_TEMP_17
goto WI_EventScript_Modifiers
 
WI_EventScript_HealHelper::
 lock
 faceplayer
  msgbox WI_Text_Heal, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
special HealPlayerParty
release
  END
  
WI_EventScript_ModifiersBlocked:
goto_if_unset FLAG_TEMP_17, WI_EventScript_Modifier_ClearLegends
  msgbox WI_Text_ModsBlocked, MSGBOX_DEFAULT
release
end


WI_EventScript_Modifier_ClearLegends:
  msgbox WI_Text_ClearLegends, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq WI_EventScript_Modifiers
call EventScript_Modifier_ClearPokemon
msgbox PalletTown_Text_Modifiers_Cleared, MSGBOX_DEFAULT
goto WI_EventScript_Modifiers


//mod engine
WI_EventScript_Modifiers:
lock
faceplayer
call PalletTown_EventScript_StopCheating
	multichoice 21, 4, MULTI_UNUSED_51, FALSE
	switch VAR_RESULT
	case 0, WI_EventScript_ModifiersBlocked				
	case 1, WI_EventScript_ItemModifiers				
	case 2, WI_EventScript_StatModifiers				
	case 3, WI_EventScript_DamageModifiers							//damage modifiers
	case MULTI_B_PRESSED, Decline_Dungeon

WI_EventScript_ItemModifiers::
lock
faceplayer
msgbox PalletTown_Text_Item_Modifiers, MSGBOX_DEFAULT
	multichoice 21, 2, MULTI_UNUSED_22, FALSE
	switch VAR_RESULT
	case 0, WI_EventScript_Modifier_RockyHelm				//Rockey Helm
	case 1, WI_EventScript_Modifier_RedCard				//Red card
	case 2, WI_EventScript_Modifier_Leftovers				//Leftovers
	case 3, WI_EventScript_Modifier_ShoalBell				//Shoal Bell
	case 4, WI_EventScript_Modifier_ClearItemMod				//clear mods
	case MULTI_B_PRESSED, WI_EventScript_Modifiers
	
	
WI_EventScript_StatModifiers::
lock
faceplayer
msgbox PalletTown_Text_Stat_Modifiers, MSGBOX_DEFAULT
	multichoice 21, 0, MULTI_UNUSED_41, FALSE
	switch VAR_RESULT
	case 0, WI_EventScript_Modifier_HP				
	case 1, WI_EventScript_Modifier_SPA				
	case 2, WI_EventScript_Modifier_SPD				
	case 3, WI_EventScript_Modifier_ATK				
	case 4, WI_EventScript_Modifier_DEF				
	case 5, WI_EventScript_Modifier_SPE
	case 6, WI_EventScript_Modifier_ClearingStats	//clear
	case MULTI_B_PRESSED, WI_EventScript_Modifiers
	
WI_EventScript_DamageModifiers::
lock
faceplayer
msgbox PalletTown_Text_Damage_Modifiers, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_1, FALSE
	switch VAR_RESULT
	case 0, WI_EventScript_Modifier_HalvePhysical			
	case 1, WI_EventScript_Modifier_HalveSpecial		
	case 2, WI_EventScript_Modifier_ClearingDamage
	case MULTI_B_PRESSED, WI_EventScript_Modifiers


WI_EventScript_Modifier_RedCard:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_REDCARD
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_ItemModifiers

WI_EventScript_Modifier_RockyHelm:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_ROCKYHELM
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_ItemModifiers


WI_EventScript_Modifier_Leftovers:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_LEFTOVERS
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_ItemModifiers


WI_EventScript_Modifier_ShoalBell:
setflag FLAG_MODIFIER_ITEMS
setflag FLAG_ITEMS_SHOALBELL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_ItemModifiers



WI_EventScript_Modifier_HP:
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_HP
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_StatModifiers


WI_EventScript_Modifier_SPA:
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_SPA
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_StatModifiers

	
WI_EventScript_Modifier_SPD:
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_SPD
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_StatModifiers

			
WI_EventScript_Modifier_ATK:
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_ATK
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_StatModifiers

				
WI_EventScript_Modifier_DEF:
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_DEF
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_StatModifiers

				
WI_EventScript_Modifier_SPE:
setflag FLAG_MODIFIER_STATS
setflag FLAG_STATS_SPE
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_StatModifiers


WI_EventScript_Modifier_ClearItemMod:
call EventScript_Modifier_ClearItem
msgbox PalletTown_Text_Modifiers_Cleared, MSGBOX_DEFAULT
goto WI_EventScript_Modifiers


WI_EventScript_Modifier_HalveSpecial:
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_SPECIAL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_DamageModifiers

WI_EventScript_Modifier_HalvePhysical:
setflag FLAG_MODIFIER_DAMAGE
setflag FLAG_DAMAGE_PHYSICAL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
goto WI_EventScript_DamageModifiers







WI_EventScript_Modifier_ClearingStats:
call EventScript_Modifier_ClearStats
msgbox PalletTown_Text_Modifiers_Cleared, MSGBOX_DEFAULT
goto WI_EventScript_Modifiers



WI_EventScript_Modifier_ClearingDamage:
call EventScript_Modifier_ClearDamage
msgbox PalletTown_Text_Modifiers_Cleared, MSGBOX_DEFAULT
goto WI_EventScript_Modifiers




WI_Text_WarpOlivine:
.string  "Shall I send you back to the city?$"

WI_Text_ModsBlocked:
.string  "These can't be modified right now.$"

WI_Text_ClearLegends:
.string  "Clear your Legendary Modifier?$"

WI_Text_Heal:
.string  "Need a heal?$"

WI_Text_Mods:
.string  "Change up modifiers?$"

WI_Text_GetRating:
.string  "Lugia screeches {STR_VAR_2} times.$"

WI_Text_Toss:
.string  "Toss some crests at the Lugia?$"

WI_Text_Toss2:
.string  "Lugia wants some stardust too.$"

WI_Text_IntroMartial:
.string  "Lugia calls upon vital spirits!$"

WI_Text_IntroMystical:
.string  "Lugia calls unnatural forces!$"

WI_Text_IntroElemental:
.string  "Lugia calls upon the elements!$"

WI_Text_IslandWhirled:
.string  "Thunder claps in the distance so \nferociously even Lugia is quelled.$"

WI_Text_IntroNatural:
.string  "Lugia shakes the island's\nfoundation!$"


