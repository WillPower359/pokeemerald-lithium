Navy3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, OnTransition_Script_Navy3
	.byte 0




//overlords
// 0x353   //Red - Ash
// 0x342   //Fernando 4 - Gary
// 0x346   //Sawyer 4 - Oak


Scripts_Overlord_Ash::
lock
faceplayer
checktrainerflag 0x353   //Red - Ash
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x356   //May Placeholder - May
call_if FALSE, EventScript_Military_SetPhysical
checktrainerflag 0x354   //Leaf - Leaf
call_if FALSE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetOffense
	trainerbattle_no_intro TRAINER_RED, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
call_if_set FLAG_MILITARY_BOUNTY1, Scripts_Overlord_BountyBall
release
end

Scripts_Overlord_Gary::
lock
faceplayer
checktrainerflag 0x342   //Fernando 4 - Gary
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x355   //Brendan Placeholder - Brenden
call_if FALSE, EventScript_Military_SetPhysical
checktrainerflag 0x34f   //Thalia 5 - Misty
call_if FALSE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetOffense
	trainerbattle_no_intro TRAINER_FERNANDO_4, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
call_if_set FLAG_MILITARY_BOUNTY2, Scripts_Overlord_BountyBall
release
end

Scripts_Overlord_Oak::
lock
faceplayer
checktrainerflag 0x346   //Sawyer 4 - Oak
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x33b   //Koji 5 - Brock
call_if FALSE, EventScript_Military_SetPhysical
checktrainerflag 0x347   //Sawyer 5 - Giovanni
call_if FALSE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetOffense
	trainerbattle_no_intro TRAINER_SAWYER_4, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
call_if_set FLAG_MILITARY_BOUNTY3, Scripts_Overlord_BountyBall
release
end

//Wardens - 

// 0x347   //Sawyer 5 - Giovanni
// 0x34f   //Thalia 5 - Misty
// 0x33b   //Koji 5 - Brock
// 0x356   //May Placeholder - May
// 0x355   //Brendan Placeholder - Brenden
// 0x354   //Leaf - Leaf


//wardens
Scripts_Warden_Giovanni::
lock
faceplayer
checktrainerflag 0x347   //Sawyer 5 - Giovanni
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x1d2   //jenny 3
call_if FALSE, EventScript_Military_SetPhysical
checktrainerflag 0x1b8   //madeline 5
call_if FALSE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetOffense
	trainerbattle_no_intro TRAINER_SAWYER_5, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1B //set guard flag
release
end 


Scripts_Warden_Misty::
lock
faceplayer
checktrainerflag 0x34f   //Thalia 5 - Misty
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x15c   //elliot 4
call_if FALSE, EventScript_Military_SetPhysical
checktrainerflag 0x187   //katelyn 5
call_if FALSE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetOffense
	trainerbattle_no_intro TRAINER_THALIA_5, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_10 //set guard flag
release
end 


Scripts_Warden_Brock::
lock
faceplayer
checktrainerflag 0x33b   //Koji 5 - Brock
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x3e   //lola 4
call_if FALSE, EventScript_Military_SetPhysical
checktrainerflag 0x14b   //calvin 5
call_if FALSE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetOffense
	trainerbattle_no_intro TRAINER_KOJI_5, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1A //set guard flag
release
end 

Scripts_Warden_May::
lock
faceplayer
checktrainerflag 0x356   //May Placeholder - May
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x1df   //diana 4
call_if FALSE, EventScript_Military_SetPhysical
checktrainerflag 0x71   //valerie 5
call_if FALSE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetOffense
	trainerbattle_no_intro TRAINER_MAY_PLACEHOLDER, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_D //set guard flag
release
end 

Scripts_Warden_Brendan::
lock
faceplayer
checktrainerflag 0x355   //Brendan Placeholder - Brenden
goto_if TRUE, Decline_Dungeon
checktrainerflag 0xf2   //cameron 5
call_if FALSE, EventScript_Military_SetPhysical
checktrainerflag 0x16f   //dylan 4
call_if FALSE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetOffense
	trainerbattle_no_intro TRAINER_BRENDAN_PLACEHOLDER, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_F //set guard flag
release
end 

Scripts_Warden_Leaf::
lock
faceplayer
checktrainerflag 0x354   //Leaf - Leaf
goto_if TRUE, Decline_Dungeon
checktrainerflag 0x116   //jerry 4
call_if FALSE, EventScript_Military_SetPhysical
checktrainerflag 0x13c   //shelby 4
call_if FALSE, EventScript_Military_SetSpecial
clearflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_SetOffense
	trainerbattle_no_intro TRAINER_LEAF, Gymscripts_Text_NoComment
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Modifier_ClearStats
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_DAMAGE_SPECIAL
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_E //set guard flag
release
end 

//marshalls
//Water - 1 - TRAINER_LOLA_4
//Psychic - 3 - TRAINER_ELLIOT_4
//Fire - 5 - TRAINER_JERRY_4
//Dark - 6 - TRAINER_CALVIN_5
//Fairy - 6 - TRAINER_DYLAN_4
//Psychic - 7 - TRAINER_KATELYN_5
//Ghost - 7 - TRAINER_MADELINE_5
//Fairy - 7 - TRAINER_DIANA_4
//Ghost - 8 - TRAINER_JENNY_3
//Grass - 8 - TRAINER_CAMERON_5
//Ice - 8 - TRAINER_SHELBY_4
//Electric - 9 - TRAINER_VALERIE_5

//marshalls
CloneScripts_Water_1::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_LOLA_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_1
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_E
release
end

CloneScripts_Psychic_3::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_ELLIOT_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_1
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_D
release
end


CloneScripts_Fire_5::
lock
goto_if_unset FLAG_TEMP_1, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_JERRY_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_1
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1E
release
end


CloneScripts_Dark_6::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_CALVIN_5, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_3
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_F
release
end

CloneScripts_Fairy_6::
lock
goto_if_unset FLAG_TEMP_3, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_DYLAN_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_3
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_10
release
end

CloneScripts_Psychic_7::
lock
goto_if_unset FLAG_TEMP_4, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_KATELYN_5, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_4
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_E
release
end

CloneScripts_Fairy_7::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_DIANA_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_5
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1C
release
end



CloneScripts_Ghost_7::
lock
goto_if_unset FLAG_TEMP_5, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_MADELINE_5, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_5
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_E
release
end


CloneScripts_Ghost_8::
lock
goto_if_unset FLAG_TEMP_7, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_JENNY_3, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_7
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_D
release
end

CloneScripts_Grass_8::
lock
goto_if_unset FLAG_TEMP_8, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_CAMERON_5, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_8
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_F
release
end

CloneScripts_Ice_8::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_SHELBY_4, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_9
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1F
release
end

CloneScripts_Electric_9::
lock
goto_if_unset FLAG_TEMP_9, Decline_Dungeon
faceplayer
clearflag FLAG_RANDOMIZER_ENABLED
	trainerbattle_no_intro TRAINER_VALERIE_5, Gymscripts_Text_NoComment
clearflag FLAG_TEMP_9
setflag FLAG_RANDOMIZER_ENABLED
call EventScript_Military_IncrementScore
setflag FLAG_TEMP_1D
release
end


