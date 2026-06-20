Route3_MapScripts::
	.byte 0

Route3_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route3_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route3_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 15, PalletTown_Mayor
call Route3_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route3_EventScript_Resetcall:
cleartrainerflag 0x268   //Lyle
cleartrainerflag 0x26d   //James 1
cleartrainerflag 0x140   //Josh
cleartrainerflag 0x141   //Tommy
cleartrainerflag 0x23b   //Marc
cleartrainerflag 0x142   //Joey
cleartrainerflag 0x269   //Jose
cleartrainerflag 0x111   //Jerry 1
cleartrainerflag 0x277   //Clark
cleartrainerflag 0x25d   //Janice
return

Route3_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x268   //Lyle
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x26d   //James 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x141   //Tommy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23b   //Marc
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x142   //Joey
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x269   //Jose
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x111   //Jerry 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x277   //Clark
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25d   //Janice
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route3_EventScript_PardonAccepted

Route3_EventScript_PardonAccepted:
settrainerflag 0x268   //Lyle
settrainerflag 0x26d   //James 1
settrainerflag 0x140   //Josh
settrainerflag 0x141   //Tommy
settrainerflag 0x23b   //Marc
settrainerflag 0x142   //Joey
settrainerflag 0x269   //Jose
settrainerflag 0x111   //Jerry 1
settrainerflag 0x277   //Clark
settrainerflag 0x25d   //Janice
release
end

Route3_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x268   //Lyle
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x26d   //James 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x141   //Tommy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x23b   //Marc
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x142   //Joey
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x269   //Jose
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x111   //Jerry 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x277   //Clark
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x25d   //Janice
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 5
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


Route3_Signpost::
msgbox Trainer_Tips_Magikarp_Text, MSGBOX_SIGN
	end
	
	MtMoon_Signpost::
msgbox Trainer_Tips_MtMoon_Text, MSGBOX_SIGN
	end




	
	  EventScript_Route3_Follower_Geodude::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_MISC
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Misc, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
	clearflag FLAG_FOLLOWER_GAME
	clearflag FLAG_FOLLOWER_GRUNT
	clearflag FLAG_FOLLOWER_PARTNER_ASH
	clearflag FLAG_FOLLOWER_PARTNER_STEVEN
	clearflag FLAG_FOLLOWER_PARTNER_MAY
	clearflag FLAG_FOLLOWER_PARTNER_BRENDAN
	clearflag FLAG_FOLLOWER_POOCH
   setflag FLAG_FOLLOWER_MISC
setfollowernpc LOCALID_FOLLOWER_GEODUDE_ROUTE3, 0x003C, 0, PARTNER_NONE
    release
    end

//routesigns
Routesign_Eventscripts_CountLuggage:
addvar VAR_TEMP_2, 1
return

Routesign_Eventscripts_Route3::
lock
msgbox Routesign_Text_Route3, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 5		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_MtMoon::
lock
msgbox Routesign_Text_MtMoon, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 5		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route4::
lock
msgbox Routesign_Text_Route4, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 5		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route24::
lock
msgbox Routesign_Text_Route24, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 5		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route25::
lock
msgbox Routesign_Text_Route25, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 4		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_SpottedBeach::
lock
msgbox Routesign_Text_SpottedBeach, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 4		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route5::
lock
msgbox Routesign_Text_Route5, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 7		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route9::
lock
msgbox Routesign_Text_Route9, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 7		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route10::
lock
msgbox Routesign_Text_Route10, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_JynxInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route6::
lock
msgbox Routesign_Text_Route6, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
setvar VAR_TEMP_1, 3		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route11::
lock
msgbox Routesign_Text_Route11, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 4		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_VermilionCliffs::
lock
msgbox Routesign_Text_VermilionCliffs, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 7		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end
Routesign_Eventscripts_Route8::
lock
msgbox Routesign_Text_Route8, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 6		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_StormsPass::
lock
msgbox Routesign_Text_StormsPass, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_7, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 9		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_MetroValley::
lock
msgbox Routesign_Text_MetroValley, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_7, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 7		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route17::
lock
msgbox Routesign_Text_Route17, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 6		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route18::
lock
msgbox Routesign_Text_Route18, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 6		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route12::
lock
msgbox Routesign_Text_Route12, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 6		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route13::
lock
msgbox Routesign_Text_Route13, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 4		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route14::
lock
msgbox Routesign_Text_Route14, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_7, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 6		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route15::
lock
msgbox Routesign_Text_Route15, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 7		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route19::
lock
msgbox Routesign_Text_Route19, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 6		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route20::
lock
msgbox Routesign_Text_Route20, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 6		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route21::
lock
msgbox Routesign_Text_Route21, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 5		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end


Routesign_Eventscripts_Route2::
lock
msgbox Routesign_Text_Route2, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_JynxInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_ViridianForest::
lock
msgbox Routesign_Text_ViridianForest, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 4		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end






//routesigns
Routesign_Text_GenInfo:
.string  "Lost Luggage:  {STR_VAR_2} \nMime's Mastery:  {STR_VAR_1} $"

Routesign_Text_JynxInfo:
.string  "Lost Luggage: {STR_VAR_2}$"

//kanto
Routesign_Text_StormsPass:
.string  "Storms Pass - Preserved from razing by \ncurrent Elite four, Drake$"

Routesign_Text_MetroValley:
.string  "Metro Valley - Baseball open tryouts \nevery Thursday$"

Routesign_Text_Route5:
.string  "Route 5 - Lazy lawncare makes forlorn \nforests.$"

Routesign_Text_Route15:
.string  "Route 15 - The slick streets of southern \nsunsets$"

Routesign_Text_Route9:
.string  "Route 9 - Sponsored by Cerulean rock \nClimbers$"

Routesign_Text_VermilionCliffs:
.string  "Vermilion Cliffs - Denny's Dynamite sells\n Dynamite in Olivine!$"

Routesign_Text_Route12:
.string  "Route 12 - The docks to down under$"

Routesign_Text_Route14:
.string  "Route 14 - A plaza for the people!$"

Routesign_Text_Route20:
.string  "Route 20 - A snazzy little volcano sneeze$"

Routesign_Text_Route8:
.string  "Route 8 - Less haunted than Lavender$"
Routesign_Text_Route17:
.string  "Route 17 - The routesigns covered in \ngrafitti$"

Routesign_Text_Route18:
.string  "Route 18 - The road less traveled$"

Routesign_Text_Route19:
.string  "Route 19 - The snowy southern sea way$"

Routesign_Text_Route24:
.string  "Route 24 - This highway dedicated to and \nbuilt by Bill$"

Routesign_Text_Route3:
.string  "Route 3 - A misty moonlit mountain pass$"

Routesign_Text_RockTunnel:
.string  "RockTunnel - What would we do without \nit?$"

Routesign_Text_Route21:
.string  "Route 21 - The malden marshes$"

Routesign_Text_Route4:
.string  "Route 4 - A canyon for the curious$"

Routesign_Text_Route11:
.string  "Route 11 - Fields for free spirits$"

Routesign_Text_Route13:
.string  "Route 13 - Warning - unforgiving undertoe$"

Routesign_Text_Route25:
.string  "Route 25 - Forever in our hearts, because\n Bill lives here$"

Routesign_Text_ViridianForest:
.string  "Viridian Forest - The one forest Kanto \nhas left$"

Routesign_Text_SpottedBeach:
.string  "Spotted Beach - This beach dedicated to \nand built by Bill$"

Routesign_Text_Route6:
.string  "Route 6 - A pond with potential$"

Routesign_Text_Route2:
.string  "Route 2 - Most known for wearing out\nshoes$"

Routesign_Text_Route10:
.string  "Route 10 - Power Plant down due to \nfunding cuts$"

Routesign_Text_MtMoon:
.string  "Mt Moon - Rockier than ever$"






