VirdianCity_MapScripts::
	.byte 0

  	EventScript_Viridian_FollowerPikachu::
    lock
    faceplayer
	setvar VAR_TEMP_1, 25
	checkflag FLAG_FOLLOWER_GAME
	goto_if TRUE, EventScript_Flash_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_PICHU_VIRIDIAN, 0x003C, 0, PARTNER_NONE
    release
    end
	
  	EventScript_Viridian_FollowerRattata::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_RATTATA_VIRIDIAN, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 9
    release
    end
	
Eventscripts_ClearFollowerFlags::	
	clearflag FLAG_FOLLOWER_GAME
	clearflag FLAG_FOLLOWER_GRUNT
	clearflag FLAG_FOLLOWER_PARTNER_ASH
	clearflag FLAG_FOLLOWER_PARTNER_STEVEN
	clearflag FLAG_FOLLOWER_PARTNER_MAY
	clearflag FLAG_FOLLOWER_PARTNER_BRENDAN
	clearflag FLAG_FOLLOWER_POOCH
	clearflag FLAG_FOLLOWER_MISC
	clearflag FLAG_FOLLOWER_LEGEND
	clearflag FLAG_FOLLOWER_QUEST
	setvar VAR_TOWN_MASCOT, 0
return
	

//townspeople
//viridian	
EventScriptTownspeople_ViridianPewter::		
lock
faceplayer
checkflag FLAG_DOMESTIC_VIRIDIAN
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticViridian
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 2, EventScript_Townspeople_RandomKanto
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, EventScript_Townspeople_RandomKanto
msgbox Townspeople_Text_PewterMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_PEWTER
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end




//pallet
EventScriptTownspeople_PalletViridian::		
lock
faceplayer
checkflag FLAG_DOMESTIC_PALLETTOWN
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticPallet
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 2, EventScript_Townspeople_RandomKanto
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, EventScript_Townspeople_RandomKanto
msgbox Townspeople_Text_ViridianMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_VIRIDIAN
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end



PostOffice_Eventscripts_RecieveDomesticPallet:
clearflag FLAG_DOMESTIC_PALLETTOWN
clearflag FLAG_DOMESTIC_CARRYINGKANTO
goto PostOffice_Eventscripts_RecieveDomestic

PostOffice_Eventscripts_RecieveDomesticViridian:
clearflag FLAG_DOMESTIC_VIRIDIAN
clearflag FLAG_DOMESTIC_CARRYINGKANTO
goto PostOffice_Eventscripts_RecieveDomestic












	

