MtMoonSummit_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Dungeon_EventScripts_InitializeRock3
	.byte 0

//initializers
Dungeon_EventScripts_InitializeRock:
goto_if_eq VAR_DUNGEON_SELECT, 1, Dungeon_EventScripts_Setup	
setflag FLAG_TEMP_1A
release
end


Dungeon_EventScripts_InitializeRock3:	
goto_if_eq VAR_DUNGEON_SELECT, 21, Dungeon_EventScripts_Setup3
setflag FLAG_TEMP_1A
release
end





//rock	!!!!! all borrowed
//Rock - 1 - TRAINER_ROSE_3
//Steel - 2 - TRAINER_WALTER_3
//Rock - 3 - TRAINER_DUSTY_4
//Rock - 4 - TRAINER_DUSTY_5
//Bug - 5 - TRAINER_DALTON_4
//Rock - 6 - TRAINER_RICKY_4
//Rock - 7 - TRAINER_ROSE_4
//Steel - 8 - TRAINER_KAREN_3
//Steel - 9 - TRAINER_KAREN_4

//trainers



//followers
Dungeon_EventScripts_CheckKang:
goto_if_lt VAR_DUNGEON_PROGRESS, 100, Dungeon_EventScripts_Kang
return

Dungeon_EventScripts_Kang:
goto_if_set FLAG_FOLLOWER_GAME, EventScript_Base_Follower
setvar VAR_TEMP_1, 115
special ShowSpeciesFollower
msgbox Dungeon_Text_Adopt, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_GAME
setfollowernpc LOCALID_FOLLOWER_KANG, 0x0003, 0, PARTNER_NONE
setflag FLAG_FOLLOWER_QUEST
    msgbox PalletTown_Text_Roar MSGBOX_DEFAULT
release
end


//VAR_DUNGEON_PROGRESS
//VAR_DUNGEON_SELECT
Dungeon_EventScripts_NodeRock::
goto_if_ne VAR_DUNGEON_SELECT, 1, Decline_Dungeon
call_if_set FLAG_FOLLOWER_QUEST, Dungeon_EventScripts_MonReturned
goto_if_eq VAR_DUNGEON_PROGRESS, 0, Dungeon_EventScripts_NodeNoClense
goto_if_gt VAR_DUNGEON_PROGRESS, 99, Dungeon_EventScripts_NodeKantoComplete
buffernumberstring STR_VAR_1, VAR_DUNGEON_PROGRESS
msgbox Dungeon_Text_ClenseAmount, MSGBOX_DEFAULT	
release
end




//fly home
Dungeon_EventScript_Fly_Home_Pewter::
 lock
    faceplayer
	checktrainerflag 0x353   //Red - Ash
	goto_if FALSE, Dungeon_EventScript_NoFlyHome
	checktrainerflag 0x342   //Fernando 4 - Gary
	goto_if FALSE, Dungeon_EventScript_NoFlyHome
    msgbox Dungeon_Fly_Home_Text, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	goto_if_set FLAG_TEMP_1D, Dungeon_EventScripts_GambitRewardsKanto
	goto Dungeon_EventScript_PewterComplete		//need rewards
	

//update gengars rewards
	
Dungeon_EventScript_PewterComplete:
msgbox Dungeon_Text_HooH, MSGBOX_DEFAULT
	setflag FLAG_DUNGEON_ROCK
	call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
	call Dungeon_EventScript_ClearFlags
	setvar VAR_DUNGEON_PROGRESS, 0
	setvar VAR_DUNGEON_SELECT, 0
    warp MAP_PEWTER_CITY, 0, 28, 23
release
  END	
  
//start
Dungeon_EventScript_StartPewter::
lock
faceplayer
goto_if_eq VAR_DUNGEON_SELECT, 1, Dungeon_EventScript_PointPewter
goto_if_eq VAR_DUNGEON_SELECT, 21, Dungeon_EventScript_PointPewter
goto_if_set FLAG_BADGE_ROCK, Dungeon_EventScript_StartPewter2
msgbox Dungeon_Text_Paradox, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 1
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_StartPewter2:
msgbox Dungeon_Text_Paradox2, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	call Dungeon_EventScript_ClearFlags
setvar VAR_DUNGEON_SELECT, 1
setvar VAR_DUNGEON_PROGRESS, 0
msgbox Dungeon_Text_ParadoxGo, MSGBOX_DEFAULT
release
end

Dungeon_EventScript_PointPewter:
msgbox Dungeon_Text_PointPewter, MSGBOX_DEFAULT
release
end


Dungeon_EventScript_NoFlyHome::
	msgbox Dungeon_NoFly_Home_Text, MSGBOX_DEFAULT
	release
  END	
	

PalletTown_EventScript_Mythic::
    lock
    faceplayer
    special RandLegendarySpeciesRock
    special ShowSpeciesName
	msgbox Event_Text_Wild_Mythic_Select, MSGBOX_DEFAULT
setflag FLAG_TEMP_1
    release
    end


	
PalletTown_EventScript_Wild_Mythic::
    lock
	checkitem ITEM_MYSTERY_SEAL
goto_if_eq VAR_RESULT, FALSE, Dungeon_Eventscript_NotEnough
	checkflag FLAG_TEMP_1
goto_if FALSE, Route1_EventScript_NoSelection
 	special ShowSpeciesName
    msgbox Event_Text_Wild_Mythic, MSGBOX_YESNO
    compare VAR_RESULT, YES
    goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
    special RandomWildBattle
	removeitem ITEM_MYSTERY_SEAL
    release
    end
	
	
	

EventScript_BattlePartner_Steven_MtMoon::
	checkflag FLAG_FOLLOWER_PARTNER_STEVEN
	goto_if TRUE, EventScript_ABP_Steven_Following
msgbox PalletTown_Text_Partner_May, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon	
call Eventscripts_ClearFollowerFlags
  setflag FLAG_FOLLOWER_PARTNER_STEVEN
		destroyfollowernpc
	setfollowernpc LOCALID_FOLLOWER_STEVEN_ROCK, 0x0004, 0, PARTNER_STEVEN //works with sprint: 4, 6 (even numbers I think
	release
	end

Dungeon_Eventscript_NotEnough:
   msgbox Dungeon_NotEnough_Text, MSGBOX_DEFAULT
   release
   end

Team_Kanto_EventScripts_Ash::
trainerbattle_double TRAINER_RED, TeamKanto_Text_Pre_Ash, TeamKanto_Text_Post_Ash, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, Team_Kanto_EventScript_AshPostWon
end

Team_Kanto_EventScript_AshPostWon:
giveitem ITEM_MYSTERY_SEAL
release
end

Team_Kanto_EventScripts_Gary::
trainerbattle_double TRAINER_FERNANDO_4, TeamKanto_Text_Pre_Gary, TeamKanto_Text_Post_Gary, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, Team_Kanto_EventScript_GaryPostWon
end

Team_Kanto_EventScript_GaryPostWon:
giveitem ITEM_SACRED_ASH
release
end

Team_Kanto_EventScripts_Oak::
trainerbattle_double TRAINER_SAWYER_4, TeamKanto_Text_Pre_Oak, TeamKanto_Text_Post_Oak, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, Team_Kanto_EventScript_OakPostWon
end

Team_Kanto_EventScript_OakPostWon:
special HealPlayerParty
giveitem ITEM_EXP_CANDY_XL
release
end


Team_Kanto_EventScripts_May::
trainerbattle_single TRAINER_MAY_PLACEHOLDER, TeamKanto_Text_Pre_May, TeamKanto_Text_Post_May, Team_Kanto_EventScript_MayPostWon
end

Team_Kanto_EventScript_MayPostWon:
giveitem ITEM_MAX_REVIVE
release
end

Team_Kanto_EventScripts_Giovanni::
trainerbattle_single TRAINER_SAWYER_5, TeamKanto_Text_Pre_Giovanni, TeamKanto_Text_Post_Giovanni, Team_Kanto_EventScript_GiovanniPostWon
end

Team_Kanto_EventScript_GiovanniPostWon:
giveitem ITEM_NUGGET
release
end

Team_Kanto_EventScripts_Misty::
trainerbattle_single TRAINER_THALIA_5, TeamKanto_Text_Pre_Misty, TeamKanto_Text_Post_Misty, Team_Kanto_EventScript_MistyPostWon
end

Team_Kanto_EventScript_MistyPostWon:
giveitem ITEM_MAX_REPEL
release
end

Team_Kanto_EventScripts_Brock::
trainerbattle_single TRAINER_KOJI_5, TeamKanto_Text_Pre_Brock, TeamKanto_Text_Post_Brock, Team_Kanto_EventScript_BrockPostWon
end

Team_Kanto_EventScript_BrockPostWon:
giveitem ITEM_FULL_RESTORE
release
end


Team_Kanto_EventScripts_Brendan::
trainerbattle_single TRAINER_BRENDAN_PLACEHOLDER, TeamKanto_Text_Pre_Brendan, TeamKanto_Text_Post_Brendan, Team_Kanto_EventScript_BrendanPostWon
end

Team_Kanto_EventScript_BrendanPostWon:
giveitem ITEM_MAX_POTION
release
end

Team_Kanto_EventScripts_Leaf::
trainerbattle_single TRAINER_LEAF, TeamKanto_Text_Pre_Leaf, TeamKanto_Text_Post_Leaf, Team_Kanto_EventScript_LeafPostWon
end

Team_Kanto_EventScript_LeafPostWon:
giveitem ITEM_MAX_ELIXIR
release
end

MtMoonSummit_Eventscripts_Gymblocker::
lock
faceplayer
msgbox Event_Text_Gymblocker, MSGBOX_SIGN
release
end

//team johto
Team_Johto_EventScripts_Steven::
trainerbattle_double TRAINER_AMY_AND_LIV_5, TeamJohto_Text_Pre_Steven, TeamJohto_Text_Post_Steven, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, Team_Kanto_EventScript_AshPostWon
msgbox TeamJohto_Text_After_Steven, MSGBOX_SIGN
release
end



Team_Johto_EventScripts_Lance::
trainerbattle_double TRAINER_AMY_AND_LIV_4, TeamJohto_Text_Pre_Lance, TeamJohto_Text_Post_Lance, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, Team_Kanto_EventScript_GaryPostWon
msgbox TeamJohto_Text_After_Lance, MSGBOX_SIGN
release
end


Team_Johto_EventScripts_Drake::
trainerbattle_double TRAINER_AMY_AND_LIV_3, TeamJohto_Text_Pre_Drake, TeamJohto_Text_Post_Drake, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, Team_Kanto_EventScript_OakPostWon
msgbox TeamJohto_Text_After_Drake, MSGBOX_SIGN
release
end



Team_Johto_EventScripts_Norman::
trainerbattle_single TRAINER_THALIA_3, TeamJohto_Text_Pre_Norman, TeamJohto_Text_Post_Norman, Team_Kanto_EventScript_MayPostWon
msgbox TeamJohto_Text_After_Norman, MSGBOX_SIGN
release
end


Team_Johto_EventScripts_Sidney::
trainerbattle_single TRAINER_BENJAMIN_2, TeamJohto_Text_Pre_Sidney, TeamJohto_Text_Post_Sidney, Team_Kanto_EventScript_GiovanniPostWon
msgbox TeamJohto_Text_After_Sidney, MSGBOX_SIGN
release
end


Team_Johto_EventScripts_Pheobe::
trainerbattle_single TRAINER_ELLIOT_2, TeamJohto_Text_Pre_Phoebe, TeamJohto_Text_Post_Phoebe, Team_Kanto_EventScript_MistyPostWon
msgbox TeamJohto_Text_After_Phoebe, MSGBOX_SIGN
release
end


Team_Johto_EventScripts_Agatha::
trainerbattle_single TRAINER_ABIGAIL_2, TeamJohto_Text_Pre_Agatha, TeamJohto_Text_Post_Agatha, Team_Kanto_EventScript_BrockPostWon
msgbox TeamJohto_Text_After_Agatha, MSGBOX_SIGN
release
end


Team_Johto_EventScripts_Archie::
trainerbattle_single TRAINER_DYLAN_2, TeamJohto_Text_Pre_Archie, TeamJohto_Text_Post_Archie, Team_Kanto_EventScript_BrendanPostWon
msgbox TeamJohto_Text_After_Archie, MSGBOX_SIGN
release
end


Team_Johto_EventScripts_Maxie::
trainerbattle_single TRAINER_MARIA_2, TeamJohto_Text_Pre_Maxie, TeamJohto_Text_Post_Maxie, Team_Kanto_EventScript_LeafPostWon
msgbox TeamJohto_Text_After_Maxie, MSGBOX_SIGN
release
end




Event_Text_Gymblocker:
.string  "''Wobble wobble''$"

Dungeon_Text_PointPewter:
.string  "The paradox is on top of Mt Moon. Try \nsearching the first floor for an \pextra exit.$"

TeamKanto_Text_Pre_Ash:
.string  "I never back down from a challenge\n"
.string  "and neither should you!$\p"

TeamKanto_Text_Post_Ash:
.string  "You took down the king!$"

TeamKanto_Text_Pre_Gary:
.string  "I hope you're ready to eat dust. I'm not\n"
.string  "going easy on you.$\p"

TeamKanto_Text_Post_Gary:
.string  "Heh. Not bad. But I'm still one step\n"
.string  "ahead.$\p"

TeamKanto_Text_Pre_Oak:
.string  "This will be one for the ages!$"

TeamKanto_Text_Post_Oak:
.string  "Spectacular! That's why I study Pokemon!$"

TeamKanto_Text_Pre_Giovanni:
.string  "Don't dissapoint me kiddo.$"

TeamKanto_Text_Post_Giovanni:
.string  "No wonder you make my Rockets look so\n"
.string  "bad!$\p"

TeamKanto_Text_Pre_Misty:
.string  "Take a bath!$"

TeamKanto_Text_Post_Misty:
.string  "I'm all dried up.$\p"

TeamKanto_Text_Pre_Brock:
.string  "Lets keep it simple. Battle hard, battle\n"
.string  "fair.$\p"

TeamKanto_Text_Post_Brock:
.string  "Solid match. You've got grit.$"

TeamKanto_Text_Pre_May:
.string  "You're not ready for this, I can see it.$"

TeamKanto_Text_Post_May:
.string  "Wow, that was close! I love this\n"
.string  "feeling.$\p"

TeamKanto_Text_Pre_Brendan:
.string  "Let's see how well you trained.$"

TeamKanto_Text_Post_Brendan:
.string  "Not bad! You've got potential.$"

TeamKanto_Text_Pre_Leaf:
.string  "You think I'm going to take it easy on y\n"
.string  "ou don't you?$\p"

TeamKanto_Text_Post_Leaf:
.string  "You always keep me on my toes.$"

Dungeon_NotEnough_Text:
.string  "The statue is not enlightened by your\n"
.string  "presence.$\p"

Event_Text_Wild_Mythic:
.string "A wild {STR_VAR_1} appeared!\n"
.string  "Challenge it?$\p"
	
Event_Text_Wild_Mythic_Select:
.string "The shadow of a {STR_VAR_1}\n"
.string  "festers.$\p"

Dungeon_NoFly_Home_Text:
.string  "The bird barely notices you.$"

Dungeon_Fly_Home_Text:
.string  "Let the bird handle the rest?$"

Dungeon_Fly_Home_Text2:
.string  "Fly home on a Charizard?$"

//team johto
TeamJohto_Text_Pre_Steven:
.string  "Stone endures all things.\n"
.string  "Show me the strength of your bond.$\p"

TeamJohto_Text_Post_Steven:
.string  "Remarkable... Even steel bends before\n"
.string  "true resolve.$\p"


TeamJohto_Text_Pre_Lance:
.string  "My dragons have conquered champions.\n"
.string  "Can you rise to meet them?$"

TeamJohto_Text_Post_Lance:
.string  "Magnificent! Few trainers ever push\n"
.string  "my dragons that far.$\p"


TeamJohto_Text_Pre_Drake:
.string  "The sea teaches patience and fury.\n"
.string  "Let's see which you command.$"

TeamJohto_Text_Post_Drake:
.string  "Ha! A storm like that earns respect.\n"
.string  "You've got the heart of a sailor.$\p"


TeamJohto_Text_Pre_Norman:
.string  "Strength is built through discipline.\n"
.string  "Show me what you've learned.$"

TeamJohto_Text_Post_Norman:
.string  "Excellent work. You've grown stronger\n"
.string  "than I expected.$\p"


TeamJohto_Text_Pre_Sidney:
.string  "Heh! I like trainers with attitude.\n"
.string  "Let's have a wild one!$"

TeamJohto_Text_Post_Sidney:
.string  "Whoa! You smashed right through us.\n"
.string  "That's my kind of battle!$\p"


TeamJohto_Text_Pre_Phoebe:
.string  "The spirits whisper of this battle.\n"
.string  "They say it will be fun.$"

TeamJohto_Text_Post_Phoebe:
.string  "The ghosts are laughing with joy.\n"
.string  "You gave them quite a show.$\p"


TeamJohto_Text_Pre_Agatha:
.string  "So you've come this far, child.\n"
.string  "Let's see if you can finish it.$"

TeamJohto_Text_Post_Agatha:
.string  "Hmph! You fight with real power.\n"
.string  "Perhaps you're worthy after all.$"


TeamJohto_Text_Pre_Archie:
.string  "The sea will swallow the weak.\n"
.string  "Let's see if you can stand the tide!$"

TeamJohto_Text_Post_Archie:
.string  "Blasted! Even the ocean couldn't\n"
.string  "wash you away.$"


TeamJohto_Text_Pre_Maxie:
.string  "The future belongs to visionaries.\n"
.string  "You will witness mine.$"

TeamJohto_Text_Post_Maxie:
.string  "Impossible... My grand design\n"
.string  "halted by a mere trainer.$"


TeamJohto_Text_After_Steven:
.string  "Battles like that polish a trainer's\n"
.string  "spirit just like stone.$"


TeamJohto_Text_After_Lance:
.string  "Train hard. Dragons respect only\n"
.string  "strength and courage.$"


TeamJohto_Text_After_Drake:
.string  "A battle like that would make any\n"
.string  "old sailor smile.$"


TeamJohto_Text_After_Norman:
.string  "Keep training with discipline.\n"
.string  "That's the mark of a true trainer.$"


TeamJohto_Text_After_Sidney:
.string  "Heh! Come back anytime.\n"
.string  "I love a good scrap.$"


TeamJohto_Text_After_Phoebe:
.string  "The spirits say you'll go far.\n"
.string  "They like you.$"


TeamJohto_Text_After_Agatha:
.string  "Don't grow arrogant.\n"
.string  "The road only gets harder.$"


TeamJohto_Text_After_Archie:
.string  "The sea's still calling.\n"
.string  "We'll settle this another day.$"


TeamJohto_Text_After_Maxie:
.string  "Our clash proved something.\n"
.string  "Strength shapes the future.$"

