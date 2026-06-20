SevaultCanyon2_MapScripts::
	.byte 0
	


// VAR_SAFARI_1                                0x40E0 // 
// VAR_SAFARI_2                                0x40E1 // 
// VAR_SAFARI_3                               0x40E2 // 
// VAR_SAFARI_RUNS
//FLAG_PALANTIR
//FLAG_WILD_RANDOM4
//FLAG_WILD_RANDOM5
//FLAG_WILD_RANDOM6
//FLAG_WILD_RANDOM7
//FLAG_WILD_RANDOM8
//FLAG_WILD_RANDOM9


Wild_EventScript_Levelizer::
lock
faceplayer
goto_if_set FLAG_WILDS_SURVIVAL, Wild_EventScript_None
goto_if_set FLAG_WILDS_CASUAL, Wild_EventScript_None
msgbox Leveled_Text_Ask, MSGBOX_DEFAULT
	multichoice 21, 5, MULTI_TV_LATI, FALSE
	switch VAR_RESULT
	case 0, Wild_EventScript_Red		//red		
	case 1, Wild_EventScript_Blue		//blue		
	case MULTI_B_PRESSED, Decline_Dungeon


Wild_EventScript_Red:
setflag FLAG_WILDS_SURVIVAL
clearflag FLAG_WILDS_CASUAL
msgbox Leveled_Text_Red, MSGBOX_DEFAULT
release
end

Wild_EventScript_Blue:
setflag FLAG_WILDS_CASUAL
clearflag FLAG_WILDS_SURVIVAL
msgbox Leveled_Text_Blue, MSGBOX_DEFAULT
release
end


Wild_EventScript_None:
msgbox Leveled_Text_Remove MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
clearflag FLAG_WILDS_SURVIVAL
clearflag FLAG_WILDS_CASUAL
release
end



//palantir
Palantir_EventScripts_QuestNullifier::
goto_if_unset FLAG_PALANTIR, Palantir_EventScripts_QuestCount
lock
faceplayer
msgbox Palantir_Text_Escape MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
call Palantir_EventScripts_Clearflags
release
end

Palantir_EventScripts_QuestCount:
goto_if_eq VAR_SAFARI_RUNS, 0, Decline_Dungeon
buffernumberstring STR_VAR_1, VAR_SAFARI_RUNS
msgbox Palantir_Text_Count, MSGBOX_DEFAULT
release
end

Palantir_EventScripts_Clearflags:
clearflag FLAG_PALANTIR
clearflag FLAG_WILD_RANDOM4
clearflag FLAG_WILD_RANDOM5
clearflag FLAG_WILD_RANDOM6
clearflag FLAG_WILD_RANDOM7
clearflag FLAG_WILD_RANDOM8
clearflag FLAG_WILD_RANDOM9
setvar VAR_SAFARI_1, 0
setvar VAR_SAFARI_2, 0
setvar VAR_SAFARI_3, 0
return

Palantir_EventScripts_QuestGiver::
goto_if_set FLAG_PALANTIR, Palantir_EventScripts_QuestCheck
checkitem ITEM_MYSTERY_SEAL
goto_if_eq VAR_RESULT, FALSE, Palantir_EventScripts_No
msgbox Palantir_Text_Intro MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
setvar VAR_TEMP_1, 0
random 6
copyvar VAR_TEMP_1, VAR_RESULT
addvar VAR_TEMP_1, 4
buffernumberstring STR_VAR_1, VAR_TEMP_1
msgbox Palantir_Text_Gen, MSGBOX_DEFAULT
msgbox Palantir_Text_Ask MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
removeitem ITEM_MYSTERY_SEAL
setflag FLAG_PALANTIR
goto_if_eq VAR_TEMP_1, 4, Palantir_EventScripts_Quest4
goto_if_eq VAR_TEMP_1, 5, Palantir_EventScripts_Quest5
goto_if_eq VAR_TEMP_1, 6, Palantir_EventScripts_Quest6
goto_if_eq VAR_TEMP_1, 7, Palantir_EventScripts_Quest7
goto_if_eq VAR_TEMP_1, 8, Palantir_EventScripts_Quest8
goto_if_eq VAR_TEMP_1, 9, Palantir_EventScripts_Quest9
release
end

Palantir_EventScripts_No:
msgbox Palantir_Text_No, MSGBOX_DEFAULT
release
end

Palantir_EventScripts_Incomplete:
msgbox Palantir_Text_Incomplete, MSGBOX_DEFAULT
release
end



Palantir_EventScripts_QuestRepeat:
bufferspeciesname STR_VAR_1, VAR_SAFARI_1
bufferspeciesname STR_VAR_2, VAR_SAFARI_2
bufferspeciesname STR_VAR_3, VAR_SAFARI_3
msgbox Palantir_Text_Team, MSGBOX_DEFAULT
return

Palantir_EventScripts_QuestCheck:
call Palantir_EventScripts_QuestRepeat
msgbox Palantir_Text_Ready MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon

special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
copyvar VAR_0x8005, VAR_SAFARI_1		//
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, FALSE, Palantir_EventScripts_Incomplete	

special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
copyvar VAR_0x8005, VAR_SAFARI_2		//
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, FALSE, Palantir_EventScripts_Incomplete	

special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
copyvar VAR_0x8005, VAR_SAFARI_3		//
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, FALSE, Palantir_EventScripts_Incomplete	
//special TakeSelectedPartyMon
//2 more
goto Palantir_EventScripts_QuestComplete


Palantir_EventScripts_QuestComplete:
msgbox Palantir_Text_Complete, MSGBOX_DEFAULT
giveitem ITEM_MYSTERY_SEAL
addvar VAR_SAFARI_RUNS, 1
call Palantir_EventScripts_Clearflags
release
end



//display
//ask to present
//select
Palantir_EventScripts_QuestSelect:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special CheckDailyMonInParty1											
goto_if_eq VAR_RESULT, FALSE, Guardhouse_Evenscripts_NotCaught


Palantir_EventScripts_Quest4:
setflag FLAG_WILD_RANDOM4
call Palantir_EventScripts_QuestRoll4
copyvar VAR_SAFARI_1, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll4
copyvar VAR_SAFARI_2, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll4
copyvar VAR_SAFARI_3, VAR_TEMP_5
call Palantir_EventScripts_QuestRepeat
release
end

Palantir_EventScripts_Quest5:
setflag FLAG_WILD_RANDOM5
call Palantir_EventScripts_QuestRoll5
copyvar VAR_SAFARI_1, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll5
copyvar VAR_SAFARI_2, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll5
copyvar VAR_SAFARI_3, VAR_TEMP_5
call Palantir_EventScripts_QuestRepeat
release
end

Palantir_EventScripts_Quest6:
setflag FLAG_WILD_RANDOM6
call Palantir_EventScripts_QuestRoll6
copyvar VAR_SAFARI_1, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll6
copyvar VAR_SAFARI_2, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll6
copyvar VAR_SAFARI_3, VAR_TEMP_5
call Palantir_EventScripts_QuestRepeat
release
end

Palantir_EventScripts_Quest7:
setflag FLAG_WILD_RANDOM7
call Palantir_EventScripts_QuestRoll7
copyvar VAR_SAFARI_1, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll7
copyvar VAR_SAFARI_2, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll7
copyvar VAR_SAFARI_3, VAR_TEMP_5
call Palantir_EventScripts_QuestRepeat
release
end

Palantir_EventScripts_Quest8:
setflag FLAG_WILD_RANDOM8
call Palantir_EventScripts_QuestRoll8
copyvar VAR_SAFARI_1, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll8
copyvar VAR_SAFARI_2, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll8
copyvar VAR_SAFARI_3, VAR_TEMP_5
call Palantir_EventScripts_QuestRepeat
release
end

Palantir_EventScripts_Quest9:
setflag FLAG_WILD_RANDOM9
call Palantir_EventScripts_QuestRoll9
copyvar VAR_SAFARI_1, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll9
copyvar VAR_SAFARI_2, VAR_TEMP_5
call Palantir_EventScripts_QuestRoll9
copyvar VAR_SAFARI_3, VAR_TEMP_5
call Palantir_EventScripts_QuestRepeat
release
end

Palantir_EventScripts_QuestRoll4:
setvar VAR_TEMP_5, 0
random 65
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 396
return
//range: 396 460

Palantir_EventScripts_QuestRoll5:
setvar VAR_TEMP_5, 0
random 129
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 504
return
//range: 504 632

Palantir_EventScripts_QuestRoll6:
setvar VAR_TEMP_5, 0
random 57
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 659
return
//range: 659 715

Palantir_EventScripts_QuestRoll7:
setvar VAR_TEMP_5, 0
random 51
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 731
return
//range: 731 781

Palantir_EventScripts_QuestRoll8:
setvar VAR_TEMP_5, 0
random 61
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 819
return
//range: 819 879

Palantir_EventScripts_QuestRoll9:
setvar VAR_TEMP_5, 0
random 70
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 1298
return
//range: 1298 1367


Palantir_Text_Intro:
.string "Shake the palantir?$"

Palantir_Text_No:
.string "The orb is just cold and lifeless.$"

Palantir_Text_Gen:
.string "{STR_VAR_1} distinct colors radiate from it's \n"
.string "prismic structure.$"

Palantir_Text_Ask:
.string "Gaze into it longer?$"

Palantir_Text_Team:
.string "The sphere flashes a {STR_VAR_1},\n"
.string "{STR_VAR_2}, and {STR_VAR_3}.$"

Palantir_Text_Ready:
.string "Have you fulfilled your destiny?$"

Palantir_Text_Incomplete:
.string "No, you clearly haven't.$"

Palantir_Text_Complete:
.string "You have indeed.$"

Palantir_Text_Escape:
.string "Fool of a Took! Throw a blanked over    \n"
.string "that thing!$"

Palantir_Text_Count:
.string "The old man won't speak but his   \n"
.string "his face has {STR_VAR_1} pimple.$"

//
Leveled_Text_Ask:
.string "When it comes to catching pokemon, are  \n"
.string "you a red pill or blue pill trainer?$"

Leveled_Text_Red:
.string "Right on man$"

Leveled_Text_Blue:
.string "That's the safe play for sure$"

Leveled_Text_Remove:
.string "Ready to quelm the wilderness?$"

