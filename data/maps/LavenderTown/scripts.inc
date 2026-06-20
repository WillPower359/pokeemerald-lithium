LavenderTown_MapScripts::
	.byte 0
	
EventScript_Lavender_Follower_Gastly::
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
setfollowernpc LOCALID_FOLLOWER_GASTLY_LAVENDER, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 4
    release
    end
	
EventScript_Saffron_Follower_Abra::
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
setfollowernpc LOCALID_FOLLOWER_ABRA_SAFFRON, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 6
    release
    end
	
EventScript_Celadon_Follower_Oddish::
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
setfollowernpc LOCALID_FOLLOWER_ODDISH_CELADON, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 5
    release
    end

EventScript_Fuchsia_Follower_Koffing::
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
setfollowernpc LOCALID_FOLLOWER_KOFFING, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 7
    release
    end


EventScript_Fuchsia_Follower_Vulpix::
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
setfollowernpc LOCALID_FOLLOWER_VULPIX, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 8
    release
    end

EventScriptTownspeople_LavenderCeladon::		
lock
faceplayer
checkflag FLAG_DOMESTIC_LAVENDER
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticLavender
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, EventScriptTownspeople_AmGhost
msgbox Townspeople_Text_CeladonMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_CELADON
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end


PostOffice_Eventscripts_RecieveDomesticLavender:
clearflag FLAG_DOMESTIC_LAVENDER
clearflag FLAG_DOMESTIC_CARRYINGKANTO
goto PostOffice_Eventscripts_RecieveDomestic






