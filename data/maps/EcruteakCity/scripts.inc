EcruteakCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Ecruteak_EventScripts_Transition
	.byte 0

EventScriptTownspeople_EcruteakOlivine::		
lock
faceplayer
checkflag FLAG_DOMESTIC_ECRUTEAK
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticEcruteak
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
checkflag FLAG_DOMESTIC_CARRYINGJOHTO
goto_if TRUE, EventScript_Townspeople_RandomJohto
msgbox Townspeople_Text_OlivineMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_OLIVINE
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

PostOffice_Eventscripts_RecieveDomesticEcruteak:
clearflag FLAG_DOMESTIC_ECRUTEAK
clearflag FLAG_DOMESTIC_CARRYINGJOHTO
goto PostOffice_Eventscripts_RecieveDomestic

EventScriptTownspeople_EcruteakPewter::		
lock
faceplayer
checkflag FLAG_DOMESTIC_ECRUTEAK
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticEcruteak
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 2, EventScript_Townspeople_RandomJohto
checkflag FLAG_INTERNATIONAL_CARRYING
goto_if TRUE, EventScript_Townspeople_RandomJohto
msgbox Townspeople_Text_PewterMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_INTERNATIONAL_PEWTER
setflag FLAG_INTERNATIONAL_CARRYING
release
end


Ecruteak_EventScripts_Transition:
goto_if_eq VAR_TAX_COLLECTION, 14, Decline_Dungeon
goto_if_eq VAR_TAX_COLLECTION, 4, Mayor_EventScripts_Setup
setflag FLAG_TEMP_1A
release
end



TaxCollection_EventScripts_Ecruteak::
setweather WEATHER_SUNNY
doweather
call_if_set FLAG_RANDOMIZER_ENABLED, TaxCollection_EventScripts_HoldRandomizer
call_if_set FLAG_DAMAGE_PHYSICAL, TaxCollection_EventScripts_HoldPhysical
call_if_set FLAG_DAMAGE_SPECIAL, TaxCollection_EventScripts_HoldSpecial
clearflag FLAG_DAMAGE_SPECIAL							//
setflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_MODIFIER_DAMAGE
applymovement LOCALID_PLAYER, Common_Movement_FaceUp
waitmovement 0
applymovement LOCALID_ECRUTEAK_GRUNT1, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_ThirdIntro, MSGBOX_DEFAULT
applymovement LOCALID_ECRUTEAK_GRUNT1, AquaTeam_Movement_Grunt12
waitmovement 0
trainerbattle_no_intro TRAINER_TONY_2, Gymscripts_Text_NoComment		//
applymovement LOCALID_ECRUTEAK_GRUNT1, AquaTeam_Movement_Grunt13
waitmovement 0
//2
applymovement LOCALID_ECRUTEAK_GRUNT2, Common_Movement_FaceLeft
waitmovement 0
msgbox TaxCollection_Text_ThirdScrub, MSGBOX_DEFAULT
applymovement LOCALID_ECRUTEAK_GRUNT2, AquaTeam_Movement_Grunt21
waitmovement 0
msgbox TaxCollection_Text_Grunt2, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_STEVE_2, Gymscripts_Text_NoComment		//
//3
applymovement LOCALID_ECRUTEAK_GRUNT2, AquaTeam_Movement_Grunt22
applymovement LOCALID_ECRUTEAK_GRUNT1, Common_Movement_FaceDown
waitmovement 0
applymovement LOCALID_ECRUTEAK_ELITE, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_ThirdBoss, MSGBOX_DEFAULT
applymovement LOCALID_ECRUTEAK_ELITE, Common_Movement_WalkDownSlow
waitmovement 0
trainerbattle_no_intro TRAINER_NOB_2, Gymscripts_Text_NoComment
clearflag FLAG_DAMAGE_PHYSICAL
//clearflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_MODIFIER_DAMAGE
call_if_set FLAG_TEMP_1B, TaxCollection_EventScripts_ResetPhysical
call_if_set FLAG_TEMP_1C, TaxCollection_EventScripts_ResetSpecial
call_if_set FLAG_TEMP_1D, TaxCollection_EventScripts_ResetRandomizer
setvar VAR_TEMP_7, 0
setvar VAR_TAX_COLLECTION, 14											//
setweather WEATHER_NONE
doweather
release
end

//airfare
Ecruteak_EventScripts_AirfareHoenn::
lock
faceplayer
goto_if_unset FLAG_BADGE07_GET, Ecruteak_EventScripts_NoAirfare
msgbox Ecruteak_Text_Mossdeep, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
warp MAP_MOSSDEEP_CITY, 2, 28, 16
release
end

Ecruteak_EventScripts_AirfareJohto::
lock
faceplayer
goto_if_unset FLAG_BADGE07_GET, Ecruteak_EventScripts_NoAirfare
msgbox Ecruteak_Text_Ecruteak, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
warp MAP_ECRUTEAK_CITY, 12, 31, 19
release
end

Ecruteak_EventScripts_NoAirfare:
msgbox Ecruteak_Text_Tired, MSGBOX_DEFAULT
release
end

Ecruteak_Text_Tired:
.string "This is cool - You've trained {STR_VAR_1} \n"
.string "nationally ranked pokemon!$"

Ecruteak_Text_Mossdeep:
.string "Want to fly to Mossdeep?$"

Ecruteak_Text_Ecruteak:
.string "Want to fly to Ecruteak?$"

