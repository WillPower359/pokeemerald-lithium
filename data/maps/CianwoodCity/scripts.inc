CianwoodCity_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Cianwood_EventScripts_Transition
	.byte 0
	
EventScriptTownspeople_CianwoodKobe::		
lock
faceplayer
checkflag FLAG_DOMESTIC_CIANWOOD
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticCianwood
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
checkflag FLAG_DOMESTIC_CARRYINGJOHTO
goto_if TRUE, EventScript_Townspeople_RandomJohto
msgbox Townspeople_Text_KobeMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_KOBE
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

PostOffice_Eventscripts_RecieveDomesticCianwood:
clearflag FLAG_DOMESTIC_CIANWOOD
clearflag FLAG_DOMESTIC_CARRYINGJOHTO
goto PostOffice_Eventscripts_RecieveDomestic



Cianwood_EventScripts_Transition:
goto_if_eq VAR_TAX_COLLECTION, 17, Decline_Dungeon
goto_if_eq VAR_TAX_COLLECTION, 7, Mayor_EventScripts_Setup
setflag FLAG_TEMP_1A
release
end



TaxCollection_EventScripts_Cianwood::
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
applymovement LOCALID_CIANWOOD_GRUNT1, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_Customer, MSGBOX_DEFAULT
applymovement LOCALID_CIANWOOD_GRUNT1, AquaTeam_Movement_Grunt12
waitmovement 0
trainerbattle_no_intro TRAINER_WALTER_2, Gymscripts_Text_NoComment		//
applymovement LOCALID_CIANWOOD_GRUNT1, AquaTeam_Movement_Grunt13
waitmovement 0
//2
applymovement LOCALID_CIANWOOD_GRUNT2, Common_Movement_FaceLeft
waitmovement 0
msgbox TaxCollection_Text_NoCustomer, MSGBOX_DEFAULT
applymovement LOCALID_CIANWOOD_GRUNT2, AquaTeam_Movement_Grunt21
waitmovement 0
msgbox TaxCollection_Text_Grunt2, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_JEFFREY_2, Gymscripts_Text_NoComment		//
//3
applymovement LOCALID_CIANWOOD_GRUNT2, AquaTeam_Movement_Grunt22
applymovement LOCALID_CIANWOOD_GRUNT1, Common_Movement_FaceDown
waitmovement 0
applymovement LOCALID_CIANWOOD_ELITE, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_BossCustomer, MSGBOX_DEFAULT
applymovement LOCALID_CIANWOOD_ELITE, Common_Movement_WalkDownSlow
waitmovement 0
trainerbattle_no_intro TRAINER_CAMERON_2, Gymscripts_Text_NoComment
//clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_MODIFIER_DAMAGE
call_if_set FLAG_TEMP_1B, TaxCollection_EventScripts_ResetPhysical
call_if_set FLAG_TEMP_1C, TaxCollection_EventScripts_ResetSpecial
call_if_set FLAG_TEMP_1D, TaxCollection_EventScripts_ResetRandomizer
setvar VAR_TEMP_7, 0
setvar VAR_TAX_COLLECTION, 17											//
setweather WEATHER_NONE
doweather
release
end

TaxCollection_Text_Customer:
.string  "Now this customer looks like he has \nsome deep pockets.$"

TaxCollection_Text_NoCustomer:
.string  "Yeah he probably made it off dunces \nlike you!$"

TaxCollection_Text_BossCustomer:
.string  "Listen kid, I'm going to make you \nan offer you can't refuse.$"

