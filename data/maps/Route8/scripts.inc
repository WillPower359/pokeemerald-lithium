Route8_MapScripts::
	.byte 0




Route8_EventScript_RouteMod::	
lock
faceplayer
checkflag FLAG_TEMP_18
   goto_if TRUE, Route8_EventScript_Challenging
msgbox PalletTown_Text_Challenge, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Route8_EventScript_Pardon
call PalletTown_EventScript_StopCheating
call_if_eq  VAR_CAMPAIGN_KANTO, 10, PalletTown_Mayor
call Route8_EventScript_Resetcall		
setflag FLAG_TEMP_18
setvar VAR_EXPEDITION_UTILITY, 2
goto ViridianForest_EventScript_ReadyRumble		//new

Route8_EventScript_Resetcall:
cleartrainerflag 0x278   //Eric
cleartrainerflag 0x1da   //Diana 1
cleartrainerflag 0xd8   //Ethan 1
cleartrainerflag 0x236   //Julio
cleartrainerflag 0xd9   //Autumn
cleartrainerflag 0x7d   //Sheila
cleartrainerflag 0x7c   //Melissa
cleartrainerflag 0x7e   //Shirley
cleartrainerflag 0x1   //Sawyer 1
cleartrainerflag 0xc9   //Cole
cleartrainerflag 0xcb   //Axle
cleartrainerflag 0xcd   //Keegan
return

Route8_EventScript_Pardon:
msgbox PalletTown_Text_SafePassage, MSGBOX_YESNO
goto_if_eq VAR_RESULT, NO, Decline_Dungeon	//
setvar VAR_TEMP_1, 0

checktrainerflag 0x278   //Eric
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1da   //Diana 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd8   //Ethan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x236   //Julio
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd9   //Autumn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x7d   //Sheila
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x7c   //Melissa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x7e   //Shirley
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1   //Sawyer 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc9   //Cole
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcb   //Axle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcd   //Keegan
   call_if FALSE, RouteMod_EventScript_Increment

goto_if_ge VAR_TEMP_1, 10, RouteMod_EventScript_PardonDenied    
call_if_ge VAR_TEMP_1, 8, RouteMod_EventScript_Charge4
call_if_ge VAR_TEMP_1, 6, RouteMod_EventScript_Charge3
call_if_ge VAR_TEMP_1, 4, RouteMod_EventScript_Charge2
call_if_ge VAR_TEMP_1, 2, RouteMod_EventScript_Charge1
call_if_lt VAR_TEMP_1, 2, RouteMod_EventScript_Clear
goto Route8_EventScript_PardonAccepted

Route8_EventScript_PardonAccepted:
settrainerflag 0x278   //Eric
settrainerflag 0x1da   //Diana 1
settrainerflag 0xd8   //Ethan 1
settrainerflag 0x236   //Julio
settrainerflag 0xd9   //Autumn
settrainerflag 0x7d   //Sheila
settrainerflag 0x7c   //Melissa
settrainerflag 0x7e   //Shirley
settrainerflag 0x1   //Sawyer 1
settrainerflag 0xc9   //Cole
settrainerflag 0xcb   //Axle
settrainerflag 0xcd   //Keegan
release
end

Route8_EventScript_Challenging:
setvar VAR_TEMP_1, 0
checktrainerflag 0x278   //Eric
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1da   //Diana 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd8   //Ethan 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x236   //Julio
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xd9   //Autumn
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x7d   //Sheila
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x7c   //Melissa
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x7e   //Shirley
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0x1   //Sawyer 1
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xc9   //Cole
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcb   //Axle
   call_if FALSE, RouteMod_EventScript_Increment
checktrainerflag 0xcd   //Keegan
   call_if FALSE, RouteMod_EventScript_Increment
   goto_if_gt VAR_TEMP_1, 0, PalletTown_EventScript_StillChallenging
  msgbox PalletTown_Text_ChallengeWon, MSGBOX_DEFAULT
setvar VAR_TEMP_8, 4
buffernumberstring STR_VAR_2, VAR_TEMP_8
msgbox PalletTown_Text_ChallengeRating, MSGBOX_DEFAULT	
clearflag FLAG_TEMP_18
goto GetModifiedRewards

Route8_EventScript_DogFollower::
    lock
    faceplayer
	checkflag FLAG_FOLLOWER_POOCH
	goto_if TRUE, EventScript_Base_Follower
	 msgbox PalletTown_Text_Adopt_Dog, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	destroyfollowernpc
call Eventscripts_ClearFollowerFlags
   setflag FLAG_FOLLOWER_POOCH
setfollowernpc LOCALID_FOLLOWER_GROWLITHE, 0x003C, 0, PARTNER_NONE
    msgbox PalletTown_Tex_DogBarks MSGBOX_DEFAULT
    release
    end

