PewterCityRocketRoundup_MapScripts::
	.byte 0


//special
RocketRoundup_EventScript_Start_Pewter::
 lock
 faceplayer
  msgbox TeamRocket_Text_Start, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pewter_Start2, MSGBOX_DEFAULT
call ReadyRockets
  warp MAP_PEWTER_CITY_ROCKET_ROUNDUP, 3, 9, 34
  clearflag FLAG_RR_MEOWTH
  setvar VAR_ROCKET_SCORE, 0
release
  END


RocketRoundup_EventScript_Pikachu::
 lock
 faceplayer
  msgbox TeamRocket_Text_Pikachu1, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
  msgbox TeamRocket_Text_Pikachu2, MSGBOX_DEFAULT
  giveitem ITEM_TRAINER_CREST
  setvar VAR_TEMP_A, 1
goto RocketRoundup_EventScript_RoundedUp






RocketRoundup_EventScript_Meowth::
    lock
    faceplayer
	checkflag FLAG_RR_MEOWTH
 goto_if TRUE, RocketRoundup_EventScript_Meowth2
    msgbox TeamRocket_Text_Meowth1, MSGBOX_YESNO
    compare VAR_RESULT, FALSE
    goto_if_eq Decline_Dungeon
	addvar VAR_ROCKET_SCORE, 3
	msgbox TeamRocket_Text_Meowth2, MSGBOX_DEFAULT
	giveitem ITEM_TRAINER_CREST
	setflag FLAG_RR_MEOWTH
    release
    end
	
RocketRoundup_EventScript_Meowth2::
msgbox TeamRocket_Text_Meowth3, MSGBOX_AUTOCLOSE
release
end

RocketRoundup_EventScript_Add1:
addvar VAR_ROCKET_SCORE, 1
return

RocketRoundup_EventScript_Add2:
addvar VAR_ROCKET_SCORE, 2
return

RocketRoundup_EventScript_Add3:
addvar VAR_ROCKET_SCORE, 3
return
	
//scoring




RocketRoundup_EventScript_RoundedUp:
addvar VAR_ROCKET_SCORE, 1
call_if_le VAR_HONOR, 16000, Dungeon_EventScripts_AddHonor
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
goto RocketRoundup_EventScript_GruntScore

RocketRoundup_EventScript_GruntScore:
checktrainerflag 0x21d   //Isaac 2 - grunt
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x224   //Lydia 2 - grunt
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x334   //Pablo 2 - grunt
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x32c   //Andres 2 - grunt
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x25f   //Haley 2 - grunt
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x26e   //James 2 - grunt
   call_if TRUE, RocketRoundup_EventScript_Add1
goto RocketRoundup_EventScript_ThugScore
   
RocketRoundup_EventScript_ThugScore:
  checktrainerflag 0x279   //Lucas 2 - thug
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x27a   //mike 1 - thug
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x27c   //Trent 2 - thug
   call_if TRUE, RocketRoundup_EventScript_Add1
goto RocketRoundup_EventScript_EliteScore

RocketRoundup_EventScript_EliteScore:
checktrainerflag 0x338   //Koji 2 - scientist
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x33c   //Cristin 2 - Scientist
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x340   //Fernando 2 - Psychic
   call_if TRUE, RocketRoundup_EventScript_Add1
checktrainerflag 0x232   //Catherine 2 - Elite 1
   call_if TRUE, RocketRoundup_EventScript_Add3
checktrainerflag 0x330   //Cory 2 - Elite 2
   call_if TRUE, RocketRoundup_EventScript_Add3
checktrainerflag 0x22b   //Jackson 2 - Elite 3
   call_if TRUE, RocketRoundup_EventScript_Add3
   setvar VAR_TEMP_4, 0
   buffernumberstring STR_VAR_2, VAR_ROCKET_SCORE
msgbox TeamRocket_Text_FlavorWin, MSGBOX_DEFAULT	
goto RocketRoundup_EventScript_LoopMoney





RocketRoundup_EventScript_LoopMoney:
subvar VAR_ROCKET_SCORE, 1
addvar VAR_TEMP_4, 1500
addvar VAR_TEMP_5, 15
goto_if_eq VAR_ROCKET_SCORE, 0, RocketRoundup_EventScript_GetScore
goto RocketRoundup_EventScript_LoopMoney

RocketRoundup_EventScript_GetScore:
   buffernumberstring STR_VAR_1, VAR_TEMP_5
msgbox TeamRocket_Text_Money, MSGBOX_DEFAULT
copyvar VAR_0x8000, VAR_TEMP_4
special	AddMoney_Var
goto_if_lt VAR_TEMP_5, 100, RocketRoundup_EventScript_WarpHome
checkflag FLAG_MODIFIER_MONS
call_if TRUE, GetModifiedRewards_Mons
goto_if_lt VAR_TEMP_5, 200, RocketRoundup_EventScript_WarpHome
checkflag FLAG_MODIFIER_ITEMS
call_if TRUE, GetModifiedRewards_Items
checkflag FLAG_DAMAGE_SPECIAL
call_if TRUE, GetModifiedRewards_Damage
checkflag FLAG_DAMAGE_PHYSICAL
call_if TRUE, GetModifiedRewards_Damage
goto_if_lt VAR_TEMP_5, 300, RocketRoundup_EventScript_WarpHome
special PlayerHasFiveMons
compare VAR_RESULT, TRUE
call_if_eq GetModifiedRewards_Count
special PlayerHasFourMons
compare VAR_RESULT, TRUE
call_if_eq GetModifiedRewards_Count
special PlayerHasThreeMons
compare VAR_RESULT, TRUE
call_if_eq GetModifiedRewards_Count
goto_if_lt VAR_TEMP_5, 400, RocketRoundup_EventScript_WarpHome
checkflag FLAG_STATS_HP
call_if TRUE, GetModifiedRewards_StatsHP
checkflag FLAG_STATS_ATK
call_if TRUE, GetModifiedRewards_StatsATK
checkflag FLAG_STATS_DEF
call_if TRUE, GetModifiedRewards_StatsDef
checkflag FLAG_STATS_SPA
call_if TRUE, GetModifiedRewards_StatsSpa
checkflag FLAG_STATS_SPD
call_if TRUE, GetModifiedRewards_StatsSpd
checkflag FLAG_STATS_SPE
call_if TRUE, GetModifiedRewards_StatsSpe
goto RocketRoundup_EventScript_WarpHome

RocketRoundup_EventScript_WarpHome:
goto_if_eq VAR_TEMP_A, 1, RocketRoundup_EventScript_WarpHomePewter
goto_if_eq VAR_TEMP_A, 2, RocketRoundup_EventScript_WarpHomeCerulean
goto_if_eq VAR_TEMP_A, 3, RocketRoundup_EventScript_WarpHomeVermilion
goto_if_eq VAR_TEMP_A, 4, RocketRoundup_EventScript_WarpHomeSaffron
goto_if_eq VAR_TEMP_A, 5, RocketRoundup_EventScript_WarpHomeCinnabar
release
END

RocketRoundup_EventScript_WarpHomePewter:
  warp MAP_PEWTER_CITY, 1, 28, 23
  release
  END
 
RocketRoundup_EventScript_WarpHomeCerulean:
  warp MAP_CERULEAN_LAKE, 0, 25, 28
  release
  END

RocketRoundup_EventScript_WarpHomeVermilion:
  warp MAP_VERMILION_CITY, 0, 23, 30
  release
  END

RocketRoundup_EventScript_WarpHomeSaffron:
  warp MAP_SAFFRON_CITY, 1, 13, 23
  release
  END

RocketRoundup_EventScript_WarpHomeCinnabar:
  warp MAP_CINNABAR_ISLAND, 1, 30, 42
  release
  END


//grunts
RocketRoundup_EventScripts_Grunt1::
trainerbattle_single TRAINER_ISAAC_2, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketRoundup_EventScripts_Grunt1_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Grunt1_Post::
giveitem ITEM_HP_UP
release
end

RocketRoundup_EventScripts_Grunt2::
trainerbattle_single TRAINER_LYDIA_2, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketRoundup_EventScripts_Grunt2_Post
msgbox TeamRocket_Text_Retreat, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Grunt2_Post::
giveitem ITEM_PROTEIN
release
end

RocketRoundup_EventScripts_Grunt3::
trainerbattle_single TRAINER_PABLO_2, TeamRocket_Text_Underwear, TeamRocket_Text_Post, RocketRoundup_EventScripts_Grunt3_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Grunt3_Post::
giveitem ITEM_IRON
release
end

RocketRoundup_EventScripts_Grunt4::
trainerbattle_single TRAINER_ANDRES_2, TeamRocket_Text_Bonus, TeamRocket_Text_Post, RocketRoundup_EventScripts_Grunt4_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Grunt4_Post::
giveitem ITEM_CALCIUM
release
end


RocketRoundup_EventScripts_Grunt5::
trainerbattle_single TRAINER_HALEY_2, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketRoundup_EventScripts_Grunt5_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Grunt5_Post::
giveitem ITEM_ZINC
release
end

RocketRoundup_EventScripts_Grunt6::
trainerbattle_single TRAINER_JAMES_2, TeamRocket_Text_Practice, TeamRocket_Text_Post, RocketRoundup_EventScripts_Grunt6_Post
msgbox TeamRocket_Text_Competence, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Grunt6_Post::
giveitem ITEM_CARBOS
release
end

//helpers for double battles
RocketRoundup_EventScripts_Helper1::
trainerbattle_single TRAINER_SAWYER_2 TeamRocket_Text_Sick, TeamRocket_Text_Post
end

RocketRoundup_EventScripts_Helper2::
trainerbattle_single TRAINER_GABRIELLE_2, TeamRocket_Text_Sick, TeamRocket_Text_Post
end

RocketRoundup_EventScripts_Helper3::
trainerbattle_single TRAINER_THALIA_2, TeamRocket_Text_Distraction, TeamRocket_Text_Post
end

//Thugs - roll each city

RocketRoundup_EventScripts_Thug1::
trainerbattle_single TRAINER_LUCAS_2, TeamRocket_Text_Pre, TeamRocket_Text_Competence, RocketRoundup_EventScripts_Thug1_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Thug1_Post::
giveitem ITEM_MAX_POTION
release
end

RocketRoundup_EventScripts_Thug2::
trainerbattle_single TRAINER_MIKE_1, TeamRocket_Text_Underwear, TeamRocket_Text_Post, RocketRoundup_EventScripts_Thug2_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Thug2_Post::
giveitem ITEM_MAX_ELIXIR
release
end

RocketRoundup_EventScripts_ThugPC::
trainerbattle_single TRAINER_TRENT_2, TeamRocket_Text_Pre, TeamRocket_Text_Pokecenter, RocketRoundup_EventScripts_Thug3_Post
msgbox TeamRocket_Text_Pokecenter, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Thug3_Post::
giveitem ITEM_MAX_REVIVE
release
end

//Specialists

RocketRoundup_EventScripts_Scientist1::
trainerbattle_single TRAINER_KOJI_2, TeamRocket_Text_Statistics, TeamRocket_Text_Post, RocketRoundup_EventScripts_Scientist1_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Scientist1_Post::
giveitem ITEM_BIG_PEARL
release
end

RocketRoundup_EventScripts_Scientist2::
trainerbattle_single TRAINER_CRISTIN_2, TeamRocket_Text_Statistics, TeamRocket_Text_Post, RocketRoundup_EventScripts_Scientist2_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Scientist2_Post::
giveitem ITEM_NUGGET
release
end

RocketRoundup_EventScripts_Psychic::
trainerbattle_single TRAINER_FERNANDO_2, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketRoundup_EventScripts_Psychic_Post
msgbox TeamRocket_Text_NextTime, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Psychic_Post::
giveitem ITEM_STARDUST
release
end

//bosses
RocketRoundup_EventScripts_Elite1::
trainerbattle_single TRAINER_CATHERINE_2, TeamRocket_Text_Pre, TeamRocket_Text_Post, RocketRoundup_EventScripts_Elite1_Post
msgbox TeamRocket_Text_Tired, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Elite1_Post::
giveitem ITEM_EXP_CANDY_XL
release
end

RocketRoundup_EventScripts_Elite2::
trainerbattle_single TRAINER_CORY_2, TeamRocket_Text_Benefits, TeamRocket_Text_Post, RocketRoundup_EventScripts_Elite2_Post
msgbox TeamRocket_Text_Bonus, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Elite2_Post::
giveitem ITEM_PP_UP
release
end

RocketRoundup_EventScripts_Elite3::
trainerbattle_single TRAINER_JACKSON_2, TeamRocket_Text_Pre, TeamRocket_Text_Retreat, RocketRoundup_EventScripts_Elite3_Post
msgbox TeamRocket_Text_Post, MSGBOX_AUTOCLOSE
end

RocketRoundup_EventScripts_Elite3_Post::
giveitem ITEM_BIG_NUGGET
release
end

Team_Rocket_EventScripts_JJ::
trainerbattle_double TRAINER_KIRA_AND_DAN_2, TeamRocket_Text_Pre_JJ, TeamRocket_Text_Post_JJ, MossdeepCity_Gym_Text_TateAndLizaNeedTwoMons, Team_Rocket_EventScript_JJPostWon
msgbox TeamRocket_Text_Post_JJ, MSGBOX_AUTOCLOSE
end

Team_Rocket_EventScript_JJPostWon::
giveitem ITEM_TRAINER_CREST
giveitem ITEM_SACRED_ASH
setflag FLAG_ROCKET_GRUDGEMATCH
addvar VAR_ROCKET_SCORE, 5
release
end

//text


TeamRocket_Text_Money:
.string  "{PLAYER} is awarded {STR_VAR_1}k by the local \nauthorities$"

TeamRocket_Text_Pre:
.string  "Oh look at this little hero.$"

TeamRocket_Text_Post:
.string  "You can't take us all!$"

TeamRocket_Text_Pre_JJ:
.string  "Get ready for trouble!\n"
.string  "And make it double!$"

TeamRocket_Text_Post_JJ:
.string  "Run Meowth! They've got us.\n"
.string  "on the ropes!$"

TeamRocket_Text_Meowth1:
.string  "You found the brains of the.\n"
.string  "operation. Beat him up?$"

TeamRocket_Text_Meowth2:
.string  "Oh let's take that crest!$"

TeamRocket_Text_Meowth3:
.string  "He's licking his wounds.\n"
.string  "Let's leave him alone..$"

TeamRocket_Text_Pikachu1:
.string  "Hey! It's Ash's Pikachu!\n"
.string  "Rescue the little bugger?$"

TeamRocket_Text_Pikachu2:
.string  "Nice, Ash sent you a venmo\n"
.string  "for the help$"

TeamRocket_Text_Start:
.string  "Sounds like a juicy Team\n"
.string  "Rocket plot. Listen in?$"

TeamRocket_Text_Pewter_Start2:
.string  "Oh no! Team Rocket took over the\n"
.string  "City!$\p"

TeamRocket_Text_Pokecenter:
.string  "If you go in that Pokecenter,\n"
.string  "we're all going to dip out.$"

TeamRocket_Text_BullyWon:
.string  "Fine... I'll lighten up.$"

TeamRocket_Text_FlavorWin:
.string "{STR_VAR_2} townspeople commend your\n"
.string  "bravery!$"

//bullies
TeamRocket_Text_GetLost:
.string  "Get lost little kid!$"

TeamRocket_Text_StepUp:
.string  "You're asking for it!$"

TeamRocket_Text_KidCry:
.string  "They're bullying me!$"

TeamRocket_Text_KidHappy:
.string  "Thank you so much i love you!$"



//pre
TeamRocket_Text_Statistics:
.string  "According to my calculations, if a \nplan has failed this many times it's \nstatistically guarenteed to succeed \pon the next try.$"

TeamRocket_Text_Practice:
.string  "Our plan is flawless. We even \npracticed.$"

TeamRocket_Text_Sick:
.string  "Oh its you, I knew I should have \ncalled out sick.$"

TeamRocket_Text_Underwear:
.string  "You may bave beaten me last time, but \ntoday Im wearing lucky underwear.$"

TeamRocket_Text_Distraction:
.string  "Even if you beat me, Im just the \ndistraction.$"

TeamRocket_Text_Bonus:
.string  "I'm not saying Team Rocket is\nstruggling, but they did cut bonuses.$"

TeamRocket_Text_Benefits:
.string  "I'm a villain with benefits. Dental. Vision. \nCrime.$"


//post
TeamRocket_Text_Competence:
.string  "Curses! Foiled again by basic \ncompetence!$"

TeamRocket_Text_Retreat:
.string  "Retreat! Strategically! Emotionally!$"

TeamRocket_Text_NextTime:
.string  "We'll get you next time! Probably! \nEventually!$"

TeamRocket_Text_Tired:
.string  "We’re still tired from last time!$"



