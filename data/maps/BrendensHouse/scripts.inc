BrendensHouse_MapScripts::
	.byte 0

EventScript_BattlePartner_Brenden::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_BRENDAN
	goto_if TRUE, EventScript_ABP_Brenden_Following
	msgbox PalletTown_Text_Partner_Brenden, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
	destroyfollowernpc
		setflag FLAG_FOLLOWER_PARTNER_BRENDAN
	setfollowernpc LOCALID_FOLLOWER_BRENDEN, FNPC_ALL, 0, PARTNER_BRENDAN
	release
	end

EventScript_ABP_Brenden_Following:
lock
faceplayer
msgbox PalletTown_Text_Partner_Following, MSGBOX_DEFAULT
	multichoice 21, 4, MULTI_UNUSED_9, FALSE
	switch VAR_RESULT
	case 0, EventScript_ABP_Brenden_Loadouts	//loadouts
	case 1, EventScript_ABP_Special				//special
	case 2, PalletTown_EventScript_Leveled		//difficulty
	case 3, EventScript_ABP_Dismiss				//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_ABP_Brenden_Loadouts::
	msgbox PalletTown_Text_Brendan_Loadouts, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_15, FALSE
	switch VAR_RESULT 
	case 0, EventScript_ABP_Brenden_Loadout0
	case 1, EventScript_ABP_Brenden_Loadout1
	case 2, EventScript_ABP_Brenden_Loadout2
	goto EventScript_ABP_Brenden_Following
	
EventScript_ABP_Brenden_Loadout0::
msgbox PalletTown_Text_May_Loadout0, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Brenden_Loadouts
setvar VAR_0x8000, PARTNER_BRENDAN
special ChangeBattlePartner
msgbox PalletTown_Text_Partner_WeatherClear, MSGBOX_YESNO
setweather WEATHER_NONE
doweather
release
end

EventScript_ABP_Brenden_Loadout1::
msgbox PalletTown_Text_May_Loadout1, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Brenden_Loadouts
setvar VAR_0x8000, PARTNER_BRENDAN1
special ChangeBattlePartner
msgbox PalletTown_Text_Partner_Weather, MSGBOX_YESNO
setweather WEATHER_RAIN
doweather
release
end

EventScript_ABP_Brenden_Loadout2::
msgbox PalletTown_Text_May_Loadout2, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Brenden_Loadouts
setvar VAR_0x8000, PARTNER_BRENDAN2
special ChangeBattlePartner
msgbox PalletTown_Text_Partner_Weather, MSGBOX_YESNO
setweather WEATHER_SANDSTORM
doweather
release
end

PalletTown_Text_Brenden_Loadout0:
.string "These are my best buds.\n" 
.string "Choose this loadout?$\p"

PalletTown_Text_Brendan_Loadouts:
   .string "Should we coordinate tactics?$"

PalletTown_Text_Brenden_Loadout1:
.string "This team loves rain.\n" 
.string "Choose this loadout?$\p"

PalletTown_Text_Brenden_Loadout2:
.string "These guys rock solid.\n" 
.string "Choose this loadout?$\p"

PalletTown_Text_Partner_Brenden:
.string "Hey {PLAYER}! Want to team\n" 
.string "up together?$\p"

