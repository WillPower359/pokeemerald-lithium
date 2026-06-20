Route22_MapScripts::
	.byte 0

//debug
Varfacing_Debug::
call_if_eq VAR_FACING, DIR_EAST, Varfacing_DebugE
call_if_eq VAR_FACING, DIR_WEST, Varfacing_DebugW
call_if_eq VAR_FACING, DIR_NORTH, Varfacing_DebugN
call_if_eq VAR_FACING, DIR_SOUTH, Varfacing_DebugS

Varfacing_DebugE:
msgbox EverGrandeCity_Debug_East, MSGBOX_DEFAULT
release
end

Varfacing_DebugW:
msgbox EverGrandeCity_Debug_West, MSGBOX_DEFAULT
release
end

Varfacing_DebugN:
msgbox EverGrandeCity_Debug_North, MSGBOX_DEFAULT
release
end

Varfacing_DebugS:
msgbox EverGrandeCity_Debug_South, MSGBOX_DEFAULT
release
end
//debug


EliteFour_Eventscripts_ReadyRooms:
clearflag FLAG_DEFEATED_ELITE_4_SIDNEY
clearflag FLAG_DEFEATED_ELITE_4_PHOEBE
clearflag FLAG_DEFEATED_ELITE_4_GLACIA
clearflag FLAG_DEFEATED_ELITE_4_DRAKE
return


EliteFour_Eventscripts_Setup::
lock
faceplayer
call_if_gt VAR_ALTELITE4_STATE, 0, EliteFour_Eventscripts_CheckSetup
goto_if_set FLAG_ELITE4BOUND_KANTO, EliteFour_Eventscripts_SetupKanto
goto_if_set FLAG_ELITE4BOUND_JOHTO, EliteFour_Eventscripts_SetupJohto
msgbox EliteFour_Text_SetUpNo, MSGBOX_DEFAULT
release
end

EliteFour_Eventscripts_CheckSetup:
goto_if_set FLAG_ELITE4HIDE_KANTO, EliteFour_Eventscripts_KantoSetup
goto_if_set FLAG_ELITE4HIDE_JOHTO, EliteFour_Eventscripts_JohtoSetup
return

EliteFour_Eventscripts_SetupKanto:
msgbox EliteFour_Text_SetUpKanto, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_ELITE4HIDE_HOENN
setflag FLAG_ELITE4HIDE_JOHTO
clearflag FLAG_ELITE4HIDE_KANTO
setvar VAR_ALTELITE4_STATE, 1		//
goto EliteFour_Eventscripts_KantoSetup

EliteFour_Eventscripts_KantoSetup:
msgbox EliteFour_Text_SetUpLate, MSGBOX_DEFAULT
release
end

EliteFour_Eventscripts_SetupJohto:
msgbox EliteFour_Text_SetUpJohto, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_ELITE4HIDE_HOENN
setflag FLAG_ELITE4HIDE_KANTO
clearflag FLAG_ELITE4HIDE_JOHTO
setvar VAR_ALTELITE4_STATE, 2		//
goto EliteFour_Eventscripts_JohtoSetup

EliteFour_Eventscripts_JohtoSetup:
msgbox EliteFour_Text_SetUpMark, MSGBOX_DEFAULT
release
end



//alt elite fours
//FLAG_ELITE4BOUND_KANTO
//FLAG_ELITE4BOUND_JOHTO

//FLAG_TEMP_A - offsides tile
//FLAG_ELITE4BOUND_KANTO
//FLAG_ELITE4BOUND_JOHTO
//VAR_TEMP_A - floor tile
//VAR_TEMP_B - floor tile2
//FLAG_ELITE4HIDE_HOENN 
// FLAG_ELITE4HIDE_JOHTO   
// FLAG_ELITE4HIDE_KANTO   
// FLAG_ELITE4HIDE_ANNOUNCERS  
//VAR_ALTELITE4_STATE

//move player
FaceUpChamp:
applymovement LOCALID_PLAYER, Common_Movement_FaceUp
	waitmovement 0
return

FaceDownChamp:
msgbox EliteFour_Text_SA1Offsides2, MSGBOX_DEFAULT
return




//1 - Sidney
EmoteAnnouncer1S:
applymovement LOCALID_SA1, Common_Movement_ExclamationMark
	waitmovement 0
return

EmoteAnnouncer2S:
applymovement LOCALID_SA2, Common_Movement_ExclamationMark
	waitmovement 0
return


EliteFour_EventScripts_OffsidesKantoS::
goto_if_eq VAR_ALTELITE4_STATE, 0, Decline_Dungeon
goto_if_set FLAG_ELITE4HIDE_KANTO, Decline_Dungeon
goto_if_set FLAG_TEMP_A, Decline_Dungeon
goto_if_set FLAG_TEMP_B, Decline_Dungeon
lock
msgbox EliteFour_Text_SA1Offsides, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
release
end



EliteFour_EventScripts_StartKantoS:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_NORTH, FaceDownChamp
call EmoteAnnouncer1S
msgbox EliteFour_Text_SA1Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_SA2Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_Lorelei, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_KATELYN_2, EliteFour_Text_Lorelei2
setflag FLAG_TEMP_A
setflag FLAG_TEMP_B
call EmoteAnnouncer1S
msgbox EliteFour_Text_SA1Post, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_SA2Post, MSGBOX_DEFAULT
call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
release
end

EliteFour_EventScripts_StartSidneysRoom::
goto_if_eq VAR_ALTELITE4_STATE, 0, Decline_Dungeon
goto_if_set FLAG_TEMP_B, Decline_Dungeon
goto_if_unset FLAG_ELITE4HIDE_KANTO, EliteFour_EventScripts_StartKantoS
goto_if_unset FLAG_ELITE4HIDE_JOHTO, EliteFour_EventScripts_StartJohtoS
end

EliteFour_EventScripts_StartJohtoS:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_NORTH, FaceDownChamp
call EmoteAnnouncer1S
msgbox EliteFour_Text_SB1Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_SB2Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_Will, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_CYNDY_2, EliteFour_Text_Will2
setflag FLAG_TEMP_B
call EmoteAnnouncer1S
msgbox EliteFour_Text_SB1Post, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_SB2Post, MSGBOX_DEFAULT
call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
release
end


//2
EliteFour_EventScripts_OffsidesKantoP::
goto_if_eq VAR_ALTELITE4_STATE, 0, Decline_Dungeon
goto_if_set FLAG_TEMP_A, Decline_Dungeon
goto_if_set FLAG_TEMP_B, Decline_Dungeon
lock
goto_if_set FLAG_ELITE4HIDE_KANTO, Decline_Dungeon
msgbox EliteFour_Text_PAOffisides1, MSGBOX_DEFAULT
msgbox EliteFour_Text_PAOffisides2, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
release
end

EmoteAnnouncer1P:
applymovement LOCALID_PA1, Common_Movement_ExclamationMark
	waitmovement 0
return

EmoteAnnouncer2P:
applymovement LOCALID_PA2, Common_Movement_ExclamationMark
	waitmovement 0
return

EliteFour_EventScripts_StartKantoP:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_NORTH, FaceDownChamp
call EmoteAnnouncer1P
msgbox EliteFour_Text_PA1Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2P
msgbox EliteFour_Text_PA2Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_Bruno, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_NICOLAS_2, EliteFour_Text_Bruno2
setflag FLAG_TEMP_B
call EmoteAnnouncer1P
msgbox EliteFour_Text_PA1Post, MSGBOX_DEFAULT
call EmoteAnnouncer2P
msgbox EliteFour_Text_PA2Post, MSGBOX_DEFAULT
call EmoteAnnouncer1P
msgbox EliteFour_Text_PA3Post, MSGBOX_DEFAULT
call EmoteAnnouncer2P
msgbox EliteFour_Text_PA4Post, MSGBOX_DEFAULT
call EmoteAnnouncer1P
msgbox EliteFour_Text_PA5Post, MSGBOX_DEFAULT
call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
release
end

EliteFour_EventScripts_StartPhoebeRoom::
goto_if_eq VAR_ALTELITE4_STATE, 0, Decline_Dungeon
goto_if_set FLAG_TEMP_B, Decline_Dungeon
goto_if_unset FLAG_ELITE4HIDE_KANTO, EliteFour_EventScripts_StartKantoP
goto_if_unset FLAG_ELITE4HIDE_JOHTO, EliteFour_EventScripts_StartJohtoP
end

EliteFour_EventScripts_StartJohtoP:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_SOUTH, FaceUpChamp
call EmoteAnnouncer1S
msgbox EliteFour_Text_PB1Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_PB2Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_Koga, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_MADELINE_2, EliteFour_Text_Koga2
setflag FLAG_TEMP_B
call EmoteAnnouncer1S
msgbox EliteFour_Text_PB1Post, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_PB2Post, MSGBOX_DEFAULT
call EmoteAnnouncer1S
msgbox EliteFour_Text_PB3Post, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_PB4Post, MSGBOX_DEFAULT
call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
release
end

//3
EliteFour_EventScripts_Announcer2RunsOffG:
lock
applymovement LOCALID_GA2, EliteFour_Movement_AnnouncerBLeaves
waitmovement 0
hideobjectat LOCALID_GA2, MAP_EVER_GRANDE_CITY_GLACIAS_ROOM
return

EmoteAnnouncer1G:
applymovement LOCALID_GA1, Common_Movement_ExclamationMark
	waitmovement 0
return

EmoteAnnouncer2G:
applymovement LOCALID_GA2, Common_Movement_ExclamationMark
	waitmovement 0
return

EliteFour_EventScripts_StartKantoG:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_SOUTH, FaceDownChamp
call EmoteAnnouncer1G
msgbox EliteFour_Text_GA1Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2G
msgbox EliteFour_Text_GA2Pre, MSGBOX_DEFAULT
call EmoteAnnouncer1G
msgbox EliteFour_Text_GA3Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_Agatha, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_ROBERT_2, EliteFour_Text_Agatha2
setflag FLAG_TEMP_B
call EmoteAnnouncer1G
msgbox EliteFour_Text_GA1Post, MSGBOX_DEFAULT
call EmoteAnnouncer2G
msgbox EliteFour_Text_GA2Post, MSGBOX_DEFAULT
call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
call EliteFour_EventScripts_Announcer2RunsOffG
release
end

EliteFour_EventScripts_StartGlaciaRoom::
goto_if_eq VAR_ALTELITE4_STATE, 0, Decline_Dungeon
goto_if_set FLAG_TEMP_B, Decline_Dungeon
goto_if_unset FLAG_ELITE4HIDE_KANTO, EliteFour_EventScripts_StartKantoG
goto_if_unset FLAG_ELITE4HIDE_JOHTO, EliteFour_EventScripts_StartJohtoG
end

EliteFour_EventScripts_StartJohtoG:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_SOUTH, FaceUpChamp
call EmoteAnnouncer1S
msgbox EliteFour_Text_GB1Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_GB2Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_BrunoB, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_JENNY_2, EliteFour_Text_BrunoB2
setflag FLAG_TEMP_B
call EmoteAnnouncer1S
msgbox EliteFour_Text_GB1Post, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_GB2Post, MSGBOX_DEFAULT
call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
release
end

//4
EmoteAnnouncer1D:
applymovement LOCALID_DA1, Common_Movement_ExclamationMark
	waitmovement 0
return

EmoteAnnouncer2D:
applymovement LOCALID_DA2, Common_Movement_ExclamationMark
	waitmovement 0
return

EliteFour_EventScripts_OffsidesKantoD::
goto_if_eq VAR_ALTELITE4_STATE, 0, Decline_Dungeon
goto_if_set FLAG_TEMP_A, Decline_Dungeon
goto_if_set FLAG_TEMP_B, Decline_Dungeon
lock
goto_if_set FLAG_ELITE4HIDE_KANTO, Decline_Dungeon
msgbox EliteFour_Text_DA1Offsides, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
release
end

EliteFour_EventScripts_StartKantoD:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_SOUTH, FaceDownChamp
call EmoteAnnouncer2D
msgbox EliteFour_Text_DA2Pre, MSGBOX_DEFAULT
call EmoteAnnouncer1D
msgbox EliteFour_Text_DA1Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_Lance, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_LAO_2, EliteFour_Text_Lance2
setflag FLAG_TEMP_B
call EmoteAnnouncer1D		
msgbox EliteFour_Text_DA1Post, MSGBOX_DEFAULT
call EmoteAnnouncer2D
msgbox EliteFour_Text_DA2Post, MSGBOX_DEFAULT
call EmoteAnnouncer1D		
msgbox EliteFour_Text_DA3Post, MSGBOX_DEFAULT
call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
release
end

EliteFour_EventScripts_StartDrakeRoom::
goto_if_eq VAR_ALTELITE4_STATE, 0, Decline_Dungeon
goto_if_set FLAG_TEMP_B, Decline_Dungeon
goto_if_unset FLAG_ELITE4HIDE_KANTO, EliteFour_EventScripts_StartKantoD
goto_if_unset FLAG_ELITE4HIDE_JOHTO, EliteFour_EventScripts_StartJohtoD
end

EliteFour_EventScripts_StartJohtoD:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_SOUTH, FaceUpChamp
call EmoteAnnouncer1S
msgbox EliteFour_Text_DB1Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_DB2Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_Karen, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_DIANA_2, EliteFour_Text_Karen2
setflag FLAG_TEMP_B
call EmoteAnnouncer1S
msgbox EliteFour_Text_DB1Post, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_DB2Post, MSGBOX_DEFAULT
call PokemonLeague_EliteFour_SetAdvanceToNextRoomMetatiles
release
end

EliteFour_Movement_AnnouncerALeaves:
walk_fast_up
walk_fast_up
face_left
walk_fast_left
walk_fast_left
walk_fast_left
walk_fast_left
face_up
walk_up
step_end

EliteFour_Movement_AnnouncerBLeaves:
walk_left
face_up
walk_up
walk_up
walk_up
walk_up
face_left
walk_fast_left
walk_fast_left
walk_fast_left
face_up
walk_up
walk_up
walk_right
step_end

EliteFour_Movement_MoveLance:
face_left
walk_left
face_right
step_end



//5
//announcer A runs off
EmoteAnnouncer1DRunsOff:
applymovement LOCALID_DA1, EliteFour_Movement_AnnouncerALeaves
	waitmovement 0
hideobjectat LOCALID_WA1, MAP_EVER_GRANDE_CITY_CHAMPIONS_ROOM
return

EmoteAnnouncer1W:
applymovement LOCALID_WA1, Common_Movement_ExclamationMark
	waitmovement 0
return

EmoteAnnouncer2W:
applymovement LOCALID_WA2, Common_Movement_ExclamationMark
	waitmovement 0
return


EliteFour_EventScripts_StartKantoW:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_SOUTH, FaceDownChamp
call EmoteAnnouncer1W
msgbox EliteFour_Text_WA1Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2W
msgbox EliteFour_Text_WA2Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_Gary1, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_JOHN_AND_JAY_3, EliteFour_Text_Gary2
setflag FLAG_TEMP_B
call EmoteAnnouncer1W		
msgbox EliteFour_Text_WA1Post, MSGBOX_DEFAULT
call EmoteAnnouncer1DRunsOff
call EmoteAnnouncer2W
msgbox EliteFour_Text_WA2Post, MSGBOX_DEFAULT
call EmoteAnnouncer1W
goto EliteFour_EventScript_BailWithBirch


EliteFour_EventScripts_StartWallaceRoom::
goto_if_eq VAR_ALTELITE4_STATE, 0, Decline_Dungeon
goto_if_set FLAG_TEMP_B, Decline_Dungeon
goto_if_unset FLAG_ELITE4HIDE_KANTO, EliteFour_EventScripts_StartKantoW
goto_if_unset FLAG_ELITE4HIDE_JOHTO, EliteFour_EventScripts_StartJohtoW
end

EliteFour_EventScripts_ChantPlayer:
msgbox EliteFour_Text_WBCrowdPlayer, MSGBOX_DEFAULT
return

EliteFour_EventScripts_ChantBrenden:
msgbox EliteFour_Text_WBCrowdBrandon, MSGBOX_DEFAULT
return

EliteFour_EventScripts_StartJohtoW:
lock
call_if_eq VAR_FACING, DIR_EAST, FaceUpChamp
call_if_eq VAR_FACING, DIR_WEST, FaceUpChamp
call_if_eq VAR_FACING, DIR_SOUTH, FaceUpChamp
call EmoteAnnouncer1S
msgbox EliteFour_Text_WB1Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_WB2Pre, MSGBOX_DEFAULT
msgbox EliteFour_Text_WBCrowd1, MSGBOX_DEFAULT
call EmoteAnnouncer1S
msgbox EliteFour_Text_WB3Pre, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_WB4Pre, MSGBOX_DEFAULT
random 2
call_if_eq VAR_RESULT, 0, EliteFour_EventScripts_ChantBrenden
call_if_eq VAR_RESULT, 1, EliteFour_EventScripts_ChantPlayer
msgbox EliteFour_Text_Lance, MSGBOX_DEFAULT
trainerbattle_no_intro TRAINER_LILA_AND_ROY_3, EliteFour_Text_Lance2
setflag FLAG_TEMP_B
call EmoteAnnouncer1S
msgbox EliteFour_Text_WB1Post, MSGBOX_DEFAULT
call EmoteAnnouncer2S
msgbox EliteFour_Text_WB2Post, MSGBOX_DEFAULT
applymovement LOCALID_LANCECHAMP, EliteFour_Movement_MoveLance
	waitmovement 0
goto EliteFour_EventScript_BailWithBirch


EliteFour_EventScript_BailWithBirch::
	addobject LOCALID_CHAMPIONS_ROOM_BIRCH
	applymovement LOCALID_CHAMPIONS_ROOM_BIRCH, EverGrandeCity_ChampionsRoom_Movement_BirchArrives
	waitmovement 0
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterRight
	waitmovement 0
	msgbox EverGrandeCity_ChampionsRoom_Text_BirchArriveRatePokedex, MSGBOX_DEFAULT
	call ProfBirch_EventScript_RatePokedex
	msgbox EverGrandeCity_ChampionsRoom_Text_BirchCongratulations, MSGBOX_DEFAULT
	msgbox EverGrandeCity_ChampionsRoom_Text_BirchComeWithMe, MSGBOX_DEFAULT
	closemessage
	delay 30
	applymovement LOCALID_PLAYER, EverGrandeCity_ChampionsRoom_Movement_PlayerExitStart
	applymovement LOCALID_CHAMPIONS_ROOM_BIRCH, Common_Movement_WalkInPlaceFasterUp
	waitmovement 0
	delay 20
	applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterDown
	waitmovement 0
	applymovement LOCALID_PLAYER, EverGrandeCity_ChampionsRoom_Movement_PlayerExit
	waitmovement 0
	warp MAP_EVER_GRANDE_CITY_HALL_OF_FAME, 7, 16
	waitstate
	releaseall
	end

//set up person
EliteFour_Text_SetUpNo:
	.string "Move along kid were here looking for \nsomebody else.$"
	
EliteFour_Text_SetUpKanto:
	.string "Hey contender! Are you finally ready \nto challenge the Elite Four of Kanto?$"

EliteFour_Text_SetUpJohto:
	.string "Welcome {PLAYER}. Is it the day you \nchallenge the Elite Four of Johto?$"

EliteFour_Text_SetUpLate:
	.string "Better late than never.$"

EliteFour_Text_SetUpMark:
	.string "On your mark {PLAYER}.$"


//kanto
//1 - lorelei
EliteFour_Text_SA1Pre:
	.string "Stepping up for rekoning is {PLAYER}$"

EliteFour_Text_SA2Pre:
	.string "You can hold your applause, this \n{PLAYER} wont last long.$"
	
EliteFour_Text_SA1Offsides:
	.string "This kid does not understand symmetry.$"
	
EliteFour_Text_SA1Offsides2:
	.string "You know lets just do this butt \nfirst.$"
	
EliteFour_Text_SA1Post:
	.string "ohh what a shocking upset!$"
	
EliteFour_Text_SA2Post:
	.string "I suspect a fluke. I know for a fact \nLorelei missed her wheaties this \pmorning.$"
	
EliteFour_Text_Lorelei:
	.string "Lorelei: Chill out trainer. \nYou're not getting anywhere.$"
	
EliteFour_Text_Lorelei2:
	.string "Why is it so warm in here!?$"

//2 - bruno
EliteFour_Text_PA1Pre:
	.string "It's been a while we've had a round 2.$"
	//thats what she said

EliteFour_Text_PA2Pre:
	.string "No kidding Im going to have to \ncancel my nail appointment.$"

EliteFour_Text_PAOffisides1:
	.string "This kid still does not understand \nsymmetry.$"

EliteFour_Text_PAOffisides2:
	.string "I think Bruno is going to teach them \na lot here.$"

EliteFour_Text_PA1Post:
	.string "Whoaw another upset!$"

EliteFour_Text_PA2Post:
	.string "And I had the worlds smallest violin \nready and everything.$"

EliteFour_Text_PA3Post:
	.string "Should we start believing in our \ncontestant?$"

EliteFour_Text_PA4Post:
	.string "No no no betting odds are still 99 \nto 1 against.$"

EliteFour_Text_PA5Post:
	.string "...... I'll take those...$"

EliteFour_Text_Bruno:
	.string "Bruno hammer. \n{PLAYER} nail.$"

EliteFour_Text_Bruno2:
	.string "Why we stop when Bruno loosing?$"

//3 - agatha
EliteFour_Text_GA1Pre:
	.string "Hold on {PLAYER}!$"

EliteFour_Text_GA2Pre:
	.string "How long does it take to place a \nbet on your pokenav?$"

EliteFour_Text_GA3Pre:
	.string "The internet here sucks! Alright, Go!$"

EliteFour_Text_GA1Post:
	.string "Thats my trainer! Thats my \ntrainer! {PLAYER} {PLAYER}!$"

EliteFour_Text_GA2Post:
	.string "Uh wow.. I dont even know if Lance \nshowed up for work today let me check.$"

EliteFour_Text_Agatha:
	.string "Let's get to the bottom of this \nmystery.$"

EliteFour_Text_Agatha2:
	.string "You're no mystery you're just good!$"

//4 - lance
EliteFour_Text_DA1Offsides:
	.string "Nice I also bet on our contestant \ncoming up to the wrong square again.$"

EliteFour_Text_DA1Pre:
	.string "Good riddence Lance is known for \nbeing quite vengeful.$"

EliteFour_Text_DA2Pre:
	.string "Apparantly Lance has had this date \ncircled in his calendar. Something \pabout knocking off time trials \nrecords records really pissed off \pour king.$"
	
EliteFour_Text_DA1Post:
	.string "The dust settled, and {PLAYER} is \nstill standing!$"
	
EliteFour_Text_DA2Post:
	.string "Ladies and gentlemen, we are \nwitnessing history today right here \pin Evergrande City. For the first \ntime in a decade, the Elite Four has \pbeen toppled! Now for the final test, \na contest by the reigning champion \pherself.$"

EliteFour_Text_DA3Post:
	.string "What, what final test?! Ive never seen \nanybody make it this far!$"

EliteFour_Text_Lance:
	.string "I WILL DESTROY YOU, THAT SMIRK ON YOUR \nFACE, AND EVERYTHING YOU LIVE FOR!!!$"

EliteFour_Text_Lance2:
	.string "Holy cow I forgot my medication this \nmorning.$"
	
//5 - gary
EliteFour_Text_WA1Pre:
	.string "Please please please I bet my life \nsavings on you.$"

EliteFour_Text_WA2Pre:
	.string "Sounds like youll be a very lonely \ncat if {PLAYER} falters here.$"
	
EliteFour_Text_WA1Post:
	.string "Woohooo! Im retired!!!$"
	
EliteFour_Text_WA2Post:
	.string "We have a new champion in the house. \nPut your hands together for this \phistory shaper!$"

EliteFour_Text_Gary1:
	.string "Gary: Who'd you think you'd see up \nhere?$"

EliteFour_Text_Gary2:
	.string "You know I really just do it for the \npay anyways.$"


//johto
//1 - Will
EliteFour_Text_SB1Pre:
	.string "Welcome to the Johto Elite Four \nChampionship ladies and gentlemen. \pWe are live from the gracious \nEverGrande City broadcasting to \pinfinity and beyond through \nPoryChannel Networks!$"
	
EliteFour_Text_SB2Pre:
	.string "And lets welcome this this weeks \nchallenger, {PLAYER}. Full of hope, \poptimism, and absolutely no under \nstanding of what’s about to happen!$"

EliteFour_Text_Will:
	.string "I watched you lose to me last night \nin a vision.$"

EliteFour_Text_Will2:
	.string "Okay maybe it was more like a dream.$"

EliteFour_Text_SB1Post:
	.string "With chin held high, our challenger \nhas merited a second round.$"	
	
EliteFour_Text_SB2Post:
	.string "Well let's be reminded that confidence \nis not the same as skill.$"	



//2 - Koga
EliteFour_Text_PB1Pre:
	.string "The challenger returns, emboldened.$"	

EliteFour_Text_PB2Pre:
	.string "A dangerous emotional state.$"	
	
EliteFour_Text_Koga:
	.string "Just wait until the poison sets in... \nFwahahaha$"

EliteFour_Text_Koga2:
	.string "Wait, then who did I poison...?$"

EliteFour_Text_PB1Post:
	.string "I feel like Im witnessing a checkers \nplayer win at chess.$"	
	
EliteFour_Text_PB2Post:
	.string "When our contestants methods seem like \nmadness, its madness that fears these \nmethods.$"	

EliteFour_Text_PB3Post:
	.string "This could change the game forever.$"	
	
EliteFour_Text_PB4Post:
	.string "Or ruin it.$"	

//3 - Bruno 
EliteFour_Text_GB1Pre:
	.string "Like a rhinocerous discovering a \nrevolving door, our champ arrives for \pa third tribulation.$"	

EliteFour_Text_GB2Pre:
	.string "While technically this is a battle, \nspiritually it could be more of a \plesson.$"	

EliteFour_Text_BrunoB:
	.string "Ima crush crush crush crush crush! \nGooooo Onix!$"

EliteFour_Text_BrunoB2:
	.string "Who got crushed...? Me!? \nNoooooo!$"
	
EliteFour_Text_GB1Post:
	.string "They say lighting desnt strike twice \nbut our contestant is a sailboat in \pa thunderstorm!$"	

EliteFour_Text_GB2Post:
	.string "Bruno is speechless. Then again he \nnever had many words.$"	

//4 - Karen
EliteFour_Text_DB1Pre:
	.string "Now remember, after this theres still \none more completely unbeatable trainer.$"

EliteFour_Text_DB2Pre:
	.string "And also, Im not rooting for {PLAYER} \njust against Karen.$"

EliteFour_Text_Karen:
	.string "Hi trainer! Looking sharp today..$"

EliteFour_Text_Karen2:
	.string "Oh Wow! That was really sharp!$"

EliteFour_Text_DB1Post:
	.string "I never really like Karen.$"

EliteFour_Text_DB2Post:
	.string "She that person who always invites \nherself.$"


//5 - Drake
EliteFour_Text_WB1Pre:
	.string "Hold on {PLAYER} we need to have a \nword with the audience.$"

EliteFour_Text_WB2Pre:
	.string "Who loves championships??$"

EliteFour_Text_WBCrowd1:
	.string "Yeahhh!!!!! ...cackling$"

EliteFour_Text_WB3Pre:
	.string "Well we have a championship for you \ntoday!$"

EliteFour_Text_WB4Pre:
	.string "Whose winning this one viewers??$"

EliteFour_Text_WBCrowdPlayer:
	.string "{PLAYER}! {PLAYER}! {PLAYER}!$"

EliteFour_Text_WBCrowdBrandon:
	.string "Lance! Lance! Lance!$"

EliteFour_Text_Brenden:
	.string "Let the best trainer win.$"	
	
EliteFour_Text_WB1Post:
	.string "Whoahh! The bell chimes for a fifth \ntime and the belt has a new bearer.$"

EliteFour_Text_WB2Post:
	.string "Yeah I did not expect this from someone \nwhose pants appear to be on backwards.$"

EverGrandeCity_ChampionsRoom_Text_BirchComeWithMe:
	.string "Alright, let's get out of here... Where's Wallace?$"

//debug
EverGrandeCity_Debug_East:
	.string "East$"
	
EverGrandeCity_Debug_West:
	.string "West$"

EverGrandeCity_Debug_North:
	.string "North$"

EverGrandeCity_Debug_South:
	.string "South$"

