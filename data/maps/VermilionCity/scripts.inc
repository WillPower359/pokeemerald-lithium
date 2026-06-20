VermilionCity_MapScripts::
	.byte 0

EventScript_Vermilion_Follower_Magnemite::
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
setfollowernpc LOCALID_FOLLOWER_MAGNEMITE_VERMILION, 0x003C, 0, PARTNER_NONE
	setvar VAR_TOWN_MASCOT, 3
    release
    end
	
Vermilion_EventScript_DogFollower::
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
setfollowernpc LOCALID_FOLLOWER_ELECTRIKE, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Tex_DogBarks MSGBOX_DEFAULT
    release
    end
	
EventScript_BigGameHunter::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_GAME
	goto_if FALSE, EventScript_LookingforGame
	destroyfollowernpc
   clearflag FLAG_FOLLOWER_GAME
   msgbox Viridian_Text_Game_Found, MSGBOX_DEFAULT
   addmoney 20000
   giveitem ITEM_STARDUST
   msgbox Viridian_Text_Reward_20k, MSGBOX_DEFAULT
    release
    end
	
	
EventScript_LookingforGame::
	msgbox Viridian_Text_Find_Game, MSGBOX_DEFAULT
	release
	end

	


EventScriptTownspeople_VermilionLavender::		
lock
faceplayer
checkflag FLAG_DOMESTIC_VERMILION
goto_if TRUE, PostOffice_Eventscripts_RecieveDomesticVermilion
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, EventScript_Townspeople_RandomKanto
msgbox Townspeople_Text_LavenderMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DOMESTIC_LAVENDER
setflag FLAG_DOMESTIC_CARRYINGKANTO
release
end

PostOffice_Eventscripts_RecieveDomesticVermilion:
clearflag FLAG_DOMESTIC_VERMILION
clearflag FLAG_DOMESTIC_CARRYINGKANTO
goto PostOffice_Eventscripts_RecieveDomestic

EventScriptTownspeople_VermilionAzalea::		
lock
faceplayer
goto_if_eq VAR_TEMP_6, 0, EventScript_Townspeople_RandomKanto
goto_if_eq VAR_TEMP_6, 1, EventScript_Townspeople_RandomKanto
checkflag FLAG_INTERNATIONAL_CARRYING
goto_if TRUE, EventScript_Townspeople_RandomKanto
msgbox Townspeople_Text_AzaleaMail, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_INTERNATIONAL_AZALEA
setflag FLAG_INTERNATIONAL_CARRYING
release
end




Viridian_Text_Find_Game:
.string "Go find me one of them bigguns.$"

Viridian_Text_Game_Found:
.string "Oh mighty lord look at this\n"
.string "beast!\p$"

Viridian_Text_Reward_20k:
.string "Here's a cool pile of coin for\n"
.string "your trouble.\p$"









