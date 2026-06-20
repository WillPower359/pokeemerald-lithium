CeruleanLakeRR_MapScripts::
	.byte 0


RocketRoundup_EventScript_Start_Cerulean::
 lock
 faceplayer
  msgbox TeamRocket_Text_Start, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pewter_Start2, MSGBOX_DEFAULT
call ReadyRockets
warp MAP_CERULEAN_LAKE_RR, 0, 1, 20
clearflag FLAG_RR_MEOWTH
  setvar VAR_ROCKET_SCORE, 0
release
  END
  
 RocketRoundup_EventScript_Pikachu_Cerulean::
 lock
 faceplayer
  msgbox TeamRocket_Text_Pikachu1, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pikachu2, MSGBOX_DEFAULT
  giveitem ITEM_TRAINER_CREST
    setvar VAR_TEMP_A, 2
goto RocketRoundup_EventScript_RoundedUp
  
  
TeamRocket_Text_Cerulean_Start:
.string  "Oh no! Rocket took over Cerulean\n"
.string  "Lake!$\p"
