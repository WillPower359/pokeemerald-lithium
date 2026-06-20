Route4_MapScripts::
	.byte 0

//Route4_Signpost::
//msgbox Trainer_Tips_HyperBeam_Text, MSGBOX_SIGN
//	end
	
Route4_EventScript_Resetcall:
cleartrainerflag 0x154   //Ned
cleartrainerflag 0xb3   //Takao
cleartrainerflag 0x1a9   //Jocelyn
cleartrainerflag 0x1aa   //Laura
cleartrainerflag 0x23c   //Brenden
cleartrainerflag 0x23e   //Cristian
cleartrainerflag 0x23d   //Lilith
cleartrainerflag 0x9a   //Darrin
cleartrainerflag 0x9b   //Tony 1
return

Route4_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x154   //Ned
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xb3   //Takao
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1a9   //Jocelyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1aa   //Laura
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23c   //Brenden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23e   //Cristian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23d   //Lilith
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9b   //Tony 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route4_EventScript_PardonAccepted

Route4_EventScript_PardonAccepted:
settrainerflag 0x154   //Ned
settrainerflag 0xb3   //Takao
settrainerflag 0x1a9   //Jocelyn
settrainerflag 0x1aa   //Laura
settrainerflag 0x23c   //Brenden
settrainerflag 0x23e   //Cristian
settrainerflag 0x23d   //Lilith
settrainerflag 0x9a   //Darrin
settrainerflag 0x9b   //Tony 1
release
end

Route4_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route4_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route4_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 18, PalletTown_Mayor
call Route4_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route4_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x154   //Ned
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xb3   //Takao
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1a9   //Jocelyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1aa   //Laura
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23c   //Brenden
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23e   //Cristian
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23d   //Lilith
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x9b   //Tony 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 5
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards




//berry machine	



//FLAG_DAILY_BERRY
//VAR_DAILY_BERRY
//VAR_DAILY_BERRYPRICE2
//Berry Range: 514 - 580
Berry_Eventscripts_SetUp:
clearflag FLAG_SPICES_RECIEVED
clearflag FLAG_SPICES_DELIVERED
setvar VAR_CHEF, 0
setvar VAR_DAILY_BERRYPRICE, 0
random 500
copyvar VAR_DAILY_BERRYPRICE, VAR_RESULT
addvar VAR_DAILY_BERRYPRICE, 500		//
setflag FLAG_DAILY_BERRY			//
setvar VAR_DAILY_BERRY, 0
random 66
copyvar VAR_DAILY_BERRY, VAR_RESULT
addvar VAR_DAILY_BERRY, 514		//
setvar VAR_DAILY_BERRYPRICE2, 0
random 500
copyvar VAR_DAILY_BERRYPRICE2, VAR_RESULT
addvar VAR_DAILY_BERRYPRICE2, 500		//
return

Berry_Eventscripts_WrapBerry:
subvar VAR_0x8008, 67
return

Berry_Eventscripts_Ask1:
  msgbox Berry_Text_Sell1, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Financial_EventScript_End
 return



Berry_Eventscripts_No:
  msgbox Berry_Text_No, MSGBOX_DEFAULT
  release
  end
  
Berry_Eventscripts_LastFew:
//  msgbox Berry_Text_NoBerry, MSGBOX_DEFAULT
	  msgbox Berry_Text_LastFew, MSGBOX_DEFAULT
	  hidemoneybox
  release
  end
  
Berry_Eventscripts_NoBerry:
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_NoBerry, MSGBOX_DEFAULT
	  hidemoneybox
  release
  end


//
Berry_Eventscripts_AskBerryLot:
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Ten, MSGBOX_YESNO
  compare VAR_RESULT, TRUE
  goto_if_eq Berry_Eventscripts_TransactBerryLot
  return
  
Berry_Eventscripts_TransactBerryLot:
setvar VAR_TEMP_2, 10
goto Berry_Eventscripts_Loopberry

Berry_Eventscripts_Loopberry:
removeitem VAR_0x8008, 1
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE
special	AddMoney_Var
subvar VAR_TEMP_2, 1
goto_if_gt VAR_TEMP_2, 0, Berry_Eventscripts_Loopberry
goto Berry_Eventscripts_AskBerryLotAnother

Berry_Eventscripts_AskBerryLotAnother:
updatemoneybox
  msgbox Berry_Text_AnotherTen, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Financial_EventScript_End
  checkitem VAR_0x8008, 15
goto_if_eq VAR_RESULT, FALSE, Berry_Eventscripts_LastFew
goto Berry_Eventscripts_TransactBerryLot
  


Berry_Eventscripts_TransactBerry:
checkitem VAR_0x8008, 15
call_if_eq VAR_RESULT, TRUE, Berry_Eventscripts_AskBerryLot
checkitem VAR_0x8008, 1
goto_if_eq VAR_RESULT, FALSE, Berry_Eventscripts_NoBerry
call Berry_Eventscripts_Ask1
removeitem VAR_0x8008, 1
random 100
call_if_eq VAR_RESULT, 66, Berry_Eventscripts_Luckyberry	//
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE
special	AddMoney_Var
updatemoneybox
checkitem VAR_0x8008, 1
goto_if_eq VAR_RESULT, FALSE, Financial_EventScript_End
goto Berry_Eventscripts_AnotherBerry

Berry_Eventscripts_TransactAnotherBerry:
checkitem VAR_0x8008, 15
call_if_eq VAR_RESULT, TRUE, Berry_Eventscripts_AskBerryLot	//
checkitem VAR_0x8008, 1
goto_if_eq VAR_RESULT, FALSE, Berry_Eventscripts_NoBerry
removeitem VAR_0x8008, 1
random 100
call_if_eq VAR_RESULT, 66, Berry_Eventscripts_Luckyberry	
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE
special	AddMoney_Var
updatemoneybox
checkitem VAR_0x8008, 1
goto_if_eq VAR_RESULT, FALSE, Financial_EventScript_End
goto Berry_Eventscripts_AnotherBerry

Berry_Eventscripts_AnotherBerry:
   msgbox Berry_Text_Another, MSGBOX_YESNO
  compare VAR_RESULT, TRUE
  goto_if_eq Berry_Eventscripts_TransactAnotherBerry
  hidemoneybox
  release
  end
  
Berry_Eventscripts_Luckyberry:
msgbox Berry_Text_LuckyBerry, MSGBOX_DEFAULT
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE
special	AddMoney_Var
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE
special	AddMoney_Var
return


//
Berry_Eventscripts_AskBerryLot2:
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
     msgbox Berry_Text_Ten, MSGBOX_YESNO
  compare VAR_RESULT, TRUE
  goto_if_eq Berry_Eventscripts_TransactBerryLot2
  return
  
Berry_Eventscripts_TransactBerryLot2:
setvar VAR_TEMP_2, 10
goto Berry_Eventscripts_Loopberry2

Berry_Eventscripts_Loopberry2:
removeitem VAR_0x8008, 1
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE2
special	AddMoney_Var
subvar VAR_TEMP_2, 1
goto_if_gt VAR_TEMP_2, 0, Berry_Eventscripts_Loopberry2
goto Berry_Eventscripts_AskBerryLotAnother2

Berry_Eventscripts_AskBerryLotAnother2:
updatemoneybox
  msgbox Berry_Text_AnotherTen, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Financial_EventScript_End
  checkitem VAR_0x8008, 15
goto_if_eq VAR_RESULT, FALSE, Berry_Eventscripts_LastFew
goto Berry_Eventscripts_TransactBerryLot2
  


Berry_Eventscripts_TransactBerry2:
checkitem VAR_0x8008, 15
call_if_eq VAR_RESULT, TRUE, Berry_Eventscripts_AskBerryLot2
checkitem VAR_0x8008, 1
goto_if_eq VAR_RESULT, FALSE, Berry_Eventscripts_NoBerry
call Berry_Eventscripts_Ask1
removeitem VAR_0x8008, 1
random 100
call_if_eq VAR_RESULT, 66, Berry_Eventscripts_Luckyberry2	//
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE2
special	AddMoney_Var
updatemoneybox
checkitem VAR_0x8008, 1
goto_if_eq VAR_RESULT, FALSE, Financial_EventScript_End
goto Berry_Eventscripts_AnotherBerry2

Berry_Eventscripts_TransactAnotherBerry2:
checkitem VAR_0x8008, 15
call_if_eq VAR_RESULT, TRUE, Berry_Eventscripts_AskBerryLot2
checkitem VAR_0x8008, 1
goto_if_eq VAR_RESULT, FALSE, Berry_Eventscripts_NoBerry
removeitem VAR_0x8008, 1
random 100
call_if_eq VAR_RESULT, 66, Berry_Eventscripts_Luckyberry2	//
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE2
special	AddMoney_Var
updatemoneybox
checkitem VAR_0x8008, 1
goto_if_eq VAR_RESULT, FALSE, Financial_EventScript_End
goto Berry_Eventscripts_AnotherBerry2

Berry_Eventscripts_AnotherBerry2:
   msgbox Berry_Text_Another, MSGBOX_YESNO
  compare VAR_RESULT, TRUE
  goto_if_eq Berry_Eventscripts_TransactAnotherBerry2
  hidemoneybox
  release
  end
  
Berry_Eventscripts_Luckyberry2:
msgbox Berry_Text_LuckyBerry, MSGBOX_DEFAULT
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE2
special	AddMoney_Var
copyvar VAR_0x8000, VAR_DAILY_BERRYPRICE2
special	AddMoney_Var
return

//handlers

Berry_Eventscripts_Farmer1::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 1											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
 
Berry_Eventscripts_Farmer2::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 2											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer3::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 3											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry

Berry_Eventscripts_Farmer4::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 4											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry

Berry_Eventscripts_Farmer5::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 5											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
 Berry_Eventscripts_Farmer6::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 6											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer7::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 7											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer8::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 8											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer9::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 9											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer10::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 10											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer11::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 11											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer12::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 12											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer13::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 13											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer14::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 14											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer15::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 15											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer16::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 16											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
  
Berry_Eventscripts_Farmer17::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 17											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry
  
Berry_Eventscripts_Farmer18::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 18											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry


//johto
Berry_Eventscripts_Farmer19::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 19											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer20::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 20											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer21::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 21											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
 
Berry_Eventscripts_Farmer22::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 22											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2


Berry_Eventscripts_Farmer23::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 23											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer24::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 24											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer25::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 25											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer26::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 26											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer27::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 27											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer28::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 28											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer29::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 29											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer30::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 30											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer31::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 31											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer32::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 32											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer33::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 33											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer34::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 34											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer35::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 35											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer36::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 36											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer37::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 37											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  
Berry_Eventscripts_Farmer38::
lock
faceplayer 
call_if_unset FLAG_DAILY_BERRY, Berry_Eventscripts_SetUp
	copyvar VAR_0x8008, VAR_DAILY_BERRY
	addvar VAR_0x8008, 38											//
	call_if_gt VAR_0x8008, 580, Berry_Eventscripts_WrapBerry
bufferitemnameplural STR_VAR_1, VAR_0x8008, 3
  msgbox Berry_Text_Needs, MSGBOX_DEFAULT
  buffernumberstring STR_VAR_2, VAR_DAILY_BERRYPRICE2
   msgbox Berry_Text_Ask, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Berry_Eventscripts_No
showmoneybox 0, 0
  goto Berry_Eventscripts_TransactBerry2
  

Berry_Text_Needs:
.string  "Hey adventurer, the locals are out of \nfresh {STR_VAR_1}.$"

Berry_Text_Ask:
.string  "We can pay {STR_VAR_2} yen today for \n{STR_VAR_1}.$"

Berry_Text_NoBerry:
.string  "Aww shucks, well I don't see that \nyou have any {STR_VAR_1}s.$"

Berry_Text_Another:
.string  "Sell another to the farmer?$"

Berry_Text_Ten:
.string  "Wanna sell me 10 of them {STR_VAR_1}s?$"

Berry_Text_Sell1:
.string  "Sell one to the farmer?$"

Berry_Text_AnotherTen:
.string  "Alright! Gotta nother bach of 10 for \nme?$"

Berry_Text_LastFew:
.string  "Well darn, I can't take your last few \nwhen you're so good at planten them.$"

Berry_Text_No:
.string  "Well you carry on now and hey, keep \nplanting them berries.$"

Berry_Text_LuckyBerry:
.string  "By golly that's a lucky berry! \nI must have that one!$"


//	Trainer_Tips_HyperBeam_Text:
//.string  "Status moves win battles. But spamming\n"
//.string  "Hyper Beam is still better.$\p"






