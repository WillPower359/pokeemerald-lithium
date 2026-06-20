TohjoFalls_MapScripts::
	.byte 0


//battle partner
	
	//battle partner

	
EventScript_ABP_Steven_Following:
lock
faceplayer
msgbox PalletTown_Text_Partner_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_9, FALSE
	switch VAR_RESULT
	case 0, EventScript_ABP_Steven_Loadouts			//loadouts
	case 1, EventScript_ABP_Steven_Heal				//special
	case 2, PalletTown_EventScript_Leveled			//difficulty
	case 3, EventScript_ABP_Steven_Dismiss			//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_ABP_Steven_Loadouts::
	msgbox PalletTown_Text_Partner_Loadouts, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_15, FALSE
	switch VAR_RESULT  //not registering no idea why
	case 0, EventScript_ABP_Steven_Loadout0
	case 1, EventScript_ABP_Steven_Loadout1
	case 2, EventScript_ABP_Steven_Loadout2
	goto EventScript_ABP_Steven_Following
	
EventScript_ABP_Steven_Dismiss::
msgbox PalletTown_Text_Partner_Dismiss, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_10, FALSE
		switch VAR_RESULT
	case 0, EventScript_Partner_Steven_Solo			//sit out
	case 1, EventScript_Partner_Steven_Dismiss			//Part Ways
	goto EventScript_ABP_Steven_Following

EventScript_ABP_ClearWeather:
msgbox PalletTown_Text_Partner_WeatherClear, MSGBOX_YESNO
setweather WEATHER_NONE
doweather
release
end
	
EventScript_ABP_Steven_Loadout0:
msgbox PalletTown_Text_Steven_Loadout0, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Steven_Loadouts
setvar VAR_0x8000, PARTNER_STEVEN
special ChangeBattlePartner
msgbox PalletTown_Text_Steven_Loadout0Weather, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Steven_Following
setweather WEATHER_SANDSTORM
doweather
release
end

EventScript_ABP_Steven_Loadout1:
msgbox PalletTown_Text_Steven_Loadout1, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Steven_Loadouts
setvar VAR_0x8000, PARTNER_STEVEN1
special ChangeBattlePartner
msgbox PalletTown_Text_Steven_Loadout1Weather, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Steven_Following
setweather WEATHER_SANDSTORM
doweather
release
end

EventScript_ABP_Steven_Loadout2:
msgbox PalletTown_Text_Steven_Loadout2, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Steven_Loadouts
setvar VAR_0x8000, PARTNER_STEVEN2
special ChangeBattlePartner
msgbox PalletTown_Text_Steven_Loadout2Weather, MSGBOX_YESNO
compare VAR_RESULT, TRUE
goto_if_eq EventScript_ABP_Steven_LoadoutHail
msgbox PalletTown_Text_Steven_Loadout2Weather, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Steven_Following
setweather WEATHER_SNOW
doweather
release
end

EventScript_ABP_Steven_LoadoutHail:
setweather WEATHER_HAIL
doweather
release
end


EventScript_ABP_Steven_Heal:
msgbox PalletTown_Text_Partner_Heal, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Steven_Following
special HealPlayerParty
msgbox PalletTown_Text_Partner_Healed, MSGBOX_DEFAULT
release
end

EventScript_Partner_Steven_Solo:
msgbox PalletTown_Text_Partner_Solo, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Steven_Following
setvar VAR_0x8000, PARTNER_NONE
special ChangeBattlePartner
msgbox PalletTown_Text_Partner_Solod, MSGBOX_DEFAULT
release
end


EventScript_Partner_Steven_Dismiss:
msgbox PalletTown_Text_Partner_Dismissing, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Steven_Following
msgbox PalletTown_Text_Partner_Dismissed, MSGBOX_DEFAULT
destroyfollowernpc
clearflag FLAG_FOLLOWER_PARTNER_STEVEN
release
end

//ash
EventScript_BattlePartner_AshDV::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_ASH
	goto_if TRUE, EventScript_ABP_Ash_Following
msgbox Dungeon_Text_Partner, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags  
  setflag FLAG_FOLLOWER_PARTNER_ASH
	destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_ASHDV, 0x0004, 0, PARTNER_ASH //works with sprint: 4, 6 (even numbers I think
	release
	end

EventScript_BattlePartner_AshDA::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_ASH
	goto_if TRUE, EventScript_ABP_Ash_Following
msgbox Dungeon_Text_Partner, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags  
  setflag FLAG_FOLLOWER_PARTNER_ASH
	destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_ASHDA, 0x0004, 0, PARTNER_ASH //works with sprint: 4, 6 (even numbers I think
	release
	end

EventScript_BattlePartner_AshDG::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_ASH
	goto_if TRUE, EventScript_ABP_Ash_Following
msgbox Dungeon_Text_Partner, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags  
  setflag FLAG_FOLLOWER_PARTNER_ASH
	destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_ASHDG, 0x0004, 0, PARTNER_ASH //works with sprint: 4, 6 (even numbers I think
	release
	end

EventScript_BattlePartner_AshDE::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_ASH
	goto_if TRUE, EventScript_ABP_Ash_Following
msgbox Dungeon_Text_Partner, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags  
  setflag FLAG_FOLLOWER_PARTNER_ASH
	destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_ASHDE, 0x0004, 0, PARTNER_ASH //works with sprint: 4, 6 (even numbers I think
	release
	end

EventScript_BattlePartner_AshDO::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_ASH
	goto_if TRUE, EventScript_ABP_Ash_Following
msgbox Dungeon_Text_Partner, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags  
  setflag FLAG_FOLLOWER_PARTNER_ASH
	destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_ASHDO, 0x0004, 0, PARTNER_ASH //works with sprint: 4, 6 (even numbers I think
	release
	end

EventScript_BattlePartner_AshDC::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_ASH
	goto_if TRUE, EventScript_ABP_Ash_Following
msgbox Dungeon_Text_Partner, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags  
  setflag FLAG_FOLLOWER_PARTNER_ASH
	destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_ASHDC, 0x0004, 0, PARTNER_ASH //works with sprint: 4, 6 (even numbers I think
	release
	end

EventScript_BattlePartner_AshDK::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_ASH
	goto_if TRUE, EventScript_ABP_Ash_Following
msgbox Dungeon_Text_Partner, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags  
  setflag FLAG_FOLLOWER_PARTNER_ASH
	destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_ASHDK, 0x0004, 0, PARTNER_ASH //works with sprint: 4, 6 (even numbers I think
	release
	end

EventScript_BattlePartner_AshDM::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_ASH
	goto_if TRUE, EventScript_ABP_Ash_Following
msgbox Dungeon_Text_Partner, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags  
  setflag FLAG_FOLLOWER_PARTNER_ASH
	destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_ASHDM, 0x0004, 0, PARTNER_ASH //works with sprint: 4, 6 (even numbers I think
	release
	end

EventScript_BattlePartner_AshDB::
lock
faceplayer
	checkflag FLAG_FOLLOWER_PARTNER_ASH
	goto_if TRUE, EventScript_ABP_Ash_Following
msgbox Dungeon_Text_Partner, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags  
  setflag FLAG_FOLLOWER_PARTNER_ASH
	destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_ASHDB, 0x0004, 0, PARTNER_ASH //works with sprint: 4, 6 (even numbers I think
	release
	end

//global	

EventScript_ABP_Ash_Following:
lock
faceplayer
msgbox PalletTown_Text_Partner_Following, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_9, FALSE
	switch VAR_RESULT
	case 0, EventScript_ABP_Ash_Loadouts			//loadouts
	case 1, EventScript_ABP_Ash_Heal				//special
	case 2, PalletTown_EventScript_Leveled			//difficulty
	case 3, EventScript_ABP_Ash_Dismiss			//part ways
	case MULTI_B_PRESSED, Decline_Dungeon
	
EventScript_ABP_Ash_Loadouts::
	msgbox PalletTown_Text_Partner_Loadouts, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_15, FALSE
	switch VAR_RESULT
	case 0, EventScript_ABP_Ash_Loadout0
	case 1, EventScript_ABP_Ash_Loadout1
	case 2, EventScript_ABP_Ash_Loadout2
	goto EventScript_ABP_Ash_Following
	
EventScript_ABP_Ash_Dismiss::
msgbox PalletTown_Text_Partner_Dismiss, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_10, FALSE
		switch VAR_RESULT
	case 0, EventScript_Partner_Ash_Solo			//sit out
	case 1, EventScript_Partner_Ash_Dismiss			//Part Ways
	goto EventScript_ABP_Ash_Following

	
EventScript_ABP_Ash_Loadout0:
msgbox PalletTown_Text_Ash_Loadout0, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Ash_Loadouts
setvar VAR_0x8000, PARTNER_ASH
special ChangeBattlePartner
msgbox PalletTown_Text_Ash_Loadout0Weather, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Ash_Following
setweather WEATHER_STRONG_WINDS
doweather
release
end

EventScript_ABP_Ash_Loadout1:
msgbox PalletTown_Text_Ash_Loadout1, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Ash_Loadouts
setvar VAR_0x8000, PARTNER_ASH1
special ChangeBattlePartner
msgbox PalletTown_Text_Ash_Loadout1Weather, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Ash_Following
setweather WEATHER_DROUGHT
doweather
release
end

EventScript_ABP_Ash_Loadout2:
msgbox PalletTown_Text_Ash_Loadout2, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Ash_Loadouts
setvar VAR_0x8000, PARTNER_ASH2
special ChangeBattlePartner
msgbox PalletTown_Text_Ash_Loadout2Weather, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Ash_Following
setweather WEATHER_RAIN_THUNDERSTORM
doweather
release
end



EventScript_ABP_Ash_Heal:
msgbox PalletTown_Text_Partner_Heal, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Ash_Following
special HealPlayerParty
msgbox PalletTown_Text_Partner_Healed, MSGBOX_DEFAULT
release
end

EventScript_Partner_Ash_Solo:
msgbox PalletTown_Text_Partner_Solo, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Ash_Following
setvar VAR_0x8000, PARTNER_NONE
special ChangeBattlePartner
msgbox PalletTown_Text_Partner_Solod, MSGBOX_DEFAULT
release
end


EventScript_Partner_Ash_Dismiss:
msgbox PalletTown_Text_Partner_Dismissing, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScript_ABP_Ash_Following
msgbox PalletTown_Text_Partner_Dismissed, MSGBOX_DEFAULT
destroyfollowernpc
clearflag FLAG_FOLLOWER_PARTNER_ASH
release
end



Dungeon_Text_Partner:
.string "Wanna team up?$"


//steven 0 - steel
//steven 1 - sandstorm
//steven 2 - ice / ice
PalletTown_Text_Steven_Loadout0:
.string "This is my classic steel team.$"

PalletTown_Text_Steven_Loadout0Weather:
.string "Should I can kick up a sandstorm?$"

PalletTown_Text_Steven_Loadout1:
.string "This is my sandstorm team.$"

PalletTown_Text_Steven_Loadout1Weather:
.string "Should I kick up storm the as well?$"

PalletTown_Text_Steven_Loadout2:
.string "This is my Ice team.$"

PalletTown_Text_Steven_Loadout2Weather:
.string "Should I call down hail?$"

PalletTown_Text_Steven_Loadout2Weather2:
.string "What about snow?$"

//ash 0 - wind
//ash 1 - sun
//ash 2 - rain
PalletTown_Text_Ash_Loadout0:
.string "This is a flying team.$"

PalletTown_Text_Ash_Loadout0Weather:
.string "Should I summon the winds?$"

PalletTown_Text_Ash_Loadout1:
.string "This my fire team.$"

PalletTown_Text_Ash_Loadout1Weather:
.string "Want to heat up the weather too?$"

PalletTown_Text_Ash_Loadout2:
.string "This my storm team.$"

PalletTown_Text_Ash_Loadout2Weather:
.string "Shall we call a thunderstorm?$"

