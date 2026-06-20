PewterPokecenter_MapScripts::
	.byte 0


EventScript_International_Nurse::
lock
	faceplayer
msgbox Internation_Heal_Question_Text, MSGBOX_YESNO
	call_if_eq VAR_RESULT, YES, EventScript_PkmnCenterNurse_TakeAndHealPkmn
    goto_if_eq VAR_RESULT, NO, EventScript_PkmnCenterNurse_nottoday
    msgbox International_Heal_Text, MSGBOX_DEFAULT
	release
    end

EventScript_PkmnCenterNurse_nottoday::
random 2
goto_if_eq VAR_RESULT, 0, EventScript_PkmnCenterNurse_nottoday1
goto_if_eq VAR_RESULT, 1, EventScript_PkmnCenterNurse_nottoday2
release
end

EventScript_PkmnCenterNurse_nottoday1:
msgbox International_Heal_Decline_Text, MSGBOX_DEFAULT
release
end

EventScript_PkmnCenterNurse_nottoday2:
msgbox International_Heal_Decline_Text2, MSGBOX_DEFAULT
release
end

EventScript_PkmnCenterNurse_FeelFresh::
lock
faceplayer
	checkflag FLAG_DOUBLE_REWARDSFLAG
	goto_if TRUE, EventScript_PkmnCenterNurse_AlreadyFresh
msgbox Internation_Heal_Sparecoin, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO Decline_Dungeon
checkitem ITEM_TRAINER_CREST 1
	goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
removeitem ITEM_TRAINER_CREST 1
msgbox International_Heal_FeelFresh, MSGBOX_DEFAULT
setflag FLAG_DOUBLE_REWARDSFLAG
release
end

EventScript_PkmnCenterNurse_AlreadyFresh:
msgbox Internation_Heal_FlagActive, MSGBOX_DEFAULT
release
end

//priest
EventScript_International_PriestHeal::
lock
faceplayer
msgbox International_Priest_TextAsk, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, International_Priest_Decline
msgbox International_Priest_TextConfirm, MSGBOX_DEFAULT
goto EventScript_International_CheckMods

//clear
International_Priest_AskMons:
setflag FLAG_TEMP_A
msgbox International_Priest_Mons, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_International_CheckModsItems
call EventScript_Modifier_ClearPokemon
goto EventScript_International_CheckModsItems

International_Priest_AskItems:
setflag FLAG_TEMP_A
msgbox International_Priest_Items, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_International_CheckModsStats
call EventScript_Modifier_ClearItem
goto EventScript_International_CheckModsStats

International_Priest_AskStats:
setflag FLAG_TEMP_A
msgbox International_Priest_Stats, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_International_CheckModsDamage
call EventScript_Modifier_ClearStats
goto EventScript_International_CheckModsDamage


International_Priest_AskDamage:
msgbox International_Priest_Damage, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, EventScript_International_PriestEnd
call EventScript_Modifier_ClearDamage
goto EventScript_International_PriestEnd



//check
EventScript_International_CheckMods:
clearflag FLAG_TEMP_A
goto_if_set FLAG_MODIFIER_MONS, International_Priest_AskMons
goto_if_set FLAG_LEGENDS_MARTIAL, International_Priest_AskMons
goto_if_set FLAG_LEGENDS_MYSTICAL, International_Priest_AskMons
goto_if_set FLAG_LEGENDS_ELEMENTAL, International_Priest_AskMons
goto_if_set FLAG_LEGENDS_STRUCTURAL, International_Priest_AskMons
goto EventScript_International_CheckModsItems


EventScript_International_CheckModsItems:
goto_if_set FLAG_MODIFIER_ITEMS, International_Priest_AskItems
goto_if_set FLAG_ITEMS_LEFTOVERS, International_Priest_AskItems
goto_if_set FLAG_ITEMS_ROCKYHELM, International_Priest_AskItems
goto_if_set FLAG_ITEMS_REDCARD, International_Priest_AskItems
goto_if_set FLAG_ITEMS_SHOALBELL, International_Priest_AskItems
goto EventScript_International_CheckModsStats

EventScript_International_CheckModsStats:
goto_if_set FLAG_MODIFIER_STATS, International_Priest_AskStats
goto_if_set FLAG_STATS_ATK, International_Priest_AskStats
goto_if_set FLAG_STATS_DEF, International_Priest_AskStats
goto_if_set FLAG_STATS_SPA, International_Priest_AskStats
goto_if_set FLAG_STATS_SPD, International_Priest_AskStats
goto_if_set FLAG_STATS_SPE, International_Priest_AskStats
goto_if_set FLAG_STATS_HP, International_Priest_AskStats
goto EventScript_International_CheckModsDamage

EventScript_International_CheckModsDamage:
goto_if_set FLAG_MODIFIER_DAMAGE, International_Priest_AskDamage
goto_if_set FLAG_DAMAGE_SPECIAL, International_Priest_AskDamage
goto_if_set FLAG_DAMAGE_PHYSICAL, International_Priest_AskDamage
goto_if_unset FLAG_TEMP_A, EventScript_International_CheckMods2
goto EventScript_International_PriestEnd

EventScript_International_PriestEnd:
msgbox International_Priest_Text, MSGBOX_DEFAULT
release
end


EventScript_International_CheckMods2:
msgbox International_Priest_None, MSGBOX_DEFAULT
release
end

International_Priest_Decline:
msgbox International_Priest_TextNo, MSGBOX_DEFAULT
release
end

//teleport
International_Hoopa::
lock
faceplayer
msgbox International_Teleport, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special FieldMoveTeleport
release
end

International_Teleport:
.string  "Hop through Hoopa's Hoop?$"


//priest
International_Priest_None:
.string  "I sense a pure soul within you \n{PLAYER}.$"

International_Priest_Text:
.string  "Reflection is good for the soul.$"

International_Priest_Mons:
.string  "Relinquish your lust and abandon your\nRoster Modifiers?$"

International_Priest_Items:
.string  "Relinquish your greed and abandon your\nTech Modifiers?$"

International_Priest_Stats:
.string  "Relinquish your pride and abandon your \nSkill Modifiers?$"

International_Priest_Damage:
.string  "Relinquish your to anger and abandon \nyour Guard Modifiers?$"

International_Priest_TextAsk:
.string  "Would you like meditate with the \npowers above?$"

International_Priest_TextConfirm:
.string  "You take a deep breath of the peaceful \nair, and exhale your distractions.$"

International_Priest_TextNo:
.string  "Aww I'll get you one day young \nsqualler.$"
	
	
//nurse
International_Heal_Text:
.string  "Go get 'em tigers.$"

International_Heal_Decline_Text:
.string  "It's free and always will be.$"

International_Heal_Decline_Text2:
.string  "Aren't you full of yourself.$"


//good luck
International_Heal_FeelFresh:
.string  "I have nothing to return but the\n"
.string  "most gracious gratitude.$\p"

Internation_Heal_Question_Text:
.string  "Need me to fix up the little soldiers?$\p"

Internation_Heal_Sparecoin:
.string  "Could you spare a token for the\n"
.string  "needy?$\p"

Internation_Heal_FlagActive:
.string  "I'm going to take this to get myself\n"
.string  "something warm to eat tonight$\p"

