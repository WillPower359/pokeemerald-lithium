DB3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDB3
	.byte 0

//FLAG_HIDDEN_ITEM_DUNGEON_12

//mining
Dungeon_EventScripts_MartialRock::
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
lock
goto_if_ne VAR_TEMP_9, 0, Dungeon_EventScripts_Reveal
msgbox Dungeon_Text_AskRock, MSGBOX_YESNO
compare VAR_RESULT, YES
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
random 11
call_if_eq VAR_RESULT, 0, Dungeon_EventScripts_MartialRock1
call_if_eq VAR_RESULT, 1, Dungeon_EventScripts_MartialRock2
call_if_eq VAR_RESULT, 2, Dungeon_EventScripts_MartialRock3
call_if_eq VAR_RESULT, 3, Dungeon_EventScripts_MartialRock4
call_if_eq VAR_RESULT, 4, Dungeon_EventScripts_MartialRock5
call_if_eq VAR_RESULT, 5, Dungeon_EventScripts_MartialRock6
call_if_eq VAR_RESULT, 6, Dungeon_EventScripts_MartialRock7
call_if_eq VAR_RESULT, 7, Dungeon_EventScripts_MartialRock8
call_if_eq VAR_RESULT, 8, Dungeon_EventScripts_MartialRock9
call_if_eq VAR_RESULT, 9, Dungeon_EventScripts_MartialRock10
call_if_eq VAR_RESULT, 10, Dungeon_EventScripts_MartialRock11
goto Dungeon_EventScripts_Reveal

Dungeon_EventScripts_MysticalRock::
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
lock
goto_if_ne VAR_TEMP_9, 0, Dungeon_EventScripts_Reveal
msgbox Dungeon_Text_AskRock, MSGBOX_YESNO
compare VAR_RESULT, YES
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
random 10
call_if_eq VAR_RESULT, 0, Dungeon_EventScripts_MysticalRock1
call_if_eq VAR_RESULT, 1, Dungeon_EventScripts_MysticalRock2
call_if_eq VAR_RESULT, 2, Dungeon_EventScripts_MysticalRock3
call_if_eq VAR_RESULT, 3, Dungeon_EventScripts_MysticalRock4
call_if_eq VAR_RESULT, 4, Dungeon_EventScripts_MysticalRock5
call_if_eq VAR_RESULT, 5, Dungeon_EventScripts_MysticalRock6
call_if_eq VAR_RESULT, 6, Dungeon_EventScripts_MysticalRock7
call_if_eq VAR_RESULT, 7, Dungeon_EventScripts_MysticalRock8
call_if_eq VAR_RESULT, 8, Dungeon_EventScripts_MysticalRock9
call_if_eq VAR_RESULT, 9, Dungeon_EventScripts_MysticalRock10
goto Dungeon_EventScripts_Reveal

Dungeon_EventScripts_ElementalRock::
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
lock
goto_if_ne VAR_TEMP_9, 0, Dungeon_EventScripts_Reveal
msgbox Dungeon_Text_AskRock, MSGBOX_YESNO
compare VAR_RESULT, YES
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
random 10
call_if_eq VAR_RESULT, 0, Dungeon_EventScripts_ElementalRock1
call_if_eq VAR_RESULT, 1, Dungeon_EventScripts_ElementalRock2
call_if_eq VAR_RESULT, 2, Dungeon_EventScripts_ElementalRock3
call_if_eq VAR_RESULT, 3, Dungeon_EventScripts_ElementalRock4
call_if_eq VAR_RESULT, 4, Dungeon_EventScripts_ElementalRock5
call_if_eq VAR_RESULT, 5, Dungeon_EventScripts_ElementalRock6
call_if_eq VAR_RESULT, 6, Dungeon_EventScripts_ElementalRock7
call_if_eq VAR_RESULT, 7, Dungeon_EventScripts_ElementalRock8
call_if_eq VAR_RESULT, 8, Dungeon_EventScripts_ElementalRock9
call_if_eq VAR_RESULT, 9, Dungeon_EventScripts_ElementalRock10
goto Dungeon_EventScripts_Reveal

Dungeon_EventScripts_NaturalRock::
goto_if_eq VAR_BLAST_CAPS, 0, Decline_Dungeon
lock
goto_if_ne VAR_TEMP_9, 0, Dungeon_EventScripts_Reveal
msgbox Dungeon_Text_AskRock, MSGBOX_YESNO
compare VAR_RESULT, YES
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
random 12
call_if_eq VAR_RESULT, 0, Dungeon_EventScripts_NaturalRock1
call_if_eq VAR_RESULT, 1, Dungeon_EventScripts_NaturalRock2
call_if_eq VAR_RESULT, 2, Dungeon_EventScripts_NaturalRock3
call_if_eq VAR_RESULT, 3, Dungeon_EventScripts_NaturalRock4
call_if_eq VAR_RESULT, 4, Dungeon_EventScripts_NaturalRock5
call_if_eq VAR_RESULT, 5, Dungeon_EventScripts_NaturalRock6
call_if_eq VAR_RESULT, 6, Dungeon_EventScripts_NaturalRock7
call_if_eq VAR_RESULT, 7, Dungeon_EventScripts_NaturalRock8
call_if_eq VAR_RESULT, 8, Dungeon_EventScripts_NaturalRock9
call_if_eq VAR_RESULT, 9, Dungeon_EventScripts_NaturalRock10
call_if_eq VAR_RESULT, 10, Dungeon_EventScripts_NaturalRock11
call_if_eq VAR_RESULT, 11, Dungeon_EventScripts_NaturalRock12
goto Dungeon_EventScripts_Reveal


//global
Dungeon_EventScripts_Reveal:
copyvar VAR_0x8009, VAR_TEMP_9
bufferitemname STR_VAR_1, VAR_0x8009
buffernumberstring STR_VAR_2, VAR_BLAST_CAPS
msgbox Dungeon_Text_RevealRock, MSGBOX_YESNO
compare VAR_RESULT, YES
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto_if_eq VAR_BLAST_CAPS, 0, Dungeon_EventScripts_NoDynamite
subvar VAR_BLAST_CAPS, 1
setflag FLAG_HIDDEN_ITEM_DUNGEON_12
copyvar VAR_0x8009, VAR_TEMP_9
checkitemspace VAR_0x8009
goto_if_eq VAR_RESULT, FALSE, Dungeon_EventScripts_NoSpace
goto Dungeon_EventScripts_Recoil


Dungeon_EventScripts_NoSpace:
msgbox Dungeon_Text_NoSpace, MSGBOX_DEFAULT
release
end


Dungeon_EventScripts_NoDynamite:
msgbox Dungeon_Text_NoDynamite, MSGBOX_DEFAULT
release
end
	

Dungeon_EventScripts_Recoil:
msgbox Dungeon_Text_Boom, MSGBOX_AUTOCLOSE
removeobject VAR_LAST_TALKED
	call_if_eq VAR_FACING, DIR_SOUTH, Dungeon_EventScripts_RecoilSouth
	call_if_eq VAR_FACING, DIR_NORTH, Dungeon_EventScripts_RecoilNorth
	call_if_eq VAR_FACING, DIR_WEST, Dungeon_EventScripts_RecoilWest
	call_if_eq VAR_FACING, DIR_EAST, Dungeon_EventScripts_RecoilEast
	copyvar VAR_0x8009, VAR_TEMP_9
	giveitem VAR_0x8009
release
end


Dungeon_EventScripts_RecoilEast:
applymovement LOCALID_PLAYER, Dungeon_Movement_RecoilEast
waitmovement 0
return

Dungeon_EventScripts_RecoilWest:
applymovement LOCALID_PLAYER, Dungeon_Movement_RecoilWest
waitmovement 0
return

Dungeon_EventScripts_RecoilNorth:
applymovement LOCALID_PLAYER, Dungeon_Movement_RecoilNorth
waitmovement 0
return

Dungeon_EventScripts_RecoilSouth:
applymovement LOCALID_PLAYER, Dungeon_Movement_RecoilSouth
waitmovement 0
return


Dungeon_Movement_RecoilEast:
	jump_left
	delay_4
	walk_right
	step_end

Dungeon_Movement_RecoilWest:
	jump_right
	delay_4
	walk_left
	step_end

Dungeon_Movement_RecoilNorth:
	jump_down
	delay_4
	walk_up
	step_end

Dungeon_Movement_RecoilSouth:
	jump_up
	delay_4
	walk_down
	step_end
	

Dungeon_EventScripts_MartialRock1:
setvar VAR_TEMP_9, ITEM_PIDGEOTITE
return

Dungeon_EventScripts_MartialRock2:
setvar VAR_TEMP_9, ITEM_KANGASKHANITE
return

Dungeon_EventScripts_MartialRock3:
setvar VAR_TEMP_9, ITEM_PINSIRITE
return

Dungeon_EventScripts_MartialRock4:
setvar VAR_TEMP_9, ITEM_GYARADOSITE
return

Dungeon_EventScripts_MartialRock5:
setvar VAR_TEMP_9, ITEM_GALLADITE
return

Dungeon_EventScripts_MartialRock6:
setvar VAR_TEMP_9, ITEM_SALAMENCITE
return

Dungeon_EventScripts_MartialRock7:
setvar VAR_TEMP_9, ITEM_GARCHOMPITE
return

Dungeon_EventScripts_MartialRock8:
setvar VAR_TEMP_9, ITEM_LUCARIONITE
return

Dungeon_EventScripts_MartialRock9:
setvar VAR_TEMP_9, ITEM_LOPUNNITE
return

Dungeon_EventScripts_MartialRock10:
setvar VAR_TEMP_9, ITEM_HERACRONITE
return

Dungeon_EventScripts_MartialRock11:
setvar VAR_TEMP_9, ITEM_BLAZIKENITE
return


//myscial - 11
Dungeon_EventScripts_MysticalRock1:
setvar VAR_TEMP_9, ITEM_ALAKAZITE
return

Dungeon_EventScripts_MysticalRock2:
setvar VAR_TEMP_9, ITEM_GENGARITE
return

Dungeon_EventScripts_MysticalRock3:
setvar VAR_TEMP_9, ITEM_DIANCITE
return

Dungeon_EventScripts_MysticalRock4:
setvar VAR_TEMP_9, ITEM_GARDEVOIRITE
return

Dungeon_EventScripts_MysticalRock5:
setvar VAR_TEMP_9, ITEM_SABLENITE
return

Dungeon_EventScripts_MysticalRock6:
setvar VAR_TEMP_9, ITEM_BANETTITE
return

Dungeon_EventScripts_MysticalRock7:
setvar VAR_TEMP_9, ITEM_ABSOLITE
return

Dungeon_EventScripts_MysticalRock8:
setvar VAR_TEMP_9, ITEM_LATIASITE
return

Dungeon_EventScripts_MysticalRock9:
setvar VAR_TEMP_9, ITEM_LATIOSITE
return

Dungeon_EventScripts_MysticalRock10:
setvar VAR_TEMP_9, ITEM_AUDINITE
return



//elemental - 12
Dungeon_EventScripts_ElementalRock1:
setvar VAR_TEMP_9, ITEM_ALTARIANITE
return

Dungeon_EventScripts_ElementalRock2:
setvar VAR_TEMP_9, ITEM_ABOMASITE
return

Dungeon_EventScripts_ElementalRock3:
setvar VAR_TEMP_9, ITEM_BLASTOISINITE
return

Dungeon_EventScripts_ElementalRock4:
setvar VAR_TEMP_9, ITEM_AMPHAROSITE
return

Dungeon_EventScripts_ElementalRock5:
setvar VAR_TEMP_9, ITEM_HOUNDOOMINITE
return

Dungeon_EventScripts_ElementalRock6:
setvar VAR_TEMP_9, ITEM_SCEPTILITE
return

Dungeon_EventScripts_ElementalRock7:
setvar VAR_TEMP_9, ITEM_SWAMPERTITE
return

Dungeon_EventScripts_ElementalRock8:
setvar VAR_TEMP_9, ITEM_MANECTITE
return

Dungeon_EventScripts_ElementalRock9:
setvar VAR_TEMP_9, ITEM_SHARPEDONITE
return

Dungeon_EventScripts_ElementalRock10:
setvar VAR_TEMP_9, ITEM_CAMERUPTITE
return



//natural - 12
Dungeon_EventScripts_NaturalRock1:
setvar VAR_TEMP_9, ITEM_VENUSAURITE
return

Dungeon_EventScripts_NaturalRock2:
setvar VAR_TEMP_9, ITEM_BEEDRILLITE
return

Dungeon_EventScripts_NaturalRock3:
setvar VAR_TEMP_9, ITEM_SLOWBRONITE
return

Dungeon_EventScripts_NaturalRock4:
setvar VAR_TEMP_9, ITEM_STEELIXITE
return

Dungeon_EventScripts_NaturalRock5:
setvar VAR_TEMP_9, ITEM_SCIZORITE
return

Dungeon_EventScripts_NaturalRock6:
setvar VAR_TEMP_9, ITEM_TYRANITARITE
return

Dungeon_EventScripts_NaturalRock7:
setvar VAR_TEMP_9, ITEM_MAWILITE
return

Dungeon_EventScripts_NaturalRock8:
setvar VAR_TEMP_9, ITEM_AGGRONITE
return

Dungeon_EventScripts_NaturalRock9:
setvar VAR_TEMP_9, ITEM_MEDICHAMITE
return

Dungeon_EventScripts_NaturalRock10:
setvar VAR_TEMP_9, ITEM_GLALITITE
return

Dungeon_EventScripts_NaturalRock11:
setvar VAR_TEMP_9, ITEM_METAGROSSITE
return

Dungeon_EventScripts_NaturalRock12:
setvar VAR_TEMP_9, ITEM_AERODACTYLITE
return


	
Dungeon_Text_AskRock:
.string  "Eerie vibes eminate from this rock. \nScan it with your pokenav?$"

Dungeon_Text_RevealRock:
.string  "Apparantly its full of {STR_VAR_1}. \nWant to mine it?    Dynamite: {STR_VAR_2}$"

Dungeon_Text_NoDynamite:
.string  "But you're all out of dynamite.$"

Dungeon_Text_Boom:
.string  "Boom!$"

Dungeon_Text_NoSpace:
.string  "But you won't have space to carry it \nwith you.$"

