Navy1_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OnTransition_Script_Navy1
	.byte 0


EventScript_Navy_Recruiter::
lock
faceplayer
goto_if_set FLAG_MILITARY_ACTIVE, EventScript_Navy_ScoreClones
goto_if_set FLAG_TEMP_3, EventScript_Navy_Deploy
goto_if_set FLAG_TEMP_2, EventScript_Navy_Briefing
goto_if_set FLAG_IS_CHAMPION, EventScript_Navy_Recruiter2
goto_if_set FLAG_ELITE4CHAMP_JOHTO, EventScript_Navy_Recruiter2
goto_if_set FLAG_ELITE4CHAMP_KANTO, EventScript_Navy_Recruiter2
msgbox Navy_Text_NoChamp, MSGBOX_DEFAULT
release
end

EventScript_Navy_Briefing:
msgbox Navy_Text_Brief, MSGBOX_DEFAULT
msgbox Army_Text_Brief2, MSGBOX_DEFAULT
msgbox Navy_Text_Brief3, MSGBOX_DEFAULT
setflag FLAG_TEMP_3
goto EventScript_Navy_Deploy

EventScript_Navy_Bounty:
random 3
goto_if_eq VAR_RESULT, 0, EventScript_Navy_BountySteven
goto_if_eq VAR_RESULT, 0, EventScript_Navy_BountyLance
goto_if_eq VAR_RESULT, 0, EventScript_Navy_BountyDrake

EventScript_Navy_BountySteven:
setflag FLAG_MILITARY_BOUNTY1
msgbox Navy_Text_Bounty1, MSGBOX_DEFAULT
goto EventScript_Navy_Warp

EventScript_Navy_BountyLance:
setflag FLAG_MILITARY_BOUNTY2
msgbox Navy_Text_Bounty2, MSGBOX_DEFAULT
goto EventScript_Navy_Warp

EventScript_Navy_BountyDrake:
setflag FLAG_MILITARY_BOUNTY3
msgbox Navy_Text_Bounty3, MSGBOX_DEFAULT
goto EventScript_Navy_Warp

EventScript_Navy_Warp:
call EventScript_Modifier_ClearPokemon
setflag FLAG_MILITARY_ACTIVE
setflag FLAG_SYS_NOITEMS
call EventScript_Navy_ReadyClones
warp MAP_NAVY1, 0, 28, 4
release
end

EventScript_Navy_Deploy:
msgbox Navy_Text_Ready MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, EventScript_Navy_Repeat
goto EventScript_Navy_Bounty


EventScript_Navy_Repeat:
msgbox Navy_Text_Repeat MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, EventScript_Navy_RecruiterDecline
goto EventScript_Navy_Briefing

EventScript_Navy_RecruiterDecline:
msgbox Navy_Text_Decline, MSGBOX_DEFAULT
release
end


EventScript_Navy_Recruiter2:
msgbox Navy_Text_Ask MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, EventScript_Navy_RecruiterDecline
msgbox Army_Text_Accept, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
release
end

//sherpa
EventScript_Navy_Sherpa::
faceplayer
goto_if_set FLAG_ARMYNAVY_SHERPA, EventScript_Navy_SherpaFollowing
msgbox Army_Text_SherpaAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, YES, EventScript_Navy_Extract
msgbox Army_Text_SherpaAskFollow MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_ARMYNAVY_SHERPA
setfollowernpc LOCALID_NAVY_SHERPA, 0x003C, 0, PARTNER_NONE
release
end

EventScript_Navy_SherpaFollowing:
msgbox Army_Text_SherpaAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, YES, EventScript_Navy_Extract
release
end

EventScript_Navy_Extract:
msgbox Army_Text_SherpaConfirm MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, EventScript_Navy_ExtractDecline
msgbox Army_Text_SherpaWarp, MSGBOX_DEFAULT
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
clearflag FLAG_ARMYNAVY_SHERPA
addvar VAR_ARMYNAVY_RUN, 1
clearflag FLAG_SYS_NOITEMS
warp MAP_NAVY0, 0, 5, 8
release
end

EventScript_Navy_ExtractDecline:
msgbox Army_Text_SherpaDecline, MSGBOX_DEFAULT
release
end


//clerk
EventScript_Navy_Clerk::
faceplayer
goto_if_set FLAG_TEMP_1, EventScript_Navy_ClerkEnroll
msgbox Navy_Text_ClerkFlavor, MSGBOX_DEFAULT
release
end

EventScript_Navy_ClerkEnroll:
call_if_eq VAR_ARMYNAVY_RUN, 0, EventScript_Army_Check0
call_if_eq VAR_ARMYNAVY_RUN, 1, EventScript_Army_Check1
call_if_eq VAR_ARMYNAVY_RUN, 2, EventScript_Army_Check2
call_if_eq VAR_ARMYNAVY_RUN, 3, EventScript_Army_Check3
call_if_eq VAR_ARMYNAVY_RUN, 4, EventScript_Army_Check4
call_if_eq VAR_ARMYNAVY_RUN, 5, EventScript_Army_Check5
call_if_eq VAR_ARMYNAVY_RUN, 6, EventScript_Army_Check6
call_if_eq VAR_ARMYNAVY_RUN, 7, EventScript_Army_Check7
call_if_eq VAR_ARMYNAVY_RUN, 8, EventScript_Army_Check8
call_if_gt VAR_ARMYNAVY_RUN, 8, EventScript_Army_Check9
//need checks
msgbox Navy_Text_Qualified, MSGBOX_DEFAULT
setflag FLAG_TEMP_2
release
end




//clerk
Navy_Text_Qualified:
.string "Under our standards, you qualify as a   \n"
.string "walk on mercenary. I'm going to file the\p"
.string "papers, please speak with the Admiral.$"

Navy_Text_ClerkFlavor:
.string "We suspect several installments of\n"
.string "paracausal invaders inhabiting our\p"
.string "border islands. Care to embark on a high\n"
.string "seas adventure?$"



//recruiter
Navy_Text_Brief:
.string "We can sail you out, and station nearby,\n"
.string "but you'll need to sail to each island \p"
.string "alone. Our intelligence suggests taking \n"
.string "out weaker clones removes guards from   \p"
.string "stronger clones.$"



Navy_Text_Brief3:
.string "And remember above all - we do not\n"
.string "pay the fallen. Return alive, sailor.\p"
.string "A local guide can arrange extraction.$"

Navy_Text_Ready:
.string "Are you prepared to embark private?$"

Navy_Text_Repeat:
.string "Shall we review the plan again?$"



Navy_Text_NoChamp:
.string "Good Lord... and what precisely do you\n"
.string "intend to contribute to this effort?$"

Navy_Text_Ask:
.string "Interested in naval service, are you?$"

Navy_Text_Decline:
.string "Very well. We remain in need of capable\n"
.string "hands should you reconsider.$"



Navy_Text_Bounty1:
.string "Our intel suggests Ash's clone is\n"
.string "behind a high profile heist.$"

Navy_Text_Bounty2:
.string "Our intel suggests Gary's clone is\n"
.string "behind a high profile heist.$"

Navy_Text_Bounty3:
.string "Our intel suggests Prof. Oak's clone is\n"
.string "behind a high profile heist.$"




