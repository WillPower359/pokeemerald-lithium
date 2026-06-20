Route30_MapScripts::
	.byte 0

Route30_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route30_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route30_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 20, PalletTown_Mayor
call Route30_EventScript_Resetcall
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
call_if_eq VAR_TOWN_MASCOT, 10, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

Route30_EventScript_Resetcall:
cleartrainerflag 0x88   //Winston 1
cleartrainerflag 0x2b8   //DARIAN
cleartrainerflag 0x1e3   //Gina And Mia 1
cleartrainerflag 0x72   //Cindy 1
cleartrainerflag 0x268   //Lyle
cleartrainerflag 0x26d   //James 1
return

Route30_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x88   //Winston 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2b8   //DARIAN
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1e3   //Gina And Mia 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x72   //Cindy 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x268   //Lyle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26d   //James 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route30_EventScript_PardonAccepted

Route30_EventScript_PardonAccepted:
settrainerflag 0x88   //Winston 1
settrainerflag 0x2b8   //DARIAN
settrainerflag 0x1e3   //Gina And Mia 1
settrainerflag 0x72   //Cindy 1
settrainerflag 0x268   //Lyle
settrainerflag 0x26d   //James 1
release
end

Route30_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x88   //Winston 1
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x2b8   //DARIAN
   call_if FALSE, RouteMod_EventScript_Increment   
checktrainerflag 0x1e3   //Gina And Mia 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x72   //Cindy 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x268   //Lyle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x26d   //James 1
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards


//routesigns
Routesign_Eventscripts_Route29::
lock
msgbox Routesign_Text_Route29, MSGBOX_SIGN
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

Routesign_Eventscripts_Route30::
lock
msgbox Routesign_Text_Route30, MSGBOX_SIGN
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

Routesign_Eventscripts_Route31::
lock
msgbox Routesign_Text_Route31, MSGBOX_SIGN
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


//bookmark


Routesign_Eventscripts_Route32::
lock
msgbox Routesign_Text_Route32, MSGBOX_SIGN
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


Routesign_Eventscripts_Ilex::
lock
buffernumberstring STR_VAR_3, VAR_EXPEDITION_JOHTO
msgbox Routesign_Text_IlexForest, MSGBOX_SIGN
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

Routesign_Eventscripts_Route34::
lock
msgbox Routesign_Text_Route34, MSGBOX_SIGN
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

Routesign_Eventscripts_Route35::
lock
msgbox Routesign_Text_Route35, MSGBOX_SIGN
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

Routesign_Eventscripts_Route36::
lock
msgbox Routesign_Text_Route36, MSGBOX_SIGN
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

Routesign_Eventscripts_Route37::
lock
msgbox Routesign_Text_Route37, MSGBOX_SIGN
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

Routesign_Eventscripts_Route38::
lock
msgbox Routesign_Text_Route38, MSGBOX_SIGN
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

Routesign_Eventscripts_Route39::
lock
msgbox Routesign_Text_Route39, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 5		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route40::
lock
msgbox Routesign_Text_Route40, MSGBOX_SIGN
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

Routesign_Eventscripts_CycleHill::
lock
msgbox Routesign_Text_CycleHill, MSGBOX_SIGN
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

Routesign_Eventscripts_CrescentCove::
lock
msgbox Routesign_Text_CrescentCove, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_7, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 8		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route41::
lock
msgbox Routesign_Text_Route41, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_7, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 8		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route42::
lock
msgbox Routesign_Text_Route42, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
setvar VAR_TEMP_1, 4		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route43::
lock
msgbox Routesign_Text_Route43, MSGBOX_SIGN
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

Routesign_Eventscripts_LakeofRage::
lock
msgbox Routesign_Text_LakeofRage, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_7, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 8		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route44::
lock
buffernumberstring STR_VAR_3, VAR_EXPEDITION_KANTO
msgbox Routesign_Text_Route44, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 5		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end

Routesign_Eventscripts_Route45::
lock
msgbox Routesign_Text_Route45, MSGBOX_SIGN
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

Routesign_Eventscripts_Route46::
lock
msgbox Routesign_Text_Route46, MSGBOX_SIGN
setvar VAR_TEMP_2, 0
call_if_unset FLAG_TEMP_1, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_2, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_3, Routesign_Eventscripts_CountLuggage		//
call_if_unset FLAG_TEMP_4, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_5, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_6, Routesign_Eventscripts_CountLuggage
call_if_unset FLAG_TEMP_7, Routesign_Eventscripts_CountLuggage
setvar VAR_TEMP_1, 8		//
buffernumberstring STR_VAR_1, VAR_TEMP_1
buffernumberstring STR_VAR_2, VAR_TEMP_2
msgbox Routesign_Text_GenInfo, MSGBOX_SIGN		
release
end



//routesigns
Routesign_Text_Route45:
.string  "Route 45 - Sheer trechery ahead please \nturn back$"

Routesign_Text_CycleHill:
.string  "Cycle Hill - A bridge over Johto's \nbeautiful brine $"

Routesign_Text_LakeofRage:
.string  "Lake o fRage - Scientists are actively \nworking on calming it down$"

Routesign_Text_Route41:
.string  "Route 41 - Accessibility constructed by \nthe Cai family$"

Routesign_Text_Route46:
.string  "Route 46 - Now 60% bigger thanks to \nDenny's dynamite$"

Routesign_Text_CrescentCove:
.string  "Crescent Cove - Charted through the \nheroism of Team Johto$"

Routesign_Text_IlexForest:
.string  "Ilex Forest - {STR_VAR_3} diseases have been\n discovered here$"

Routesign_Text_Route40:
.string  "Route 40 - New mountain due to either \nglobal warming or thirsty Lugia$"

Routesign_Text_Route43:
.string  "Route 43 - Bigfoot sightings common$"

Routesign_Text_Route32:
.string  "Route 32... The rest is too weathered to \nread$"

Routesign_Text_Route36:
.string  "Route 36 - The way to the beach!$"

Routesign_Text_Route44:
.string  "Route 44 - {STR_VAR_3} days without a spelunking \nindicident$"

Routesign_Text_Route39:
.string  "Route 39 - The best fertilized land in \nJohto!$"

Routesign_Text_Route35:
.string  "Route 35 - Park parking prohibited!$"

Routesign_Text_Route38:
.string  "Route 38 - Where the streets have no name$"

Routesign_Text_Route42:
.string  "Route 42 - If rocks slide, please put \nthem back$"

Routesign_Text_Route29:
.string  "Route29 - Notice: Birch has no more \nstarters (please stop asking)$"

Routesign_Text_Route31:
.string  "Route 31 - If you feel followed, its\njust ghastlys$"

Routesign_Text_Route34:
.string  "Route 34 - The golden gully$"

Routesign_Text_Route30:
.string  "Route 30 - Behold, the fruity frontier$"

Routesign_Text_Route37:
.string  "Route 37 - Quant estates$"

