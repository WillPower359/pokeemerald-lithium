VR_MapScripts::
	.byte 0

VR_Eventscripts_CheckBadges:
goto_if_unset FLAG_BADGE_ROCK, Decline_Dungeon
goto_if_unset FLAG_BADGE_WATER, Decline_Dungeon
goto_if_unset FLAG_BADGE_ELECTRIC, Decline_Dungeon
goto_if_unset FLAG_BADGE_GRASS, Decline_Dungeon
goto_if_unset FLAG_BADGE_DARK, Decline_Dungeon
goto_if_unset FLAG_BADGE_PSYCHIC, Decline_Dungeon
goto_if_unset FLAG_BADGE_POISON, Decline_Dungeon
goto_if_unset FLAG_BADGE_FIRE, Decline_Dungeon
goto_if_unset FLAG_BADGE_GROUND, Decline_Dungeon
return



//FLAG_TEMP_3 - honedge
//FLAG_TEMP_4 - honedge
//FLAG_TEMP_5 - honedge
//FLAG_VR_CLEAR - hide gatekeeper
//FLAG_TEMP_A - added
//FLAG_TEMP_B - multiplied
//VAR_TEMP_1 - gatekeepers var
//VAR_TEMP_2 - players var
//VAR_TEMP_3 - round number
//VAR_TEMP_4 - multiply
//VAR_TEMP_5 - multiply
//VAR_TEMP_6 - penalty


VR_Eventscripts_Victory:
setflag FLAG_VR_CLEAR
call VR_Eventscripts_ResetFollower
msgbox DungeonText_BrokenSeal, MSGBOX_DEFAULT
removeobject VAR_LAST_TALKED
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
release
end

VR_Eventscripts_Gatekeeper::
lock
call VR_Eventscripts_CheckBadges
faceplayer
goto_if_eq VAR_TEMP_3, 1, VR_Eventscripts_Check
goto_if_eq VAR_TEMP_3, 2, VR_Eventscripts_Check
goto_if_eq VAR_TEMP_3, 3, VR_Eventscripts_Check
msgbox DungeonText_StartMaze, MSGBOX_DEFAULT
setvar VAR_TEMP_3, 1
goto VR_Eventscripts_StartRound


VR_Eventscripts_ResetFollower:
destroyfollowernpc
clearflag FLAG_TEMP_3
clearflag FLAG_TEMP_4
clearflag FLAG_TEMP_5
clearflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
setvar VAR_TEMP_2, 0
return


VR_Eventscripts_StartRound:
random 13
copyvar VAR_TEMP_1, VAR_RESULT
addvar VAR_TEMP_1, 7
goto_if_eq VAR_TEMP_1, 11, VR_Eventscripts_StartRound
goto_if_eq VAR_TEMP_1, 13, VR_Eventscripts_StartRound
goto_if_eq VAR_TEMP_1, 14, VR_Eventscripts_StartRound
goto_if_eq VAR_TEMP_1, 18, VR_Eventscripts_StartRound
goto_if_eq VAR_TEMP_1, 21, VR_Eventscripts_StartRound
buffernumberstring STR_VAR_1, VAR_TEMP_1
msgbox DungeonText_DisplayTarget, MSGBOX_DEFAULT
special StartPlayerTimer
release
end

VR_Eventscripts_Check:
goto_if_eq VAR_TEMP_1, VAR_TEMP_2, VR_Eventscripts_Correct
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox DungeonText_Wrong, MSGBOX_DEFAULT
call VR_Eventscripts_ResetFollower
release
end


VR_Eventscripts_Correct:
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox DungeonText_Right, MSGBOX_DEFAULT
addvar VAR_TEMP_3, 1
call VR_Eventscripts_ResetFollower
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN		//new text
goto_if_eq VAR_TEMP_3, 4, VR_Eventscripts_Victory
setvar VAR_TEMP_6, 0
goto VR_Eventscripts_Penalty


VR_Eventscripts_NoPenalty:
msgbox DungeonText_NoPenalty, MSGBOX_SIGN
goto_if_eq VAR_TEMP_3, 3, VR_Eventscripts_Victory
goto VR_Eventscripts_StartRound

VR_Eventscripts_StatePenalty:
buffernumberstring STR_VAR_3, VAR_TEMP_6
msgbox DungeonText_Penalty, MSGBOX_SIGN		
return

VR_Eventscripts_CountPenalty:
subvar VAR_TEMP_0, 100
addvar VAR_TEMP_6, 1
goto VR_Eventscripts_Penalty


VR_Eventscripts_Penalty:
goto_if_gt VAR_TEMP_0, 100, VR_Eventscripts_CountPenalty
goto_if_eq VAR_TEMP_6, 0, VR_Eventscripts_NoPenalty
call_if_gt VAR_TEMP_6, 0, VR_Eventscripts_StatePenalty
clearflag FLAG_RANDOMIZER_ENABLED
goto VR_Eventscripts_ApplyPenalty

VR_Eventscripts_ApplyPenalty:					//hook penalty here
random 8
call_if_eq VAR_RESULT, 0, VR_Eventscripts_BattleRoxanne
call_if_eq VAR_RESULT, 1, VR_Eventscripts_BattleBrawly
call_if_eq VAR_RESULT, 2, VR_Eventscripts_BattleWattson
call_if_eq VAR_RESULT, 3, VR_Eventscripts_BattleFlannery
call_if_eq VAR_RESULT, 4, VR_Eventscripts_BattleNorman
call_if_eq VAR_RESULT, 5, VR_Eventscripts_BattleWinona
call_if_eq VAR_RESULT, 6, VR_Eventscripts_BattleTate
call_if_eq VAR_RESULT, 7, VR_Eventscripts_BattleJuan
subvar VAR_TEMP_6, 1
goto_if_gt VAR_TEMP_6, 0, VR_Eventscripts_ApplyPenalty
goto_if_eq VAR_TEMP_3, 3, VR_Eventscripts_Victory
goto VR_Eventscripts_StartRound

VR_Eventscripts_BattleRoxanne:
trainerbattle_no_intro TRAINER_ROXANNE_5, Gymscripts_Text_NoComment
return

VR_Eventscripts_BattleBrawly:
trainerbattle_no_intro TRAINER_BRAWLY_5, Gymscripts_Text_NoComment
return

VR_Eventscripts_BattleWattson:
trainerbattle_no_intro TRAINER_WATTSON_5, Gymscripts_Text_NoComment
return

VR_Eventscripts_BattleFlannery:
trainerbattle_no_intro TRAINER_FLANNERY_5, Gymscripts_Text_NoComment
return

VR_Eventscripts_BattleNorman:
trainerbattle_no_intro TRAINER_NORMAN_5, Gymscripts_Text_NoComment
return

VR_Eventscripts_BattleWinona:
trainerbattle_no_intro TRAINER_WINONA_5, Gymscripts_Text_NoComment
return

VR_Eventscripts_BattleTate:
trainerbattle_no_intro TRAINER_TATE_AND_LIZA_5, Gymscripts_Text_NoComment
return

VR_Eventscripts_BattleJuan:
trainerbattle_no_intro TRAINER_JUAN_5, Gymscripts_Text_NoComment
return

//characters
VR_Eventscripts_Partways:
goto_if_eq VAR_TEMP_3, 0, VR_Eventscripts_Vanish
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox DungeonText_YourHonedge, MSGBOX_DEFAULT
msgbox DungeonText_Dismiss, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
call VR_Eventscripts_ResetFollower
setvar VAR_TEMP_2, 0
release
end



VR_Eventscripts_Vanish:
call VR_Eventscripts_ResetFollower
release
end

VR_Eventscripts_Honedge3::
lock
call VR_Eventscripts_CheckBadges
faceplayer
goto_if_set FLAG_TEMP_3, VR_Eventscripts_Partways		//
buffernumberstring STR_VAR_3, 3
msgbox DungeonText_Honedge, MSGBOX_DEFAULT				//
goto_if_lt VAR_TEMP_3, 1, Decline_Dungeon
goto_if_set FLAG_TEMP_4, Decline_Dungeon				//
goto_if_set FLAG_TEMP_5, Decline_Dungeon
msgbox DungeonText_HonedgeGrab, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_TEMP_3									//
   setvar VAR_TEMP_2, 3									//
setfollowernpc VR_HONEDGE_3, 0x003C, 0, PARTNER_NONE	//
release
end


VR_Eventscripts_Honedge4::
lock
call VR_Eventscripts_CheckBadges
faceplayer
goto_if_set FLAG_TEMP_4, VR_Eventscripts_Partways		//
buffernumberstring STR_VAR_3, 4
msgbox DungeonText_Honedge, MSGBOX_DEFAULT				//
goto_if_lt VAR_TEMP_3, 1, Decline_Dungeon
goto_if_set FLAG_TEMP_3, Decline_Dungeon				//
goto_if_set FLAG_TEMP_5, Decline_Dungeon
msgbox DungeonText_HonedgeGrab, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_TEMP_4									//
   setvar VAR_TEMP_2, 4									//
setfollowernpc VR_HONEDGE_4, 0x003C, 0, PARTNER_NONE	//
release
end


VR_Eventscripts_Honedge5::
lock
call VR_Eventscripts_CheckBadges
faceplayer
goto_if_set FLAG_TEMP_5, VR_Eventscripts_Partways		//
buffernumberstring STR_VAR_3, 5
msgbox DungeonText_Honedge, MSGBOX_DEFAULT				//
goto_if_lt VAR_TEMP_3, 1, Decline_Dungeon
goto_if_set FLAG_TEMP_3, Decline_Dungeon				//
goto_if_set FLAG_TEMP_4, Decline_Dungeon
msgbox DungeonText_HonedgeGrab, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_TEMP_5									//
   setvar VAR_TEMP_2, 5									//
setfollowernpc VR_HONEDGE_5, 0x003C, 0, PARTNER_NONE	//
release
end


//klink
VR_Eventscripts_Kinked:
msgbox DungeonText_Kinked, MSGBOX_DEFAULT
release
end

VR_Eventscripts_Klanked:
msgbox DungeonText_Klanked, MSGBOX_DEFAULT
release
end

VR_Eventscripts_Kink3::
lock
call VR_Eventscripts_CheckBadges
faceplayer
buffernumberstring STR_VAR_3, 3			//
msgbox DungeonText_Kink, MSGBOX_DEFAULT	
goto_if_lt VAR_TEMP_3, 1, Decline_Dungeon
goto_if_lt VAR_TEMP_2, 1, Decline_Dungeon
goto_if_set FLAG_TEMP_A, VR_Eventscripts_Kinked		
msgbox DungeonText_Kinking, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
addvar VAR_TEMP_2, 3		//
setflag FLAG_TEMP_A
release
end

VR_Eventscripts_Kink4::
lock
call VR_Eventscripts_CheckBadges
faceplayer
buffernumberstring STR_VAR_3, 4			//
msgbox DungeonText_Kink, MSGBOX_DEFAULT	
goto_if_lt VAR_TEMP_3, 1, Decline_Dungeon
goto_if_lt VAR_TEMP_2, 1, Decline_Dungeon
goto_if_set FLAG_TEMP_A, VR_Eventscripts_Kinked		
msgbox DungeonText_Kinking, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
addvar VAR_TEMP_2, 4		//
setflag FLAG_TEMP_A
release
end

VR_Eventscripts_Kink5::
lock
call VR_Eventscripts_CheckBadges
faceplayer
buffernumberstring STR_VAR_3, 5			//
msgbox DungeonText_Kink, MSGBOX_DEFAULT	
goto_if_lt VAR_TEMP_3, 1, Decline_Dungeon
goto_if_lt VAR_TEMP_2, 1, Decline_Dungeon
goto_if_set FLAG_TEMP_A, VR_Eventscripts_Kinked		
msgbox DungeonText_Kinking, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
addvar VAR_TEMP_2, 5		//
setflag FLAG_TEMP_A
release
end

//klank

VR_Eventscripts_Multiply:
subvar VAR_TEMP_5, 1
special Addvars
goto_if_eq VAR_TEMP_5, 1, Decline_Dungeon
goto VR_Eventscripts_Multiply


VR_Eventscripts_Klank3::
lock
call VR_Eventscripts_CheckBadges
faceplayer
buffernumberstring STR_VAR_3, 3			//
msgbox DungeonText_Klang, MSGBOX_DEFAULT	
goto_if_lt VAR_TEMP_3, 1, Decline_Dungeon
goto_if_lt VAR_TEMP_2, 1, Decline_Dungeon
goto_if_set FLAG_TEMP_B, VR_Eventscripts_Klanked	
msgbox DungeonText_Klanging, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
setvar VAR_TEMP_5, 3		//
setflag FLAG_TEMP_B
copyvar VAR_TEMP_4,VAR_TEMP_2
setvar VAR_0x8000, VAR_TEMP_2
setvar VAR_0x8001, VAR_TEMP_4
goto VR_Eventscripts_Multiply

VR_Eventscripts_Klank4::
lock
call VR_Eventscripts_CheckBadges
faceplayer
buffernumberstring STR_VAR_3, 4			//
msgbox DungeonText_Klang, MSGBOX_DEFAULT	
goto_if_lt VAR_TEMP_3, 1, Decline_Dungeon
goto_if_lt VAR_TEMP_2, 1, Decline_Dungeon
goto_if_set FLAG_TEMP_B, VR_Eventscripts_Klanked	
msgbox DungeonText_Klanging, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
setvar VAR_TEMP_5, 4		//
setflag FLAG_TEMP_B
copyvar VAR_TEMP_4,VAR_TEMP_2
setvar VAR_0x8000, VAR_TEMP_2
setvar VAR_0x8001, VAR_TEMP_4
goto VR_Eventscripts_Multiply

VR_Eventscripts_Klank5::
lock
call VR_Eventscripts_CheckBadges
faceplayer
buffernumberstring STR_VAR_3, 5			//
msgbox DungeonText_Klang, MSGBOX_DEFAULT	
goto_if_lt VAR_TEMP_3, 1, Decline_Dungeon
goto_if_lt VAR_TEMP_2, 1, Decline_Dungeon
goto_if_set FLAG_TEMP_B, VR_Eventscripts_Klanked	
msgbox DungeonText_Klanging, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
setvar VAR_TEMP_5, 5		//
setflag FLAG_TEMP_B
copyvar VAR_TEMP_4,VAR_TEMP_2
setvar VAR_0x8000, VAR_TEMP_2
setvar VAR_0x8001, VAR_TEMP_4
goto VR_Eventscripts_Multiply

DungeonText_StartMaze:
.string "The 3 massive lock's pins could be      \n"
.string "picked with 3 swords cut to precise     \p"
.string "weights.$"

	
DungeonText_DisplayTarget:
.string "This pin is inscribed with {STR_VAR_1} notches.$"


DungeonText_BrokenSeal:
	.string "The lock is picked!$"
	
DungeonText_Wrong:
.string "The {STR_VAR_1} notched pin could not be picked  \n"
.string "with your {STR_VAR_2} cubit contraption.$"



DungeonText_Right:
	.string "{STR_VAR_1} {STR_VAR_2}, the pin retracts!$"
	
DungeonText_Honedge:
	.string "This sword measures {STR_VAR_3}.$"
	
DungeonText_Kink:
	.string "This forge is labled {STR_VAR_3}.$"

DungeonText_Kinking:
	.string "Add {STR_VAR_3} to the length?$"

DungeonText_Kinked:
.string "You can't meld more onto the length.$"
	
DungeonText_Klang:
	.string "This forge is inscribed with a {STR_VAR_3}.$"

DungeonText_Klanging:
	.string "Adjust your width to {STR_VAR_3}?$"

DungeonText_Klanked:
	.string "You can't fashion more onto the width.$"


DungeonText_HonedgeGrab:
	.string "Grab it?$"

DungeonText_Vanish:
	.string "Your sword vanished.$"
	
DungeonText_Dismiss:
	.string "Start over?$"
	
DungeonText_YourHonedge:
	.string "Your sword measures {STR_VAR_2} cubits.$"
	
DungeonText_Penalty:
	.string "Abruptly, {STR_VAR_3} cranky spirits come to \ndefend!$"
	
DungeonText_NoPenalty:
	.string "The pin slides right into place.$"
