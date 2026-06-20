TRB2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Script_RocketBase_OnTransition
	.byte 0


//transition
Script_RocketBase_OnTransition:
setflag FLAG_TEMP_1A
setflag FLAG_TEMP_1B
setflag FLAG_TEMP_1C
setflag FLAG_TEMP_1D
setflag FLAG_TEMP_1E
setflag FLAG_TEMP_1F
call_if_eq VAR_ROBS_BURGLERY, 11, Script_RocketBase_Quest1
call_if_eq VAR_ROBS_BURGLERY, 12, Script_RocketBase_Quest2
call_if_eq VAR_ROBS_BURGLERY, 13, Script_RocketBase_Quest3
call_if_eq VAR_ROBS_BURGLERY, 14, Script_RocketBase_Quest4
call_if_eq VAR_ROBS_BURGLERY, 15, Script_RocketBase_Quest5
call_if_eq VAR_ROBS_BURGLERY, 16, Script_RocketBase_Quest6
goto_if_ge VAR_ROBS_BURGLERY, 10, Script_RocketBase_GuardsActive
goto_if_set FLAG_ROCKETWARNING, Script_RocketBase_GuardsActive
setflag FLAG_TEMP_B				//guards have flag temp B
release
end

Script_RocketBase_GuardsActive:
setflag FLAG_TEMP_A
cleartrainerflag 0x21d   //Isaac 2 - grunt
cleartrainerflag 0x224   //Lydia 2 - grunt
cleartrainerflag 0x334   //Pablo 2 - grunt
cleartrainerflag 0x32c   //Andres 2 - grunt
cleartrainerflag 0x25f   //Haley 2 - grunt
cleartrainerflag 0x26e   //James 2 - grunt
release
end

Script_RocketBase_Quest1:
clearflag FLAG_TEMP_1A
return

Script_RocketBase_Quest2:
clearflag FLAG_TEMP_1B
return

Script_RocketBase_Quest3:
clearflag FLAG_TEMP_1C
return

Script_RocketBase_Quest4:
clearflag FLAG_TEMP_1D
return

Script_RocketBase_Quest5:
clearflag FLAG_TEMP_1E
return

Script_RocketBase_Quest6:
clearflag FLAG_TEMP_1F
return

//hidden items
RocketBase_EventScripts_LootA::
msgbox RobsBurglery_Text_Found1, MSGBOX_DEFAULT
setflag FLAG_TEMP_1A
removeobject VAR_LAST_TALKED
setvar VAR_ROBS_BURGLERY, 20
release
end

RocketBase_EventScripts_LootB::
msgbox RobsBurglery_Text_Found2, MSGBOX_DEFAULT
setflag FLAG_TEMP_1B
removeobject VAR_LAST_TALKED
setvar VAR_ROBS_BURGLERY, 20
release
end

RocketBase_EventScripts_LootC::
msgbox RobsBurglery_Text_Found3, MSGBOX_DEFAULT
setflag FLAG_TEMP_1C
removeobject VAR_LAST_TALKED
setvar VAR_ROBS_BURGLERY, 20
release
end

RocketBase_EventScripts_LootD::
msgbox RobsBurglery_Text_Found4, MSGBOX_DEFAULT
setflag FLAG_TEMP_1D
removeobject VAR_LAST_TALKED
setvar VAR_ROBS_BURGLERY, 20
release
end

RocketBase_EventScripts_LootE::
msgbox RobsBurglery_Text_Found5, MSGBOX_DEFAULT
setflag FLAG_TEMP_1E
removeobject VAR_LAST_TALKED
setvar VAR_ROBS_BURGLERY, 20
release
end

RocketBase_EventScripts_LootF::
msgbox RobsBurglery_Text_Found6, MSGBOX_DEFAULT
setflag FLAG_TEMP_1F
removeobject VAR_LAST_TALKED
setvar VAR_ROBS_BURGLERY, 20
release
end


//sentries
//FLAG_ROCKETWARNING
RocketBase_EventScripts_Grunt1::
trainerbattle_single TRAINER_ISAAC_2, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketBase_EventScripts_GruntPost
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE		//new text
end

RocketBase_EventScripts_GruntPost::
setvar VAR_ROBS_BURGLERY, 1
setflag FLAG_ROBS_BURGLERY
goto_if_unset FLAG_ROCKETWARNING, RocketBase_EventScripts_GruntWarning
setvar VAR_STREET_CREDIT, 0
checkplayergender
	call_if_eq VAR_RESULT, MALE, RocketBase_EventScripts_BouncedM
	call_if_eq VAR_RESULT, FEMALE, RocketBase_EventScripts_BouncedF
trainerbattle_single TRAINER_KIRA_AND_DAN_2, RobsBurglery_Text_PreGio, Gymscripts_Text_NoComment		//jessie & james
warp MAP_DIGLETTS_CAVE_2, 3, 31, 14
release
end

RocketBase_EventScripts_BouncedM:
msgbox RobsBurglery_Text_BouncedM, MSGBOX_DEFAULT
return

RocketBase_EventScripts_BouncedF:
msgbox RobsBurglery_Text_BouncedF, MSGBOX_DEFAULT
return

RocketBase_EventScripts_GruntWarning:
msgbox RobsBurglery_Text_Warning, MSGBOX_DEFAULT
setflag FLAG_ROCKETWARNING
release
end

RocketBase_EventScripts_Grunt2::
trainerbattle_single TRAINER_LYDIA_2, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketBase_EventScripts_GruntPost
msgbox TeamRocket_Text_Retreat, MSGBOX_AUTOCLOSE
end



RocketBase_EventScripts_Grunt3::
trainerbattle_single TRAINER_PABLO_2, TeamRocket_Text_Underwear, TeamRocket_Text_Post, RocketBase_EventScripts_GruntPost
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end



RocketBase_EventScripts_Grunt4::
trainerbattle_single TRAINER_ANDRES_2, TeamRocket_Text_Bonus, TeamRocket_Text_Post, RocketBase_EventScripts_GruntPost
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end



RocketBase_EventScripts_Grunt5::
trainerbattle_single TRAINER_HALEY_2, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketBase_EventScripts_GruntPost
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end


RocketBase_EventScripts_Grunt6::
trainerbattle_single TRAINER_JAMES_2, TeamRocket_Text_Practice, TeamRocket_Text_Post, RocketBase_EventScripts_GruntPost
msgbox TeamRocket_Text_Competence, MSGBOX_AUTOCLOSE
end

RobsBurglery_Text_Warning:
.string "I'll let you off with a warning, but get\n"
.string "out of here!$"

RobsBurglery_Text_SentryPre:
.string "Hey I found the rat!$"

RobsBurglery_Text_SentryPost:
.string "Get over here everybody!$"

RobsBurglery_Text_BouncedM:
.string "Take his stuff and leave it outside,\n"
.string "We'll distract him!$"

RobsBurglery_Text_BouncedF:
.string "Take her stuff and leave it outside,\n"
.string "We'll distract her!$"

RobsBurglery_Text_PreGio:
.string "Greeting {PLAYER}, this is no way to\n"
.string "introduce yourself.$"

RobsBurglery_Text_Found1:
.string "You found the Loyalty Scrambler!$"

RobsBurglery_Text_Found2:
.string "You found the Profit Maximizer!$"

RobsBurglery_Text_Found3:
.string "You found the Anti-Consequence\nGenerator!$"

RobsBurglery_Text_Found4:
.string "You found the Reality Router!$"

RobsBurglery_Text_Found5:
.string "You found the Nugget Printer!$"

RobsBurglery_Text_Found6:
.string "You found the Success Simulator!$"

RobsBurglery_Text_Batteries:
.string "You found some batteries. \nThose could be handy.$"


