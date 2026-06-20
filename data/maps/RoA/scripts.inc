RoA_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route113_OnResume
	.byte 0


Alps_Eventscripts_StartAlps::
lock
faceplayer
goto_if_ge VAR_TEMP_1, 1, Alps_Eventscripts_EndAlps
msgbox Alps_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
msgbox Alps_Text_ChallengeAccepted, MSGBOX_DEFAULT
setvar VAR_EXPEDITION_UTILITY, 0
setvar VAR_TEMP_1, 1
goto Alps_Eventscripts_RollTile

Alps_Eventscripts_EndAlps:
msgbox Alps_Text_Grade, MSGBOX_DEFAULT
goto_if_gt VAR_TEMP_1, 4, Alps_Eventscripts_RewardAlps
msgbox Alps_Text_Fail, MSGBOX_DEFAULT
release
end

Alps_Eventscripts_RewardAlps:
addvar VAR_TEMP_1, -4
copyvar VAR_TEMP_8, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox Alps_Text_DisplayGrade, MSGBOX_DEFAULT
setflag FLAG_TEMP_19	
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
goto GetModifiedRewards



Alps_Eventscripts_Tile::
goto_if_eq VAR_TEMP_1, 0, Decline_Dungeon
goto_if_eq VAR_TEMP_1, 1, Alps_Eventscripts_BattleRoxanne
goto_if_eq VAR_TEMP_1, 2, Alps_Eventscripts_BattleBrawly
goto_if_eq VAR_TEMP_1, 3, Alps_Eventscripts_BattleWattson
goto_if_eq VAR_TEMP_1, 4, Alps_Eventscripts_BattleFlannery
goto_if_eq VAR_TEMP_1, 5, Alps_Eventscripts_BattleNorman
goto_if_eq VAR_TEMP_1, 6, Alps_Eventscripts_BattleWinona
goto_if_eq VAR_TEMP_1, 7, Alps_Eventscripts_BattleTate
goto_if_eq VAR_TEMP_1, 8, Alps_Eventscripts_BattleJuan

Alps_Eventscripts_RollTile:
random 8
copyvar VAR_TEMP_D, VAR_RESULT
goto_if_eq VAR_TEMP_D, 0, Alps_Eventscripts_RollTile0
goto_if_eq VAR_TEMP_D, 1, Alps_Eventscripts_RollTile1
goto_if_eq VAR_TEMP_D, 2, Alps_Eventscripts_RollTile2
goto_if_eq VAR_TEMP_D, 3, Alps_Eventscripts_RollTile3
goto_if_eq VAR_TEMP_D, 4, Alps_Eventscripts_RollTile4
goto_if_eq VAR_TEMP_D, 5, Alps_Eventscripts_RollTile5
goto_if_eq VAR_TEMP_D, 6, Alps_Eventscripts_RollTile6
goto_if_eq VAR_TEMP_D, 7, Alps_Eventscripts_RollTile7
release
end


Alps_Eventscripts_RollTile0:
goto_if_set FLAG_TEMP_10, Alps_Eventscripts_RollTile
setvar VAR_TEMP_0, 0
setflag FLAG_TEMP_10
release
end

Alps_Eventscripts_RollTile1:
goto_if_set FLAG_TEMP_1, Alps_Eventscripts_RollTile
setvar VAR_TEMP_0, 1
setflag FLAG_TEMP_1
release
end

Alps_Eventscripts_RollTile2:
goto_if_set FLAG_TEMP_2, Alps_Eventscripts_RollTile
setvar VAR_TEMP_0, 2
setflag FLAG_TEMP_2
release
end

Alps_Eventscripts_RollTile3:
goto_if_set FLAG_TEMP_3, Alps_Eventscripts_RollTile
setvar VAR_TEMP_0, 3
setflag FLAG_TEMP_3
release
end

Alps_Eventscripts_RollTile4:
goto_if_set FLAG_TEMP_4, Alps_Eventscripts_RollTile
setvar VAR_TEMP_0, 4
setflag FLAG_TEMP_4
release
end

Alps_Eventscripts_RollTile5:
goto_if_set FLAG_TEMP_5, Alps_Eventscripts_RollTile
setvar VAR_TEMP_0, 5
setflag FLAG_TEMP_5
release
end

Alps_Eventscripts_RollTile6:
goto_if_set FLAG_TEMP_6, Alps_Eventscripts_RollTile
setvar VAR_TEMP_0, 6
setflag FLAG_TEMP_6
release
end

Alps_Eventscripts_RollTile7:
goto_if_set FLAG_TEMP_7, Alps_Eventscripts_RollTile
setvar VAR_TEMP_0, 7
setflag FLAG_TEMP_7
release
end


Alps_Eventscripts_BattleRoxanne:
trainerbattle_no_intro TRAINER_ROXANNE_5, Gymscripts_Text_NoComment
addvar VAR_TEMP_1, 1
goto Alps_Eventscripts_RollTile

Alps_Eventscripts_BattleBrawly:
trainerbattle_no_intro TRAINER_BRAWLY_5, Gymscripts_Text_NoComment
addvar VAR_TEMP_1, 1
goto Alps_Eventscripts_RollTile

Alps_Eventscripts_BattleWattson:
trainerbattle_no_intro TRAINER_WATTSON_5, Gymscripts_Text_NoComment
addvar VAR_TEMP_1, 1
goto Alps_Eventscripts_RollTile

Alps_Eventscripts_BattleFlannery:
trainerbattle_no_intro TRAINER_FLANNERY_5, Gymscripts_Text_NoComment
addvar VAR_TEMP_1, 1
goto Alps_Eventscripts_RollTile

Alps_Eventscripts_BattleNorman:
trainerbattle_no_intro TRAINER_NORMAN_5, Gymscripts_Text_NoComment
addvar VAR_TEMP_1, 1
goto Alps_Eventscripts_RollTile

Alps_Eventscripts_BattleWinona:
trainerbattle_no_intro TRAINER_WINONA_5, Gymscripts_Text_NoComment
addvar VAR_TEMP_1, 1
goto Alps_Eventscripts_RollTile

Alps_Eventscripts_BattleTate:
trainerbattle_no_intro TRAINER_TATE_AND_LIZA_5, Gymscripts_Text_NoComment
addvar VAR_TEMP_1, 1
goto Alps_Eventscripts_RollTile

Alps_Eventscripts_BattleJuan:
trainerbattle_no_intro TRAINER_JUAN_5, Gymscripts_Text_NoComment
addvar VAR_TEMP_1, 1
setvar VAR_TEMP_0, 8
msgbox Alps_Text_Complete, MSGBOX_DEFAULT
release
end


Alps_Text_Challenge:
.string "Want to go on a vision quest?$"

Alps_Text_ChallengeAccepted:
.string "Hike the ridge and hear what your\n"
.string "spirit has to tell you.$"

Alps_Text_Grade:
.string "Well, what did you learn?$"

Alps_Text_Fail:
.string "Not much I see$"

Alps_Text_Complete:
.string "You feel like you've digested a full\n"
.string "fledged epiphany.$"

Alps_Text_DisplayGrade:
.string "You're life will be {STR_VAR_2}x better\n"
.string "thanks to that awakening.$"

