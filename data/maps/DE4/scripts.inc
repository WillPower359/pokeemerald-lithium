DE4_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeDE
	.byte 0


Ecruteak_EventScripts_Archie::
checktrainerflag 0x16d   //dylan 2 - Archie
   goto_if TRUE, Decline_Dungeon 
applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
goto Team_Johto_EventScripts_Archie

Ecruteak_EventScripts_Maxie::
checktrainerflag 0x172   //maria 2 - Maxie
   goto_if TRUE, Decline_Dungeon 
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
goto Team_Johto_EventScripts_Maxie

Ecruteak_EventScripts_Drake::
checktrainerflag 0x1e5   //Amy and Liv 3 - Drake
   goto_if TRUE, Decline_Dungeon 
applymovement LOCALID_PLAYER, Common_Movement_FaceLeft
goto Team_Johto_EventScripts_Drake

Ecruteak_EventScripts_Lance::
checktrainerflag 0x1e7   //Amy and Liv 4 - Lance
   goto_if TRUE, Decline_Dungeon 
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
goto Team_Johto_EventScripts_Lance

Ecruteak_EventScripts_Pheobe::
checktrainerflag 0x15a   //elliot 2 - Pheobe
   goto_if TRUE, Decline_Dungeon
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
goto Team_Johto_EventScripts_Pheobe

Ecruteak_EventScripts_Agatha::
checktrainerflag 0x168   //abigail 2 - Agatha
   goto_if TRUE, Decline_Dungeon 
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
goto Team_Johto_EventScripts_Agatha

Ecruteak_EventScripts_Norman::
checktrainerflag 0x34d   //thalia 3 - Norman
   goto_if TRUE, Decline_Dungeon 
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
goto Team_Johto_EventScripts_Norman

Ecruteak_EventScripts_Sidney::
checktrainerflag 0x162   //benjamin 2 - Sidney
   goto_if TRUE, Decline_Dungeon 
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
goto Team_Johto_EventScripts_Sidney

Ecruteak_EventScripts_Steven::
checktrainerflag 0x1e8   //Amy and Liv 5 - Steven
   goto_if TRUE, Decline_Dungeon 
applymovement LOCALID_PLAYER, Common_Movement_FaceRight
goto Team_Johto_EventScripts_Steven




