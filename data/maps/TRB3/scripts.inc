TRB3_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Script_RocketBase_OnTransition
	.byte 0
	
//retriever
Script_RocketBase_MonRetriever::
lock
faceplayer
goto_if_set FLAG_LEFTOVERMONS, Script_RocketBase_MonstoRetrieve
goto Script_RocketBase_StateAffinity

Script_RocketBase_MonstoRetrieve:
msgbox RocketBase_Text_RetrieveIntro MSGBOX_DEFAULT
msgbox RocketBase_Text_RetrieveIntro2 MSGBOX_DEFAULT
msgbox RocketBase_Text_RetrieveAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Script_RocketBase_NoRetrieve
	special RestoreBenchedMonsOnly
	clearflag FLAG_LEFTOVERMONS
msgbox RocketBase_Text_RetrieveClose MSGBOX_DEFAULT
release
end


Script_RocketBase_NoRetrieve:
msgbox RocketBase_Text_RetrieveSave MSGBOX_DEFAULT
release
end

Script_RocketBase_StateAffinity:
goto_if_gt VAR_STREET_CREDIT, 50, Script_RocketBase_StateAffinity5
goto_if_gt VAR_STREET_CREDIT, 40, Script_RocketBase_StateAffinity4
goto_if_gt VAR_STREET_CREDIT, 30, Script_RocketBase_StateAffinity3
goto_if_gt VAR_STREET_CREDIT, 20, Script_RocketBase_StateAffinity2
goto_if_gt VAR_STREET_CREDIT, 10, Script_RocketBase_StateAffinity1
msgbox RocketBase_Text_Affinity0 MSGBOX_DEFAULT
release
end

Script_RocketBase_StateAffinity1:
msgbox RocketBase_Text_Affinity1 MSGBOX_DEFAULT
release
end

Script_RocketBase_StateAffinity2:
msgbox RocketBase_Text_Affinity2 MSGBOX_DEFAULT
release
end

Script_RocketBase_StateAffinity3:
msgbox RocketBase_Text_Affinity3 MSGBOX_DEFAULT
release
end

Script_RocketBase_StateAffinity4:
msgbox RocketBase_Text_Affinity4 MSGBOX_DEFAULT
release
end

Script_RocketBase_StateAffinity5:
msgbox RocketBase_Text_Affinity5 MSGBOX_DEFAULT
release
end

//betters


//betters
	Script_RocketBase_BattlerDecline:
//	special RestoreBenchedMonsOnly
	clearflag FLAG_LEFTOVERMONS
	msgbox RocketBase_Text_Taunt MSGBOX_DEFAULT
	release
	end

Script_RocketBase_BattlerDone:
special RestoreBenchedMonsOnly
clearflag FLAG_SPECTATORMODE
clearflag FLAG_LEFTOVERMONS
addvar VAR_STREET_CREDIT, 1
release
end
	
	
Script_RocketBase_Battler1::
lock
faceplayer
msgbox RocketBase_Text_BattlerAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	special ChooseHalfPartyForBattle
	waitstate
	setflag FLAG_LEFTOVERMONS
	goto_if_ne VAR_RESULT, 0, Script_RocketBase_Battle1
	goto Script_RocketBase_BattlerDecline
	
	
Script_RocketBase_Battle1:
setflag FLAG_SPECTATORMODE
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_ISAAC_2, RocketBase_Text_BattlerClose1
goto Script_RocketBase_BattlerDone



Script_RocketBase_Battler2::
lock
faceplayer
msgbox RocketBase_Text_BattlerAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_RocketBase_Battle2
	goto Script_RocketBase_BattlerDecline
	
	
Script_RocketBase_Battle2:
setflag FLAG_SPECTATORMODE
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_LYDIA_2, RocketBase_Text_BattlerClose2
goto Script_RocketBase_BattlerDone

Script_RocketBase_Battler3::
lock
faceplayer
msgbox RocketBase_Text_BattlerAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_RocketBase_Battle3
	goto Script_RocketBase_BattlerDecline
	
	
Script_RocketBase_Battle3:
setflag FLAG_SPECTATORMODE
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_PABLO_2, RocketBase_Text_BattlerClose3
goto Script_RocketBase_BattlerDone

Script_RocketBase_Battler4::
lock
faceplayer
msgbox RocketBase_Text_BattlerAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_RocketBase_Battle4
	goto Script_RocketBase_BattlerDecline
	
	
Script_RocketBase_Battle4:
setflag FLAG_SPECTATORMODE
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_ANDRES_2, RocketBase_Text_BattlerClose4
goto Script_RocketBase_BattlerDone

Script_RocketBase_Battler5::
lock
faceplayer
msgbox RocketBase_Text_BattlerAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_RocketBase_Battle5
	goto Script_RocketBase_BattlerDecline
	
	
Script_RocketBase_Battle5:
setflag FLAG_SPECTATORMODE
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_HALEY_2, RocketBase_Text_BattlerClose5
goto Script_RocketBase_BattlerDone

Script_RocketBase_Battler6::
lock
faceplayer
msgbox RocketBase_Text_BattlerAsk MSGBOX_YESNO		
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special SaveFullPartyForSelectiveRestore
	fadescreen FADE_TO_BLACK
	setflag FLAG_LEFTOVERMONS
	special ChooseHalfPartyForBattle
	waitstate
	goto_if_ne VAR_RESULT, 0, Script_RocketBase_Battle6
	goto Script_RocketBase_BattlerDecline
	
	
Script_RocketBase_Battle6:
setflag FLAG_SPECTATORMODE
special ReducePlayerPartyToSelectedMons
trainerbattle_no_intro TRAINER_JAMES_2, RocketBase_Text_BattlerClose6
goto Script_RocketBase_BattlerDone


//townsperson
Script_RocketBase_Townsperson::
lock
faceplayer
goto_if_set FLAG_ROCKETLEGEND_LOOSE, Script_RocketBase_LooseLegendCheck
call_if_set FLAG_ROCKET_DAILYLEGEND, Script_RocketBase_LooseLegendThanks
random 17
goto_if_eq VAR_RESULT, 0, Script_RocketBase_Flavor1
goto_if_eq VAR_RESULT, 1, Script_RocketBase_Flavor2
goto_if_eq VAR_RESULT, 2, Script_RocketBase_Flavor3
goto_if_eq VAR_RESULT, 3, Script_RocketBase_Flavor4
goto_if_eq VAR_RESULT, 4, Script_RocketBase_Flavor5
goto_if_eq VAR_RESULT, 5, Script_RocketBase_Flavor6
goto_if_eq VAR_RESULT, 6, Script_RocketBase_Flavor7
goto_if_eq VAR_RESULT, 7, Script_RocketBase_Flavor8
goto_if_eq VAR_RESULT, 8, Script_RocketBase_Flavor9
goto_if_eq VAR_RESULT, 9, Script_RocketBase_Flavor10
goto_if_eq VAR_RESULT, 10, Script_RocketBase_Flavor11
goto_if_eq VAR_RESULT, 11, Script_RocketBase_Flavor12
goto_if_eq VAR_RESULT, 12, Script_RocketBase_Flavor13
goto_if_eq VAR_RESULT, 13, Script_RocketBase_Flavor14
goto_if_eq VAR_RESULT, 14, Script_RocketBase_Flavor15
goto_if_eq VAR_RESULT, 15, Script_RocketBase_Flavor16
goto_if_eq VAR_RESULT, 16, Script_RocketBase_Flavor17
release
end

Script_RocketBase_LooseLegendThanks:
goto_if_unset FLAG_TEMP_3, Script_RocketBase_LooseLegendText
return

Script_RocketBase_LooseLegendText:
setflag FLAG_TEMP_3
addvar VAR_STREET_CREDIT, 5
msgbox RocketBase_Text_Caught MSGBOX_DEFAULT
release
end

Script_RocketBase_LooseLegendCheck:
goto_if_unset FLAG_ROCKET_DAILYLEGEND, Script_RocketBase_LooseLegend
return

Script_RocketBase_LooseLegend:
msgbox RocketBase_Text_TrackLegend MSGBOX_DEFAULT
release
end


//FLAG_ROCKETLEGEND_LOOSE
//FLAG_ROCKET_DAILYLEGEND

Script_RocketBase_Rep1:
addvar VAR_STREET_CREDIT, 1
random 3
goto_if_eq VAR_RESULT, 3, Script_RocketBase_StateAffinity
release
end

Script_RocketBase_FlavorEnd:
random 7
goto_if_eq VAR_RESULT, 3, Script_RocketBase_Rep1
release
end

Script_RocketBase_Flavor1:
msgbox RocketBase_Text_Flavor1 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor2:
msgbox RocketBase_Text_Flavor2 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor3:
msgbox RocketBase_Text_Flavor3 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor4:
msgbox RocketBase_Text_Flavor4 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor5:
msgbox RocketBase_Text_Flavor5 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor6:
msgbox RocketBase_Text_Flavor6 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor7:
msgbox RocketBase_Text_Flavor7 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor8:
msgbox RocketBase_Text_Flavor8 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor9:
msgbox RocketBase_Text_Flavor9 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor10:
msgbox RocketBase_Text_Flavor10 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor11:
msgbox RocketBase_Text_Flavor11 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor12:
msgbox RocketBase_Text_Flavor12 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor13:
msgbox RocketBase_Text_Flavor13 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor14:
msgbox RocketBase_Text_Flavor14 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor15:
msgbox RocketBase_Text_Flavor15 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor16:
msgbox RocketBase_Text_Flavor16 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd

Script_RocketBase_Flavor17:
random 3
goto_if_eq VAR_RESULT, 1, Script_RocketBase_FlavorLegend
goto Script_RocketBase_Townsperson

Script_RocketBase_FlavorLegend:
goto_if_unset FLAG_ROCKET_DAILYLEGEND, Script_RocketBase_FlavorLoose
msgbox RocketBase_Text_Flavor17 MSGBOX_DEFAULT
goto Script_RocketBase_FlavorEnd


Script_RocketBase_FlavorLoose:
applymovement LOCALID_ROCKETLAB_SCIENTIST, Common_Movement_ExclamationMark
msgbox RocketBase_Text_LooseLegend MSGBOX_DEFAULT
setflag FLAG_ROCKETLEGEND_LOOSE
clearflag FLAG_WILDROCKET1
clearflag FLAG_WILDROCKET2
clearflag FLAG_WILDROCKET3
clearflag FLAG_WILDROCKET4
clearflag FLAG_WILDROCKET5
clearflag FLAG_WILDROCKET6
release
end

Script_RocketBase_Increment1:
addvar VAR_TEMP_1, 1
return

Script_RocketBase_LooseCheck1::
goto_if_unset FLAG_ROCKETLEGEND_LOOSE, Decline_Dungeon
setflag FLAG_WILDROCKET1
goto Script_RocketBase_LooseTile

Script_RocketBase_LooseCheck2::
goto_if_unset FLAG_ROCKETLEGEND_LOOSE, Decline_Dungeon
setflag FLAG_WILDROCKET2
goto Script_RocketBase_LooseTile

Script_RocketBase_LooseCheck3::
goto_if_unset FLAG_ROCKETLEGEND_LOOSE, Decline_Dungeon
setflag FLAG_WILDROCKET3
goto Script_RocketBase_LooseTile

Script_RocketBase_LooseCheck4::
goto_if_unset FLAG_ROCKETLEGEND_LOOSE, Decline_Dungeon
setflag FLAG_WILDROCKET4
goto Script_RocketBase_LooseTile

Script_RocketBase_LooseCheck5::
goto_if_unset FLAG_ROCKETLEGEND_LOOSE, Decline_Dungeon
setflag FLAG_WILDROCKET5
goto Script_RocketBase_LooseTile

Script_RocketBase_LooseCheck6::
goto_if_unset FLAG_ROCKETLEGEND_LOOSE, Decline_Dungeon
setflag FLAG_WILDROCKET6
goto Script_RocketBase_LooseTile

Script_RocketBase_LooseTile:
setvar VAR_TEMP_1, 0
call_if_set FLAG_WILDROCKET1, Script_RocketBase_Increment1
call_if_set FLAG_WILDROCKET2, Script_RocketBase_Increment1
call_if_set FLAG_WILDROCKET3, Script_RocketBase_Increment1
call_if_set FLAG_WILDROCKET4, Script_RocketBase_Increment1
call_if_set FLAG_WILDROCKET5, Script_RocketBase_Increment1
call_if_set FLAG_WILDROCKET6, Script_RocketBase_Increment1
goto_if_eq VAR_TEMP_1, 6, Script_RocketBase_LooseFound
goto_if_ge VAR_TEMP_1, 4, Script_RocketBase_Closer
msgbox Routescripts_Text_Wild2 MSGBOX_DEFAULT
release
end

Script_RocketBase_Closer:
msgbox RocketBase_Text_Closer MSGBOX_DEFAULT
release
end

Script_RocketBase_LooseFound:
random 18
call_if_eq VAR_RESULT, 0, Script_RocketBase_LooseRock
call_if_eq VAR_RESULT, 1, Script_RocketBase_LooseWater
call_if_eq VAR_RESULT, 2, Script_RocketBase_LooseElectric
call_if_eq VAR_RESULT, 3, Script_RocketBase_LooseGrass
call_if_eq VAR_RESULT, 4, Script_RocketBase_LooseDark
call_if_eq VAR_RESULT, 5, Script_RocketBase_LoosePsychic
call_if_eq VAR_RESULT, 6, Script_RocketBase_LoosePoison
call_if_eq VAR_RESULT, 7, Script_RocketBase_LooseFire
call_if_eq VAR_RESULT, 8, Script_RocketBase_LooseGround
call_if_eq VAR_RESULT, 9, Script_RocketBase_LooseFlying
call_if_eq VAR_RESULT, 10, Script_RocketBase_LooseBug
call_if_eq VAR_RESULT, 11, Script_RocketBase_LooseNormal
call_if_eq VAR_RESULT, 12, Script_RocketBase_LooseSteel
call_if_eq VAR_RESULT, 13, Script_RocketBase_LooseGhost
call_if_eq VAR_RESULT, 14, Script_RocketBase_LooseFighting
call_if_eq VAR_RESULT, 15, Script_RocketBase_LooseFairy
call_if_eq VAR_RESULT, 16, Script_RocketBase_LooseIce
call_if_eq VAR_RESULT, 17, Script_RocketBase_LooseDragon
//special GetLeadLevel
special RandomWildBattle
setflag FLAG_ROCKET_DAILYLEGEND
clearflag FLAG_ROCKETLEGEND_LOOSE
addvar VAR_STREET_CREDIT, 5
release
end

Script_RocketBase_LooseRock:
special RandLegendarySpeciesRock
return

Script_RocketBase_LooseWater:
special RandLegendarySpeciesWater
return

Script_RocketBase_LooseElectric:
special RandLegendarySpeciesElectric
return

Script_RocketBase_LooseGrass:
special RandLegendarySpeciesGrass
return

Script_RocketBase_LooseDark:
special RandLegendarySpeciesDark
return

Script_RocketBase_LoosePsychic:
special RandLegendarySpeciesPsychic
return

Script_RocketBase_LoosePoison:
special RandLegendarySpeciesPoison
return

Script_RocketBase_LooseFire:
special RandLegendarySpeciesFire
return

Script_RocketBase_LooseGround:
special RandLegendarySpeciesGround
return

Script_RocketBase_LooseFlying:
special RandLegendarySpeciesFlying
return

Script_RocketBase_LooseBug:
special RandLegendarySpeciesBug
return

Script_RocketBase_LooseNormal:
special RandLegendarySpeciesNormal
return

Script_RocketBase_LooseGhost:
special RandLegendarySpeciesGhost
return

Script_RocketBase_LooseSteel:
special RandLegendarySpeciesSteel
return

Script_RocketBase_LooseFighting:
special RandLegendarySpeciesFighting
return

Script_RocketBase_LooseFairy:
special RandLegendarySpeciesFairy
return

Script_RocketBase_LooseIce:
special RandLegendarySpeciesIce
return

Script_RocketBase_LooseDragon:
special RandLegendarySpeciesDragon
return



//battler
RocketBase_Text_BattlerAsk:
.string "You want to bet on a friendly match?$"

RocketBase_Text_BattlerClose1:
.string "Haha I love a good scrap!$"

RocketBase_Text_BattlerClose2:
.string "Man you're hussling me!$"

RocketBase_Text_BattlerClose3:
.string "How!?  My guys are goons!$"

RocketBase_Text_BattlerClose4:
.string "We never shook on anything!$"

RocketBase_Text_BattlerClose5:
.string "But you got no day job!$"


RocketBase_Text_BattlerClose6:
.string "But I could still beat you in a fist\n"
.string "fight!$"

RocketBase_Text_Taunt:
.string "Bak bak bak bak you're a chicken!$"

RocketBase_Text_Closer:
.string "You're getting closer!$"

//retrieval text
RocketBase_Text_RetrieveIntro:
.string "You pokemon like it better with us than \n"
.string "with you.$"


RocketBase_Text_RetrieveIntro2:
.string "Just kidding, we wouldn’t give them back\n"
.string "if they'd stop nagging us.$"

RocketBase_Text_RetrieveAsk:
.string "Now before you retrieve these, do you \n"
.string "have the same 3 pokemon you left with?$"

RocketBase_Text_RetrieveClose:
.string "Here you go. Get em outta here!$"

RocketBase_Text_RetrieveSave:
.string "You may want to save before you do this.$"

//affinity text
RocketBase_Text_Affinity0:
.string "We ain't exactly gonna kick you out, but\n"
.string "don't stay too long$"

RocketBase_Text_Affinity1:
.string "You know if you like coming down here I \n"
.string "think we need a new janitor.$"

RocketBase_Text_Affinity2:
.string "Ayyoo the postmans back. Whatcha selling\n"
.string "us today?$"

RocketBase_Text_Affinity3:
.string "Hey {PLAYER}, nice to see you back!$"

RocketBase_Text_Affinity4:
.string "You may not be a rocket, but we like ya \n"
.string "anyways.$"

RocketBase_Text_Affinity5:
.string "I can't stop hearing about you. You     \n"
.string "trying to be a made man or something?$"

//loose legend
RocketBase_Text_LooseLegend:
.string "Oh no! One of our experiments got loose!$"

RocketBase_Text_TrackLegend:
.string "Can you help track down that experiment?$"


//flavor text
RocketBase_Text_Flavor1:
.string "After Giovanni left Team Rocket, many   \n"
.string "top secret plans fell into the hands of \p"
.string "less secretive subordinates.$"

RocketBase_Text_Flavor2:
.string "Things just haven't been the same since \n"
.string "we tried making our own dimension opener$"

RocketBase_Text_Flavor3:
.string "So initially we had the portaling \n"
.string "situation under control, then somebody\p"
.string "unchecked auto-close.$"

RocketBase_Text_Flavor4:
.string "Rumor is there's a button  to shut off  \n"
.string "access to other dimensions but it's     \p"
.string "labled Do Not Press and we're scared$"

RocketBase_Text_Flavor5:
.string "Most of our inventions fail during      \n"
.string "testing. We just have a hard time       \p"
.string "tracking which ones.$"

RocketBase_Text_Flavor6:
.string "We had a cloning machine, that cloned   \n"
.string "itself. Now we have more than we can    \p"
.string "keep track of.$"

RocketBase_Text_Flavor7:
.string "The Multiverse Gate Array is perfectly  \n"
.string "stable. The multiverse, however, is not.$"

RocketBase_Text_Flavor8:
.string "So we used a Space Time Continuum       \n"
.string "Anchor, its just hard to tell which     \p"
.string "space time we anchored to.$"

RocketBase_Text_Flavor9:
.string "The existance buffer overflowed!$"

RocketBase_Text_Flavor10:
.string "The existance buffer overflowed! We must\n"
.string "buffer existance manually.$"

RocketBase_Text_Flavor11:
.string "The Causality Loop creates a loop, a\n"
.string "very enthusiastic one.$"

RocketBase_Text_Flavor12:
.string "All this stuff would work better if     \n"
.string "Kanto had a stable power grid.$"

RocketBase_Text_Flavor13:
.string "The Continuity Patch System deployed hot\n"
.string "fixes. They were... warm at best.$"

RocketBase_Text_Flavor14:
.string "Team Rocket gets blamed for a lot, but  \n"
.string "one thing we didn’t screw up was Match  \p"
.string "Calls. In fact, we were in Silph Co     \n"
.string "helping them fix it when the boys in    \p"
.string "blue ran us off.$"

RocketBase_Text_Flavor15:
.string "One day, half our team quit, and our    \n"
.string "boss tried cloning himself like 30 times$"

RocketBase_Text_Flavor16:
.string "We thought, by opening up to the        \n"
.string "multiverse, that we'd get new and unique\p"
.string "pokemon. No, we just got more of the   \n"
.string "same.$"

RocketBase_Text_Flavor17:
.string "Giovanni had a lot of spectacular       \n"
.string "projects. He seemingly was inches away  \p"
.string "from taking over the world when he had  \n"
.string "that famous change of heart.$"

RocketBase_Text_Flavor18:
.string "Once we realized we were one of the\n"
.string "better timelines, we started selling\p"
.string "tickets!$"

RocketBase_Text_Caught:
.string "Thanks for rolling up your sleeves for\n"
.string "us there bud. That totally doesn't \p"
.string "happen every day.$"

