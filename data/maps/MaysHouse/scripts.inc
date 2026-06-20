MaysHouse_MapScripts::
	.byte 0

		//battle partner
EventScript_BattlePartner_May::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_MAY
	goto_if TRUE, EventScript_ABP_May_Following
	msgbox PalletTown_Text_Partner_May, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
	destroyfollowernpc
		setflag FLAG_FOLLOWER_PARTNER_MAY
	setfollowernpc LOCALID_FOLLOWER_MAY, FNPC_ALL, 0, PARTNER_MAY
	release
	end
	
EventScript_ABP_May_Following:
lock
faceplayer
msgbox PalletTown_Text_Partner_Following, MSGBOX_DEFAULT
	multichoice 21, 4, MULTI_UNUSED_9, FALSE
	switch VAR_RESULT
	case 0, EventScript_ABP_May_Loadouts			//loadouts
	case 1, EventScript_ABP_Special				//special
	case 2, PalletTown_EventScript_Leveled		//difficulty
	case 3, EventScript_ABP_Dismiss				//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
	
EventScript_ABP_May_Loadouts::
	msgbox PalletTown_Text_Partner_Loadouts, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_15, FALSE
	switch VAR_RESULT 
	case 0, EventScript_ABP_May_Loadout0
	case 1, EventScript_ABP_May_Loadout1
	case 2, EventScript_ABP_May_Loadout2
	goto EventScript_ABP_May_Following
	


EventScript_ABP_Dismiss::
msgbox PalletTown_Text_Partner_Dismiss, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_10, FALSE
		switch VAR_RESULT
	case 0, EventScript_Partner_Solo			//sit out
	case 1, EventScript_Partner_Dismiss			//Part Ways
	goto Decline_Dungeon
	
EventScript_ABP_Special::
msgbox PalletTown_Text_Partner_Special, MSGBOX_DEFAULT
	multichoice 21, 0, MULTI_UNUSED_21, FALSE
		switch VAR_RESULT
	case 0, EventScript_Follower_Heal				//heal
	case 1, EventScript_Follower_Flash			//flash
	case 2, EventScript_Follower_Fly			//fly
	case 3, EventScript_Follower_Cut			//cut
	case 4, EventScript_Follower_Strength			//strength
	case 5, EventScript_Follower_SweetScent			//attract
	case 6, EventScript_Follower_Teleport			//teleport
	goto Decline_Dungeon

	
EventScript_Follower_Heal:
msgbox PalletTown_Text_Partner_Heal, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
special HealPlayerParty
msgbox PalletTown_Text_Partner_Healed, MSGBOX_DEFAULT
release
end

//special FieldMoveSweetScent
//special FieldMoveTeleport
//special FieldMoveCutGrass
//goto Follower_EventScript_UseStrength

EventScript_Follower_Flash::
msgbox Follower_Text_Flash MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
    checkflag FLAG_SYS_USE_FLASH
    goto_if_eq Npc_UseFlash_Already
    playse SE_M_REFLECT
    setflag FLAG_SYS_USE_FLASH
    call EventScript_UseFlash
release
end

Npc_UseFlash_Already:
    msgbox Follower_Text_AlreadyFlashed, MSGBOX_DEFAULT
    release
    end

EventScript_Follower_Fly:
msgbox PalletTown_Text_Partner_Fly, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
special FieldMoveFly
release
end

EventScript_Follower_Cut:
msgbox PalletTown_Text_Partner_Cut, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
special FieldMoveCutGrass
release
end

EventScript_Follower_Teleport:
msgbox PalletTown_Text_Partner_Teleport, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
special FieldMoveTeleport
release
end

EventScript_Follower_Strength:
msgbox PalletTown_Text_Partner_Strength, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
goto Follower_EventScript_UseStrength

EventScript_Follower_SweetScent:
msgbox PalletTown_Text_Partner_Attract, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
special FieldMoveSweetScent


EventScript_ABP_May_Loadout0::
msgbox PalletTown_Text_May_Loadout0, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_May_Loadouts
setvar VAR_0x8000, PARTNER_MAY
special ChangeBattlePartner
msgbox PalletTown_Text_Partner_WeatherClear, MSGBOX_YESNO
setweather WEATHER_NONE
doweather
release
end

EventScript_ABP_May_Loadout1::
msgbox PalletTown_Text_May_Loadout1, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_May_Loadouts
setvar VAR_0x8000, PARTNER_MAY1
special ChangeBattlePartner
msgbox PalletTown_Text_Partner_Weather, MSGBOX_YESNO
setweather WEATHER_SUNNY
doweather
release
end

EventScript_ABP_May_Loadout2::
msgbox PalletTown_Text_May_Loadout2, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_May_Loadouts
setvar VAR_0x8000, PARTNER_MAY2
special ChangeBattlePartner
msgbox PalletTown_Text_Partner_Weather, MSGBOX_YESNO
setweather WEATHER_HAIL
doweather
release
end
	

EventScript_Partner_Solo::  
msgbox PalletTown_Text_Partner_Solo, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Dismiss
setvar VAR_0x8000, PARTNER_NONE
special ChangeBattlePartner
msgbox PalletTown_Text_Partner_Solod, MSGBOX_DEFAULT
release
end


EventScript_Partner_Dismiss::
msgbox PalletTown_Text_Partner_Dismissing, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Dismiss
msgbox PalletTown_Text_Partner_Dismissed, MSGBOX_DEFAULT
destroyfollowernpc
clearflag FLAG_FOLLOWER_PARTNER_MAY
clearflag FLAG_FOLLOWER_PARTNER_BRENDAN
call Eventscripts_ClearFollowerFlags
release
end


PalletTown_Text_Partner_May:
.string "Want to head out on an\n" 
.string "adventure {PLAYER}?$\p"

PalletTown_Text_Partner_Following:
   .string "What are you thinking boss?$"
   
PalletTown_Text_Partner_Heal:
   .string "Want me to heal you up?$"

PalletTown_Text_Partner_Teleport:
   .string "Want to telport?$"
   
PalletTown_Text_Partner_Strength:
   .string "Needs some help pushing?$"
   
PalletTown_Text_Partner_Cut:
   .string "Shall we wack these weeds?$"
   
PalletTown_Text_Partner_Attract:
   .string "Shall I set some pokebait?$"
   
PalletTown_Text_Partner_Fly:
   .string "Need a lift around the airspace?$"
   
PalletTown_Text_Partner_Special:
   .string "Here's what I can do.$"
   
PalletTown_Text_Partner_Healed:
   .string "Nice! Lets go get em$"
   
PalletTown_Text_Partner_Dismiss:
.string "Want me to go or just sit out\n" 
.string "of battles?$\p"

PalletTown_Text_Partner_Loadouts:
   .string "Whats your style?$"

PalletTown_Text_May_Loadout0:
.string "This is my classic setup.\n" 
.string "Choose this loadout?$\p"

PalletTown_Text_May_Loadout1:
.string "This team scorches.\n" 
.string "Choose this loadout?$\p"

PalletTown_Text_May_Loadout2:
.string "These guys are calm and cool.\n" 
.string "Choose this loadout?$\p"

PalletTown_Text_Partner_Weather:
.string "Shall I set the weather as well?$"

PalletTown_Text_Partner_WeatherClear:
.string "Shall we clear the weather too?$"

PalletTown_Text_Partner_Solo:
.string "Want me to hang in the back?$"

PalletTown_Text_Partner_Solod:
.string "I'll let you do your thing.$"

PalletTown_Text_Partner_Dismissing:
.string "Sure you want me to go?$"

PalletTown_Text_Partner_Dismissed:
.string "Take care {PLAYER}!$"


