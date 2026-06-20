GoldenrodCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Goldenrod_EventScripts_Transition
	.byte 0

PostOffice_Eventscripts_RecieveDomesticGoldenrod:
clearflag FLAG_DOMESTIC_GOLDENROD
clearflag FLAG_DOMESTIC_CARRYINGJOHTO
goto PostOffice_Eventscripts_RecieveDomestic


EventScriptTownspeople_GoldenrodEcruteak::		
lock
faceplayer
checkflag FLAG_DOMESTIC_GOLDENROD
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticGoldenrod
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
checkflag FLAG_DOMESTIC_CARRYINGJOHTO
goto_if TRUE, EventScript_Townspeople_RandomJohto
msgbox Townspeople_Text_EcruteakMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_ECRUTEAK
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

EventScriptTownspeople_GoldenrodCeladon::		
lock
faceplayer
checkflag FLAG_DOMESTIC_GOLDENROD
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticGoldenrod
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 2, EventScript_Townspeople_RandomJohto
checkflag FLAG_INTERNATIONAL_CARRYING
goto_if TRUE, EventScript_Townspeople_RandomJohto
msgbox Townspeople_Text_CeladonMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_INTERNATIONAL_CELADON
setflag FLAG_INTERNATIONAL_CARRYING
release
end

//
Goldenrod_EventScripts_Transition:
goto_if_eq VAR_TAX_COLLECTION, 13, Decline_Dungeon
goto_if_eq VAR_TAX_COLLECTION, 3, Mayor_EventScripts_Setup
setflag FLAG_TEMP_1A
release
end


TaxCollection_EventScripts_Goldenrod::
setweather WEATHER_RAIN
doweather
call_if_set FLAG_RANDOMIZER_ENABLED, TaxCollection_EventScripts_HoldRandomizer
call_if_set FLAG_DAMAGE_PHYSICAL, TaxCollection_EventScripts_HoldPhysical
call_if_set FLAG_DAMAGE_SPECIAL, TaxCollection_EventScripts_HoldSpecial
clearflag FLAG_DAMAGE_PHYSICAL							//
setflag FLAG_DAMAGE_SPECIAL
setflag FLAG_MODIFIER_DAMAGE
applymovement LOCALID_PLAYER, Common_Movement_FaceUp
waitmovement 0
applymovement LOCALID_GOLDENROD_GRUNT1, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_ThirdIntro, MSGBOX_DEFAULT
applymovement LOCALID_GOLDENROD_GRUNT1, AquaTeam_Movement_Grunt12
waitmovement 0
trainerbattle_no_intro TRAINER_ETHAN_2, Gymscripts_Text_NoComment		//
applymovement LOCALID_GOLDENROD_GRUNT1, AquaTeam_Movement_Grunt13
waitmovement 0
//2
applymovement LOCALID_GOLDENROD_GRUNT2, Common_Movement_FaceLeft
waitmovement 0
msgbox TaxCollection_Text_ThirdScrub, MSGBOX_DEFAULT
applymovement LOCALID_GOLDENROD_GRUNT1, AquaTeam_Movement_Grunt21
waitmovement 0
msgbox TaxCollection_Text_Grunt2, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_JEFFREY_2, Gymscripts_Text_NoComment		//
//3
applymovement LOCALID_GOLDENROD_GRUNT2, AquaTeam_Movement_Grunt22
applymovement LOCALID_GOLDENROD_GRUNT1, Common_Movement_FaceDown
waitmovement 0
applymovement LOCALID_GOLDENROD_ELITE, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_ThirdBoss, MSGBOX_DEFAULT
applymovement LOCALID_GOLDENROD_ELITE, Common_Movement_WalkDownSlow
waitmovement 0
trainerbattle_no_intro TRAINER_CAMERON_2, Gymscripts_Text_NoComment
//clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_MODIFIER_DAMAGE
call_if_set FLAG_TEMP_1B, TaxCollection_EventScripts_ResetPhysical
call_if_set FLAG_TEMP_1C, TaxCollection_EventScripts_ResetSpecial
call_if_set FLAG_TEMP_1D, TaxCollection_EventScripts_ResetRandomizer
setvar VAR_TEMP_7, 0
setvar VAR_TAX_COLLECTION, 13											//
setweather WEATHER_NONE
doweather
release
end


TaxCollection_Text_ThirdIntro:
.string  "You know you're the third person the \nmayor sent this week?$"

TaxCollection_Text_ThirdScrub:
.string  "And that's the third time you got \nyour butt handed to you this week.$"

TaxCollection_Text_ThirdBoss:
.string  "We'd really appreciate if you left \nus be.$"

