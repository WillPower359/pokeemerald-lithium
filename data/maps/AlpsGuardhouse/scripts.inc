AlpsGuardhouse_MapScripts::
	.byte 0



//stealth mission
//whirl island



EventScripts_Director::
lock
goto_if_set FLAG_NEWGAMEPLUSMONEY, EventScripts_PointMoney		
goto_if_unset FLAG_GUARDSMEN_WATERBOY, EventScripts_NewPlayer
goto_if_set FLAG_DAILY_DIRECTOR, Decline_Dungeon
call_if_gt VAR_NEWGAMEPLUS, 0, EventScripts_TimeTravel
goto_if_unset FLAG_BOUNTYHUNTER_KANTO, EventScripts_DirectCatch
goto_if_unset FLAG_BOUNTYHUNTER_JOHTO, EventScripts_DirectCatch
goto_if_unset FLAG_DAILY_BERRY, EventScripts_DirectFarmers
goto_if_unset FLAG_BANK_INTEREST, EventScripts_DirectCeladon
goto_if_unset FLAG_DAILY_QUOTES, EventScripts_DirectOlivine
goto_if_unset FLAG_TAXES_COLLECTED, EventScripts_DirectMayor
goto_if_unset FLAG_MAYOR_REROLL, EventScripts_DirectMayor
goto_if_unset FLAG_ROBS_BURGLERY, EventScripts_DirectRocket
goto_if_unset FLAG_DAILY_WIN, EventScripts_DirectRoute
goto_if_set FLAG_WI_DAILY, EventScripts_BusyDay
goto_if_set FLAG_MTMORTER_DAILY, EventScripts_BusyDay
goto_if_set FLAG_DAILY_FOUNTAIN, EventScripts_BusyDay
msgbox Guardhouse_Text_Event MSGBOX_DEFAULT
release
end

EventScripts_DirectCatch:
msgbox Guardhouse_Text_DailyCatch MSGBOX_DEFAULT
release
end

EventScripts_DirectFarmers:
msgbox Guardhouse_Text_Farmers MSGBOX_DEFAULT
release
end

EventScripts_DirectCeladon:
msgbox Guardhouse_Text_Bonds MSGBOX_DEFAULT
release
end

EventScripts_DirectOlivine:
msgbox Guardhouse_Text_Trade MSGBOX_DEFAULT
release
end

EventScripts_DirectMayor:
msgbox Guardhouse_Text_Taxes MSGBOX_DEFAULT
release
end

EventScripts_DirectRocket:
msgbox Guardhouse_Text_Rocket MSGBOX_DEFAULT
release
end

EventScripts_DirectRoute:
msgbox Guardhouse_Text_Route MSGBOX_DEFAULT
release
end

EventScripts_BusyDay:
faceplayer
msgbox Guardhouse_Text_Busy MSGBOX_DEFAULT
setflag FLAG_DAILY_DIRECTOR
giveitem ITEM_BIG_NUGGET 3
release
end

EventScripts_NewPlayer:
faceplayer
call_if_eq VAR_TEMP_1, 0, EventScripts_NewPlayer0
call_if_eq VAR_TEMP_1, 1, EventScripts_NewPlayer1
call_if_eq VAR_TEMP_1, 2, EventScripts_NewPlayer2
call_if_eq VAR_TEMP_1, 3, EventScripts_NewPlayer3
call_if_eq VAR_TEMP_1, 4, EventScripts_NewPlayer4
call_if_eq VAR_TEMP_1, 5, EventScripts_NewPlayer5
call_if_eq VAR_TEMP_1, 6, EventScripts_NewPlayer6
call_if_eq VAR_TEMP_1, 7, EventScripts_NewPlayer7
addvar VAR_TEMP_1, 1
release
end

EventScripts_NewPlayer0:
msgbox Guardhouse_Text_Water MSGBOX_DEFAULT
return

EventScripts_NewPlayer1:
msgbox Guardhouse_Text_New1 MSGBOX_DEFAULT
return

EventScripts_NewPlayer2:
msgbox Guardhouse_Text_New2 MSGBOX_DEFAULT
return

EventScripts_NewPlayer3:
msgbox Guardhouse_Text_New3 MSGBOX_DEFAULT
return

EventScripts_NewPlayer4:
msgbox Guardhouse_Text_New4 MSGBOX_DEFAULT
return

EventScripts_NewPlayer5:
msgbox Guardhouse_Text_New5 MSGBOX_DEFAULT
return

EventScripts_NewPlayer6:
msgbox Guardhouse_Text_New6 MSGBOX_DEFAULT
return

EventScripts_NewPlayer7:
msgbox Guardhouse_Text_New7 MSGBOX_DEFAULT
setvar VAR_TEMP_1, 0
return


EventScripts_PointMoney:
faceplayer
msgbox Guardhouse_Text_PointMoney MSGBOX_DEFAULT
goto_if_unset FLAG_PROGRESSION_COMPLETE, EventScripts_PointProgression	
msgbox Guardhouse_Text_PointNG MSGBOX_DEFAULT		
release
end

EventScripts_PointProgression:
msgbox Guardhouse_Text_PointProgression MSGBOX_DEFAULT	
release
end

EventScripts_TimeTravel:
msgbox Guardhouse_Text_NewGameFlavor MSGBOX_DEFAULT	
return

Guardhouse_Text_NewGameFlavor:
    .string "Welcome back to the grind time traveler.$"

Guardhouse_Text_DailyCatch:
    .string "Have you procured both daily catches \nfrom the guardhouses?$"
	
Guardhouse_Text_Farmers:
    .string "Have you visited the farmers markets \ntoday?$"
	
Guardhouse_Text_Bonds:
    .string "Have you checked on your \nfinancial portfolio in Celadon?$"
	
Guardhouse_Text_Trade:
    .string "Have you checked out the international \nmarkets in Olivine?$"
	
Guardhouse_Text_Taxes:
    .string "Have you checked in with the Mayor \nof Goldenrod?$"
	
Guardhouse_Text_Rocket:
    .string "Are you sure Rob isn't hoping you'll \nvisit him in Digletts Cave.$"

Guardhouse_Text_Route:
    .string "Have you cleared a route today?$"

Guardhouse_Text_Event:
    .string "Do one last thing. Whirl an Island, \ncamp in National Park, or put on a \pshow in Mt. Mortar.$"
	
Guardhouse_Text_Busy:
    .string "You've had quite a busy day! I like that.$"
	
Guardhouse_Text_Water:
    .string "Hey... You're new. Perfect, the \nguardsmen everywhere need water. \pI trust you know what to do..$"

Guardhouse_Text_New1:
    .string "What do you think I'm like the game \ndesigner and just going to tell you \pwhat to do?$"

Guardhouse_Text_New2:
.string "What you need to do first is go pick up \n"
.string "mail. The Mime legion you see moved \p"
.string "in puts these fancy little stamps the  \n"
.string "locals trade around and go nuts for.    \p"
.string "They'll pay good money if you collect   \n"
.string "those stupid stickers before dropping   \p"
.string "off their mail. Don't rush, believe me  \p"
.string "that if they wanted their letters       \p"
.string "delivered quickly, they wounldn't be   \p"
.string "snail mailing.$"


Guardhouse_Text_New3:
.string "As your pursuit of the almighty yen     \n"
.string "takes out of the Pallet Town local,     \p"
.string "you'll want to establish yourself       \n"
.string " against the gyms to fly around. Flying \p"
.string "is free, landing isn't. What's more     \n"
.string "unfortunate is this whole paradox pickle\p"
.string "the worlds in. I don't know whether    \p"
.string "they're scared of doppelgangers or just \p"
.string "of being confused with them, but gym    \p"
.string "leaders wont let anybody in if there's  \p"
.string "an infringing paradox.$"


Guardhouse_Text_New4:
.string "In the event you don't die before       \n"
.string "filling that kiddy wallet, you can      \p"
.string "access banking services in Celadon or   \n"
.string "Olivine. Now it's certainly tempting to \p"
.string "pile it high, don't be a miser! Too many\n"
.string " people are struggling to respect the   \p"
.string "rich here so make sure and donate       \p"
.string "frequently to the charitable reps in   \p"
.string "Goldenrod and Celadon.$"


Guardhouse_Text_New5:
.string "To pack some more power into your team, \n"
.string "check for class trainers. Most towns    \p"
.string "have a local trainer who can teach your \n"
.string "pokemon techniques beyond their natural \p"
.string "state. You can also visit May in        \n"
.string "Viridian, or team up with the masters  \p"
.string "looking to extinguish the paradoxes.$"

Guardhouse_Text_New6:
.string "If you can do all that, you just might  \n"
.string "feel like your doing alright. But just a\p"
.string "lright just doesn’t cut it. If you want \n"
.string "to beat the best, you need to train     \p"
.string "harder. For that, head to Lavender or  \n"
.string "Cianwood to alter your reality.$"

Guardhouse_Text_New7:
.string "That's all I got. Now scram.$"


Guardhouse_Text_PointMoney:
.string "Whoah! You donated 50M!$"

Guardhouse_Text_PointProgression:
.string "But you're still not the greatest \ntrainer ever..$"

Guardhouse_Text_PointNG:
.string "It's time to level up the Matrix trainer!\nSail around that Island on Seven Island,\p you know what I'm talking about.$"
