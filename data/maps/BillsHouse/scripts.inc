BillsHouse_MapScripts::
	.byte 0

Mapscripts_BillsHouse_Bill::
showmoneybox 0, 0
   msgbox MapText_BillsHouse_Bill, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_Cancel
	checkmoney 150000
goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_NotEnough
	givemon SPECIES_EEVEE, 16
removemoney 150000
updatemoneybox
hidemoneybox
msgbox BillsHouse_Bills_ThankYou MSGBOX_DEFAULT
release
end



Mapscripts_BillsHouse_BillsFriend::
showmoneybox 0, 0
   msgbox MapText_BillsHouse_Bills_Friend, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_Cancel
givemon SPECIES_EEVEE_STARTER, 16, , ITEM_BEAST_BALL, 4, 2, 255, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, , , , , 1, 0, 0, 0
checkmoney 300000
goto_if_eq VAR_RESULT, FALSE, Route1_EventScript_NotEnough
removemoney 300000
updatemoneybox
hidemoneybox
msgbox BillsHouse_Bills_ThankYou MSGBOX_DEFAULT
release
end

EventScript_BillsHouse_Follower_Eevee::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
	clearflag FLAG_FOLLOWER_GAME
	clearflag FLAG_FOLLOWER_GRUNT
	clearflag FLAG_FOLLOWER_PARTNER_ASH
	clearflag FLAG_FOLLOWER_PARTNER_STEVEN
	clearflag FLAG_FOLLOWER_PARTNER_MAY
	clearflag FLAG_FOLLOWER_PARTNER_BRENDAN
	clearflag FLAG_FOLLOWER_POOCH
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_EEVEE_BILLSHOUSE, 0x003C, 0, PARTNER_NONE
    release
    end


MapText_BillsHouse_Bill:
.string  "I bred too many Eevees! I'll sell you\n"
.string  "one for 150k.$"


MapText_BillsHouse_Bills_Friend:
.string  "I'll sell you one of Bill's good Eevees \n"
.string  "if you pay me twice as much$"

BillsHouse_Bills_ThankYou:
 .string "Cheers mate!$"

