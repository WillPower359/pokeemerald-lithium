NewBarkTown_MapScripts::
	.byte 0

EventScriptTownspeople_NewBarkCherrygrove::		
lock
faceplayer
checkflag FLAG_DOMESTIC_NEWBARKTOWN
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticNewBark
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomJohto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomJohto
checkflag FLAG_DOMESTIC_CARRYINGJOHTO
goto_if TRUE, EventScript_Townspeople_RandomJohto
msgbox Townspeople_Text_CherrygroveMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_CHERRYGROVE
setflag FLAG_DOMESTIC_CARRYINGJOHTO
release
end

PostOffice_Eventscripts_RecieveDomesticNewBark:
clearflag FLAG_DOMESTIC_NEWBARKTOWN
clearflag FLAG_DOMESTIC_CARRYINGJOHTO
goto PostOffice_Eventscripts_RecieveDomestic


//dogs
EventScript_DogFollower_Snubbul::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_POOCH
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Dog, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
	destroyfollowernpc
   setflag FLAG_FOLLOWER_POOCH
setfollowernpc LOCALID_FOLLOWER_SNUBBUL, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Tex_DogBarks MSGBOX_DEFAULT
    release
    end

EventScript_DogFollower_Houndour::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_POOCH
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Dog, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
	destroyfollowernpc
   setflag FLAG_FOLLOWER_POOCH
setfollowernpc LOCALID_FOLLOWER_HOUNDOUR, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Tex_DogBarks MSGBOX_DEFAULT
    release
    end
	
EventScript_DogFollower_Lillipup::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_POOCH
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Dog, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
	destroyfollowernpc
   setflag FLAG_FOLLOWER_POOCH
setfollowernpc LOCALID_FOLLOWER_LILLIPUP, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Tex_DogBarks MSGBOX_DEFAULT
    release
    end

EventScript_DogFollower_Rockruff::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_POOCH
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Dog, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
	destroyfollowernpc
   setflag FLAG_FOLLOWER_POOCH
setfollowernpc LOCALID_FOLLOWER_ROCKRUFF, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Tex_DogBarks MSGBOX_DEFAULT
    release
    end	

EventScript_DogFollower_Maschiff::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_POOCH
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Dog, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
	destroyfollowernpc
   setflag FLAG_FOLLOWER_POOCH
setfollowernpc LOCALID_FOLLOWER_MASCHIFF, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Tex_DogBarks MSGBOX_DEFAULT
    release
    end	

