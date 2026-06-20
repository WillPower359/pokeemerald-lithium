JT_MapScripts::
	.byte 0

Tutors_Eventscripts_Welcome:
msgbox Tutors_Text_Welcome, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return


Tutors_Eventscripts_NextTime:
msgbox Tutors_Text_NextTime, MSGBOX_DEFAULT
release
end

//group 1
Tutors_Eventscripts_WelcomeDDA:
msgbox Tutors_Text_WelcomeDDA, MSGBOX_DEFAULT
setflag FLAG_TEMP_B
return


Tutors_Eventscripts_MirrorCoat::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_B, Tutors_Eventscripts_WelcomeDDA		
	msgbox Tutors_Text_TeachMirrorCoat, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_MIRROR_COAT					//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end
	
Tutors_Eventscripts_Counter::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_B, Tutors_Eventscripts_WelcomeDDA		
	msgbox Tutors_Text_TeachCounter, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_COUNTER					//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_Softboiled::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_B, Tutors_Eventscripts_WelcomeDDA		
	msgbox Tutors_Text_TeachSoftboiled, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_SOFTBOILED				//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end
	
Tutors_Eventscripts_CosmicPower::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_B, Tutors_Eventscripts_WelcomeDDA		
	msgbox Tutors_Text_TeachCosmicPower, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_MIRROR_COAT					//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_LeechSeed::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_B, Tutors_Eventscripts_WelcomeDDA		
	msgbox Tutors_Text_TeachLeechSeed, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					//
	setvar VAR_0x8005, MOVE_LEECH_SEED				//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_Substitute::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_B, Tutors_Eventscripts_WelcomeDDA		
	msgbox Tutors_Text_TeachSubstitute, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_SUBSTITUTE				//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end
	

Tutors_Eventscripts_Haze::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_B, Tutors_Eventscripts_WelcomeDDA		
	msgbox Tutors_Text_TeachHaze, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_HAZE			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

//group 2
Tutors_Eventscripts_WelcomeCCD:
msgbox Tutors_Text_WelcomeCCD, MSGBOX_DEFAULT
setflag FLAG_TEMP_C
return

Tutors_Eventscripts_Spore::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_C, Tutors_Eventscripts_WelcomeCCD		
	msgbox Tutors_Text_TeachSpore, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_SPORE			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_TWave::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_C, Tutors_Eventscripts_WelcomeCCD		
	msgbox Tutors_Text_TeachThunderWave, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_THUNDER_WAVE			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_Willo::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_C, Tutors_Eventscripts_WelcomeCCD		
	msgbox Tutors_Text_TeachWillO, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_WILL_O_WISP			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_ConfuseRay::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_C, Tutors_Eventscripts_WelcomeCCD		
	msgbox Tutors_Text_ConfuseRay, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_CONFUSE_RAY			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_Infatuation::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_C, Tutors_Eventscripts_WelcomeCCD		
	msgbox Tutors_Text_Infatuation, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_ATTRACT			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_FakeOut::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_C, Tutors_Eventscripts_WelcomeCCD		
	msgbox Tutors_Text_FakeOut, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_FAKE_OUT		//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end


//group 3
Tutors_Eventscripts_WelcomeCCC:
msgbox Tutors_Text_WelcomeCCC, MSGBOX_DEFAULT
setflag FLAG_TEMP_D
return

Tutors_Eventscripts_DreamEater::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_D, Tutors_Eventscripts_WelcomeCCC		
	msgbox Tutors_Text_DreamEater, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_DREAM_EATER			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_SheerCold::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_D, Tutors_Eventscripts_WelcomeCCC		
	msgbox Tutors_Text_SheerCold, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_SHEER_COLD		//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_Endeavor::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_D, Tutors_Eventscripts_WelcomeCCC		
	msgbox Tutors_Text_Endevoir, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_ENDEAVOR			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_PainSplit::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_D, Tutors_Eventscripts_WelcomeCCC		
	msgbox Tutors_Text_PainSplit, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_PAIN_SPLIT			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_Encore::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_D, Tutors_Eventscripts_WelcomeCCC		
	msgbox Tutors_Text_Encore, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_ENCORE			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end

Tutors_Eventscripts_StealthRock::
	lock
	faceplayer
call_if_unset FLAG_TEMP_A, Tutors_Eventscripts_Welcome
call_if_unset FLAG_TEMP_D, Tutors_Eventscripts_WelcomeCCC		
	msgbox Tutors_Text_StealthRock, MSGBOX_YESNO		//
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	msgbox Tutors_Text_AskCrests, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
	checkitem ITEM_TRAINER_CREST 5
	goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
	msgbox Tutors_Text_SelectMon, MSGBOX_DEFAULT					
	setvar VAR_0x8005, MOVE_STEALTH_ROCK			//
	special ChooseMonForMoveTutor
	waitstate
	goto_if_eq VAR_RESULT, 0, Tutors_Eventscripts_NextTime		
	removeitem ITEM_TRAINER_CREST 5
msgbox Tutors_Text_Sucess, MSGBOX_DEFAULT
	release
	end
	

Tutors_Text_Welcome:
.string "Welcome to the tutor convention!$"

Tutors_Text_WelcomeDDA:
.string "We represent Defensive Degenerates.$"

Tutors_Text_WelcomeCCD:
.string "Our group here represents Status\n"
.string "Under Control.$"

Tutors_Text_WelcomeCCC:
.string "We're from team Comback Cabal!$"

Tutors_Text_NextTime:
.string "Maybe next time.$"

Tutors_Text_AskCrests:
.string "We work for crests, I'll need 5.$"

Tutors_Text_Sucess:
.string "We've achieved success!$"

Tutors_Text_SelectMon:
.string "Which mon am I teaching today?$"

//group 1
Tutors_Text_TeachMirrorCoat:
.string "Would you like me to teach Mirror\n"
.string "Coat?$"

Tutors_Text_TeachCounter:
.string "Would you like me to teach Counter?$"

Tutors_Text_TeachSoftboiled:
.string "Would you like me to teach\n"
.string "Softboiled?$"

Tutors_Text_TeachCosmicPower:
.string "Would you like me to teach Cosmic\n"
.string "Power?$"

Tutors_Text_TeachLeechSeed:
.string "Would you like me to teach Leech\n"
.string "Seed?$"

Tutors_Text_TeachSubstitute:
.string "Would you like me to teach \n"
.string "Substitute?$"

Tutors_Text_TeachHaze:
.string "Would you like me to teach Haze?$"

//group 2
Tutors_Text_TeachSpore:
.string "Would you like me to teach Spore?$"

Tutors_Text_TeachThunderWave:
.string "Would you like me to teach Thunder\n"
.string "Wave?$"

Tutors_Text_TeachWillO:
.string "Would you like me to teach Will\n"
.string "o' Wisp?$"

Tutors_Text_ConfuseRay:
.string "Would you like me to teach Confuse\n"
.string "Ray?$"

Tutors_Text_Infatuation:
.string "Would you like me to teach Attract?$"

Tutors_Text_FakeOut:
.string "Would you like me to teach Fake\n"
.string "Out?$"

//group 3
Tutors_Text_DreamEater:
.string "Would you like me to teach Dream\n"
.string "Eater?$"

Tutors_Text_SheerCold:
.string "Would you like me to teach Sheer\n"
.string "Cold?$"

Tutors_Text_Endevoir:
.string "Would you like me to teach \n"
.string "Endevoir?$"

Tutors_Text_PainSplit:
.string "Would you like me to teach Pain\n"
.string "Split?$"

Tutors_Text_Encore:
.string "Would you like me to teach Encore?$"

Tutors_Text_StealthRock:
.string "Would you like me to teach Stealth\n"
.string "Rock?$"

