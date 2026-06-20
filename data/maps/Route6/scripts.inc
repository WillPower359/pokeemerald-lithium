Route6_MapScripts::
	.byte 0

Route6_EventScript_RouteSign::
	msgbox Route6_Text_RouteSign, MSGBOX_SIGN
	end

Route6_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route6_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route6_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 24, PalletTown_Mayor				//new
call Route6_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route6_EventScript_Resetcall:
cleartrainerflag 0xbf   //Kirk
cleartrainerflag 0xc2   //Shawn
cleartrainerflag 0x143   //Ben
cleartrainerflag 0x289   //Vivian
cleartrainerflag 0x322   //Angelo
return

Route6_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0xbf   //Kirk
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc2   //Shawn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x143   //Ben
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x289   //Vivian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x322   //Angelo
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route6_EventScript_PardonAccepted

Route6_EventScript_PardonAccepted:
settrainerflag 0xbf   //Kirk
settrainerflag 0xc2   //Shawn
settrainerflag 0x143   //Ben
settrainerflag 0x289   //Vivian
settrainerflag 0x322   //Angelo
release
end


Route6_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0xbf   //Kirk
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0xc2   //Shawn
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x143   //Ben
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x289   //Vivian
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x322   //Angelo
   call_if FALSE, RouteMod_EventScript_Increment 
goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 3
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards




//chef
//Berry Range: 514 - 580

//FLAG_SPICES_RECIEVED
//FLAG_SPICES_DELIVERED

Town_EventScripts_Spices::
lock
faceplayer
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
goto_if_unset FLAG_SPICES_RECIEVED, Town_EventScripts_SpicesRecieve
msgbox Chef_Text_SpiceRecieved, MSGBOX_DEFAULT
release
end

Town_EventScripts_SpicesRecieve:
setflag FLAG_SPICES_RECIEVED
msgbox Chef_Text_Spice, MSGBOX_DEFAULT
release
end

Town_EventScripts_SpicescheckGive:
goto_if_unset FLAG_SPICES_DELIVERED, Town_EventScripts_SpicesGive
return

Town_EventScripts_SpicesGive:
setflag FLAG_SPICES_DELIVERED
msgbox Chef_Text_SpiceGiven, MSGBOX_DEFAULT
giveitem ITEM_BIG_NUGGET
release
end

//handlers
Town_EventScripts_Chef::
lock
faceplayer
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
call_if_set FLAG_SPICES_RECIEVED, Town_EventScripts_SpicescheckGive
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
goto_if_ge VAR_DAILY_BERRY, 572, Town_EventScripts_Steak
goto_if_ge VAR_DAILY_BERRY, 564, Town_EventScripts_Red
goto_if_ge VAR_DAILY_BERRY, 557, Town_EventScripts_Poultry
goto_if_ge VAR_DAILY_BERRY, 549, Town_EventScripts_Chicken
goto_if_ge VAR_DAILY_BERRY, 542, Town_EventScripts_Fish
goto_if_ge VAR_DAILY_BERRY, 535, Town_EventScripts_Seafood
goto_if_ge VAR_DAILY_BERRY, 528, Town_EventScripts_Shellfish
goto_if_ge VAR_DAILY_BERRY, 521, Town_EventScripts_Vegan
goto Town_EventScripts_Chef

Town_EventScripts_Chef2::
lock
faceplayer
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
call_if_set FLAG_SPICES_RECIEVED, Town_EventScripts_SpicescheckGive
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
goto_if_ge VAR_DAILY_BERRY, 572, Town_EventScripts_Seafood
goto_if_ge VAR_DAILY_BERRY, 564, Town_EventScripts_Shellfish
goto_if_ge VAR_DAILY_BERRY, 557, Town_EventScripts_Vegan
goto_if_ge VAR_DAILY_BERRY, 549, Town_EventScripts_Steak
goto_if_ge VAR_DAILY_BERRY, 542, Town_EventScripts_Red
goto_if_ge VAR_DAILY_BERRY, 535, Town_EventScripts_Poultry
goto_if_ge VAR_DAILY_BERRY, 528, Town_EventScripts_Chicken
goto_if_ge VAR_DAILY_BERRY, 521, Town_EventScripts_Fish
goto Town_EventScripts_Chef

//flavors
Town_EventScripts_Steak:
msgbox Chef_Text_Steak, MSGBOX_DEFAULT
msgbox Chef_Text_Sell MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto Town_EventScripts_SteakBuy

Town_EventScripts_SteakBuy:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8005, 128
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Tauros	
setvar VAR_0x8005, 241
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Miltank	
setvar VAR_0x8005, 335
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Zangoose
goto Town_EventScripts_NoBuy

Town_EventScripts_Red:
msgbox Chef_Text_Red, MSGBOX_DEFAULT
msgbox Chef_Text_Sell MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto Town_EventScripts_RedBuy

Town_EventScripts_RedBuy:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8005, 220
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Swinub
setvar VAR_0x8005, 179
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Mareep	
setvar VAR_0x8005, 234
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Stantler
goto Town_EventScripts_NoBuy

Town_EventScripts_Poultry:
msgbox Chef_Text_Poultry, MSGBOX_DEFAULT
msgbox Chef_Text_Sell MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto Town_EventScripts_PoultryBuy

Town_EventScripts_PoultryBuy:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8005, 83
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Farfechd	
setvar VAR_0x8005, 84
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Doduo	
setvar VAR_0x8005, 163
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Hoothoot
goto Town_EventScripts_NoBuy

Town_EventScripts_Chicken:
msgbox Chef_Text_Chicken, MSGBOX_DEFAULT
msgbox Chef_Text_Sell MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto Town_EventScripts_ChickenBuy

Town_EventScripts_ChickenBuy:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8005, 21
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Spearow
setvar VAR_0x8005, 16
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Pidgey	
setvar VAR_0x8005, 276
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Tailow
goto Town_EventScripts_NoBuy

Town_EventScripts_Fish:
msgbox Chef_Text_Fish, MSGBOX_DEFAULT
msgbox Chef_Text_Sell MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto Town_EventScripts_FishBuy

Town_EventScripts_FishBuy:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8005, 129
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Magikarp	
setvar VAR_0x8005, 118
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Goldeen
setvar VAR_0x8005, 318
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Carvanha
goto Town_EventScripts_NoBuy

Town_EventScripts_Seafood:
msgbox Chef_Text_Seafood, MSGBOX_DEFAULT
msgbox Chef_Text_Sell MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto Town_EventScripts_SeafoodBuy

Town_EventScripts_SeafoodBuy:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8005, 116
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Horsea	
setvar VAR_0x8005, 72
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Tentacool	
setvar VAR_0x8005, 223
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Remoraid
goto Town_EventScripts_NoBuy

Town_EventScripts_Shellfish:
msgbox Chef_Text_Shellfish, MSGBOX_DEFAULT
msgbox Chef_Text_Sell MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto Town_EventScripts_ShellfishBuy

Town_EventScripts_ShellfishBuy:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8005, 98
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Krabby	
setvar VAR_0x8005, 90
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Shellder	
setvar VAR_0x8005, 366
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Clampearl
goto Town_EventScripts_NoBuy

Town_EventScripts_Vegan:
msgbox Chef_Text_Vegan, MSGBOX_DEFAULT
msgbox Chef_Text_Sell MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Decline_Dungeon
goto Town_EventScripts_VeganBuy

Town_EventScripts_VeganBuy:
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
setvar VAR_0x8005, 102
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Execute	
setvar VAR_0x8005, 43
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Oddish	
setvar VAR_0x8005, 69
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Bellsprout
setvar VAR_0x8005, 285
special CheckSelectedMonMatchesVar											
goto_if_eq VAR_RESULT, TRUE, Town_EventScripts_Shroomish
goto Town_EventScripts_NoBuy


//ingredients
Town_EventScripts_Tauros:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 128
call Town_EventScripts_30
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_SteakBuy

Town_EventScripts_Miltank:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 241
call Town_EventScripts_30
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_SteakBuy

Town_EventScripts_Zangoose:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 335
call Town_EventScripts_40
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_SteakBuy

Town_EventScripts_Swinub:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 220
call Town_EventScripts_30
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_RedBuy

Town_EventScripts_Mareep:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 179
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_RedBuy

Town_EventScripts_Stantler:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 234
call Town_EventScripts_40
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_RedBuy

Town_EventScripts_Farfechd:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 83
call Town_EventScripts_40
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_PoultryBuy

Town_EventScripts_Doduo:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 84
call Town_EventScripts_30
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_PoultryBuy

Town_EventScripts_Hoothoot:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 163
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_PoultryBuy

Town_EventScripts_Spearow:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 21
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_ChickenBuy

Town_EventScripts_Pidgey:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 16
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_ChickenBuy

Town_EventScripts_Tailow:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 276
call Town_EventScripts_30
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_ChickenBuy

Town_EventScripts_Magikarp:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 129
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_FishBuy

Town_EventScripts_Goldeen:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 118
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_FishBuy

Town_EventScripts_Carvanha:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 318
call Town_EventScripts_40
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_FishBuy

Town_EventScripts_Horsea:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 116
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_SeafoodBuy

Town_EventScripts_Tentacool:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 72
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_SeafoodBuy

Town_EventScripts_Remoraid:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 223
call Town_EventScripts_30
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_SeafoodBuy

Town_EventScripts_Krabby:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 98
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_ShellfishBuy

Town_EventScripts_Shellder:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 90
call Town_EventScripts_30
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_ShellfishBuy

Town_EventScripts_Clampearl:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 366
call Town_EventScripts_40
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_ShellfishBuy

Town_EventScripts_Execute:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 102
call Town_EventScripts_30
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_VeganBuy

Town_EventScripts_Oddish:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 43
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_VeganBuy

Town_EventScripts_Bellsprout:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 69
call Town_EventScripts_20
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_VeganBuy

Town_EventScripts_Shroomish:
special TakeSelectedPartyMon
bufferspeciesname STR_VAR_2, 285
call Town_EventScripts_40
goto_if_eq VAR_CHEF, 5, Town_EventScripts_ChefFull
call Town_EventScripts_ChefMore
goto Town_EventScripts_VeganBuy




//engine
Town_EventScripts_NoBuy:
random 4
goto_if_eq VAR_RESULT, 0, Town_EventScripts_No1
goto_if_eq VAR_RESULT, 1, Town_EventScripts_No2
goto_if_eq VAR_RESULT, 2, Town_EventScripts_No3
goto_if_eq VAR_RESULT, 3, Town_EventScripts_No4
release
end


Town_EventScripts_20:
buffernumberstring STR_VAR_1, 20
msgbox Chef_Text_Pay MSGBOX_DEFAULT
addmoney 20000
addvar VAR_CHEF, 1
return

Town_EventScripts_30:
buffernumberstring STR_VAR_1, 30
msgbox Chef_Text_Pay MSGBOX_DEFAULT
addmoney 30000
addvar VAR_CHEF, 1
return

Town_EventScripts_40:
buffernumberstring STR_VAR_1, 40
msgbox Chef_Text_Pay MSGBOX_DEFAULT
addmoney 40000
addvar VAR_CHEF, 1
return


Town_EventScripts_ChefFull:
msgbox Chef_Text_Done MSGBOX_DEFAULT
release
end

Town_EventScripts_ChefMore:
msgbox Chef_Text_More MSGBOX_YESNO
goto_if_eq VAR_RESULT, FALSE, Town_EventScripts_Dismiss
return


Town_EventScripts_Dismiss:
msgbox Chef_Text_Dismiss MSGBOX_DEFAULT
release
end

Town_EventScripts_No1:
msgbox Chef_Text_No1 MSGBOX_DEFAULT
release
end

Town_EventScripts_No2:
msgbox Chef_Text_No2 MSGBOX_DEFAULT
release
end

Town_EventScripts_No3:
msgbox Chef_Text_No3 MSGBOX_DEFAULT
release
end

Town_EventScripts_No4:
msgbox Chef_Text_No4 MSGBOX_DEFAULT
release
end

Route6_Text_RouteSign:
	.string "ROUTE 6\n"
	.string "A pond with potential.$"

//spices
Chef_Text_Spice:
.string "I have some extra spices here. Why don't\n"
.string "you take some.$"


Chef_Text_SpiceRecieved:
.string "Those southern chefs love these main\n"
.string "land spices, but they go stale quick.$"

Chef_Text_SpiceGiven:
.string "You got the Bonsai Signature Blend!?\n"
.string "Here, take my money!$"



//chefs
Chef_Text_Steak:
.string "The townspeople are craving steak! I  \n"
.string "need Tauros, Miltank, or Zangoose.$"

Chef_Text_Red:
.string "The townspeople are craving red meat \n"
.string "so I need Mareep, Swinub, or Stantler.$"

Chef_Text_Poultry:
.string "The townspeople are craving some bird.  \n"
.string "I need Hoothoot, Doduo, or Farfech'd.$"

Chef_Text_Chicken:
.string "The townspeople are craving chicken.\n"
.string "I need Pidgey, Spearow, or Tailow.$"

Chef_Text_Fish:
.string "The townspeople are craving fish. I\n"
.string "need Magikarp, Goldeen, or Carvanha.$"

Chef_Text_Seafood:
.string "The townspeople are craving seafood. I\n"
.string "need Horsea, Tentacool, or Remoraid.$"

Chef_Text_Shellfish:
.string "The townspeople are craving shellfish.\n"
.string "I need Shellder, Krabby, or \p"
.string "Clampearl.$"

Chef_Text_Vegan:
.string "These townspeople are vegan so I need\n"
.string "some Oddish, Bellsprout, Exeggcute, or\p"
.string "Shroomish.$"

Chef_Text_Pay:
.string "Supurb find, here's {STR_VAR_1}k for this \n"
.string "{STR_VAR_2}.$"

Chef_Text_Sell:
.string "Would you fine traveler be able to      \n"
.string "supply any of these ingredients?$"

Chef_Text_More:
.string "Oh yeah give me all that. Got any more?$"

Chef_Text_No1:
.string "I would never!$"

Chef_Text_No2:
.string "Well that'll get up and walk out of the \n"
.string "pan!$"

Chef_Text_No3:
.string "Im a chef not a magician!$"

Chef_Text_No4:
.string "No, the townspeople won't eat that.$"

Chef_Text_Done:
.string "That should suffice the appetites!      \n"
.string "You're the best.$"

Chef_Text_Dismiss:
.string "What a haul! I'm glad you stopped \nthrough {PLAYER}$"

