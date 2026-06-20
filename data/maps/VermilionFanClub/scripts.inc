VermilionFanClub_MapScripts::
	.byte 0


//route house director
//random person: soda pop, gmax, megaevo


//ability reroll
Official_Eventscripts_RerollingAbility:
goto_if_eq VAR_TEMP_A, 0 Official_Eventscripts_RerollAbility1
goto_if_eq VAR_TEMP_A, 1 Official_Eventscripts_RerollAbility2
goto_if_eq VAR_TEMP_A, 2 Official_Eventscripts_RerollAbilityHidden
return

Official_Eventscripts_RerollAbility::
lock
faceplayer
call_if_set FLAG_TEMP_1A, Official_Eventscripts_RerollingAbility
msgbox FanClub_Text_AskAbility, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
checkmoney 100000
goto_if_eq VAR_RESULT, FALSE, PalletTown_EventScript_NotEnoughCash
removemoney 100000
setflag FLAG_TEMP_1A
goto Official_Eventscripts_RerollAbility1

Official_Eventscripts_RerollAbility1:
    msgbox FanClub_Text_Roll1, MSGBOX_DEFAULT	
	setvar VAR_TEMP_A, 1
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8000, 0
special RerollPartyMonAbility
    msgbox FanClub_Text_RollAgain, MSGBOX_DEFAULT				//
	release
	end

Official_Eventscripts_RerollAbility2:
msgbox FanClub_Text_Roll2, MSGBOX_DEFAULT
setvar VAR_TEMP_A, 2
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8000, 1
special RerollPartyMonAbility
    msgbox FanClub_Text_RollAgain, MSGBOX_DEFAULT				//
	release
	end

Official_Eventscripts_RerollAbilityHidden:
msgbox FanClub_Text_Roll2, MSGBOX_DEFAULT
setvar VAR_TEMP_A, 0
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8000, 2
special RerollPartyMonAbility
    msgbox FanClub_Text_RollAgain, MSGBOX_DEFAULT				//
	release
	end


//unascend for 125k, 10 crests, 5 dust
Official_Eventscripts_Descend::
lock
faceplayer
msgbox FanClub_Text_Descend MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special SelectedPartyMonIsAscended
goto_if_eq VAR_RESULT, FALSE, Official_Eventscripts_NotStrong
special ClearSelectedPartyMonAscension
goto Official_Eventscripts_DescendReward


Official_Eventscripts_DescendReward:
    msgbox FanClub_Text_Rehouse, MSGBOX_DEFAULT
	addmoney 100000
	giveitem ITEM_STARDUST, 5
	release
    end



//sell level 100 for 400k
Official_Eventscripts_SellLv100::
lock
faceplayer
msgbox FanClub_Text_Rehouse, MSGBOX_DEFAULT
msgbox FanClub_Text_AskRehouse MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special IsSelectedMonLevel100
goto_if_eq VAR_RESULT, FALSE, Official_Eventscripts_NotStrong
special TakeSelectedPartyMon
goto_if_eq VAR_RESULT, TRUE, Official_Eventscripts_RehouseReward			//
msgbox Guardhouse_Text_OnlyGuy MSGBOX_DEFAULT
release
end

Official_Eventscripts_NotStrong:
special ShowSelectedMonName
    msgbox FanClub_Text_NotStrong, MSGBOX_DEFAULT
	release
    end

Official_Eventscripts_RehouseReward:
special ShowSelectedMonName
    msgbox FanClub_Text_RehouseComplete, MSGBOX_DEFAULT
	addmoney 150000
call_if_le VAR_MASTERY, 16000, Dungeon_EventScripts_AddMastery
	release
    end


//shiny painter
Official_Eventscripts_ShinyPainter::
lock
faceplayer
msgbox FanClub_Text_AskPaint, MSGBOX_YESNO					
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
checkmoney 400000
goto_if_eq VAR_RESULT, FALSE, PalletTown_EventScript_NotEnoughCash
removemoney 400000
msgbox FanClub_Text_Alright, MSGBOX_DEFAULT
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
special MakePartyMonShiny
    msgbox Class_Text_GaveClass, MSGBOX_DEFAULT				
	release
	end




FanClub_Text_Rehouse:
.string  "I know this is always a tough ask\n"
.string  "but if you have any mature pokemon\p"
.string  "that don't get a lot of action\n"
.string  "anymore I'll rehouse them to look\p"
.string  "after a less fortunate child.$"

FanClub_Text_AskRehouse:
.string  "Would any of your's fit the bill?\n"
.string "There's 150k for you if so.$"

FanClub_Text_NotStrong:
.string "Unfortunately we'll need one a little\n"
.string "stronger than {STR_VAR_1}$"

FanClub_Text_RehouseComplete:
.string  "God bless your soul. {STR_VAR_1}\n"
.string "would want this$"

FanClub_Text_Descend:
.string  "I need all that pixie magic off\n"
.string "ascended pokemon. Can I descend any of\p"
.string  "yours?$"

FanClub_Text_AskPaint:
.string "For the humble cost of my art school \n"
.string "tuition, I will paint a pokemon for  \p"
.string "you. It's only 400k. Please?$"


FanClub_Text_Alright:
.string  "I'm going to paint a masterpiece!$"

FanClub_Text_AskAbility:
.string  "I can help you select a new ability\n"
.string "for your pokemon. For 100k I'll let\p"
.string  "swap abilities all you want for the\n"
.string  "moment. Interested?$"

FanClub_Text_RollAgain:
.string  "Let me know if that's not the right\n"
.string  "ability.$"

FanClub_Text_Roll1:
.string  "Teaching primary abilities.$"

FanClub_Text_Roll2:
.string  "Teaching secondary abilities.$"

FanClub_Text_Roll3:
.string  "Invoking hidden abilities.$"




