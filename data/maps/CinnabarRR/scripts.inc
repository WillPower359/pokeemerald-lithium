CinnabarRR_MapScripts::
	.byte 0


RocketRoundup_EventScript_Start_Gate::
lock
faceplayer
checkflag FLAG_ROCKET_GRUDGEMATCH
 goto_if TRUE, RocketRoundup_EventScript_Start_Cinnabar
  msgbox Sevii_Text_NotEnough, MSGBOX_DEFAULT
  release
  end

RocketRoundup_EventScript_Start_Cinnabar:
  msgbox TeamRocket_Text_StartCinnabar, MSGBOX_DEFAULT
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call ReadyRockets
  warp MAP_CINNABAR_RR, 0, 34, 18
  clearflag FLAG_RR_MEOWTH
release
  END
 
 RocketRoundup_EventScript_Pikachu_Cinnabar::
 lock
 faceplayer
  msgbox TeamRocket_Text_Pikachu1, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pikachu2, MSGBOX_DEFAULT
  giveitem ITEM_TRAINER_CREST
    setvar VAR_TEMP_A, 5
goto RocketRoundup_EventScript_RoundedUp

RocketRoundup_EventScript_End_Cinnabar::
  msgbox TeamRocket_Text_EndCinnabar, MSGBOX_DEFAULT
  setvar VAR_EXPEDITION_UTILITY, 0
  clearflag FLAG_ROCKET_GRUDGEMATCH
  setflag FLAG_DIGLETTS_UNLOCKED
call_if_le VAR_HONOR, 16000, Dungeon_EventScripts_AddHonor
setvar VAR_TEMP_8, 9
  warp MAP_CINNABAR_ISLAND, 1, 30, 42
setflag FLAG_TEMP_19
goto GetModifiedRewards
  
ReadyRocketsTile::
call ReadyRockets
release
end

RocketRoundup_EventScript_CinnabarPikachu::
 lock
 faceplayer
 checkflag FLAG_RR_MEOWTH
 goto_if TRUE, RocketRoundup_EventScript_CP2
  msgbox TeamRocket_Text_Pikachu1, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pikachu2, MSGBOX_DEFAULT
  giveitem ITEM_TRAINER_CREST
  setflag FLAG_RR_MEOWTH
release
  END
  
RocketRoundup_EventScript_CP2:
  msgbox TeamRocket_Text_PikachuPost, MSGBOX_DEFAULT
release
  END

TeamRocket_Text_StartCinnabar:
.string  "Hey it's that meddling kid\n"
.string  "Get him!$"

TeamRocket_Text_PikachuPost:
.string  "I dont think he still needs\n"
.string  "help.$"

TeamRocket_Text_EndCinnabar:
.string  "You found the source of their\n"
.string  "power! Lets shut it down.$"

