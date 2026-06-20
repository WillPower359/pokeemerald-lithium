Navy2_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OnTransition_Script_Navy2
	.byte 0


OnTransition_Script_Navy1:
setflag FLAG_TEMP_C
call Dungeon_EventScripts_ReadyGrunts
//FLAG_TEMP_D - Ash A
//FLAG_TEMP_E - Ash B
checktrainerflag 0x356   //May Placeholder - May
call_if TRUE, EventScript_Military_SetFlagD
checktrainerflag 0x354   //Leaf - Leaf
call_if TRUE, EventScript_Military_SetFlagE
//FLAG_TEMP_F - Gary A
//FLAG_TEMP_10 - Gary B
checktrainerflag 0x355   //Brendan Placeholder - Brenden
call_if TRUE, EventScript_Military_SetFlagF
checktrainerflag 0x34f   //Thalia 5 - Misty
call_if TRUE, EventScript_Military_SetFlag10
//FLAG_TEMP_1A - Oak A
//FLAG_TEMP_1B - Oak B
checktrainerflag 0x33b   //Koji 5 - Brock
call_if TRUE, EventScript_Military_SetFlag1A
checktrainerflag 0x347   //Sawyer 5 - Giovanni
call_if TRUE, EventScript_Military_SetFlag1B
//FLAG_TEMP_1C - May A
//FLAG_TEMP_1D - May B
checktrainerflag 0x1df   //diana 4
call_if TRUE, EventScript_Military_SetFlag1C
checktrainerflag 0x71   //valerie 5
call_if TRUE, EventScript_Military_SetFlag1D
//FLAG_TEMP_1E - Leaf A
//FLAG_TEMP_1F - Leaf B
checktrainerflag 0x116   //jerry 4
call_if TRUE, EventScript_Military_SetFlag1E
checktrainerflag 0x13c   //shelby 4
call_if TRUE, EventScript_Military_SetFlag1F
release
end





OnTransition_Script_Navy2:
call Dungeon_EventScripts_ReadyGrunts
setflag FLAG_TEMP_C
//FLAG_TEMP_D - Misty A
//FLAG_TEMP_E - Misty B
checktrainerflag 0x15c   //elliot 4
call_if TRUE, EventScript_Military_SetFlagD
checktrainerflag 0x187   //katelyn 5
call_if TRUE, EventScript_Military_SetFlagE
//FLAG_TEMP_F - Brenden A
//FLAG_TEMP_10 - Brenden B
checktrainerflag 0xf2   //cameron 5
call_if TRUE, EventScript_Military_SetFlagF
checktrainerflag 0x16f   //dylan 4
call_if TRUE, EventScript_Military_SetFlag10
release
end

OnTransition_Script_Navy3:
call Dungeon_EventScripts_ReadyGrunts
setflag FLAG_TEMP_C
//FLAG_TEMP_D - Giovanni A
//FLAG_TEMP_E - Giovanni B
checktrainerflag 0x1d2   //jenny 3
call_if TRUE, EventScript_Military_SetFlagD
checktrainerflag 0x1b8   //madeline 5
call_if TRUE, EventScript_Military_SetFlagE
//FLAG_TEMP_F - Brock A
//FLAG_TEMP_10 - Brock B
checktrainerflag 0x3e   //lola 4
call_if TRUE, EventScript_Military_SetFlagE
checktrainerflag 0x14b   //calvin 5
call_if TRUE, EventScript_Military_SetFlagF
release
end


EventScript_Navy_ScoreClones:
clearflag FLAG_MILITARY_ACTIVE
buffernumberstring STR_VAR_1, VAR_MILITARY_SCORE
msgbox Army_Text_Score1, MSGBOX_DEFAULT
setvar VAR_TEMP_1, 0
setvar VAR_TEMP_2, 0
setvar VAR_TEMP_3, 0
//Masters - Steven, Lance, Drake
checktrainerflag 0x353   //Red - Ash
call_if TRUE, EventScript_Military_Increment1 
checktrainerflag 0x342   //Fernando 4 - Gary
call_if TRUE, EventScript_Military_Increment1 
checktrainerflag 0x346   //Sawyer 4 - Oak
call_if TRUE, EventScript_Military_Increment1 
//Wardens
checktrainerflag 0x347   //Sawyer 5 - Giovanni
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x34f   //Thalia 5 - Misty
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x33b   //Koji 5 - Brock
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x356   //May Placeholder - May
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x355   //Brendan Placeholder - Brenden
call_if TRUE, EventScript_Military_Increment2
checktrainerflag 0x354   //Leaf - Leaf
call_if TRUE, EventScript_Military_Increment2
//Marshalls
checktrainerflag 0x14b   //calvin 5
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x71   //valerie 5
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x16f   //dylan 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x116   //jerry 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x1d2   //jenny 3
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0xf2   //cameron 5
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x13c   //shelby 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x15c   //elliot 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x3e   //lola 4
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x187   //katelyn 5
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x1b8   //madeline 5
call_if TRUE, EventScript_Military_Increment3
checktrainerflag 0x1df   //diana 4
call_if TRUE, EventScript_Military_Increment3
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
buffernumberstring STR_VAR_3, VAR_TEMP_3
msgbox Army_Text_Score2, MSGBOX_DEFAULT
msgbox Army_Text_Rewards, MSGBOX_DEFAULT
showmoneybox 0, 0
buffernumberstring STR_VAR_1, VAR_MILITARY_SCORE
goto EventScript_Army_PayScore





//johto - mystical, elemental
//Masters - Ash, Gary, Oak
EventScript_Navy_ReadyClones:
cleartrainerflag 0x353   //Red - Ash
cleartrainerflag 0x342   //Fernando 4 - Gary
cleartrainerflag 0x346   //Sawyer 4 - Oak
//wardens
cleartrainerflag 0x347   //Sawyer 5 - Giovanni
cleartrainerflag 0x34f   //Thalia 5 - Misty
cleartrainerflag 0x33b   //Koji 5 - Brock
cleartrainerflag 0x356   //May Placeholder - May
cleartrainerflag 0x355   //Brendan Placeholder - Brenden
cleartrainerflag 0x354   //Leaf - Leaf
//marshalls
cleartrainerflag 0x14b   //calvin 5
cleartrainerflag 0x71   //valerie 5
cleartrainerflag 0x16f   //dylan 4
cleartrainerflag 0x116   //jerry 4
cleartrainerflag 0x1d2   //jenny 3
cleartrainerflag 0xf2   //cameron 5
cleartrainerflag 0x13c   //shelby 4
cleartrainerflag 0x15c   //elliot 4
cleartrainerflag 0x3e   //lola 4
cleartrainerflag 0x187   //katelyn 5
cleartrainerflag 0x1b8   //madeline 5
cleartrainerflag 0x1df   //diana 4
return
//Dark - 6 - TRAINER_CALVIN_5
//Electric - 9 - TRAINER_VALERIE_5
//Fairy - 6 - TRAINER_DYLAN_4
//Fire - 5 - TRAINER_JERRY_4
//Ghost - 8 - TRAINER_JENNY_3
//Grass - 8 - TRAINER_CAMERON_5
//Ice - 8 - TRAINER_SHELBY_4
//Psychic - 3 - TRAINER_ELLIOT_4
//Water - 1 - TRAINER_LOLA_4
//Psychic - 7 - TRAINER_KATELYN_5
//Ghost - 7 - TRAINER_MADELINE_5
//Fairy - 7 - TRAINER_DIANA_4



