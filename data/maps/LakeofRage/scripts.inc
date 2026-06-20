LakeofRage_MapScripts::
	.byte 0
	

LakeofRage_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, LakeofRage_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, LakeofRage_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_JOHTO, 3, PalletTown_Mayor			//new
call LakeofRage_EventScript_Resetcall		//
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 3
call_if_eq VAR_TOWN_MASCOT, 18, Route_EventScript_Mascot
goto ViridianForest_EventScript_ReadyRumble		//new

LakeofRage_EventScript_Resetcall:
cleartrainerflag 0x157   //Barny
cleartrainerflag 0x198   //Chester
cleartrainerflag 0x5c   //Wendy
cleartrainerflag 0x4b   //Braxton
cleartrainerflag 0xee   //Cameron 1
cleartrainerflag 0xf9   //Jacki 1
cleartrainerflag 0x1e4   //Miu and Yuki
cleartrainerflag 0x6a   //Kindra
cleartrainerflag 0x1d   //Fredrick
cleartrainerflag 0xc   //Alberto
cleartrainerflag 0xd   //Ed
cleartrainerflag 0x1f9   //Kayley
cleartrainerflag 0x1f8   //Jonas
cleartrainerflag 0x1f7   //Jazmyn
cleartrainerflag 0x21b   //Davis
cleartrainerflag 0xc3   //Fernando 1
return

LakeofRage_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x157   //Barny
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x198   //Chester
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x5c   //Wendy
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x4b   //Braxton
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xee   //Cameron 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xf9   //Jacki 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1e4   //Miu and Yuki
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x6a   //Kindra
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1d   //Fredrick
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc   //Alberto
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd   //Ed
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f9   //Kayley
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f8   //Jonas
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1f7   //Jazmyn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x21b   //Davis
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc3   //Fernando 1
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto LakeofRage_EventScript_PardonAccepted

LakeofRage_EventScript_PardonAccepted:
settrainerflag 0x157   //Barny
settrainerflag 0x198   //Chester
settrainerflag 0x5c   //Wendy
settrainerflag 0x4b   //Braxton
settrainerflag 0xee   //Cameron 1
settrainerflag 0xf9   //Jacki 1
settrainerflag 0x1e4   //Miu and Yuki
settrainerflag 0x6a   //Kindra
settrainerflag 0x1d   //Fredrick
settrainerflag 0xc   //Alberto
settrainerflag 0xd   //Ed
settrainerflag 0x1f9   //Kayley
settrainerflag 0x1f8   //Jonas
settrainerflag 0x1f7   //Jazmyn
settrainerflag 0x21b   //Davis
settrainerflag 0xc3   //Fernando 1
release
end

LakeofRage_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x157   //Barny
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x198   //Chester
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x5c   //Wendy
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x4b   //Braxton
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0xee   //Cameron 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0xf9   //Jacki 1
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1e4   //Miu and Yuki
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x6a   //Kindra
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1d   //Fredrick
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0xc   //Alberto
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0xd   //Ed
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1f9   //Kayley
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1f8   //Jonas
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x1f7   //Jazmyn
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0x21b   //Davis
   call_if FALSE, RouteMod_EventScript_Increment 
checktrainerflag 0xc3   //Fernando 1
   call_if FALSE, RouteMod_EventScript_Increment 
goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 8
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards
	



