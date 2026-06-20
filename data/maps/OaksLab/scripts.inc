OaksLab_MapScripts::
	.byte 0

Dexnav_Debug::
lock
faceplayer
goto_if_unset DN_FLAG_DEXNAV_GET, Dexnav_DebugGive
msgbox Dexnav_Text_No, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
clearflag DN_FLAG_DEXNAV_GET
release
end

Dexnav_DebugGive:
msgbox Dexnav_Text_GiveDexnav, MSGBOX_YESNO						//
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
setflag DN_FLAG_DEXNAV_GET
release
end




Dexnav_Text_GiveDexnav:
.string "Would you like to borrow this \nDexNav for us?$"

Dexnav_Text_No:
.string "You can return that DexNav if \nyou'd like.$"


