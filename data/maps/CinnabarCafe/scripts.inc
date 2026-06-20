CinnabarCafe_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Cinnabar_EventScripts_InitializeCafe
	.byte 0


Cinnabar_EventScripts_InitializeCafe:
goto_if_eq VAR_DAILY_TRADE, 500, Cinnabar_EventScripts_Wait
goto_if_eq VAR_DAILY_TRADE, 501, Cinnabar_EventScripts_Wait2
goto_if_eq VAR_DAILY_TRADE, 502, Cinnabar_EventScripts_Wait3
release
end


Cinnabar_EventScripts_Wait:
setflag FLAG_TEMP_A
goto_if_set FLAG_DAILY_TRADE, Decline_Dungeon
setvar VAR_DAILY_TRADE, 501
release
end

Cinnabar_EventScripts_Wait2:
setflag FLAG_TEMP_A
goto_if_set FLAG_DAILY_TRADE, Decline_Dungeon
setvar VAR_DAILY_TRADE, 502
setflag FLAG_DAILY_TRADE
release
end

Cinnabar_EventScripts_Wait3:
setflag FLAG_TEMP_A
goto_if_set FLAG_DAILY_TRADE, Decline_Dungeon
setvar VAR_DAILY_TRADE, 0
release
end

//VAR_DAILY_TRADE
//FLAG_DAILY_TRADE
//FLAG_DAILY_TRADEDONE
//VAR_TEMP_5

Trader_Evenscripts_Trader::
lock
faceplayer
call_if_unset FLAG_DAILY_TRADE, Trader_Evenscripts_RollTrade
goto_if_set FLAG_DAILY_TRADEDONE, Trader_Evenscripts_TraderNA
goto_if_ge VAR_DAILY_TRADE, 310, Trader_Evenscripts_TraderSinnoh
goto_if_ge VAR_DAILY_TRADE, 248, Trader_Evenscripts_TraderUnova
goto_if_ge VAR_DAILY_TRADE, 186, Trader_Evenscripts_TraderKalos
goto_if_ge VAR_DAILY_TRADE, 124, Trader_Evenscripts_TraderAlola
goto_if_ge VAR_DAILY_TRADE, 62, Trader_Evenscripts_TraderGalar
goto Trader_Evenscripts_TraderPaldea


//regions
Trader_Evenscripts_TraderSinnoh:
msgbox Trader_Text_Sinnoh, MSGBOX_DEFAULT
call Trader_Evenscripts_TraderAsk
random 107
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 387
bufferspeciesname STR_VAR_2, VAR_TEMP_5
msgbox Trader_Text_Serve, MSGBOX_DEFAULT
givemon VAR_TEMP_5, 5
goto Trader_Evenscripts_TraderDone

Trader_Evenscripts_TraderUnova:
msgbox Trader_Text_Unova, MSGBOX_DEFAULT
call Trader_Evenscripts_TraderAsk
random 154
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 495
bufferspeciesname STR_VAR_2, VAR_TEMP_5
msgbox Trader_Text_Serve, MSGBOX_DEFAULT
givemon VAR_TEMP_5, 5
goto Trader_Evenscripts_TraderDone

Trader_Evenscripts_TraderKalos:
msgbox Trader_Text_Kalos, MSGBOX_DEFAULT
call Trader_Evenscripts_TraderAsk
random 71
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 650
bufferspeciesname STR_VAR_2, VAR_TEMP_5
msgbox Trader_Text_Serve, MSGBOX_DEFAULT
givemon VAR_TEMP_5, 5
goto Trader_Evenscripts_TraderDone

Trader_Evenscripts_TraderAlola:
msgbox Trader_Text_Alola, MSGBOX_DEFAULT
call Trader_Evenscripts_TraderAsk
random 87
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 722
bufferspeciesname STR_VAR_2, VAR_TEMP_5
msgbox Trader_Text_Serve, MSGBOX_DEFAULT
givemon VAR_TEMP_5, 5
goto Trader_Evenscripts_TraderDone

Trader_Evenscripts_TraderGalar:
msgbox Trader_Text_Galar, MSGBOX_DEFAULT
call Trader_Evenscripts_TraderAsk
random 93
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 810
bufferspeciesname STR_VAR_2, VAR_TEMP_5
msgbox Trader_Text_Serve, MSGBOX_DEFAULT
givemon VAR_TEMP_5, 5
goto Trader_Evenscripts_TraderDone

Trader_Evenscripts_TraderPaldea:
msgbox Trader_Text_Paldea, MSGBOX_DEFAULT
call Trader_Evenscripts_TraderAsk
random 112
copyvar VAR_TEMP_5, VAR_RESULT
addvar VAR_TEMP_5, 1289
bufferspeciesname STR_VAR_2, VAR_TEMP_5
msgbox Trader_Text_Serve, MSGBOX_DEFAULT
givemon VAR_TEMP_5, 5
goto Trader_Evenscripts_TraderDone



//engine
Trader_Evenscripts_TraderAsk:
bufferspeciesname STR_VAR_1, VAR_DAILY_TRADE
msgbox Trader_Text_Ask MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Trader_Evenscripts_TraderNone
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
copyvar VAR_0x8005, VAR_DAILY_TRADE
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, FALSE, Trader_Evenscripts_TraderNo	
special TakeSelectedPartyMon
return




Trader_Evenscripts_TraderDone:
setflag FLAG_DAILY_TRADEDONE
setvar VAR_DAILY_TRADE, 500
msgbox Trader_Text_Pleasure, MSGBOX_DEFAULT
release
end

Trader_Evenscripts_RollTrade:
setvar VAR_DAILY_TRADE, 0
random 370
copyvar VAR_DAILY_TRADE, VAR_RESULT
setflag FLAG_DAILY_TRADE
clearflag FLAG_DAILY_TRADEDONE
return


Trader_Evenscripts_TraderNA:
msgbox Guardhouse_Text_ThanksBoss, MSGBOX_DEFAULT
release
end

Trader_Evenscripts_TraderNone:
msgbox Trader_Text_None, MSGBOX_DEFAULT
release
end

Trader_Evenscripts_TraderNo:
msgbox Trader_Text_No, MSGBOX_DEFAULT
release
end

Trader_Text_Serve:
.string "Sweetness! Take this {STR_VAR_2}. Seems   \n"
.string "like a fair trade to my vacation brain.$"

Trader_Text_Pleasure:
.string "That was a pleasure buddy. What a \ntreat!$"


Trader_Text_Ask:
.string "What are the odds you could trade me a\n"
.string "{STR_VAR_1}?$"

Trader_Text_None:
.string "Aww I knew it was a long shot.$"

Trader_Text_No:
.string "Nah that ain't what I want.$"

Trader_Text_Sinnoh:
.string "I just got in from Sinnoh. Boy am I glad\n"
.string "to be warm again.$"

Trader_Text_Unova:
.string "I just got in from Unova. It's exciting \n"
.string "but my ears are ringing.$"


Trader_Text_Kalos:
.string "I just got in from Kalos. I spent so \n"
.string "much on art!$"

Trader_Text_Alola:
.string "I just back from Alola. Oh ha, you \n"
.string "noticed the tan.$"

Trader_Text_Galar:
.string "I just back from Galar. I had no idea\n"
.string "the extent of their astounding history.$"

Trader_Text_Paldea:
.string "I just back from Paldea and man, let me\n"
.string "tell ya I almost didn't come back.$"

