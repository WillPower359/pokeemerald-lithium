SaffronTrainStation_MapScripts::
	.byte 0


Transportation_EventScript_FromSaffron::
 lock
 faceplayer
  msgbox Transportation_Text_FromSaffron, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox Transportation_Text_SafeTrip, MSGBOX_DEFAULT
  warp MAP_GOLDENROD_TRAIN_STATION, 2, 0, 8
release
  END
  

Transportation_EventScript_FromGoldenrod::
 lock
 faceplayer
  msgbox Transportation_Text_FromGoldenrod, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox Transportation_Text_SafeTrip, MSGBOX_DEFAULT
  warp MAP_SAFFRON_TRAIN_STATION, 2, 0, 8
release
  END
  
  
Transportation_EventScript_FromVermilion::
 lock
 faceplayer
  msgbox Transportation_Text_FromVermilion, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  warp MAP_ROCK_TUNNEL_DEN, 2, 15, 11			//recycled as olivine harbor
release
  END

Transportation_EventScript_FromOlivine::
 lock
 faceplayer
  msgbox Transportation_Text_FromOlivine, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  warp MAP_VERMILION_CITY, 5, 17, 56
release
  END

Transportation_Text_FromSaffron:
	.string "Would you like to board the train to\n"
	.string	"Goldenrod?$"
	
Transportation_Text_FromGoldenrod:
	.string "Would you like to board the train to\n"
	.string	"Saffron?$"
	
Transportation_Text_SafeTrip:
	.string	"Have a safe trip!$"
	
Transportation_Text_FromVermilion:
	.string "Would you like to sneak aboard to the\n"
	.string	"great Port of Olivine?$"
	
Transportation_Text_FromOlivine:
	.string "Want to sail to Vermilion City?$"



