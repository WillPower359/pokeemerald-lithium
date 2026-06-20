Kobe_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Kobe_EventScripts_Transition
	.byte 0

EventScriptTownspeople_KobeMahogany::		
lock
faceplayer
checkflag FLAG_DOMESTIC_KOBE
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticKobe
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
checkflag FLAG_DOMESTIC_CARRYINGJOHTO
goto_if TRUE, EventScript_Townspeople_RandomJohto
msgbox Townspeople_Text_MahoganyMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_MAHOGANY
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

PostOffice_Eventscripts_RecieveDomesticKobe:
clearflag FLAG_DOMESTIC_KOBE
clearflag FLAG_DOMESTIC_CARRYINGJOHTO
goto PostOffice_Eventscripts_RecieveDomestic

//stardust well
EventScripts_Kobe_StardustWell::
lock
goto EventScripts_Kobe_AddStardust

EventScripts_Kobe_AddStardust:
msgbox EventScripts_Text_DepositStardust, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq EventScripts_Kobe_WellShimmers
goto EventScripts_Kobe_DepositStardust

EventScripts_Kobe_DepositStardust:
checkitem ITEM_STARDUST
goto_if_eq VAR_RESULT, FALSE, EventScripts_Kobe_NoStardust
removeitem ITEM_STARDUST
addvar VAR_STARDUST_WELL, 1
goto EventScripts_Kobe_AddStardust

EventScripts_Kobe_WellShimmers:
msgbox EventScripts_Text_WellShimmers, MSGBOX_DEFAULT
goto_if_gt VAR_STARDUST_WELL, 199, EventScripts_Kobe_GrabMasterball
goto_if_gt VAR_STARDUST_WELL, 99, EventScripts_Kobe_GrabTicket
goto_if_gt VAR_STARDUST_WELL, 39, EventScripts_Kobe_GrabToken
release
end

EventScripts_Kobe_GrabMasterball:
msgbox EventScripts_Text_GrabGift, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
addvar VAR_STARDUST_WELL, -120
finditem ITEM_MASTER_BALL
release
end

EventScripts_Kobe_GrabTicket:
msgbox EventScripts_Text_GrabGift, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
addvar VAR_STARDUST_WELL, -70
finditem ITEM_MYSTERY_SEAL
release
end

EventScripts_Kobe_GrabToken:
msgbox EventScripts_Text_GrabGift, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
addvar VAR_STARDUST_WELL, -1
finditem ITEM_TRAINER_CREST
release
end

EventScripts_Kobe_NoStardust:
msgbox EventScripts_Text_NoStardust, MSGBOX_DEFAULT
release
end

EventScripts_Kobe_StardustCounter::
lock
faceplayer
buffernumberstring STR_VAR_1, VAR_STARDUST_WELL
msgbox EventScripts_Text_StardustCount, MSGBOX_DEFAULT
release
end

//

Kobe_EventScripts_Transition:
goto_if_eq VAR_TAX_COLLECTION, 16, Decline_Dungeon
goto_if_eq VAR_TAX_COLLECTION, 6, Mayor_EventScripts_Setup
setflag FLAG_TEMP_1A
release
end



TaxCollection_EventScripts_Kobe::
setweather WEATHER_SUNNY
doweather
call_if_set FLAG_RANDOMIZER_ENABLED, TaxCollection_EventScripts_HoldRandomizer
call_if_set FLAG_DAMAGE_PHYSICAL, TaxCollection_EventScripts_HoldPhysical
call_if_set FLAG_DAMAGE_SPECIAL, TaxCollection_EventScripts_HoldSpecial
clearflag FLAG_DAMAGE_SPECIAL							//
setflag FLAG_DAMAGE_PHYSICAL
applymovement LOCALID_PLAYER, Common_Movement_FaceUp
waitmovement 0
applymovement LOCALID_KOBE_GRUNT1, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_Score, MSGBOX_DEFAULT
applymovement LOCALID_KOBE_GRUNT1, AquaTeam_Movement_Grunt12
waitmovement 0
trainerbattle_no_intro TRAINER_JESSICA_2, Gymscripts_Text_NoComment		//
applymovement LOCALID_KOBE_GRUNT1, AquaTeam_Movement_Grunt13
waitmovement 0
//2
applymovement LOCALID_KOBE_GRUNT2, Common_Movement_FaceLeft
waitmovement 0
msgbox TaxCollection_Text_NoScore, MSGBOX_DEFAULT
applymovement LOCALID_KOBE_GRUNT2, AquaTeam_Movement_Grunt21
waitmovement 0
msgbox TaxCollection_Text_Grunt2, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_STEVE_2, Gymscripts_Text_NoComment		//
//3
applymovement LOCALID_KOBE_GRUNT2, AquaTeam_Movement_Grunt22
applymovement LOCALID_KOBE_GRUNT1, Common_Movement_FaceDown
waitmovement 0
applymovement LOCALID_KOBE_ELITE, AquaTeam_Movement_Exclamation
waitmovement 0
msgbox TaxCollection_Text_Children, MSGBOX_DEFAULT
applymovement LOCALID_KOBE_ELITE, Common_Movement_WalkDownSlow
waitmovement 0
trainerbattle_no_intro TRAINER_NOB_2, Gymscripts_Text_NoComment
clearflag FLAG_DAMAGE_PHYSICAL
//clearflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_MODIFIER_DAMAGE
call_if_set FLAG_TEMP_1B, TaxCollection_EventScripts_ResetPhysical
call_if_set FLAG_TEMP_1C, TaxCollection_EventScripts_ResetSpecial
call_if_set FLAG_TEMP_1D, TaxCollection_EventScripts_ResetRandomizer
setvar VAR_TEMP_7, 0
setvar VAR_TAX_COLLECTION, 16											//
setweather WEATHER_NONE
doweather
release
end



EventScripts_Text_DepositStardust:
.string  "Throw some stardust in the well?$"

EventScripts_Text_NoStardust:
.string  "Aww, you're all out of stardust.$"

EventScripts_Text_WellShimmers:
.string  "The well shimmers.$"

EventScripts_Text_GrabGift:
.string  "Reach in and feel around?$"

EventScripts_Text_StardustCount:
.string  "I counted all the stardust in the \n"
.string  "fountain and there's {STR_VAR_1}.$"
