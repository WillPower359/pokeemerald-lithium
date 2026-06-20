Route10_MapScripts::
	.byte 0
	
Route10_JynxReset::
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route10_Routescripts_JynxChallenging
cleartrainerflag 0xd4   //Beau
cleartrainerflag 0x1d5   //Heidi
cleartrainerflag 0xd3   //Drew
setflag FLAG_TEMP_18
setvar VAR_TEMP_8, 0
msgbox PalletTown_JynxKiss, MSGBOX_SIGN
release
end


Route10_Routescripts_JynxChallenging:
checktrainerflag 0xd4   //Beau
   call_if TRUE, RouteScripts_JynxIncrement
checktrainerflag 0x1d5   //Heidi
   call_if TRUE, RouteScripts_JynxIncrement
checktrainerflag 0xd3   //Drew
   call_if TRUE, RouteScripts_JynxIncrement
goto_if_eq VAR_TEMP_8, 0, Routescripts_JynxNoLove
copyvar VAR_0x8005, VAR_TEMP_8
msgbox Routescripts_Text_JinxHand, MSGBOX_SIGN
clearflag FLAG_TEMP_18
goto Routescripts_HiddenLoot_Machine


EventScript_Route10_Follower_Onix::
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
setfollowernpc LOCALID_FOLLOWER_ONIX_VERMILION, 0x003C, 0, PARTNER_NONE
    release
    end
	
Route10_EventScript_RouteSign::
msgbox PowerPlant_Text_RouteSign, MSGBOX_SIGN
	end
	

Follower_Text_Flash:
.string "Use Flash?$"

Follower_Text_AlreadyFlashed:
.string "It won't get brighter than this.$"

PowerPlant_Text_RouteSign:
.string "A Power Plant that can barely\n"
.string "keep its own lights on.$"



