JF_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, CNC_Eventscripts_OnTransition
	.byte 0




//#define VAR_DOLYEN      
//#define VAR_GLDYEN                        
//#define VAR_GLDDOL  
//#define VAR_GOLDCAP      
//#define VAR_WALLET_DOL   
//#define VAR_WALLET_GLD    

//range, low, mean, high
//DOLYEN 900, 4150, 4600, 5049
//GLDYEN 9000, 55500, 60000, 64599
//GLDDOL 3, 12, 13, 14

CNC_Eventscripts_OnTransition:
call_if_unset FLAG_DAILY_QUOTES, CNC_Eventscripts_Today
release
end

CNC_Eventscripts_Today:
special GenerateDailyCurrencyQuotes
setvar VAR_GOLDCAP, 0
setflag FLAG_DAILY_QUOTES
return

CNC_Eventscripts_NotEnough:
msgbox Financial_Text_NotEnough, MSGBOX_DEFAULT
release
end

CNC_Eventscripts_Bye1:
msgbox EventScript_Text_Bye, MSGBOX_DEFAULT
hidemoneybox
release
end

CNC_Eventscripts_Bye2:
msgbox EventScript_Text_Bye, MSGBOX_DEFAULT
release
end

CNC_Eventscripts_Goldcap1:
buffernumberstring STR_VAR_1, VAR_GLDYEN		//
buffernumberstring STR_VAR_2, VAR_WALLET_GLD	//
msgbox EventScript_Text_BriefYenGold, MSGBOX_DEFAULT	//
hidemoneybox
msgbox EventScript_Text_Goldcap, MSGBOX_DEFAULT
release
end

CNC_Eventscripts_Goldcap2:
buffernumberstring STR_VAR_1, VAR_GLDDOL		//
buffernumberstring STR_VAR_2, VAR_WALLET_GLD	//
buffernumberstring STR_VAR_3, VAR_WALLET_DOL	//
msgbox EventScript_Text_BriefDolGold, MSGBOX_DEFAULT
msgbox EventScript_Text_Goldcap, MSGBOX_DEFAULT
release
end


//announcer
CNC_Eventscripts_Welcome::
lock
faceplayer

buffernumberstring STR_VAR_1, VAR_DOLYEN
buffernumberstring STR_VAR_2, VAR_GLDYEN
buffernumberstring STR_VAR_3, VAR_GLDDOL
msgbox EventScript_Text_CnCBrief, MSGBOX_DEFAULT
release
end





//swap currencies
CNC_Eventscripts_TradeCurrency::
lock
faceplayer
showmoneybox 0, 0
msgbox EventScript_Text_TradeCurrency, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_Bye1 
goto CNC_Eventscripts_MultichoiceCurrency

CNC_Eventscripts_MultichoiceCurrency:
buffernumberstring STR_VAR_1, VAR_DOLYEN
buffernumberstring STR_VAR_2, VAR_WALLET_DOL
msgbox EventScript_Text_BriefCurrency, MSGBOX_DEFAULT
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_4, FALSE
	switch VAR_RESULT
	case 0, CNC_Eventscripts_CheckLotsBuy			
	case 1, CNC_Eventscripts_CheckLotsSell	
	case MULTI_B_PRESSED, Financial_EventScript_Decline
hidemoneybox
release
end	

CNC_Eventscripts_CheckLotsBuy:
goto_if_gt VAR_WALLET_DOL, 16000, Financial_EventScript_NoMore
checkmoney 50500		//
goto_if_eq VAR_RESULT, TRUE, CNC_Eventscripts_BuyLots	//
goto CNC_Eventscripts_TradeYenforDol

CNC_Eventscripts_TradeYenforDol:
updatemoneybox
buffernumberstring STR_VAR_1, VAR_DOLYEN
buffernumberstring STR_VAR_2, VAR_WALLET_DOL
msgbox EventScript_Text_PurchaseDollars, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_MultichoiceCurrency
copyvar VAR_0x8000, VAR_DOLYEN
special	CheckMoney_Var
goto_if_eq VAR_RESULT, FALSE, Financial_EventScript_NotEnough
special	RemoveMoney_Var
addvar VAR_WALLET_DOL, 1
goto CNC_Eventscripts_TradeYenforDol

//lots
CNC_Eventscripts_NoMargin:
msgbox EventScript_Text_NoMargin, MSGBOX_DEFAULT
goto CNC_Eventscripts_MultichoiceforYenGold




CNC_Eventscripts_BuyLots:
msgbox EventScript_Text_Lots, MSGBOX_YESNO
compare VAR_RESULT, TRUE
goto_if_eq CNC_Eventscripts_BuyLotDol
goto CNC_Eventscripts_TradeYenforDol

CNC_Eventscripts_BuyLotDol:
updatemoneybox
buffernumberstring STR_VAR_1, VAR_DOLYEN
buffernumberstring STR_VAR_2, VAR_WALLET_DOL
msgbox EventScript_Text_PurchaseDollarsLot, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_TradeYenforDol
goto_if_gt VAR_WALLET_DOL, 16000, Financial_EventScript_NoMore
checkmoney 50500		//
goto_if_eq VAR_RESULT, FALSE, CNC_Eventscripts_NoMargin	//
setvar VAR_TEMP_1, 10
goto CNC_Eventscripts_TransactLotDol

CNC_Eventscripts_TransactLotDol:
goto_if_eq VAR_TEMP_1, 0 CNC_Eventscripts_BuyLotDol
copyvar VAR_0x8000, VAR_DOLYEN
special	RemoveMoney_Var
addvar VAR_WALLET_DOL, 1
addvar VAR_TEMP_1, -1
goto CNC_Eventscripts_TransactLotDol
//lots


CNC_Eventscripts_CheckLotsSell:
goto_if_gt VAR_WALLET_DOL, 9, CNC_Eventscripts_SellLots
goto CNC_Eventscripts_TradeDolforYen

CNC_Eventscripts_TradeDolforYen:
updatemoneybox
buffernumberstring STR_VAR_1, VAR_DOLYEN
buffernumberstring STR_VAR_2, VAR_WALLET_DOL
msgbox EventScript_Text_SellDollars, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_MultichoiceCurrency
goto_if_eq VAR_WALLET_DOL, 0, Financial_EventScript_NotEnough
copyvar VAR_0x8000, VAR_DOLYEN
special	AddMoney_Var
addvar VAR_WALLET_DOL, -1
goto CNC_Eventscripts_TradeDolforYen

//lots sell
CNC_Eventscripts_SellLots:
msgbox EventScript_Text_Lots, MSGBOX_YESNO
compare VAR_RESULT, TRUE
goto_if_eq CNC_Eventscripts_SellLotDol
goto CNC_Eventscripts_TradeDolforYen

CNC_Eventscripts_SellLotDol:
updatemoneybox
buffernumberstring STR_VAR_1, VAR_DOLYEN
buffernumberstring STR_VAR_2, VAR_WALLET_DOL
msgbox EventScript_Text_SellDollarsLot, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_MultichoiceCurrency
goto_if_lt VAR_WALLET_DOL, 10, CNC_Eventscripts_NoMargin
setvar VAR_TEMP_1, 10
goto CNC_Eventscripts_TransactLotDol1

CNC_Eventscripts_TransactLotDol1:
goto_if_eq VAR_TEMP_1, 0 CNC_Eventscripts_SellLotDol
copyvar VAR_0x8000, VAR_DOLYEN
special	AddMoney_Var
addvar VAR_WALLET_DOL, -1
addvar VAR_TEMP_1, -1
goto CNC_Eventscripts_TransactLotDol1
//lots

//buy metal in yen
CNC_Eventscripts_TradeforYenGold::
lock
faceplayer
showmoneybox 0, 0
msgbox EventScript_Text_TradeYenGold, MSGBOX_YESNO	//
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_Bye1
goto CNC_Eventscripts_MultichoiceforYenGold

CNC_Eventscripts_MultichoiceforYenGold:
buffernumberstring STR_VAR_1, VAR_GLDYEN		//
buffernumberstring STR_VAR_2, VAR_WALLET_GLD	//
msgbox EventScript_Text_BriefYenGold, MSGBOX_DEFAULT		//
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_4, FALSE
	switch VAR_RESULT
	case 0, CNC_Eventscripts_TradeYenGold			//
	case 1, CNC_Eventscripts_TradeGoldYen			//
	case MULTI_B_PRESSED, Financial_EventScript_Decline
hidemoneybox
release
end	

CNC_Eventscripts_TradeYenGold:
updatemoneybox
goto_if_eq VAR_GOLDCAP, 10, CNC_Eventscripts_Goldcap1
buffernumberstring STR_VAR_1, VAR_GLDYEN		//
buffernumberstring STR_VAR_2, VAR_WALLET_GLD	//
msgbox EventScript_Text_PurchaseGoldYen, MSGBOX_YESNO	//
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_MultichoiceforYenGold
goto_if_gt VAR_WALLET_GLD, 16000, Financial_EventScript_NoMore
copyvar VAR_0x8000, VAR_GLDYEN		//
special	CheckMoney_Var
goto_if_eq VAR_RESULT, FALSE, Financial_EventScript_NotEnough
special	RemoveMoney_Var
addvar VAR_WALLET_GLD, 1	
addvar VAR_GOLDCAP, 1		
goto CNC_Eventscripts_TradeYenGold		//

CNC_Eventscripts_TradeGoldYen:
updatemoneybox
buffernumberstring STR_VAR_1, VAR_GLDYEN
buffernumberstring STR_VAR_2, VAR_WALLET_GLD
msgbox EventScript_Text_SellGoldYen, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_MultichoiceforYenGold
goto_if_eq VAR_WALLET_GLD, 0, Financial_EventScript_NotEnough
copyvar VAR_0x8000, VAR_GLDYEN
special	AddMoney_Var
addvar VAR_WALLET_GLD, -1
goto CNC_Eventscripts_TradeGoldYen

//buy metal in dol
CNC_Eventscripts_TradeDolforGold::
lock
faceplayer
msgbox EventScript_Text_TradeDolGold, MSGBOX_YESNO	//
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_Bye2 
goto CNC_Eventscripts_MultichoiceDolforGold

CNC_Eventscripts_MultichoiceDolforGold:
buffernumberstring STR_VAR_1, VAR_GLDDOL		//
buffernumberstring STR_VAR_2, VAR_WALLET_GLD	//
buffernumberstring STR_VAR_3, VAR_WALLET_DOL	//
msgbox EventScript_Text_BriefDolGold, MSGBOX_DEFAULT		//
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_4, FALSE
	switch VAR_RESULT
	case 0, CNC_Eventscripts_TradeDolGold			//
	case 1, CNC_Eventscripts_TradeGoldDol			//
	case MULTI_B_PRESSED, Decline_Dungeon
release
end	

CNC_Eventscripts_TradeDolGold:
goto_if_eq VAR_GOLDCAP, 10, CNC_Eventscripts_Goldcap2
buffernumberstring STR_VAR_1, VAR_GLDDOL		//
buffernumberstring STR_VAR_2, VAR_WALLET_GLD	//
buffernumberstring STR_VAR_3, VAR_WALLET_DOL	//
msgbox EventScript_Text_PurchaseGoldDol, MSGBOX_YESNO	//
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_MultichoiceDolforGold
goto_if_gt VAR_WALLET_DOL, 16000, Financial_EventScript_NoMore2
goto_if_gt VAR_GLDDOL, VAR_WALLET_DOL, CNC_Eventscripts_NotEnough
addvar VAR_WALLET_GLD, 1	
addvar VAR_GOLDCAP, 1	
//copyvar VAR_0x8000, VAR_WALLET_DOL
//copyvar VAR_0x8001, VAR_GLDDOL
//special Subvar
//copyvar VAR_WALLET_DOL, VAR_0x8002
subvar VAR_WALLET_DOL, VAR_GLDDOL
goto CNC_Eventscripts_TradeDolGold


CNC_Eventscripts_TradeGoldDol:
buffernumberstring STR_VAR_1, VAR_GLDDOL		//
buffernumberstring STR_VAR_2, VAR_WALLET_GLD	//
buffernumberstring STR_VAR_3, VAR_WALLET_DOL	//
msgbox EventScript_Text_SellGoldDol, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq CNC_Eventscripts_MultichoiceDolforGold
copyvar VAR_0x8000, VAR_GLDYEN
goto_if_gt VAR_WALLET_DOL, 16000, Financial_EventScript_NoMore2
goto_if_eq VAR_WALLET_GLD, 0, CNC_Eventscripts_NotEnough
addvar VAR_WALLET_GLD, -1	
setvar VAR_0x8000, VAR_WALLET_DOL
setvar VAR_0x8001, VAR_GLDDOL
special Addvars
goto CNC_Eventscripts_TradeGoldDol		


Financial_EventScript_NoMore2:
msgbox Financial_Text_NoMore, MSGBOX_DEFAULT
release
end


//craft blast caps
CNC_Eventscripts_Denny:
msgbox EventScript_Text_Welcome, MSGBOX_DEFAULT
setflag FLAG_TEMP_A
return

CNC_Eventscripts_CraftingCaps::
lock
faceplayer
call_if_unset FLAG_TEMP_A, CNC_Eventscripts_Denny
msgbox EventScript_Text_CraftCaps, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
goto CNC_Eventscripts_CraftCaps

CNC_Eventscripts_CraftCaps:
goto_if_eq VAR_WALLET_GLD, 0, CNC_Eventscripts_NoSmelt
buffernumberstring STR_VAR_1, VAR_WALLET_GLD	
buffernumberstring STR_VAR_2, VAR_BLAST_CAPS	
msgbox EventScript_Text_CraftingNeeds, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
addvar VAR_WALLET_GLD, -1
addvar VAR_BLAST_CAPS, 1
goto CNC_Eventscripts_CraftCaps

CNC_Eventscripts_NoSmelt:
msgbox EventScript_Text_NoSmelt, MSGBOX_DEFAULT
release
end


//smelt ingots
CNC_Eventscripts_SmeltIngots::
lock
faceplayer
goto_if_gt VAR_WALLET_GLD, 16000, Financial_EventScript_NoMore
buffernumberstring STR_VAR_1, VAR_WALLET_GLD
msgbox EventScript_Text_CraftIngots, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
goto CNC_Eventscripts_CheckSmelt

CNC_Eventscripts_CheckSmelt:
checkitem ITEM_NUGGET 6
goto_if_eq VAR_RESULT, FALSE, CNC_Eventscripts_CheckSmelt2
setvar VAR_TEMP_2, 6
goto CNC_Eventscripts_StartSmelt

CNC_Eventscripts_CheckSmelt2:
checkitem ITEM_NUGGET 4
goto_if_eq VAR_RESULT, TRUE, CNC_Eventscripts_CheckSmelt1
goto CNC_Eventscripts_CheckNuggets2

CNC_Eventscripts_CheckSmelt1:
checkitem ITEM_BIG_NUGGET 1
goto_if_eq VAR_RESULT, FALSE, CNC_Eventscripts_CheckNuggets2
setvar VAR_TEMP_2, 4
goto CNC_Eventscripts_StartSmelt

CNC_Eventscripts_CheckNuggets2:
checkitem ITEM_NUGGET 2
goto_if_eq VAR_RESULT, FALSE, CNC_Eventscripts_CheckNuggets0
goto CNC_Eventscripts_CheckSmelt3

CNC_Eventscripts_CheckSmelt3:
checkitem ITEM_BIG_NUGGET 2
goto_if_eq VAR_RESULT, FALSE, CNC_Eventscripts_CheckNuggets0
setvar VAR_TEMP_2, 2
goto CNC_Eventscripts_StartSmelt

CNC_Eventscripts_CheckNuggets0:
checkitem ITEM_BIG_NUGGET 3
goto_if_eq VAR_RESULT, FALSE, CNC_Eventscripts_NoSmelt
setvar VAR_TEMP_2, 1
goto CNC_Eventscripts_StartSmelt




CNC_Eventscripts_StartSmelt3:
removeitem ITEM_BIG_NUGGET 3
return

CNC_Eventscripts_StartSmelt2:
removeitem ITEM_BIG_NUGGET 2
removeitem ITEM_NUGGET 2
return

CNC_Eventscripts_StartSmelt1:
removeitem ITEM_BIG_NUGGET 1
removeitem ITEM_NUGGET 4
return

CNC_Eventscripts_StartSmelt0:
removeitem ITEM_NUGGET 6
return

CNC_Eventscripts_BonusSmelt:
msgbox EventScript_Text_Smelting2, MSGBOX_DEFAULT
addvar VAR_WALLET_GLD, 2
release
end


CNC_Eventscripts_StartSmelt:
call_if_eq VAR_TEMP_2, 6, CNC_Eventscripts_StartSmelt0
call_if_eq VAR_TEMP_2, 4, CNC_Eventscripts_StartSmelt1
call_if_eq VAR_TEMP_2, 2, CNC_Eventscripts_StartSmelt2
call_if_eq VAR_TEMP_2, 1, CNC_Eventscripts_StartSmelt3
random 6
goto_if_eq VAR_RESULT, 5, CNC_Eventscripts_BonusSmelt
addvar VAR_WALLET_GLD, 1
buffernumberstring STR_VAR_1, VAR_WALLET_GLD
msgbox EventScript_Text_Smelting1, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
goto_if_gt VAR_WALLET_GLD, 16000, Financial_EventScript_NoMore
goto CNC_Eventscripts_CheckSmelt

CNC_Eventscripts_Sign::
msgbox EventScript_Text_Sign, MSGBOX_SIGN
release
end

//ingots
EventScript_Text_NoSmelt::
.string "You're out of raw gold buddy. You\n"
.string "need 6 nuggets or 3 large ones.$"


EventScript_Text_Smelting1::
.string "Smelting was a success. Throw some more\n"
.string "in there?   Your Gold: {STR_VAR_1}$"

EventScript_Text_Smelting2::
.string "You got two gold bars from those\n"
.string "ingots!$"

EventScript_Text_CraftIngots::
.string "Smelt some raw gold? \nYour Gold: {STR_VAR_1}$"


EventScript_Text_Welcome::
.string "Welcome to my trading floor! \nI'm Denny, I built this with funds \pfrom my dynamite business. My \ninternational business partners will \ptrade with you, I just want to \nmake dynamite.$"

//blast caps
EventScript_Text_CraftCaps::
.string "Want to craft some dynamite?$"

EventScript_Text_CraftingNeeds::
.string "I'll need 1 gold bar.\n"
.string "Your Gold: {STR_VAR_1} Your Caps: {STR_VAR_2}$"

//financial
EventScript_Text_Lots::
.string "Trade in lots of 10?$"

EventScript_Text_Bye:
.string "Okay, have a great day.$"

EventScript_Text_NoMargin:
.string "You do not have enough margin for \nthis lot.$"

EventScript_Text_CnCBrief:
.string "Todays qoutes are Frc/Yen: {STR_VAR_1} \n"
.string "Gld/Yen: {STR_VAR_2} and Gld/Frc: {STR_VAR_3}$"

//swap currency
EventScript_Text_TradeCurrency::
.string "Hi {PLAYER}, would you like to swap\n"
.string "Yen and Francs?$"

EventScript_Text_BriefCurrency::
.string "FRC / YEN: {STR_VAR_1}   \n"
.string "Your Francs: {STR_VAR_2}$"

EventScript_Text_PurchaseDollars::
.string "FRC / YEN: {STR_VAR_1}  Your Francs: {STR_VAR_2} \n"
.string "Buy Francs?$"

EventScript_Text_PurchaseDollarsLot::
.string "FRC / YEN: {STR_VAR_1}  Your Francs: {STR_VAR_2} \n"
.string "Buy 10 francs?$"

EventScript_Text_SellDollars::
.string "FRC /YEN: {STR_VAR_1}  Your Francs: {STR_VAR_2} \n"
.string "Sell francs?$"

EventScript_Text_SellDollarsLot::
.string "FRC /YEN: {STR_VAR_1}  Your Francs: {STR_VAR_2} \n"
.string "Sell 10 francs?$"

//yen for metal
EventScript_Text_TradeYenGold::
.string "Hi {PLAYER}, would you like to trade\n"
.string "Yen and Gold?$"

EventScript_Text_BriefYenGold::
.string "GLD / YEN: {STR_VAR_1}   \n"
.string "Your Gold: {STR_VAR_2}$"

EventScript_Text_PurchaseGoldYen::
.string "GLD / YEN: {STR_VAR_1}  Your Gold: {STR_VAR_2} \n"
.string "Buy Gold?$"

EventScript_Text_SellGoldYen::
.string "GLD / YEN: {STR_VAR_1}  Your Gold: {STR_VAR_2} \n"
.string "Sell Gold?$"

//Dol for metal
EventScript_Text_TradeDolGold::
.string "Hi {PLAYER}, would you like to trade\n"
.string "Gold in Francs?$"

EventScript_Text_BriefDolGold::
.string "FRC / GLD: {STR_VAR_1}   \n"
.string "Your Gold: {STR_VAR_2} Your Francs: {STR_VAR_3}$"

EventScript_Text_PurchaseGoldDol::
.string "FRC / GLD: {STR_VAR_1} G: {STR_VAR_2} F: {STR_VAR_3}\n"
.string "Purchase Gold?$"


EventScript_Text_SellGoldDol::
.string "FRC / GLD: {STR_VAR_1} Gold: {STR_VAR_2} Francs: {STR_VAR_3}\n"
.string "Sell Gold?$"

EventScript_Text_Goldcap::
.string "You bought up the entire reserve\n"
.string "we had on hand for the day.$"

EventScript_Text_Sign::
.string "Welcome all from near and far, to the \ngreat Johto Clearing House!$"

