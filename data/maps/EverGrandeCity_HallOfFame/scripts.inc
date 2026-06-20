EverGrandeCity_HallOfFame_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, EverGrandeCity_HallOfFame_OnFrame
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, EverGrandeCity_HallOfFame_OnWarp
	.byte 0

EverGrandeCity_HallOfFame_OnWarp:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_HallOfFame_EventScript_TurnPlayerNorth
	.2byte 0

EverGrandeCity_HallOfFame_EventScript_TurnPlayerNorth::
	turnobject LOCALID_PLAYER, DIR_NORTH
	end

EverGrandeCity_HallOfFame_OnFrame:
	map_script_2 VAR_TEMP_1, 0, EverGrandeCity_HallOfFame_EventScript_EnterHallOfFame
	.2byte 0

EverGrandeCity_HallOfFame_EventScript_EnterHallOfFame::
	lockall
	applymovement LOCALID_HALL_OF_FAME_WALLACE, EverGrandeCity_HallOfFame_Movement_WalkIntoHallOfFame1
	applymovement LOCALID_PLAYER, EverGrandeCity_HallOfFame_Movement_WalkIntoHallOfFame1
	waitmovement 0
	applymovement LOCALID_HALL_OF_FAME_WALLACE, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	msgbox EverGrandeCity_HallOfFame_Text_HereWeHonorLeagueChampions, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_HALL_OF_FAME_WALLACE, EverGrandeCity_HallOfFame_Movement_WalkIntoHallOfFame2
	applymovement LOCALID_PLAYER, EverGrandeCity_HallOfFame_Movement_WalkIntoHallOfFame2
	waitmovement 0
	delay 20
	applymovement LOCALID_HALL_OF_FAME_WALLACE, Common_Movement_WalkInPlaceFasterRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
	waitmovement 0
	//hall of fame hook
	call EventScript_Modifier_ClearStats
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call_if_eq VAR_ALTELITE4_STATE, 0, AltEliteFour_EventScript_BeatHoenn
	call_if_eq VAR_ALTELITE4_STATE, 1, AltEliteFour_EventScript_BeatKanto
	call_if_eq VAR_ALTELITE4_STATE, 2, AltEliteFour_EventScript_BeatJohto
	setvar VAR_ALTELITE4_STATE, 0
	goto_if_unset FLAG_HALLOFFAME, EverGrande_HookScripts_GoHomeCheck
	clearflag FLAG_HALLOFFAME
	msgbox EverGrande_SDTrueEnd, MSGBOX_DEFAULT
	//hall of fame hook	
	msgbox EverGrandeCity_HallOfFame_Text_LetsRecordYouAndYourPartnersNames, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_HALL_OF_FAME_WALLACE, Common_Movement_WalkInPlaceFasterUp
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	dofieldeffect FLDEFF_HALL_OF_FAME_RECORD
	waitfieldeffect FLDEFF_HALL_OF_FAME_RECORD
	delay 40
	setvar VAR_TEMP_1, 1
	call EverGrandeCity_HallOfFame_EventScript_SetGameClearFlags
	checkplayergender
	goto_if_eq VAR_RESULT, MALE, EverGrandeCity_HallOfFame_EventScript_GameClearMale
	goto_if_eq VAR_RESULT, FEMALE, EverGrandeCity_HallOfFame_EventScript_GameClearFemale
	end

//hooked to HOF room
AltEliteFour_EventScript_BeatHoenn:
	msgbox EverGrande_PleaseSave, MSGBOX_DEFAULT
return

AltEliteFour_EventScript_BeatKanto:
clearflag FLAG_MODIFIER_DAMAGE
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_MODIFIER_ITEMS
clearflag FLAG_ITEMS_ROCKYHELM
clearflag FLAG_ITEMS_SHOALBELL
clearflag FLAG_ELITE4BOUND_KANTO
setflag FLAG_ELITE4HIDE_ANNOUNCERS
setflag FLAG_ELITE4HIDE_KANTO
setflag FLAG_ELITE4CHAMP_KANTO
	msgbox EverGrande_KantoEnd, MSGBOX_DEFAULT
return


AltEliteFour_EventScript_BeatJohto:
clearflag FLAG_MODIFIER_DAMAGE
clearflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_MODIFIER_ITEMS
clearflag FLAG_ITEMS_REDCARD
clearflag FLAG_ITEMS_LEFTOVERS
clearflag FLAG_ELITE4BOUND_JOHTO
setflag FLAG_ELITE4HIDE_ANNOUNCERS
setflag FLAG_ELITE4HIDE_JOHTO
setflag FLAG_ELITE4CHAMP_JOHTO
	msgbox EverGrande_JohtoEnd, MSGBOX_DEFAULT
return


EverGrande_HookScripts_GoHomeCheck:
goto_if_set FLAG_ELITE4CHAMP_KANTO, EverGrande_HookScripts_GoHomeCheck2
goto EverGrande_HookScripts_GoHomeChamp

EverGrande_HookScripts_GoHomeCheck2:
call_if_set FLAG_ELITE4CHAMP_JOHTO, EverGrande_HookScripts_PlayerisAmazing
goto EverGrande_HookScripts_GoHomeChamp

EverGrande_HookScripts_PlayerisAmazing:
setflag FLAG_SEVENPOINTACCESS
return

EverGrande_HookScripts_GoHomeChamp:
	goto_if_eq VAR_RESULT, MALE, EverGrande_HookScripts_GoHomeChampM
	goto_if_eq VAR_RESULT, FEMALE, EverGrande_HookScripts_GoHomeChampF
	
EverGrande_HookScripts_GoHomeChampM:
	setrespawn HEAL_LOCATION_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F
	fadescreenspeed FADE_TO_BLACK, 24
	warp MAP_LITTLEROOT_TOWN, 1
	releaseall
	end

EverGrande_HookScripts_GoHomeChampF:
	setrespawn HEAL_LOCATION_LITTLEROOT_TOWN_MAYS_HOUSE_2F
	fadescreenspeed FADE_TO_BLACK, 24
	warp MAP_LITTLEROOT_TOWN, 0
	releaseall
	end
	

EverGrandeCity_HallOfFame_EventScript_GameClearMale::
	setrespawn HEAL_LOCATION_LITTLEROOT_TOWN_BRENDANS_HOUSE_2F
	fadescreenspeed FADE_TO_BLACK, 24
	special GameClear
	waitstate
	releaseall
	end

EverGrandeCity_HallOfFame_EventScript_GameClearFemale::
	setrespawn HEAL_LOCATION_LITTLEROOT_TOWN_MAYS_HOUSE_2F
	fadescreenspeed FADE_TO_BLACK, 24
	special GameClear
	waitstate
	releaseall
	end

EverGrandeCity_HallOfFame_Movement_WalkIntoHallOfFame1:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

EverGrandeCity_HallOfFame_Movement_WalkIntoHallOfFame2:
	walk_up
	walk_up
	walk_up
	walk_up
	walk_up
	step_end

EverGrandeCity_HallOfFame_Text_HereWeHonorLeagueChampions:
	.string "WALLACE: This room…\p"
	.string "This is where we keep records of\n"
	.string "POKéMON that prevailed through\l"
	.string "harsh battles.\p"
	.string "It is here that the LEAGUE CHAMPIONS\n"
	.string "are honored.$"

EverGrandeCity_HallOfFame_Text_LetsRecordYouAndYourPartnersNames:
	.string "WALLACE: Come on, let's record your\n"
	.string "name as a TRAINER who triumphed over\l"
	.string "the POKéMON LEAGUE, and the names of\l"
	.string "the partners who battled with you.$"

EverGrande_HoennEnd:
	.string "But unfortunately you're just not \nthat special, so just don't forget to \psave your game yourself please!$"

EverGrande_PleaseSave:
	.string "But unfortunately you're just not \nthat special, so just don't forget to \psave your game yourself please!$"
	
EverGrande_KantoEnd:
	.string "What are you trying to prove \n{PLAYER}? So what you, beat some \pwashed up hags. This teams been at it \nsince the mid 90s. Just go home.$"


EverGrande_JohtoEnd:
	.string "I admire the dedication, but seriously \nif you so special go make money for the \pneedy. It's so selfish to devote all \nthat potential just to putting a chip \pon your shoulder.$"
	
EverGrande_SDDummyEnd:
	.string "You're a glutton for punishment aren't \nyou! I'd beat up on these bad boys if \pI could.$"

EverGrande_SDTrueEnd:
	.string "You know {PLAYER}, when I announced \nyour lead going into the final round, \pI saw fear in the eyes of the greatest \ntrainers of all time dreading to take \pthe field from from you. I know I've \nbeen hard on you in the past because \pyou have more potential than I ever \ndid. You're incredible {PLAYER}.$"