Route13_MapScripts::
	.byte 0

Ruote13_EventScript_Hitmonlee::
lock
faceplayer
checkflag FLAG_FOLLOWER_QUEST
goto_if TRUE, EventScript_Base_Follower
msgbox Route_13_LostPokemon, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
destroyfollowernpc
setflag FLAG_FOLLOWER_QUEST
setfollowernpc LOCALID_FOLLOWER_ROUTE13_HITMONLEE, 0x003C, 0, PARTNER_NONE
setflag FLAG_TEMP_12
    release
    end
	
Ruote13_EventScript_Hitmonchan::
lock
faceplayer
checkflag FLAG_FOLLOWER_QUEST
goto_if TRUE, EventScript_Base_Follower
msgbox Route_13_LostPokemon, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
destroyfollowernpc
setflag FLAG_FOLLOWER_QUEST
setfollowernpc LOCALID_FOLLOWER_ROUTE13_HITMONCHAN, 0x003C, 0, PARTNER_NONE
setflag FLAG_TEMP_13
    release
    end

Ruote13_EventScript_Hitmontop::
lock
faceplayer
checkflag FLAG_FOLLOWER_QUEST
goto_if TRUE, EventScript_Base_Follower
msgbox Route_13_LostPokemon, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
destroyfollowernpc
setfollowernpc LOCALID_FOLLOWER_ROUTE13_HITMONTOP, 0x003C, 0, PARTNER_NONE
setflag FLAG_TEMP_14
    release
    end

Route13_gotoClear:
goto_if_eq VAR_TEMP_1, 4, Route13_EventScript_Victory
cleartrainerflag 0x2d   //Chip
cleartrainerflag 0x1b3   //Clarissa
cleartrainerflag 0x1b4   //Angelica
cleartrainerflag 0x28c   //Keigo
cleartrainerflag 0x28d   //Riley
cleartrainerflag 0x2fa   //Leonel
cleartrainerflag 0x2fb   //Callie
release
end


Route13_EventScript_StartQuest::
lock
faceplayer
goto_if_gt VAR_TEMP_1, 0, Route13_EventScript_PokeQuest
msgbox Route_13_LostPokemonStart MSGBOX_DEFAULT
addvar VAR_TEMP_1, 1
    release
    end
	


Route13_EventScript_PokeQuest:
   call_if_set FLAG_TEMP_12, Route13_EventScript_Step1Call
   call_if_set FLAG_TEMP_13, Route13_EventScript_Step2Call
   call_if_set FLAG_TEMP_14, Route13_EventScript_Step3Call
call_if_eq VAR_TEMP_1, 1, Route13_EventScript_Load3
call_if_eq VAR_TEMP_1, 2, Route13_EventScript_Load2
call_if_eq VAR_TEMP_1, 3, Route13_EventScript_Load1
msgbox Route_13_LostPokemonCont MSGBOX_DEFAULT
    release
    end

Route13_EventScript_Load3:
buffernumberstring STR_VAR_1, 3
return

Route13_EventScript_Load2:
buffernumberstring STR_VAR_1, 2
return

Route13_EventScript_Load1:
buffernumberstring STR_VAR_1, 1
return

Route13_EventScript_Step1Call:
goto_if_unset FLAG_TEMP_8, Route13_EventScript_PokeQuestStep1
return

Route13_EventScript_Step2Call:
goto_if_unset FLAG_TEMP_9, Route13_EventScript_PokeQuestStep2
return


Route13_EventScript_Step3Call:
goto_if_unset FLAG_TEMP_15, Route13_EventScript_PokeQuestStep3
return


	
Route13_EventScript_PokeQuestStep1:
msgbox Route_13_LostPokemon1 MSGBOX_DEFAULT
destroyfollowernpc
call Eventscripts_ClearFollowerFlags
setflag FLAG_TEMP_8
addvar VAR_TEMP_1, 1
goto Route13_gotoClear
	
Route13_EventScript_PokeQuestStep2:
msgbox Route_13_LostPokemon2 MSGBOX_DEFAULT
call Eventscripts_ClearFollowerFlags
destroyfollowernpc
hideobjectat LOCALID_FOLLOWER_ROUTE13_HITMONCHAN, MAP_ROUTE13
setflag FLAG_TEMP_9
addvar VAR_TEMP_1, 1
goto Route13_gotoClear

	
Route13_EventScript_PokeQuestStep3:
msgbox Route_13_LostPokemon3 MSGBOX_DEFAULT
call Eventscripts_ClearFollowerFlags
destroyfollowernpc
hideobjectat LOCALID_FOLLOWER_ROUTE13_HITMONTOP, MAP_ROUTE13
setflag FLAG_TEMP_15
addvar VAR_TEMP_1, 1
goto Route13_gotoClear


Route13_EventScript_Victory:
msgbox Route_13_LostPokemonVictory MSGBOX_DEFAULT
setvar VAR_TEMP_8, 5
goto GetModifiedRewards


	
Route_13_LostPokemon:
.string "You found one of the lost\n"
.string "pokemon. Bring it back?$"

Route_13_LostPokemonStart:
.string "The currents scattered my beloved\n"
.string "pokemon. And they don't know surf!$"

Route_13_LostPokemonCont:
.string "My {STR_VAR_1} pokemon are scattered about.\nPlease, I can't swim either!$"

Route_13_LostPokemon1:
.string "Ahh you rescued my long legged\n"
.string "friend!$"

Route_13_LostPokemon2:
.string "Ohh Mr. Tyson is in the building!$"

Route_13_LostPokemon3:
.string "And there's my upside down cake.$"

Route_13_LostPokemonVictory:
.string "You did it! I love you.$"

