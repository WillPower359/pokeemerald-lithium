CeladonRR_MapScripts::
	.byte 0

RocketRoundup_EventScript_Start_Celadon::
 lock
 faceplayer
  msgbox TeamRocket_Text_Start, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pewter_Start2, MSGBOX_DEFAULT
call ReadyRockets
 clearflag FLAG_RR_MEOWTH
   warp MAP_CELADON_RR, 4, 3, 14
goto_if_eq VAR_BILLS_QUEST, 1, Decline_Dungeon
goto_if_eq VAR_BILLS_QUEST, 2, Decline_Dungeon
setvar VAR_BILLS_QUEST, 0
 clearflag FLAG_RR_BILLS_JOLTEON
 clearflag FLAG_RR_BILLS_VAPOREON
 clearflag FLAG_RR_BILLS_FLAREON
release
  END
 

  
ReadyRockets:
cleartrainerflag 0x21d   //Isaac 2 - grunt
cleartrainerflag 0x224   //Lydia 2 - grunt
cleartrainerflag 0x334   //Pablo 2 - grunt
cleartrainerflag 0x32c   //Andres 2 - grunt
cleartrainerflag 0x25f   //Haley 2 - grunt
cleartrainerflag 0x26e   //James 2 - grunt
cleartrainerflag 0x279   //Lucas 2 - thug
cleartrainerflag 0x27a   //mike 1 - thug
cleartrainerflag 0x27c   //Trent 2 - thug
cleartrainerflag 0x344   //Sawyer 2 - helper
cleartrainerflag 0x348   //Gabrielle 2 - helper
cleartrainerflag 0x34c   //Thalia 2 - helper
cleartrainerflag 0x338   //Koji 2 - scientist
cleartrainerflag 0x33c   //Cristin 2 - Scientist
cleartrainerflag 0x340   //Fernando 2 - Psychic
cleartrainerflag 0x232   //Catherine 2 - Elite 1
cleartrainerflag 0x330   //Cory 2 - Elite 2
cleartrainerflag 0x22b   //Jackson 2 - Elite 3
cleartrainerflag 0x283   //Kira and Dan 2 - Jessie & James
clearflag FLAG_RANDOMIZER_ENABLED
return
  
Celadon_EventScript_BillsVaporeon::
lock
faceplayer
checkflag FLAG_FOLLOWER_QUEST
goto_if TRUE, EventScript_Base_Follower
msgbox CeladonRR_Text_MeetCat, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
goto_if_ne VAR_BILLS_QUEST, 0, RocketRoundup_EventScript_NotInterested
call RocketRoundup_EventScript_SafePassage
call Eventscripts_ClearFollowerFlags
destroyfollowernpc
setflag FLAG_FOLLOWER_QUEST
setfollowernpc LOCALID_FOLLOWER_VAPOREON_RR, 0x003C, 0, PARTNER_NONE
    release
    end
	
Celadon_EventScript_BillsJolteon::
lock
faceplayer
checkflag FLAG_FOLLOWER_QUEST
goto_if TRUE, EventScript_Base_Follower
msgbox CeladonRR_Text_MeetCat, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
goto_if_ne VAR_BILLS_QUEST, 1, RocketRoundup_EventScript_NotInterested
call RocketRoundup_EventScript_SafePassage
call Eventscripts_ClearFollowerFlags
destroyfollowernpc
setflag FLAG_FOLLOWER_QUEST
setfollowernpc LOCALID_FOLLOWER_JOLTEON_RR, 0x003C, 0, PARTNER_NONE
    release
    end
	
Celadon_EventScript_BillsFlareon::
lock
faceplayer
checkflag FLAG_FOLLOWER_QUEST
goto_if TRUE, EventScript_Base_Follower
msgbox CeladonRR_Text_MeetCat, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
goto_if_ne VAR_BILLS_QUEST, 2, RocketRoundup_EventScript_NotInterested
call RocketRoundup_EventScript_SafePassage
call Eventscripts_ClearFollowerFlags
destroyfollowernpc
setflag FLAG_FOLLOWER_QUEST
setfollowernpc LOCALID_FOLLOWER_FLAREON_RR, 0x003C, 0, PARTNER_NONE
    release
    end
	
Celadon_EventScript_BillsQuest::
lock
faceplayer
goto_if_eq VAR_BILLS_QUEST, 0, Celadon_EventScript_BillsStep1
goto_if_eq VAR_BILLS_QUEST, 1, Celadon_EventScript_BillsStep2
goto_if_eq VAR_BILLS_QUEST, 2, Celadon_EventScript_BillsStep3
    release
    end

Celadon_EventScript_BillsStep1:
checkflag FLAG_FOLLOWER_QUEST
   goto_if TRUE, Celadon_EventScript_BillsStep1Found
msgbox CeladonRR_Text_Vaporeon MSGBOX_DEFAULT
    release
    end
   
Celadon_EventScript_BillsStep1Found:
msgbox CeladonRR_Text_Vaporeon_Found MSGBOX_DEFAULT
destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_RR_BILLS_VAPOREON
   call ReadyRockets
  setvar VAR_BILLS_QUEST, 1
    release
    end
	
Celadon_EventScript_BillsStep2:
checkflag FLAG_FOLLOWER_QUEST
   goto_if TRUE, Celadon_EventScript_BillsStep2Found
msgbox CeladonRR_Text_Jolteon MSGBOX_DEFAULT
    release
    end
   
Celadon_EventScript_BillsStep2Found::
msgbox CeladonRR_Text_Jolteon_Found MSGBOX_DEFAULT
destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_RR_BILLS_JOLTEON
   call ReadyRockets
    setvar VAR_BILLS_QUEST, 2
    release
    end
	
Celadon_EventScript_BillsStep3::
checkflag FLAG_FOLLOWER_QUEST
   goto_if TRUE, Celadon_EventScript_BillsStep3Found
msgbox CeladonRR_Text_Flareon MSGBOX_DEFAULT
    release
    end
   
Celadon_EventScript_BillsStep3Found::
msgbox CeladonRR_Text_Flareon_Found MSGBOX_DEFAULT
destroyfollowernpc
call Eventscripts_ClearFollowerFlags
msgbox CeladonRR_Text_BeatBills MSGBOX_DEFAULT
    setvar VAR_BILLS_QUEST, 3
	setflag FLAG_RR_BILLS_FAVOR
call_if_le VAR_HONOR, 16000, Dungeon_EventScripts_AddHonor
call_if_le VAR_HONOR, 16000, Dungeon_EventScripts_AddHonor
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
  warp MAP_CELADON_CITY, 5, 10, 15
  release
  end


RocketRoundup_EventScript_SafePassage::
checktrainerflag 0x232   //Catherine 2 - Elite 1
   goto_if FALSE, RocketRoundup_EventScript_NotSafe
checktrainerflag 0x330   //Cory 2 - Elite 2
   goto_if FALSE, RocketRoundup_EventScript_NotSafe
checktrainerflag 0x22b   //Jackson 2 - Elite 3
   goto_if FALSE, RocketRoundup_EventScript_NotSafe
checktrainerflag 0x21d   //Isaac 2 - grunt
   goto_if FALSE, RocketRoundup_EventScript_NotSafe
checktrainerflag 0x224   //Lydia 2 - grunt
   goto_if FALSE, RocketRoundup_EventScript_NotSafe
checktrainerflag 0x334   //Pablo 2 - grunt
   goto_if FALSE, RocketRoundup_EventScript_NotSafe
checktrainerflag 0x32c   //Andres 2 - grunt
   goto_if FALSE, RocketRoundup_EventScript_NotSafe
checktrainerflag 0x25f   //Haley 2 - grunt
   goto_if FALSE, RocketRoundup_EventScript_NotSafe
checktrainerflag 0x26e   //James 2 - grunt
   goto_if FALSE, RocketRoundup_EventScript_NotSafe
return

RocketRoundup_EventScript_NotSafe::
msgbox CeladonRR_Text_NotSafe MSGBOX_DEFAULT
    release
    end

RocketRoundup_EventScript_NotInterested::
msgbox CeladonRR_Text_NotInterested MSGBOX_DEFAULT
    release
    end

CeladonRR_Text_NotSafe:
.string  "The coast is not clear!$"

CeladonRR_Text_NotInterested:
.string  "I don't think it's interested.$"

CeladonRR_Text_MeetCat:
.string  "You found one of Bill's cats!\n"
.string  "Bring it to safety?$\p"


CeladonRR_Text_Vaporeon:
.string  "Hey, Rocket scared off my Eevees!\n"
.string  "Can you go find vaporeon?$\p"

CeladonRR_Text_Vaporeon_Found:
.string  "Nice work!\n"
.string  "Jolteon ran toward the arcade.$\p"

CeladonRR_Text_Jolteon:
.string  "Now Jolteon ran towards all the\n"
.string  "buzzin at the game corner.$\p"

CeladonRR_Text_Jolteon_Found:
.string  "You're killing it!\n"
.string  "Last, Flareon climbed the store.$\p"

CeladonRR_Text_Flareon:
.string  "Flareon is gonna on top of depot\n"
.string  "store by now. She climbs quick.$\p"

CeladonRR_Text_Flareon_Found:
.string  "You did it champ! You saved Celadon\n"
.string  "too, but more importantly my cats.$\p"

CeladonRR_Text_BeatBills:
.string  "Thank you so much whatever your name\n"
.string  "is. I'll remember this forever.$\p"


