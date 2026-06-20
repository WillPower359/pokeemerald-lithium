VermilionRR_MapScripts::
	.byte 0

RocketRoundup_EventScript_Start_Vermilion::
 lock
 faceplayer
  msgbox TeamRocket_Text_Start, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Vermilion_Start, MSGBOX_DEFAULT
call ReadyRockets
  clearflag FLAG_RR_MEOWTH
    setvar VAR_ROCKET_SCORE, 0
  warp MAP_VERMILION_RR, 2, 9, 44
release
  END
  
 RocketRoundup_EventScript_Pikachu_Vermilion::
 lock
 faceplayer
  msgbox TeamRocket_Text_Pikachu1, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pikachu2, MSGBOX_DEFAULT
  giveitem ITEM_TRAINER_CREST
    setvar VAR_TEMP_A, 3
goto RocketRoundup_EventScript_RoundedUp
  
TeamRocket_Text_Vermilion_Start:
.string  "Oh no! Rocket took over Vermilion\n"
.string  "Port!$\p"

