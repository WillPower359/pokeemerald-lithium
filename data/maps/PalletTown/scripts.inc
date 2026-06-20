PalletTown_MapScripts::
.byte 0


PalletTown_EventScript_TestNoItems::
lock
faceplayer
msgbox PalletTown_Text_Auditor, MSGBOX_DEFAULT
special ToggleNoBagUse
release
end

PalletTown_EventScript_Dummy::
lock
faceplayer
cleartrainerflag 0x1   //Sawyer 1
release
end


PalletTown_EventScript_EnableFollowers::
lock
faceplayer
special ShowFirstMonSpecies
checkflag FLAG_DISABLE_OVERWORLD_FOLLOWERS
goto_if FALSE, PalletTown_EventScript_DisableFollowers
msgbox EventText_OakShowFirstMon, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
//call Eventscripts_ClearFollowerFlags
//destroyfollowernpc
clearflag FLAG_DISABLE_OVERWORLD_FOLLOWERS 
UpdateFollowingMon
release
end

PalletTown_EventScript_DisableFollowers:
msgbox EventText_OakHideFirstMon, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setflag FLAG_DISABLE_OVERWORLD_FOLLOWERS 
UpdateFollowingMon
release
end

PalletTown_EventScript_InventoryAudit::
lock
faceplayer
msgbox PalletTown_Text_Auditor, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
special CountMainPocketItems
msgbox PalletTown_Text_Audited, MSGBOX_DEFAULT
release
end



PalletTown_EventScript_HealLocation::
lock
faceplayer
msgbox PalletTown_Text_HealLocation, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
setrespawn HEAL_LOCATION_PALLET_TOWN
msgbox PalletTown_Text_HealLocationSet, MSGBOX_DEFAULT
release
end


//pokevial
PalletTown_EventScript_SecondWind::
    lock
	faceplayer
		msgbox PalletTown_Text_SecondWind, MSGBOX_DEFAULT
checkitem ITEM_SWEET_HEART 3
goto_if_eq VAR_RESULT, TRUE, PalletTown_EventScript_SecondWind0
checkitem ITEM_SWEET_HEART 2
goto_if_eq VAR_RESULT, TRUE, PalletTown_EventScript_SecondWind1
checkitem ITEM_SWEET_HEART 1
goto_if_eq VAR_RESULT, TRUE, PalletTown_EventScript_SecondWind2
	msgbox PalletTown_Text_3Wind, MSGBOX_DEFAULT
	giveitem ITEM_SWEET_HEART 3
	release
	end


	
	PalletTown_EventScript_SecondWind2:
	msgbox PalletTown_Text_2Wind, MSGBOX_DEFAULT
		giveitem ITEM_SWEET_HEART 2
	release
	end
	
	PalletTown_EventScript_SecondWind1:
	msgbox PalletTown_Text_1Wind, MSGBOX_DEFAULT
		giveitem ITEM_SWEET_HEART 1
	release
	end
	
	PalletTown_EventScript_SecondWind0::
	 msgbox PalletTown_Text_NoWind, MSGBOX_YESNO
	compare VAR_RESULT, FALSE
	goto_if_eq Decline_Dungeon
	checkmoney 10000
	goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
  removemoney 10000
  	giveitem ITEM_SWEET_HEART 1
  msgbox PalletTown_Text_GarysRelativeBye, MSGBOX_DEFAULT
	release
	end
	

	
EventScript_LookingforDog::
	msgbox PalletTown_Text_Find_Dog, MSGBOX_DEFAULT
	release
	end
	
	EventScript_DogFollower::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_POOCH
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Dog, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
call Eventscripts_ClearFollowerFlags
	destroyfollowernpc
   setflag FLAG_FOLLOWER_POOCH
setfollowernpc LOCALID_FOLLOWER_DOG, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Tex_DogBarks MSGBOX_DEFAULT
    release
    end

//follower
EventScript_DogOwner::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_POOCH
	goto_if FALSE, EventScript_LookingforDog
	destroyfollowernpc
   clearflag FLAG_FOLLOWER_POOCH
   msgbox PalletTown_Text_Dog_Found, MSGBOX_DEFAULT
   addmoney 5000
   msgbox PalletTown_Text_Reward_5k, MSGBOX_DEFAULT
    release
    end
	
	EventScript_Base_Follower::
	msgbox PalletTown_Text_Base_Follower, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
    destroyfollowernpc
call Eventscripts_ClearFollowerFlags
  release
  end
  

  

//reference	in follower_npc.h
//arguement 3 is unique dialog

//birch's bag
EventScript_Bag::
msgbox EventText_Bag_YesNo, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon
checkitem ITEM_TRAINER_CREST 9
goto_if_eq VAR_RESULT, FALSE, Class_Eventscripts_NotEnough
removeitem ITEM_TRAINER_CREST 9
special ChooseStarter
special ClearStarterSpecies
setflag FLAG_TEMP_E
	release
	end
	

  

//return Pirate
PalletTown_EventScript_ReturnWarpToHoenn::
 lock
 faceplayer
  msgbox PalletTown_Text_ReturnHoennPrompt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq PalletTown_EventScript_ReturnCancel
  msgbox PalletTown_Text_AnchorsAweigh, MSGBOX_DEFAULT
  warp MAP_ROUTE104, 8, 29, 76
release
  END
  
    PalletTown_EventScript_ReturnCancel::
   msgbox PalletTown_Text_StayHereLandLubber, MSGBOX_DEFAULT
   release
   end
  


  PalletTown_EventScript_Leveled::
    lock
    faceplayer
	checkflag FLAG_BADGE_FIRE
	goto_if TRUE, PalletTown_EventScript_LeveledMaster
	checkflag FLAG_FORCE_LEVEL
	goto_if TRUE, EventScript_DisableLevelPrompt
	msgbox PalletTown_Text_Ask_EnableLevel, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
    setflag FLAG_FORCE_LEVEL
    msgbox PalletTown_Text_LevelOn, MSGBOX_DEFAULT
    release
    end
	
PalletTown_EventScript_LeveledMaster:	
	multichoice 21, 4, MULTI_UNUSED_SSTIDAL_3, FALSE
	switch VAR_RESULT
	case 0, EventScript_LevelNormal			//normal
	case 1, EventScript_LevelHeroic			//heroic
	case 2, EventScript_LevelMaster			//master
	case 3, EventScript_DisableLevelPrompt	//clear
	case MULTI_B_PRESSED, Decline_Dungeon

	EventScript_DisableLevelPrompt::
	lock
	faceplayer
  msgbox PalletTown_Text_Ask_DisableLevel, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
    clearflag FLAG_FORCE_LEVEL
	clearflag FLAG_HEROIC_LEVEL
	clearflag FLAG_MASTER_LEVEL
    msgbox PalletTown_Text_LevelOff, MSGBOX_DEFAULT
     release
    end

EventScript_LevelNormal:
	clearflag FLAG_HEROIC_LEVEL
	clearflag FLAG_MASTER_LEVEL
	setflag FLAG_FORCE_LEVEL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
	release
	end

EventScript_LevelHeroic:
	clearflag FLAG_MASTER_LEVEL
	setflag FLAG_HEROIC_LEVEL
	setflag FLAG_FORCE_LEVEL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
	release
	end
	
EventScript_LevelMaster:
	clearflag FLAG_HEROIC_LEVEL
	setflag FLAG_MASTER_LEVEL
	setflag FLAG_FORCE_LEVEL
msgbox PalletTown_Text_confirmed_Modifiers, MSGBOX_DEFAULT
	release
	end
	
PalletTown_EventScript_random::
    call EventScript_RandomizerToggleNPC
    end
	
// randomizer hook


	EventScript_RandomizerToggleNPC::
    lock
    faceplayer
    checkflag FLAG_RANDOMIZER_ENABLED
    goto_if TRUE, EventScript_DisableRandomizerPrompt
    msgbox Randomizer_Text_Ask, MSGBOX_YESNO
    compare VAR_RESULT, TRUE
    goto_if_eq EventScript_EnableRandomizer
    goto EventScript_RandomizerEnd


EventScript_EnableRandomizer::
    setflag FLAG_RANDOMIZER_ENABLED
    msgbox Randomizer_Text_Start, MSGBOX_DEFAULT
    goto EventScript_RandomizerEnd

EventScript_DisableRandomizerPrompt::
    msgbox Randomizer_Text_Ask2, MSGBOX_YESNO
    compare VAR_RESULT, TRUE
    goto_if_eq EventScript_DisableRandomizer
    goto EventScript_RandomizerEnd

EventScript_DisableRandomizer::
    clearflag FLAG_RANDOMIZER_ENABLED
    msgbox Randomizer_Text_End, MSGBOX_DEFAULT

EventScript_RandomizerEnd::
    release
    end
	


//end hooks



//macro givemon species:req, level:req, item, ball, nature, abilityNum, gender, hpEv, atkEv, defEv, speedEv, spAtkEv, spDefEv, hpIv, atkIv, defIv, speedIv, spAtkIv, spDefIv, move1, move2, move3, move4, isShiny, gmaxFactor, teraType, dmaxLevel

PalletTown_EventScript_GiveSpecificMon::
lock
faceplayer
givemon SPECIES_RALTS, 100, ITEM_TWISTED_SPOON, ITEM_BEAST_BALL, 4, 2, 0, 255, 255, 255, 255, 255, 255, 31, 31, 31, 31, 31, 31, MOVE_CONFUSION, MOVE_DISABLE, MOVE_SLASH, MOVE_TELEPORT, 1, 0, 0, 0

//givemon SPECIES_KADABRA,      // species
  //      16,                   // level
    //    ITEM_TWISTED_SPOON,   // held item
//        BALL_ULTRA_BALL,      // ball used
  //      4,                    // nature (0 = Hardy, ..., 24 = Quirky)
    //    1,                    // abilityNum (0 = first ability, 1 = second, 2 = hidden)
 //       255,                  // gender (0 = male, 1 = female, 255 = random)
   //     0, 0, 0, 0, 0, 0,    // EVs: hp, atk, def, speed, spAtk, spDef
 //       31, 31, 31, 31, 31, 31,  // IVs: hp, atk, def, speed, spAtk, spDef
   //     MOVE_CONFUSION,       // move 1
  //      MOVE_DISABLE,         // move 2
  //      MOVE_REFLECT,        // move 3
    //    MOVE_TELEPORT,        // move 4
 //       1,                    // isShiny (1 = shiny, 0 = normal)
   //     0,                    // gmaxFactor (likely unused, leave 0)
  //      0,                    // teraType (unused, leave 0)
  //      0                   // dmaxLevel (unused, leave 0)
		msgbox PalletTown_Text_GiftShiny, MSGBOX_DEFAULT
		release
		end

PalletTown_EventScript_GiveSpecificMon2::
lock
faceplayer

givemon SPECIES_SHELLDER, 10, ITEM_TWISTED_SPOON, ITEM_BEAST_BALL, 4, 2, 0, 0, 0, 0, 0, 0, 0, 31, 31, 31, 31, 31, 31, MOVE_CONFUSION, MOVE_DISABLE, MOVE_SLASH, MOVE_TELEPORT, 1, 0, 0, 0
//givemon SPECIES_QUAGSIRE, 25, ITEM_TWISTED_SPOON, ITEM_BEAST_BALL, 4, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, MOVE_CONFUSION, MOVE_AQUA_JET, MOVE_REFLECT, MOVE_TELEPORT, 1, 0, 0, 0
		release
		end
		
TestMap_EventScript_PracticeSnorlax::
    lock
    faceplayer
    setwildbattle SPECIES_SNORLAX, 30
    dowildbattle
	setflag FLAG_TEMP_1
	removeobject VAR_LAST_TALKED
	release
	end



Follower_EventScript_UseStrength:
setflag FLAG_SYS_USE_STRENGTH
return


 //return pirate
   PalletTown_Text_ReturnHoennPrompt:
   .string "Back to Hoenn, eh?$"
   
   PalletTown_Text_AnchorsAweigh:
   .string "Anchors aweigh!$"
   
   PalletTown_Text_StayHereLandLubber:
   .string "Then stay here Landlubber.$"
   
	
PalletTown_Text_GiftShiny::
    .string "Take this special Abra!\nIt's guaranteed shiny!$"
	
Randomizer_Text_Ask:
.string "Enter a dream?\n(This randomizes enemy trainers)$"

Randomizer_Text_Ask2:
.string "Wake up from a dream?$"

Randomizer_Text_Start:
.string "You begin to hallucinate.$"

Randomizer_Text_End:
.string "You come to your senses.$"
	 
	
Follower_Text_Strength:
.string "Teamwork makes the dream work!$"
  
PalletTown_Text_MadeShiny:
.string "I painted your pokemon!$"

PalletTown_Text_Ability:
.string "Check this ability out$"

PalletTown_Text_LevelOn::
    .string "Trainers rise to your challenge!$"

PalletTown_Text_LevelOff::
    .string "Trainers revert to base level.$"
	
PalletTown_Text_Ask_DisableLevel:
.string "Turn off dynamic leveling?$"

PalletTown_Text_Ask_EnableLevel:
.string "Turn on dynamic leveling?$"

	
PalletTown_Text_SecondWind:
.string "Were raising brand awareness for\n"
.string "our awesome energy drink!\p$"

PalletTown_Text_NoWind:
.string "I can see you're loving it!.\n"
.string "I'll sell you another for 10k.\p$"

PalletTown_Text_1Wind:
.string "Take one for the road.$"

PalletTown_Text_2Wind:
.string "Here's a couple.$"

PalletTown_Text_3Wind:
.string "Stop dying so much!$"

PalletTown_Tex_DogBarks:
.string "Woof Woof!$"

PalletTown_Text_Dog_Found:
.string "Hey that's my dog! Thank you so much,\n"
.string "and hey, take this for the trouble.\p$"

PalletTown_Text_Find_Dog:
.string "Can you help find my doggy?$"

PalletTown_Text_Reward_5k:
.string "{PLAYER} recieved 5k!$"

PalletTown_Text_Adopt_Dog:
.string "Befriend the puppy dog?$"

PalletTown_Text_Adopt_Misc:
.string "Aww this little guy wants\n"
.string "to come along. Allow it?\p$"

PalletTown_Text_Base_Follower:
.string "Dismiss your follower?$"

EventText_OakShowFirstMon:
.string "Hey! Your {STR_VAR_1} wants to\n"
.string "breathe! Let them out?\p$"

EventText_OakHideFirstMon:
.string "It could be dangerous for your\n"
.string "{STR_VAR_1}. Put them away?\p$"


EventText_Bag_YesNo:
.string "Would you like to cash\n"
.string "in 9 crests for a Pokemon?\p$"



PalletTown_Text_Modifiers_Cleared:
.string  "This category's modifiers reset.$"

PalletTown_Text_Auditor:
.string  "Would you like audited?$"

PalletTown_Text_Audited:
.string  "You have {STR_VAR_1} slots free in your bag.$"

PalletTown_Text_StockPrice:
.string  "The current share price of Silph Co.\n" 
.string "is {STR_VAR_1}.$\p"





