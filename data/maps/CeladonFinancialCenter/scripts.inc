CeladonFinancialCenter_MapScripts::
	.byte 0



//VAR_TEMP_2 STR_VAR_2	Price
//VAR_TEMP_3 STR_VAR_3	Count

Financial_EventScript_StockAdvisor::
lock
faceplayer
msgbox Financial_Text_StockAdvisor, MSGBOX_DEFAULT
release
end


Financial_EventScript_StockScreen::
lock
faceplayer
msgbox Financial_Text_Hi, MSGBOX_DEFAULT
showmoneybox 0, 0
dotimebasedevents
special UpdateStockPrice
copyvar VAR_TEMP_2, VAR_STOCK_PRICE
buffernumberstring STR_VAR_2, VAR_TEMP_2
goto Financial_EventScript_StockDash

Financial_EventScript_StockDash:
msgbox Financial_Text_StockPrice, MSGBOX_DEFAULT
updatemoneybox
	multichoice 21, 6, MULTI_UNUSED_SSTIDAL_4, FALSE
	switch VAR_RESULT
	case 0, Financial_EventScript_StockBuy			
	case 1, Financial_EventScript_StockSell				
	case MULTI_B_PRESSED, Financial_EventScript_Decline
hidemoneybox
release
end

Financial_EventScript_NoMore:
msgbox Financial_Text_NoMore, MSGBOX_DEFAULT
hidemoneybox
release
end

Financial_EventScript_StockBuy:
updatemoneybox
copyvar VAR_TEMP_3, VAR_STOCK_COUNT
buffernumberstring STR_VAR_3, VAR_TEMP_3
goto_if_eq VAR_STOCK_COUNT, 0, Financial_EventScript_StockBuynone
msgbox Financial_Text_StockBuy, MSGBOX_YESNO
compare VAR_RESULT, TRUE
goto_if_eq Financial_EventScript_TransactStockBuy
goto Financial_EventScript_StockDash

Financial_EventScript_TransactStockBuy:
goto_if_gt VAR_STOCK_COUNT, 16000, Financial_EventScript_NoMore
copyvar VAR_0x8000, VAR_STOCK_PRICE
special	CheckMoney_Var
goto_if_eq VAR_RESULT, FALSE, Financial_EventScript_NotEnough
special	RemoveMoney_Var
addvar VAR_STOCK_COUNT, 1
goto Financial_EventScript_StockBuy

Financial_EventScript_StockBuynone:
msgbox Financial_Text_StockBuynone, MSGBOX_YESNO
compare VAR_RESULT, TRUE
goto_if_eq Financial_EventScript_TransactStockBuy
goto Financial_EventScript_StockDash

Financial_EventScript_StockSell:
updatemoneybox
copyvar VAR_TEMP_3, VAR_STOCK_COUNT
buffernumberstring STR_VAR_3, VAR_TEMP_3
goto_if_eq VAR_STOCK_COUNT, 0, Financial_EventScript_StockSellnone
msgbox Financial_Text_StockSell, MSGBOX_YESNO
compare VAR_RESULT, TRUE
goto_if_eq Financial_EventScript_TransactStockSell
goto Financial_EventScript_StockDash

Financial_EventScript_TransactStockSell:
goto_if_eq VAR_STOCK_COUNT, 0, Financial_EventScript_NotEnough
copyvar VAR_0x8000, VAR_STOCK_PRICE
special	AddMoney_Var
addvar VAR_STOCK_COUNT, -1
goto Financial_EventScript_StockSell

Financial_EventScript_StockSellnone:
msgbox Financial_Text_StockSellnone, MSGBOX_YESNO
compare VAR_RESULT, TRUE
goto_if_eq Financial_EventScript_TransactStockSell
goto Financial_EventScript_StockDash

Financial_EventScript_NotEnough:
msgbox Financial_Text_NotEnough, MSGBOX_DEFAULT
hidemoneybox
release
end

Financial_EventScript_Decline:
hidemoneybox
release
end



//#define VAR_BOND_LASTTIMESTAMP                             0x40FD
//#define VAR_BOND_COUNT                                0x40FF 
//#define FLAG_BANK_INTEREST   

//VAR_TEMP_1 STR_VAR_0 - day      
//VAR_TEMP_2 			- count  
//VAR_TEMP_3 			- accrued  

Financial_EventScript_BondGuy::
lock
faceplayer
msgbox EventScript_Text_BondDesc, MSGBOX_DEFAULT
release
end



Financial_EventScript_BondLogin::
checkflag FLAG_BANK_INTEREST
goto_if TRUE, Financial_EventScript_BootBonds
msgbox Financial_Text_Hi, MSGBOX_AUTOCLOSE
goto_if_gt VAR_BOND_COUNT, 0, Financial_EventScript_BondAccrual
goto_if_eq VAR_BOND_COUNT, 0, Financial_EventScript_BondAccrual2
release
end




Financial_EventScript_BondAccrual:
dotimebasedevents
special GetFinancialDayCount					//copies to VAR_TEMP_0
copyvar VAR_TEMP_1, VAR_BOND_LASTTIMESTAMP
buffernumberstring STR_VAR_1, VAR_TEMP_1
copyvar VAR_TEMP_2, VAR_BOND_COUNT
buffernumberstring STR_VAR_2, VAR_TEMP_2
copyvar VAR_TEMP_3, VAR_BOND_PAYMENTSACCRUED
buffernumberstring STR_VAR_3, VAR_TEMP_3
msgbox EventScript_Text_BondBrief1, MSGBOX_DEFAULT
special AccrueBondPayments
setflag FLAG_BANK_INTEREST
copyvar VAR_TEMP_1, VAR_BOND_LASTTIMESTAMP
buffernumberstring STR_VAR_1, VAR_TEMP_1
copyvar VAR_TEMP_2, VAR_BOND_COUNT
buffernumberstring STR_VAR_2, VAR_TEMP_2
copyvar VAR_TEMP_3, VAR_BOND_PAYMENTSACCRUED
buffernumberstring STR_VAR_3, VAR_TEMP_3
msgbox EventScript_Text_BondBrief2, MSGBOX_DEFAULT
call_if_set FLAG_INVESTOR_GRADE, Financial_EventScript_CheckDefault
goto Financial_EventScript_BondLogin

Financial_EventScript_CheckDefault:
random 1000			//bookmark
goto_if_lt VAR_RESULT, VAR_TEMP_4, Financial_EventScript_Default
return

Financial_EventScript_Default:
msgbox Financial_Text_DefaultNotice, MSGBOX_DEFAULT
subvar VAR_BOND_COUNT, 1
goto Financial_EventScript_BondLogin


Financial_EventScript_BondAccrual2:
dotimebasedevents
special GetFinancialDayCount					//copies to VAR_TEMP_0
special AccrueBondPayments
msgbox Financial_Text_Login, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
goto Financial_EventScript_BootBonds

Financial_EventScript_BootBonds:
showmoneybox 0, 0
call_if_unset FLAG_BONDGIFT, Financial_EventScript_Start
goto_if_gt VAR_BOND_PAYMENTSACCRUED, 0, EventScript_EventScript_SelectInterest
goto Financial_EventScript_BuySell


EventScript_EventScript_SelectInterest:
msgbox EventScript_Text_SelectInterest, MSGBOX_YESNO
compare VAR_RESULT, TRUE
goto_if_eq Financial_EventScript_CollectInterest
msgbox Financial_Text_BuyorSell, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Financial_EventScript_End
goto Financial_EventScript_BuySell

Financial_EventScript_BuySell:
buffernumberstring STR_VAR_2, VAR_BOND_COUNT
goto_if_eq VAR_BOND_COUNT, 0, Financial_EventScript_BuySellnone
msgbox Financial_Text_DisplayBalance, MSGBOX_DEFAULT
multichoice 21, 6, MULTI_UNUSED_SSTIDAL_4, FALSE //multichoice buy/sell
	switch VAR_RESULT
	case 0, Financial_EventScript_Buy			
	case 1, Financial_EventScript_Sell				
	case MULTI_B_PRESSED, Financial_EventScript_End
hidemoneybox
end

Financial_EventScript_End:
hidemoneybox
release
end

Financial_EventScript_Start:
msgbox Financial_Text_Start, MSGBOX_DEFAULT
addvar VAR_BOND_COUNT, 30
setflag FLAG_BONDGIFT
return

Financial_EventScript_BuySellnone:
msgbox Financial_Text_DisplayBalanceNone, MSGBOX_DEFAULT
multichoice 21, 6, MULTI_UNUSED_SSTIDAL_4, FALSE //multichoice buy/sell
	switch VAR_RESULT
	case 0, Financial_EventScript_Buy			
	case 1, Financial_EventScript_Sell				
	case MULTI_B_PRESSED, Financial_EventScript_End
hidemoneybox
end


Financial_EventScript_InvestorGrade:
goto_if_unset FLAG_INVESTOR_GRADE, Financial_EventScript_NeedGrade
return

Financial_EventScript_NeedGrade:
msgbox Financial_Text_InvestorGrade, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
msgbox Financial_Text_GradePrice, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Decline_Dungeon
subvar VAR_BOND_COUNT, 20
setflag FLAG_INVESTOR_GRADE
goto Financial_EventScript_Buy

Financial_EventScript_Buy:
checkmoney 114000
goto_if_eq VAR_RESULT, FALSE, Financial_EventScript_NotEnough
goto_if_ge VAR_BOND_COUNT, 250, Financial_EventScript_NoMore
call_if_gt VAR_BOND_COUNT, 99, Financial_EventScript_InvestorGrade				////investor grade here
msgbox Financial_Text_ConfirmBuy, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Financial_EventScript_BuySell
addvar VAR_BOND_COUNT, 1
removemoney 114000
updatemoneybox
goto Financial_EventScript_BuySell

Financial_EventScript_Sell:
msgbox Financial_Text_ConfirmSell, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Financial_EventScript_BuySell
goto_if_eq VAR_BOND_COUNT, 0, Financial_EventScript_NotEnough
addvar VAR_BOND_COUNT, -1
addmoney 100000
updatemoneybox
goto Financial_EventScript_BuySell

Financial_EventScript_CollectInterest:
copyvar VAR_TEMP_3, VAR_BOND_PAYMENTSACCRUED
buffernumberstring STR_VAR_3, VAR_TEMP_3
msgbox Financial_Text_DisplayPayments, MSGBOX_DEFAULT
goto_if_gt VAR_BOND_PAYMENTSACCRUED, 99, Financial_EventScript_Collect100
goto_if_gt VAR_BOND_PAYMENTSACCRUED, 9, Financial_EventScript_Collect10
goto_if_gt VAR_BOND_PAYMENTSACCRUED, 0, Financial_EventScript_Collect1
goto Financial_EventScript_BuySell

Financial_EventScript_Collect1:
msgbox Financial_Text_Collect1, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Financial_EventScript_BuySell
addvar VAR_BOND_PAYMENTSACCRUED, -1
addmoney 1000
updatemoneybox
goto Financial_EventScript_CollectInterest

Financial_EventScript_Collect10:
checkmoney 999000
goto_if_eq VAR_RESULT, TRUE, Financial_EventScript_Collect1
msgbox Financial_Text_Collect10, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Financial_EventScript_BuySell
addvar VAR_BOND_PAYMENTSACCRUED, -10
addmoney 10000
updatemoneybox
goto Financial_EventScript_CollectInterest

Financial_EventScript_Collect100:
checkmoney 999000
goto_if_eq VAR_RESULT, TRUE, Financial_EventScript_Collect1
checkmoney 900000
goto_if_eq VAR_RESULT, TRUE, Financial_EventScript_Collect10
msgbox Financial_Text_Collect100, MSGBOX_YESNO
compare VAR_RESULT, FALSE
goto_if_eq Financial_EventScript_BuySell
addvar VAR_BOND_PAYMENTSACCRUED, -100
addmoney 100000
updatemoneybox
goto Financial_EventScript_CollectInterest
              

Financial_Text_InvestorGrade:
.string "Sophisticated investors like yourself\n"
.string "need to register with the Kanto Exchange\p"
.string "Comission. Would you like to do that\n"
.string "now?$"

Financial_Text_GradePrice:
.string "That will be 2 million, paid on\n"
.string "account understood?$"

Financial_Text_DefaultNotice:
.string "Oh no! You had a bond default!$"

Financial_Text_StockPrice:
.string "The current share price of Silph Co.'s\n"
.string "common class A equity is {STR_VAR_2}?$"

Financial_Text_Hi:
.string "Good day {PLAYER}.$"

Financial_Text_Login:
.string "Log into your bond broker?$"

Financial_Text_StockBuy:
.string "You currently have {STR_VAR_3} share(s).\n"
.string "Buy another for {STR_VAR_2}?$"

Financial_Text_StockBuynone:
.string "You currently don't have any shares.\n"
.string "Buy one for {STR_VAR_2}?$"

Financial_Text_StockSell:
.string "You currently have {STR_VAR_3} share(s).\n"
.string "Sell one for {STR_VAR_2}?$"

Financial_Text_StockSellnone:
.string "You currently don't have any shares.\n"
.string "Sell one for {STR_VAR_2}?$"

Financial_Text_NotEnough:
.string "You have insufficient funding for this.$"

Financial_Text_Start:
.string "It looks like a former aquantience \nleft 30 bonds to your name.$"

Financial_Text_StockAdvisor:
.string "Welcome to the Celadon Financial\n"
.string "Center! A tip from one pro trader\p"
.string "to another - Silph Co. is reporting\n"
.string "persistent declines in earnings, but\n"
.string "Devon Corp nabs more of their equity\p"
.string "after every sell off.$"




//bond
EventScript_Text_BondBrief1:
.string "Your last login was day {STR_VAR_1}. You had {STR_VAR_2}\n"
.string "bond(s), and {STR_VAR_3} payments accrued.$"


EventScript_Text_BondBrief2:
.string "Today is day {STR_VAR_1}. You have {STR_VAR_2} \n"
.string "bond(s), and {STR_VAR_3} payments accrued.$"

EventScript_Text_BondDesc:
.string "We are selling fully secured,\n"
.string "putable, yen denominated\p"
.string "interest only Silph Co. bonds\n"
.string "trading at 114 over par and\p"
.string "yielding 1% daily.$"

Financial_Text_DisplayBalance:
.string "You currently have {STR_VAR_2} bonds.$"

Financial_Text_DisplayBalanceNone:
.string "You currently have no bonds.$"

Financial_Text_BuyorSell:
.string "Would you like to buy or sell?$"

Financial_Text_ConfirmBuy:
.string "Would you like to buy a bond for 114k?$"

Financial_Text_ConfirmSell:
.string "Would you like to put a bond for 100k.$"

EventScript_Text_SelectInterest:
.string "Would you like to collect your\n"
.string "interest?$"

Financial_Text_DisplayPayments:
.string "You currently have {STR_VAR_3} uncollected \n"
.string "coupons.$"

Financial_Text_Collect1:
.string "Collect 1 payment?$"

Financial_Text_Collect10:
.string "Collect 10 payments?$"

Financial_Text_Collect100:
.string "Collect 100 payment?$"

Financial_Text_NoMore:
.string "You've cornered the float!$"

