CeladonCity_MapScripts::
	.byte 0


EventScriptTownspeople_CeladonFuchsia::		
lock
faceplayer
checkflag FLAG_DOMESTIC_CELADON
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticCeladon
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, EventScript_Townspeople_RandomKanto
msgbox Townspeople_Text_FuchsiaMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_FUCHSIA
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end


EventScriptTownspeople_CeladonSaffron::		
lock
faceplayer
checkflag FLAG_DOMESTIC_CELADON
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticCeladon
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, EventScript_Townspeople_RandomKanto
msgbox Townspeople_Text_SaffronMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_SAFFRON
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

EventScriptTownspeople_CeladonEcruteak::		
lock
faceplayer
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
checkflag FLAG_INTERNATIONAL_CARRYING
goto_if TRUE, EventScript_Townspeople_RandomKanto
msgbox Townspeople_Text_EcruteakMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_INTERNATIONAL_ECRUTEAK
setflag FLAG_INTERNATIONAL_CARRYING
release
end

PostOffice_Eventscripts_RecieveDomesticCeladon:
clearflag FLAG_DOMESTIC_CELADON
clearflag FLAG_DOMESTIC_CARRYINGKANTO
goto PostOffice_Eventscripts_RecieveDomestic


//Bequests 
EventScriptTownspeople_BequestCap:
msgbox Townspeople_Text_BequestCap, MSGBOX_DEFAULT
release
end


EventScriptTownspeople_Bequests::
lock
faceplayer
goto_if_set FLAG_NEWGAMEPLUSMONEY, EventScriptTownspeople_BequestCap
goto EventScriptTownspeople_Donate

EventScriptTownspeople_Donate:
msgbox Townspeople_Text_BequestTell, MSGBOX_DEFAULT
checkmoney 980000
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
checkitem ITEM_BIG_NUGGET
goto_if_eq VAR_RESULT, FALSE, EventScriptTownspeople_BequestStardust
msgbox Townspeople_Text_BequestAsk, MSGBOX_YESNO //
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
removemoney 980000
removeitem ITEM_BIG_NUGGET
addvar VAR_CHARITABLE_FEATS, 1
goto EventScriptTownspeople_BequestsThanks

EventScriptTownspeople_BequestsThanks:
msgbox Townspeople_Text_BequestThanks, MSGBOX_DEFAULT
goto_if_eq VAR_CHARITABLE_FEATS, 5, EventScriptTownspeople_Bequests5
goto_if_eq VAR_CHARITABLE_FEATS, 10, EventScriptTownspeople_Bequests10
goto_if_eq VAR_CHARITABLE_FEATS, 15, EventScriptTownspeople_Bequests15
goto_if_eq VAR_CHARITABLE_FEATS, 20, EventScriptTownspeople_Bequests20
//goto_if_gt VAR_CHARITABLE_FEATS, 25, givechampioninvitation
call_if_eq VAR_CHARITABLE_FEATS, 50, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 100, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 150, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 200, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 250, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 300, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 350, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 400, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 450, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 500, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 550, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 600, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 650, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 700, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 750, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 800, EventScriptTownspeople_Bequests50
call_if_eq VAR_CHARITABLE_FEATS, 850, EventScriptTownspeople_Bequests50
call_if_gt VAR_CHARITABLE_FEATS, 5, EventScriptTownspeople_BequestsNumber
release
end

EventScriptTownspeople_BequestsNumber:
buffernumberstring STR_VAR_1, VAR_CHARITABLE_FEATS
msgbox Townspeople_Text_BequestNumber, MSGBOX_DEFAULT
return


EventScriptTownspeople_BequestStardust:
checkmoney 995000
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
checkitem ITEM_STARDUST
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
msgbox Townspeople_Text_BequestAsk, MSGBOX_YESNO //
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
removemoney 995000
removeitem ITEM_STARDUST
addvar VAR_CHARITABLE_FEATS, 1
goto EventScriptTownspeople_BequestsThanks


EventScriptTownspeople_Bequests5:
msgbox Townspeople_Text_Bequest5, MSGBOX_DEFAULT
giveitem ITEM_MEGA_RING
release
end

EventScriptTownspeople_Bequests10:
msgbox Townspeople_Text_Bequest10, MSGBOX_DEFAULT
giveitem ITEM_DYNAMAX_BAND
release
end

EventScriptTownspeople_Bequests15:
msgbox Townspeople_Text_Bequest15, MSGBOX_DEFAULT
giveitem ITEM_Z_POWER_RING
release
end

EventScriptTownspeople_Bequests20:
msgbox Townspeople_Text_Bequest20, MSGBOX_DEFAULT
giveitem ITEM_MYSTERY_SEAL
release
end

EventScriptTownspeople_Bequests50:
msgbox Townspeople_Text_Bequest50, MSGBOX_DEFAULT
setflag FLAG_NEWGAMEPLUSMONEY
giveitem ITEM_MYSTERY_SEAL
return



EventScriptTownspeople_BequestHelper::
lock
faceplayer
goto_if_gt VAR_TEMP_2, 1, EventScriptTownspeople_BequestHelper2
msgbox Townspeople_Text_BequestInstructions, MSGBOX_DEFAULT
addvar VAR_TEMP_2, 1
release
end

EventScriptTownspeople_BequestHelper2:
msgbox Townspeople_Text_BequestHistory, MSGBOX_DEFAULT
setvar VAR_TEMP_2, 1
release
end


Townspeople_Text_BequestTell:
.string  "We're from the International Fund\n"
.string  "for Caring lookings for affluent\p"
.string  "individuals to help fund public\n"
.string  "infrastructure projects.   $"

Townspeople_Text_BequestAsk:
.string  "You do appear to fit the bill!  \n"
.string  "Would you like to donate?$"


Townspeople_Text_BequestThanks:
.string  "Thank you so much {PLAYER}! This will  \n"
.string  "go towards a great cause.$"

Townspeople_Text_BequestNumber:
.string  "This is the {STR_VAR_1}th time you've donated \nto us!\n"

Townspeople_Text_Bequest5:
.string  "{PLAYER}, you've helped us a few times.\n"
.string  "We want you to have this.$"

Townspeople_Text_Bequest10:
.string  "Wow {PLAYER}, you're amazing! We have\n"
.string  "another gift for your continued support.$"

Townspeople_Text_Bequest15:
.string  "{PLAYER}, your generosity has inspired\n"
.string  "us all. We've been able to complete so\p"
.string  "many goals because of you. Please, take\n"
.string  "this final gift from us along with our\p"
.string  "deepest gratitude.$"


Townspeople_Text_Bequest20:
.string  "Hey Rockstar! Another donor contributed\n"
.string  "this but we can't liquidate it. Please\p"
.string  "make good use of it!$"

Townspeople_Text_Bequest50:
.string  "{PLAYER}, you're you're our all time\n"
.string  "leading donor, surpassing even Bill.$"


Townspeople_Text_BequestInstructions:
.string  "We need donations in the amount of\n"
.string  "1M even, and can accept Yen, Big\p"
.string  "Nuggets, or Stardust.$"


Townspeople_Text_BequestHistory:
.string  "I know its such a pain to donate a \n"
.string  "million yen when your wallet doesn't \p"
.string  "even carry that much but heres the thing\n"
.string  " When the regional government abolished\p"
.string  "tax leniency on charitable contributions\n"
.string  " they left a provision for donations of \p"
.string  "exactly 1 million yen. So unfortunately\n"
.string  "if we want to keep our tax status, we \p"
.string  "need contributions in that amount, or\n"
.string  "else we have to pay a lot more than  \p"
.string  "you'll give us in taxes.$"

Townspeople_Text_BequestCap:
.string  "That's it {PLAYER}, we've achieved \n"
.string  "all of our short term objectives. \p"
.string  "Thank you for making the world a \nbetter place!$"
//things to build
//hospital
//college
//
