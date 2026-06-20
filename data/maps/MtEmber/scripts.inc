MtEmber_MapScripts::
	map_script MAP_SCRIPT_ON_RESUME, Route113_OnResume
	.byte 0

//1 - VAR_HONOR - yveltal, Calyrex Shadow
//2 - VAR_COURAGE - Zeraora, Urshifu
//3 - VAR_MASTERY - Xerneas
//5 - VAR_EXPEDITION_HOENN - Raikou, Zapdos Galarian
//6 - VAR_EXPEDITION_KANTO - Entei, Moltres Galarian
//4 - VAR_EXPEDITION_JOHTO - Suicune, Articuno Galarian

SeviiScripts_Follower_Yvatal::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_LEGEND
	goto_if TRUE, EventScript_Base_Follower
	goto_if_lt VAR_HONOR, 50, SeviiScripts_Follower_NoBird
	 msgbox Sevii_Text_Befriend, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_LEGEND
setfollowernpc LOCALID_FOLLOWER_YVATAL, 0x003C, 0, PARTNER_NONE
    release
    end

SeviiScripts_Follower_Zeraora::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_LEGEND
	goto_if TRUE, EventScript_Base_Follower
	goto_if_lt VAR_COURAGE, 150, Decline_Dungeon
	 msgbox Sevii_Text_Befriend, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_LEGEND
setfollowernpc LOCALID_FOLLOWER_ZERAORA, 0x003C, 0, PARTNER_NONE
    release
    end

SeviiScripts_Follower_Xerneas::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_LEGEND
	goto_if TRUE, EventScript_Base_Follower
	goto_if_lt VAR_MASTERY, 120, SeviiScripts_Follower_NoDeer
	 msgbox Sevii_Text_Befriend, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_LEGEND
setfollowernpc LOCALID_FOLLOWER_XERNEAS, 0x003C, 0, PARTNER_NONE
    release
    end


SeviiScripts_Follower_Hoenn::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_LEGEND
	goto_if TRUE, EventScript_Base_Follower
	goto_if_lt VAR_EXPEDITION_HOENN, 100, SeviiScripts_Follower_NoDog
	 msgbox Sevii_Text_Befriend, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_LEGEND
setfollowernpc LOCALID_FOLLOWER_RAIKOU, 0x003C, 0, PARTNER_NONE
    release
    end

SeviiScripts_Follower_Kanto::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_LEGEND
	goto_if TRUE, EventScript_Base_Follower
	goto_if_lt VAR_EXPEDITION_KANTO, 100, SeviiScripts_Follower_NoDog
	 msgbox Sevii_Text_Befriend, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_LEGEND
setfollowernpc LOCALID_FOLLOWER_ENTEI, 0x003C, 0, PARTNER_NONE
    release
    end

SeviiScripts_Follower_Johto::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_LEGEND
	goto_if TRUE, EventScript_Base_Follower
	goto_if_lt VAR_EXPEDITION_JOHTO, 100, SeviiScripts_Follower_NoDog
	 msgbox Sevii_Text_Befriend, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_LEGEND
setfollowernpc LOCALID_FOLLOWER_SUICUNE, 0x003C, 0, PARTNER_NONE
    release
    end

SeviiScripts_Follower_NoBird:
msgbox Sevii_Text_NoBird, MSGBOX_DEFAULT
release
end

SeviiScripts_Follower_NoDeer:
msgbox Sevii_Text_NoDeer, MSGBOX_DEFAULT
release
end

SeviiScripts_Follower_NoDog:
msgbox Sevii_Text_NoDog, MSGBOX_DEFAULT
release
end

Sevii_Text_NoBird:
.string "Kaw Kaw$"

Sevii_Text_NoDeer:
.string "Xerneas shows no interest.$"


Sevii_Text_NoDog:
.string "Awwwooooooo!.$"

Sevii_Text_Befriend:
.string "Befriend the legend?$"

  
