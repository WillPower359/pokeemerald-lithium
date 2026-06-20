CeruleanLake_MapScripts::
	.byte 0


	EventScript_Cerulean_Follower_Marill::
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
setfollowernpc LOCALID_FOLLOWER_MARILL_CERULEAN, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 10
    release
    end
	
	EventScript_Cerulean_Follower_Staryu::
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
setfollowernpc LOCALID_FOLLOWER_STARYU, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 2
    release
    end

	Cerulean_EventScript_DogFollower::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_POOCH
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Dog, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_POOCH
setfollowernpc LOCALID_FOLLOWER_POOCHYENA, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Tex_DogBarks MSGBOX_DEFAULT
    release
    end

EventScriptTownspeople_CeruleanVermilion::		
lock
faceplayer
checkflag FLAG_DOMESTIC_CERULEAN
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticCerulean
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, EventScript_Townspeople_RandomKanto
msgbox Townspeople_Text_VermilionMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_VERMILION
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end


PostOffice_Eventscripts_RecieveDomesticCerulean:
clearflag FLAG_DOMESTIC_CERULEAN
clearflag FLAG_DOMESTIC_CARRYINGKANTO
goto PostOffice_Eventscripts_RecieveDomestic

