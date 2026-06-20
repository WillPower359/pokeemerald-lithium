WI2_MapScripts::
	.byte 0

WI_Eventscript_Warn::
  msgbox DungeonText_Warn_WI, MSGBOX_AUTOCLOSE
  setvar VAR_TEMP_1, 1
  release
  end

DungeonText_Warn_WI:
	.string "Ancient spirits lurk. Venture\n"
	.string "too far and they may follow.$"

