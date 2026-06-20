ViridianForest_MapScripts::
	.byte 0

ViridianForest_EventScript_Main_Sign::
msgbox ViridianForest_Main_Sign_Text, MSGBOX_SIGN
	end


//FLAG_TEMP_1E - reset levilizer
//FLAG_TEMP_1F - reset randomizer
//FLAG_TEMP_1A - stop consecutive rivals
//VAR_TEMP_1



ViridianForest_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, ViridianForest_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, ViridianForest_EventScript_Pardon	//
call PalletTown_EventScript_StopCheating	
call_if_eq  VAR_CAMPAIGN_KANTO, 22, PalletTown_Mayor		
call ViridianForest_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
call_if_eq VAR_TOWN_MASCOT, 9, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		

Route_EventScript_Mascot:
setflag FLAG_TEMP_E
return

//new
ViridianForest_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0
checktrainerflag 0x151   //Ivan
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x13f   //Billy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25c   //Haley 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x88   //Winston 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x2b8   //DARIAN
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1e3   //Gina And Mia 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x72   //Cindy 1
   call_if FALSE, RouteMod_EventScript_Increment
goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto ViridianForest_EventScript_PardonAccepted

ViridianForest_EventScript_PardonAccepted:
settrainerflag 0x151   //Ivan
settrainerflag 0x13f   //Billy
settrainerflag 0x25c   //Haley 1
settrainerflag 0x88   //Winston 1
settrainerflag 0x2b8   //DARIAN
settrainerflag 0x1e3   //Gina And Mia 1
settrainerflag 0x72   //Cindy 1
release
end
//new

RouteMod_EventScript_PardonDenied:
msgbox PalletTown_Text_MimeDenied, MSGBOX_DEFAULT
release
end

RouteMod_EventScript_Clear:
msgbox PalletTown_Text_MimeClear, MSGBOX_DEFAULT
return


RouteMod_EventScript_Increment:
addvar VAR_TEMP_1, 1
return

RouteMod_EventScript_IncrementD:
addvar VAR_TEMP_D, 1
return

RouteMod_EventScript_Charge4:
buffernumberstring STR_VAR_1, 4
msgbox PalletTown_Text_MimesFee, MSGBOX_YESNO
checkitem ITEM_TRAINER_CREST 4
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
removeitem ITEM_TRAINER_CREST 4
return

RouteMod_EventScript_Charge3:
buffernumberstring STR_VAR_1, 3
msgbox PalletTown_Text_MimesFee, MSGBOX_YESNO
checkitem ITEM_TRAINER_CREST 3
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
removeitem ITEM_TRAINER_CREST 3
return

RouteMod_EventScript_Charge2:
buffernumberstring STR_VAR_1, 2
msgbox PalletTown_Text_MimesFee, MSGBOX_YESNO
checkitem ITEM_TRAINER_CREST 
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
removeitem ITEM_TRAINER_CREST 2
return

RouteMod_EventScript_Charge1:
buffernumberstring STR_VAR_1, 1
msgbox PalletTown_Text_MimesFee, MSGBOX_YESNO
checkitem ITEM_TRAINER_CREST 1
goto_if_eq VAR_RESULT, FALSE, UVC_EventScript_NotEnough
removeitem ITEM_TRAINER_CREST 1
return

ViridianForest_EventScript_ReadyRumble:
goto_if_set FLAG_MAYORS_BONUS, ViridianForest_EventScript_RumbleMayor  
goto ViridianForest_EventScript_ReadyText

ViridianForest_EventScript_RumbleMayor:
goto_if_eq VAR_EXPEDITION_UTILITY, 1, ViridianForest_EventScript_MimesFlip  
goto_if_eq VAR_EXPEDITION_UTILITY, 2, ViridianForest_EventScript_FlipSpecial  
goto_if_eq VAR_EXPEDITION_UTILITY, 3, ViridianForest_EventScript_FlipPhysical 

ViridianForest_EventScript_MimesFlip:		//
msgbox PalletTown_MimesCoin, MSGBOX_DEFAULT
random 2
goto_if_eq VAR_RESULT, 1, ViridianForest_EventScript_FlipSpecial
goto ViridianForest_EventScript_FlipPhysical

ViridianForest_EventScript_FlipSpecial:
setflag FLAG_RANDOMIZER_ENABLED
msgbox PalletTown_MimesSpecial, MSGBOX_DEFAULT
call_if_unset FLAG_DAMAGE_SPECIAL, ViridianForest_EventScript_HoldSpecial
clearflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_DAMAGE_SPECIAL
setflag FLAG_MODIFIER_DAMAGE
goto ViridianForest_EventScript_MimesDice

ViridianForest_EventScript_FlipPhysical:
setflag FLAG_RANDOMIZER_ENABLED
msgbox PalletTown_MimesPhysical, MSGBOX_DEFAULT
call_if_unset FLAG_DAMAGE_PHYSICAL, ViridianForest_EventScript_HoldPhysical
clearflag FLAG_DAMAGE_SPECIAL
setflag FLAG_DAMAGE_PHYSICAL
setflag FLAG_MODIFIER_DAMAGE
goto ViridianForest_EventScript_MimesDice

ViridianForest_EventScript_MimesDice:
clearflag FLAG_STATS_ATK
clearflag FLAG_STATS_DEF
clearflag FLAG_STATS_SPD
clearflag FLAG_STATS_SPA
clearflag FLAG_STATS_SPD
clearflag FLAG_STATS_HP
setflag FLAG_MODIFIER_STATS
setvar VAR_TEMP_6, 3
msgbox PalletTown_MimesDie, MSGBOX_DEFAULT
goto ViridianForest_EventScript_RollDice

ViridianForest_EventScript_RollDice:
addvar VAR_TEMP_6, -1
random 6
call_if_eq VAR_RESULT, 1, HouseChallenge_EventScripts_Att
call_if_eq VAR_RESULT, 2, HouseChallenge_EventScripts_Def
call_if_eq VAR_RESULT, 3, HouseChallenge_EventScripts_HP
call_if_eq VAR_RESULT, 4, HouseChallenge_EventScripts_Spa
call_if_eq VAR_RESULT, 5, HouseChallenge_EventScripts_Spd
call_if_eq VAR_RESULT, 0, HouseChallenge_EventScripts_Spe
goto_if_gt VAR_TEMP_6, 0, ViridianForest_EventScript_RollDice
goto ViridianForest_EventScript_MimesItems


ViridianForest_EventScript_MimesItems:
msgbox PalletTown_MimesGambit, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, ViridianForest_EventScript_ReadyText
clearflag FLAG_ITEMS_LEFTOVERS
clearflag FLAG_ITEMS_ROCKYHELM
clearflag FLAG_ITEMS_REDCARD
clearflag FLAG_ITEMS_SHOALBELL
random 4
call_if_eq VAR_RESULT, 0, HouseChallenge_EventScripts_Leftovers
call_if_eq VAR_RESULT, 1, HouseChallenge_EventScripts_Helmets
call_if_eq VAR_RESULT, 2, HouseChallenge_EventScripts_Cards
call_if_eq VAR_RESULT, 3, HouseChallenge_EventScripts_Bells
setflag FLAG_MAYORS_BONUS2
msgbox PalletTown_DevilishGrin, MSGBOX_DEFAULT
goto ViridianForest_EventScript_ReadyText




ViridianForest_EventScript_HoldPhysical:
setflag FLAG_HOLD_PHYSICAL
return

ViridianForest_EventScript_HoldSpecial:
setflag FLAG_HOLD_SPECIAL
return

ViridianForest_EventScript_ReadyText:
random 10
buffernumberstring STR_VAR_1, VAR_RESULT
//msgbox PalletTown_Text_Debug, MSGBOX_SIGN
goto_if_gt VAR_RESULT, 6, ViridianForest_EventScript_RollRumble
goto_if_gt VAR_RESULT, 4, ViridianForest_EventScript_RollNoon
msgbox PalletTown_Text_Rumble, MSGBOX_SIGN
release
end

ViridianForest_EventScript_RollRumble:
goto_if_gt VAR_RIVALRY, 3, ViridianForest_EventScript_RollChamp
msgbox PalletTown_Text_Littleroot, MSGBOX_SIGN
release
end

ViridianForest_EventScript_RollChamp:
msgbox PalletTown_Text_Champ, MSGBOX_SIGN
release
end

ViridianForest_EventScript_RollNoon:
msgbox PalletTown_Text_HighNoon, MSGBOX_SIGN
release
end

ViridianForest_EventScript_Resetcall:
cleartrainerflag 0x151   //Ivan
cleartrainerflag 0x13f   //Billy
cleartrainerflag 0x25c   //Haley 1
cleartrainerflag 0x88   //Winston 1
cleartrainerflag 0x2b8   //DARIAN
cleartrainerflag 0x1e3   //Gina And Mia 1
cleartrainerflag 0x72   //Cindy 1
return



ViridianForest_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x151   //Ivan
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x13f   //Billy
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x25c   //Haley 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x88   //Winston 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x2b8   //DARIAN
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1e3   //Gina And Mia 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x72   //Cindy 1
   call_if FALSE, RouteMod_EventScript_Increment   
goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging   
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 3
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

PalletTown_Mayor:
msgbox PalletTown_Text_Mayor, MSGBOX_SIGN
setflag FLAG_MAYORS_BONUS
return


GetModifiedMoney1:
addmoney 6000
buffernumberstring STR_VAR_3, 6
msgbox PalletTown_Text_Payout1, MSGBOX_DEFAULT	
return

GetModifiedMoney2:
addmoney 12000
buffernumberstring STR_VAR_3, 12
msgbox PalletTown_Text_Payout1, MSGBOX_DEFAULT	
return

GetModifiedMoney3:
addmoney 18000
buffernumberstring STR_VAR_3, 18
msgbox PalletTown_Text_Payout2, MSGBOX_DEFAULT	
return

GetModifiedMoney4:
addmoney 24000
buffernumberstring STR_VAR_3, 24
msgbox PalletTown_Text_Payout2, MSGBOX_DEFAULT	
return

GetModifiedMoney5:
addmoney 30000
buffernumberstring STR_VAR_3, 30
msgbox PalletTown_Text_Payout3, MSGBOX_DEFAULT	
return

GetModifiedMoney6:
addmoney 36000
buffernumberstring STR_VAR_3, 36
msgbox PalletTown_Text_Payout3, MSGBOX_DEFAULT	
return

GetModifiedMoney7:
addmoney 42000
buffernumberstring STR_VAR_3, 42
msgbox PalletTown_Text_Payout4, MSGBOX_DEFAULT	
return

GetModifiedMoney8:
addmoney 48000
buffernumberstring STR_VAR_3, 48
msgbox PalletTown_Text_Payout4, MSGBOX_DEFAULT	
return

GetModifiedMoney9:
addmoney 54000
buffernumberstring STR_VAR_3, 54
msgbox PalletTown_Text_Payout4, MSGBOX_DEFAULT	
return

GetModifiedMoney10:
addmoney 60000
buffernumberstring STR_VAR_3, 60
msgbox PalletTown_Text_Payout5, MSGBOX_DEFAULT	
return

GetModifiedRewards:
call_if_eq VAR_TEMP_8, 1, GetModifiedMoney1
call_if_eq VAR_TEMP_8, 2, GetModifiedMoney2
call_if_eq VAR_TEMP_8, 3, GetModifiedMoney3
call_if_eq VAR_TEMP_8, 4, GetModifiedMoney4
call_if_eq VAR_TEMP_8, 5, GetModifiedMoney5
call_if_eq VAR_TEMP_8, 6, GetModifiedMoney6
call_if_eq VAR_TEMP_8, 7, GetModifiedMoney7
call_if_eq VAR_TEMP_8, 8, GetModifiedMoney8
call_if_eq VAR_TEMP_8, 9, GetModifiedMoney9
call_if_eq VAR_TEMP_8, 10, GetModifiedMoney10
goto GetModifiedRewardsItems

GetModifiedRewardsItems:
checkflag FLAG_MODIFIER_MONS
call_if TRUE, GetModifiedRewards_Mons
checkflag FLAG_MODIFIER_ITEMS
call_if TRUE, GetModifiedRewards_Items
checkflag FLAG_DAMAGE_SPECIAL
call_if TRUE, GetModifiedRewards_Damage
checkflag FLAG_DAMAGE_PHYSICAL
call_if TRUE, GetModifiedRewards_Damage
special PlayerHasFiveMons
compare VAR_RESULT, TRUE
call_if_eq GetModifiedRewards_Count
special PlayerHasFourMons
compare VAR_RESULT, TRUE
call_if_eq GetModifiedRewards_Count
special PlayerHasThreeMons
compare VAR_RESULT, TRUE
call_if_eq GetModifiedRewards_Count
checkflag FLAG_MODIFIER_STATS
goto_if TRUE, GetModifiedRewards_Stats
goto GetModifiedItemsClose

GetModifiedItemsClose:
checkflag FLAG_DAILY_WIN
goto_if FALSE, GetFirstWinRewards
checkflag FLAG_DOUBLE_REWARDSFLAG
goto_if TRUE, GetDoubleRewards
call_if_set FLAG_HOLD_PHYSICAL, ClearPhysical
call_if_set FLAG_HOLD_SPECIAL, ClearSpecial
goto_if_set FLAG_TEMP_19, RollBonusEventGold
checkflag FLAG_MAYORS_BONUS
goto_if TRUE, GetMayorsRewards
checkflag FLAG_MAYORS_BONUS2
call_if TRUE, GetMayorsBonus
call_if_eq VAR_EXPEDITION_UTILITY, 1, ExpeditionHoenn
call_if_eq VAR_EXPEDITION_UTILITY, 2, ExpeditionKanto
call_if_eq VAR_EXPEDITION_UTILITY, 3, ExpeditionJohto
checkflag FLAG_TEMP_E
call_if TRUE, GetMascotBonus
setvar VAR_EXPEDITION_UTILITY, 0
call_if_unset FLAG_TEMP_1A, ModifiedRollforRival
goto GetModifiedPostageRewards

RollBonusEventGold:
random 10
goto_if_eq VAR_RESULT, 7
release
end

GetBonusEventGold:
msgbox Reward_Text_Gold, MSGBOX_DEFAULT
addvar VAR_WALLET_GLD, 1
release
end


GetModifiedPostageRewards:
checkflag FLAG_DOMESTIC_CARRYINGKANTO
goto_if TRUE, GetModifiedRewardsPostDomestic
checkflag FLAG_DOMESTIC_CARRYINGJOHTO
goto_if TRUE, GetModifiedRewardsPostDomestic
checkflag FLAG_DOMESTIC_CARRYINGHOENN
goto_if TRUE, GetModifiedRewardsPostDomestic
checkflag FLAG_INTERNATIONAL_CARRYING
goto_if TRUE, GetModifiedRewardsPostInternational
release
end

ExpeditionHoenn:
addvar VAR_EXPEDITION_HOENN, 1
return

ExpeditionKanto:
addvar VAR_EXPEDITION_KANTO, 1
return

ExpeditionJohto:
addvar VAR_EXPEDITION_JOHTO, 1
return

ClearPhysical:
clearflag FLAG_DAMAGE_PHYSICAL
clearflag FLAG_MODIFIER_DAMAGE
clearflag FLAG_HOLD_PHYSICAL
return

ClearSpecial:
clearflag FLAG_DAMAGE_SPECIAL
clearflag FLAG_MODIFIER_DAMAGE
clearflag FLAG_HOLD_SPECIAL
return

GetModifiedRewards_Count:
giveitem ITEM_STARDUST
return

GetModifiedRewards_Mons:
giveitem ITEM_EXP_CANDY_L
return

GetModifiedRewards_Items:
giveitem ITEM_BIG_NUGGET
return

GetModifiedRewards_Damage:
giveitem ITEM_TRAINER_CREST 3
return

GetMascotBonus:
giveitem ITEM_STARDUST 1
  msgbox PalletTown_Mascot, MSGBOX_DEFAULT
return

GetModifiedRewards_Stats:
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
goto GetModifiedItemsClose


GetDoubleRewards:
clearflag FLAG_DOUBLE_REWARDSFLAG
  msgbox PalletTown_Text_DoubleRewards, MSGBOX_DEFAULT
goto GetModifiedRewardsItems

GetFirstWinRewards:
setflag FLAG_DAILY_WIN
  msgbox PalletTown_FirstWin, MSGBOX_DEFAULT
goto GetModifiedRewards

GetMayorsRewards:
goto_if_eq VAR_EXPEDITION_UTILITY, 1, GetMayorsRewardsHoenn
goto_if_eq VAR_EXPEDITION_UTILITY, 2, GetMayorsRewardsKanto
goto_if_eq VAR_EXPEDITION_UTILITY, 3, GetMayorsRewardsJohto
end

GetMayorsRewardsHoenn:
clearflag FLAG_MAYORS_BONUS
setvar VAR_CAMPAIGN_HOENN, 0
  msgbox PalletTown_MayorsPresent, MSGBOX_DEFAULT
goto GetModifiedRewards

GetMayorsRewardsKanto:
clearflag FLAG_MAYORS_BONUS
setvar VAR_CAMPAIGN_KANTO, 0
  msgbox PalletTown_MayorsPresent, MSGBOX_DEFAULT
goto GetModifiedRewards

GetMayorsRewardsJohto:
clearflag FLAG_MAYORS_BONUS
setvar VAR_CAMPAIGN_JOHTO, 0
  msgbox PalletTown_MayorsPresent, MSGBOX_DEFAULT
goto GetModifiedRewards

GetMayorsBonus:
clearflag FLAG_MAYORS_BONUS2
finditem ITEM_BIG_NUGGET
return



GetModifiedRival:
  msgbox Gymscripts_Text_AskRival, MSGBOX_YESNO
goto_if_eq VAR_RESULT, YES, BattleRivalforRewards
goto GetModifiedPostageRewards

ModifiedRollforRival:
random 20
goto_if_lt VAR_RESULT, VAR_RIVALRY, GetModifiedRival
return

BattleRivalforRewards:
addvar VAR_RIVALRY, -1
special HealPlayerParty
setflag FLAG_TEMP_1A
random 4
goto_if_eq VAR_RESULT, 0, ModifiedBattleRivalMay
goto_if_eq VAR_RESULT, 1, ModifiedBattleRivalBrenden
goto_if_eq VAR_RESULT, 2, ModifiedBattleRivalLeaf
goto_if_eq VAR_RESULT, 3, ModifiedBattleRivalWally
goto GetModifiedPostageRewards			//failsafe

ModifiedBattleRivalMay:
call_if_unset FLAG_FORCE_LEVEL, HoldLevilizer
call_if_set FLAG_RANDOMIZER_ENABLED, HoldRandomizer
trainerbattle_no_intro TRAINER_MAY_PLACEHOLDER, Gymscripts_Text_Rival
call_if_set FLAG_TEMP_1E, ResetLevilizer
call_if_set FLAG_TEMP_1F, ResetRandomizer
goto GetModifiedRewards

ModifiedBattleRivalBrenden:
call_if_unset FLAG_FORCE_LEVEL, HoldLevilizer
call_if_set FLAG_RANDOMIZER_ENABLED, HoldRandomizer
trainerbattle_no_intro TRAINER_BRENDAN_PLACEHOLDER, Gymscripts_Text_Rival
call_if_set FLAG_TEMP_1E, ResetLevilizer
call_if_set FLAG_TEMP_1F, ResetRandomizer
goto GetModifiedRewards

ModifiedBattleRivalLeaf:
call_if_unset FLAG_FORCE_LEVEL, HoldLevilizer
call_if_set FLAG_RANDOMIZER_ENABLED, HoldRandomizer
trainerbattle_no_intro TRAINER_LEAF, Gymscripts_Text_Rival
call_if_set FLAG_TEMP_1E, ResetLevilizer
call_if_set FLAG_TEMP_1F, ResetRandomizer
goto GetModifiedRewards

ModifiedBattleRivalWally:
call_if_unset FLAG_FORCE_LEVEL, HoldLevilizer
call_if_set FLAG_RANDOMIZER_ENABLED, HoldRandomizer
trainerbattle_no_intro TRAINER_WALLY_VR_5, Gymscripts_Text_Rival
call_if_set FLAG_TEMP_1E, ResetLevilizer
call_if_set FLAG_TEMP_1F, ResetRandomizer
goto GetModifiedRewards

HoldLevilizer:
setflag FLAG_TEMP_1E
setflag FLAG_FORCE_LEVEL
return

HoldRandomizer:
setflag FLAG_TEMP_1F
clearflag FLAG_RANDOMIZER_ENABLED
return

ResetLevilizer:
clearflag FLAG_TEMP_1E
clearflag FLAG_FORCE_LEVEL
return

ResetRandomizer:
clearflag FLAG_TEMP_1F
setflag FLAG_RANDOMIZER_ENABLED
return


GetModifiedRewards_StatsHP:
giveitem ITEM_HP_UP
return

GetModifiedRewards_StatsATK:
giveitem ITEM_PROTEIN
return

GetModifiedRewards_StatsDef:
giveitem ITEM_IRON
return

GetModifiedRewards_StatsSpa:
giveitem ITEM_CALCIUM
return

GetModifiedRewards_StatsSpd:
giveitem ITEM_ZINC
return

GetModifiedRewards_StatsSpe:
giveitem ITEM_CARBOS
return

PalletTown_EventScript_StillChallenging:
buffernumberstring STR_VAR_1, VAR_TEMP_1
  msgbox PalletTown_Text_StillChallenging, MSGBOX_DEFAULT
  setvar VAR_TEMP_1, 0
  release
  end

PalletTown_EventScript_StillChallengingD:
buffernumberstring STR_VAR_1, VAR_TEMP_D
  msgbox PalletTown_Text_StillChallenging, MSGBOX_DEFAULT
  setvar VAR_TEMP_1, 0
  release
  end

GetModifiedRewardsPostDomestic:
call_if_lt VAR_DOMESTIC_POSTAGE, 3, Rewards_Eventscripts_IncrementDomestic
checkflag FLAG_INTERNATIONAL_CARRYING
goto_if TRUE, GetModifiedRewardsPostInternational
release
end

Rewards_Eventscripts_IncrementDomestic:
addvar VAR_DOMESTIC_POSTAGE, 1
return



GetModifiedRewardsPostInternational:
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 4, Rewards_Eventscripts_International5
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 3, Rewards_Eventscripts_International4
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 2, Rewards_Eventscripts_International3
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 1, Rewards_Eventscripts_International2
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 0, Rewards_Eventscripts_International1
release
end

Rewards_Eventscripts_International5:
  msgbox PalletTown_PostMax, MSGBOX_DEFAULT
  setvar VAR_INTERNATIONAL_POSTAGE, 5
release
end

Rewards_Eventscripts_International4:
  setvar VAR_INTERNATIONAL_POSTAGE, 4
release
end

Rewards_Eventscripts_International3:
  setvar VAR_INTERNATIONAL_POSTAGE, 3
release
end

Rewards_Eventscripts_International2:
  setvar VAR_INTERNATIONAL_POSTAGE, 2
release
end

Rewards_Eventscripts_International1:
  setvar VAR_INTERNATIONAL_POSTAGE, 1
release
end

   
	
	
	PalletTown_EventScript_Reroll::
    lock
    faceplayer
	msgbox Ask_Reroll, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon
	special ChooseMonForClassRibbon
	waitstate
	goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
	special ShowSelectedMonName
	msgbox PalletTown_Text_Confirm, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, Decline_Dungeon	
    special RerollPartyMon
    msgbox PalletTown_Text_Reroll, MSGBOX_DEFAULT
    release
    end
	


	
	ViridianForest_Main_Sign_Text:
	.string  "Usually, strangers avoid eye contact.\n"
.string  "Pokeworld has its own rules.$"

	
PalletTown_Text_Reroll:
.string "{STR_VAR_1}'s DNA has been rearranged.$"
	 

Ask_Reroll:
.string  "Theres some funky stuff on this rock.\n"
.string  "Send a Pokemon to check it out?$"

PalletTown_Text_Confirm:
.string "Are you sure you want {STR_VAR_1} to test\n"
.string  "water? It could be highly toxic.$"

PalletTown_Text_Reseting:
.string "Show them what you're made of!$"
	 
PalletTown_Text_Challenge:
.string "Challenge the trainers on the route?$"

PalletTown_Text_SafePassage:
.string "Request safe passage?$"

PalletTown_Text_MimesFee:
.string "The mime demands {STR_VAR_1} crests$"

PalletTown_Text_MimePardon:
.string "The mime signals for clemency.$"

PalletTown_Text_MimeClear:
.string "All clear$"

PalletTown_Text_HighNoon:
.string "It's high noon somewhere!$"

PalletTown_Text_MimeDenied:
.string "Your pardon has been denied!$"
//
PalletTown_Text_Debug:
.string "Debug: {STR_VAR_1}$"

PalletTown_Text_Champ:
.string "Everyone wants to upset the champ!$"

PalletTown_Text_Littleroot:
.string "Hailing from Littleroot, the one, \nof many, {PLAYER}!$"

PalletTown_Text_Rumble:
.string "Let's get ready to rumble!$"

//
PalletTown_Text_StillChallenging:
.string "He thinks you missed {STR_VAR_1}.$"

PalletTown_Text_ChallengeWon:
.string "Winner winner chicken dinner!!$"

PalletTown_Text_ChallengeRating:
.string "The mime holds up {STR_VAR_2} fingers!$"

PalletTown_Text_Payout1:
.string "{PLAYER} is reluctantly accepts\n{STR_VAR_3}K in dirty, greasy change.$"

PalletTown_Text_Payout2:
.string "{PLAYER} is given {STR_VAR_3}K in crumpled \nnotes and quality counterfeits.$"

PalletTown_Text_Payout3:
.string "{PLAYER} is handed {STR_VAR_3}K in smooth, \nworn bills.$"

PalletTown_Text_Payout4:
.string "{PLAYER} recieves a wrapped stack of \n{STR_VAR_3}K in yen.$"

PalletTown_Text_Payout5:
.string "{PLAYER} is delt a sealed roll of \n{STR_VAR_3}K in freshly minted yen.$"

PalletTown_Text_DoubleRewards:
.string "Oh wow! A double heaping of rewards!$"

PalletTown_PostMax:
.string "The postmaster is going to love you.$"

PalletTown_JynxKiss:
.string "She blows you a suspicious kiss.$"

PalletTown_FirstWin:
.string "First win of the day!$"

PalletTown_Text_Mayor:
.string "The mime points to the Mayors lapel\n and reaches into his pocket.$"

PalletTown_MayorsPresent:
.string "Looks like the mayor sent you a \npresent!$"

PalletTown_MimesCoin:
.string "The mime flips his trusty coin.$"

PalletTown_MimesSpecial:
.string "Tails! Special Protection is applied.$"

PalletTown_MimesPhysical:
.string "Heads! Physical Protection is applied.$"

PalletTown_MimesDie:
.string "Next the mime rolls three \nnonsensical dice.$"

PalletTown_MimesGambit:
.string "Are you excited to represent The\nMayor?$"

PalletTown_Mascot:
.string "You showed the town masot how \nits done!$"

PalletTown_DevilishGrin:
.string "The mime dawns a broken grin!$"


