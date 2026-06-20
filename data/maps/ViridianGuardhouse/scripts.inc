ViridianGuardhouse_MapScripts::
	.byte 0



StartDay_BountyHunter:
dotimebasedevents
clearflag FLAG_BOUNTYHUNTER_KANTO
clearflag FLAG_BOUNTYHUNTER_JOHTO
special GenerateDailyMon1 
special GenerateDailyMon2
setflag FLAG_TEMP_A
setflag FLAG_DAILY_MON
goto Guardhouse_Evenscripts_SetBall





//
Guardhouse_Evenscripts_DailyLoadBallKanto:
copyvar VAR_BALLHUNTER_KANTO, VAR_TEMP_1
clearflag FLAG_TEMP_A
setflag FLAG_TEMP_B										//new
goto Guardhouse_Evenscripts_SetBall				//new

Guardhouse_Evenscripts_DailyLoadBallJohto:
copyvar VAR_BALLHUNTER_JOHTO, VAR_TEMP_1
clearflag FLAG_TEMP_B
goto_if_set FLAG_TEMP_1, Guardhouse_Evenscripts_DailyCatchKanto
goto_if_set FLAG_TEMP_2, Guardhouse_Evenscripts_DailyCatchJohto
release
end
//


Guardhouse_Evenscripts_DailyCatchKanto::
lock
faceplayer
setflag FLAG_TEMP_1		//
call_if_unset FLAG_DAILY_MON, StartDay_BountyHunter
checkflag FLAG_BOUNTYHUNTER_KANTO										
goto_if TRUE, Guardhouse_Evenscripts_Tomorrow
bufferspeciesname STR_VAR_1, VAR_DAILY_MON1
bufferitemname STR_VAR_2, VAR_BALLHUNTER_KANTO	
msgbox Guardhouse_Text_DisplaySpecies, MSGBOX_DEFAULT
msgbox Guardhouse_Text_AskSelect MSGBOX_YESNO
goto_if_eq VAR_RESULT, TRUE, Guardhouse_Evenscripts_DailyCaughtKanto
release
end


//new
Guardhouse_Evenscripts_SetBall:
random 26
goto_if_eq VAR_RESULT, 1, Guardhouse_Evenscripts_SetBeast
goto_if_eq VAR_RESULT, 2, Guardhouse_Evenscripts_SetGreat
goto_if_eq VAR_RESULT, 3, Guardhouse_Evenscripts_SetUltra
goto_if_eq VAR_RESULT, 4, Guardhouse_Evenscripts_SetCherish
goto_if_eq VAR_RESULT, 5, Guardhouse_Evenscripts_SetPremier
goto_if_eq VAR_RESULT, 6, Guardhouse_Evenscripts_SetHeal
goto_if_eq VAR_RESULT, 7, Guardhouse_Evenscripts_SetNet
goto_if_eq VAR_RESULT, 8, Guardhouse_Evenscripts_SetNest
goto_if_eq VAR_RESULT, 9, Guardhouse_Evenscripts_SetDive
goto_if_eq VAR_RESULT, 10, Guardhouse_Evenscripts_SetDusk
goto_if_eq VAR_RESULT, 11, Guardhouse_Evenscripts_SetTimer
goto_if_eq VAR_RESULT, 12, Guardhouse_Evenscripts_SetQuick
goto_if_eq VAR_RESULT, 13, Guardhouse_Evenscripts_SetRepeat
goto_if_eq VAR_RESULT, 14, Guardhouse_Evenscripts_SetLuxury
goto_if_eq VAR_RESULT, 15, Guardhouse_Evenscripts_SetLevel
goto_if_eq VAR_RESULT, 16, Guardhouse_Evenscripts_SetLure
goto_if_eq VAR_RESULT, 17, Guardhouse_Evenscripts_SetMoon
goto_if_eq VAR_RESULT, 18, Guardhouse_Evenscripts_SetFriend
goto_if_eq VAR_RESULT, 19, Guardhouse_Evenscripts_SetLove
goto_if_eq VAR_RESULT, 20, Guardhouse_Evenscripts_SetFast
goto_if_eq VAR_RESULT, 21, Guardhouse_Evenscripts_SetHeavy
goto_if_eq VAR_RESULT, 22, Guardhouse_Evenscripts_SetDream
goto_if_eq VAR_RESULT, 23, Guardhouse_Evenscripts_SetSafari
goto_if_eq VAR_RESULT, 24, Guardhouse_Evenscripts_SetSport
goto_if_eq VAR_RESULT, 25, Guardhouse_Evenscripts_SetPark
goto Guardhouse_Evenscripts_SetPoke




Guardhouse_Evenscripts_RightBall:
msgbox Guardhouse_Text_RightBall MSGBOX_DEFAULT		
setflag FLAG_TEMP_C
return

Guardhouse_Evenscripts_RightBall2:
msgbox Guardhouse_Text_RightBallJ MSGBOX_DEFAULT		
setflag FLAG_TEMP_C
return

Guardhouse_Evenscripts_RightBallReward:
msgbox Guardhouse_Text_Bonus MSGBOX_DEFAULT
addmoney 70000
return

Guardhouse_Evenscripts_RightBallReward2:
msgbox Guardhouse_Text_Bonus2 MSGBOX_DEFAULT
addmoney 70000
return


//new

Guardhouse_Evenscripts_DailyCaughtKanto:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special CheckDailyMonInParty1											
goto_if_eq VAR_RESULT, FALSE, Guardhouse_Evenscripts_NotCaught
copyvar VAR_0x8005, VAR_BALLHUNTER_KANTO		//
msgbox Guardhouse_Text_Caught MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special CheckSelectedPartyMonBall								//
call_if_eq VAR_RESULT, TRUE, Guardhouse_Evenscripts_RightBall	//
special TakeSelectedPartyMon
goto_if_eq VAR_RESULT, TRUE, Guardhouse_Evenscripts_RewardKanto			
msgbox Guardhouse_Text_OnlyGuy MSGBOX_DEFAULT
release
end


Guardhouse_Evenscripts_NotCaught:
msgbox Guardhouse_Text_NotCaught MSGBOX_DEFAULT
release
end

Guardhouse_Evenscripts_RewardKanto:
addmoney 70000
msgbox Guardhouse_Text_Reward, MSGBOX_DEFAULT
call_if_set FLAG_TEMP_C, Guardhouse_Evenscripts_RightBallReward		//
setflag FLAG_BOUNTYHUNTER_KANTO
setvar VAR_BALLHUNTER_KANTO, 0
release
end

Guardhouse_Evenscripts_Tomorrow:
msgbox Guardhouse_Text_Tomorrow MSGBOX_DEFAULT
release
end




Guardhouse_Evenscripts_DailyCatchJohto::
lock
faceplayer
setflag FLAG_TEMP_2		//
call_if_unset FLAG_DAILY_MON, StartDay_BountyHunter
checkflag FLAG_BOUNTYHUNTER_JOHTO										
goto_if TRUE, Guardhouse_Evenscripts_Tomorrow
bufferspeciesname STR_VAR_1, VAR_DAILY_MON2
bufferitemname STR_VAR_2, VAR_BALLHUNTER_JOHTO	
msgbox Guardhouse_Text_DisplaySpecies, MSGBOX_DEFAULT
msgbox Guardhouse_Text_AskSelect2 MSGBOX_YESNO
goto_if_eq VAR_RESULT, TRUE, Guardhouse_Evenscripts_DailyCaughtJohto
release
end


Guardhouse_Evenscripts_DailyCaughtJohto:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special CheckDailyMonInParty2											//
goto_if_eq VAR_RESULT, FALSE, Guardhouse_Evenscripts_NotCaught
copyvar VAR_0x8005, VAR_BALLHUNTER_JOHTO
msgbox Guardhouse_Text_Caught2 MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special CheckSelectedPartyMonBall								//
call_if_eq VAR_RESULT, TRUE, Guardhouse_Evenscripts_RightBall2	//
special TakeSelectedPartyMon
goto_if_eq VAR_RESULT, TRUE, Guardhouse_Evenscripts_RewardJohto			//
msgbox Guardhouse_Text_OnlyGuy MSGBOX_DEFAULT
release
end


Guardhouse_Evenscripts_RewardJohto:
addmoney 70000
msgbox Guardhouse_Text_Reward, MSGBOX_DEFAULT
call_if_set FLAG_TEMP_C, Guardhouse_Evenscripts_RightBallReward2
setflag FLAG_BOUNTYHUNTER_JOHTO
setvar VAR_BALLHUNTER_JOHTO, 0
release
end

//water delivery

Guardhouse_Evenscripts_ThirstyGuard::
lock
faceplayer
checkitem ITEM_FRESH_WATER 10
  goto_if_eq VAR_RESULT, TRUE, Guardhouse_Evenscripts_WaterBoy
checkitem ITEM_FRESH_WATER
  goto_if_eq VAR_RESULT, FALSE, Guardhouse_Evenscripts_Thirsty
msgbox Guardhouse_Text_OneWater MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
  removeitem ITEM_FRESH_WATER
  addmoney 1000
 msgbox Guardhouse_Text_ThankYou MSGBOX_DEFAULT
 release
 end
 
Guardhouse_Evenscripts_Thirsty:
 msgbox Guardhouse_Text_Thirsty MSGBOX_DEFAULT
 release
 end
 
Guardhouse_Evenscripts_WaterBoy:
msgbox Guardhouse_Text_Waterboy MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
setflag FLAG_GUARDSMEN_WATERBOY
release
end

Guardhouse_Evenscripts_WaterTile::
checkflag FLAG_TEMP_10
goto_if TRUE, Decline_Dungeon
checkflag FLAG_GUARDSMEN_WATERBOY
goto_if FALSE, Decline_Dungeon
checkflag FLAG_GUARDSMEN_SODAPOP
call_if TRUE, Guardhouse_Evenscripts_SodaTile
checkitem ITEM_FRESH_WATER
goto_if_eq VAR_RESULT, FALSE, Guardhouse_Evenscripts_WaterBoyOff
removeitem ITEM_FRESH_WATER
addmoney 1000
msgbox Guardhouse_Text_ThanksBoss MSGBOX_AUTOCLOSE
setflag FLAG_TEMP_10
end

Guardhouse_Evenscripts_SodaTile:
checkitem ITEM_SODA_POP
goto_if_eq VAR_RESULT, TRUE, Guardhouse_Evenscripts_GiveSoda
return

Guardhouse_Evenscripts_GiveSoda:
removeitem ITEM_SODA_POP
addmoney 2000
msgbox Guardhouse_Text_ThanksBoss MSGBOX_AUTOCLOSE
setflag FLAG_TEMP_10
end

Guardhouse_Evenscripts_WaterBoyOff:
clearflag FLAG_GUARDSMEN_WATERBOY
end


Guardhouse_Evenscripts_SetPoke:
setvar VAR_TEMP_1, ITEM_POKE_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetGreat:
setvar VAR_TEMP_1, ITEM_GREAT_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto


Guardhouse_Evenscripts_SetUltra:
setvar VAR_TEMP_1, ITEM_ULTRA_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetCherish:
setvar VAR_TEMP_1, ITEM_CHERISH_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetPremier:
setvar VAR_TEMP_1, ITEM_PREMIER_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetHeal:
setvar VAR_TEMP_1, ITEM_HEAL_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetNet:
setvar VAR_TEMP_1, ITEM_NET_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetNest:
setvar VAR_TEMP_1, ITEM_NEST_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetDive:
setvar VAR_TEMP_1, ITEM_DIVE_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetDusk:
setvar VAR_TEMP_1, ITEM_DUSK_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetTimer:
setvar VAR_TEMP_1, ITEM_TIMER_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetQuick:
setvar VAR_TEMP_1, ITEM_QUICK_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetRepeat:
setvar VAR_TEMP_1, ITEM_REPEAT_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetLuxury:
setvar VAR_TEMP_1, ITEM_LUXURY_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetLevel:
setvar VAR_TEMP_1, ITEM_LEVEL_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetLure:
setvar VAR_TEMP_1, ITEM_LURE_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetMoon:
setvar VAR_TEMP_1, ITEM_MOON_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetFriend:
setvar VAR_TEMP_1, ITEM_FRIEND_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetLove:
setvar VAR_TEMP_1, ITEM_LOVE_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetFast:
setvar VAR_TEMP_1, ITEM_FAST_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetHeavy:
setvar VAR_TEMP_1, ITEM_HEAVY_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetDream:
setvar VAR_TEMP_1, ITEM_DREAM_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetSafari:
setvar VAR_TEMP_1, ITEM_SAFARI_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetSport:
setvar VAR_TEMP_1, ITEM_SPORT_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetPark:
setvar VAR_TEMP_1, ITEM_PARK_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

Guardhouse_Evenscripts_SetBeast:
setvar VAR_TEMP_1, ITEM_BEAST_BALL
bufferitemname STR_VAR_2, VAR_TEMP_1
goto_if_set FLAG_TEMP_A, Guardhouse_Evenscripts_DailyLoadBallKanto
goto_if_set FLAG_TEMP_B, Guardhouse_Evenscripts_DailyLoadBallJohto

//debug
Guardhouse_Text_RightBall:
.string "Perfecto! This calls for a bonus!$"

Guardhouse_Text_RightBallJ:
.string "Nice! You got it in an right ball!$"

Guardhouse_Text_OneWater:
    .string "Could I have one of your bottled\n"
	.string "waters please.$"

Guardhouse_Text_DisplaySpecies:
    .string "My client needs a {STR_VAR_1}.\n"
	.string "Bonus if its in a {STR_VAR_2}.$"

Guardhouse_Text_AskSelect2:
    .string "Do you happen to have a {STR_VAR_1}?$"

Guardhouse_Text_AskSelect:	
    .string "Any chance you've procured a {STR_VAR_1}?$"
	
Guardhouse_Text_Caught:
    .string "That's my guy can I please have it??$"
	
Guardhouse_Text_Caught2:
    .string "And I can take this one to my client?$"
	
	Guardhouse_Text_NotCaught:
    .string "That's not a what I need!$"

	Guardhouse_Text_Bonus2:
    .string "And here's that promised bonus my\n"
	.string "ace bounty hunter.$"

	Guardhouse_Text_Bonus:
    .string "Well done stud! For your bonus, I've \ndoubled your cut.$"
	
Guardhouse_Text_Tomorrow:
    .string "That was all I had today but check\n"
	.string "back tomorrow!$"
	
Guardhouse_Text_Reward:
    .string "Here's your cut, a well earned 70k\nin my client's cash.$"
	
Guardhouse_Text_OnlyGuy:
    .string "I cant take your only Pokemon.$"
	
Guardhouse_Text_Thirsty:
    .string "Man I'm thirsty.$"
	
Guardhouse_Text_ThankYou:
    .string "My parched throat couldn't thank\n"
	.string "you more.$"
	
Guardhouse_Text_Waterboy:
    .string "You have so much water. Could you\n"
	.string "deliver that to my guardsmen?$"

Guardhouse_Text_ThanksBoss:
    .string "Thank ya boss!$"


