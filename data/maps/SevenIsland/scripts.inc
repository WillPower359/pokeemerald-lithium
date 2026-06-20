SevenIsland_MapScripts::
	.byte 0

//VAR_TEMP_1 - node select
//FLAG_TEMP_A - checkpoint 1
//FLAG_TEMP_B - checkpoint 2


Eventscripts_SafetyTile::
call Eventscripts_Easter_Reset
release
end

Eventscripts_Easter_No:
msgbox Easter_Text_No, MSGBOX_DEFAULT
release
end

//kanto
Eventscripts_KantoNode::
lock
goto_if_eq VAR_TEMP_1, 1, Eventscripts_Kanto1NodeStart			//kanto 1					
goto_if_eq VAR_TEMP_1, 3, Eventscripts_Kanto2NodeStart			//kanto 2			
goto_if_eq VAR_TEMP_1, 5, Eventscripts_Kanto3NodeStart			//kanto 3		
goto_if_eq VAR_TEMP_1, 7, Eventscripts_Master1NodeStart			//master 1				
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_POKE_BALL		
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, Eventscripts_Kanto1NodeBegin
 setvar VAR_0x8005, ITEM_GREAT_BALL		
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, Eventscripts_Kanto2NodeBegin
 setvar VAR_0x8005, ITEM_ULTRA_BALL		
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, Eventscripts_Kanto3NodeBegin
 setvar VAR_0x8005, ITEM_MASTER_BALL		
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, Eventscripts_Master1NodeBegin			
goto Eventscripts_Easter_No


//kanto leaders
Eventscripts_Kanto1NodeBegin:
msgbox Easter_Text_StartKanto1, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
 setvar VAR_TEMP_1, 1				//node select	
goto Eventscripts_Kanto1NodeStart


Eventscripts_Kanto1NodeStart:		
checkflag FLAG_TEMP_B
goto_if TRUE, Eventscripts_Kanto1Node_CheckpointB
checkflag FLAG_TEMP_A
goto_if TRUE, Eventscripts_Kanto1Node_CheckpointA
special StartPlayerTimer
trainerbattle_no_intro TRAINER_FERNANDO_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_THALIA_4, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_SAWYER_3, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Kanto1Node_CheckpointA
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Kanto1Node_CheckpointA:
trainerbattle_no_intro TRAINER_GABRIELLE_3, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_ISAIAH_3, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_CYNDY_5, Gymscripts_Text_NoComment
setflag FLAG_TEMP_B
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Kanto1Node_CheckpointB
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Kanto1Node_CheckpointB:
trainerbattle_no_intro TRAINER_KIRA_AND_DAN_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_FERNANDO_3, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_ANNA_AND_MEG_4, Gymscripts_Text_NoComment
msgbox Gymscripts_Text_SweetVictory, MSGBOX_SIGN
goto Eventscripts_Easter_EndTimerLeader

//kanto elite four
Eventscripts_Kanto2NodeBegin:
msgbox Easter_Text_StartKanto2, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
 setvar VAR_TEMP_1, 3				//node select	
goto Eventscripts_Kanto2NodeStart


Eventscripts_Kanto2NodeStart:		

checkflag FLAG_TEMP_A
goto_if TRUE, Eventscripts_Kanto2Node_CheckpointA
special StartPlayerTimer
trainerbattle_no_intro TRAINER_KATELYN_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_NICOLAS_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_ROBERT_2, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Kanto2Node_CheckpointA
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Kanto2Node_CheckpointA:
trainerbattle_no_intro TRAINER_LAO_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_JOHN_AND_JAY_3, Gymscripts_Text_NoComment
msgbox Gymscripts_Text_SweetVictory, MSGBOX_SIGN
goto Eventscripts_Easter_EndTimerEliteFour


//kanto wardens
Eventscripts_Kanto3NodeBegin:
msgbox Easter_Text_StartKanto3, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
 setvar VAR_TEMP_1, 5				//node select	
goto Eventscripts_Kanto3NodeStart


Eventscripts_Kanto3NodeStart:		
checkflag FLAG_TEMP_B
goto_if TRUE, Eventscripts_Kanto3Node_CheckpointB
checkflag FLAG_TEMP_A
goto_if TRUE, Eventscripts_Kanto3Node_CheckpointA
special StartPlayerTimer
trainerbattle_no_intro TRAINER_LEAF, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_BRENDAN_PLACEHOLDER, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_MAY_PLACEHOLDER, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Kanto3Node_CheckpointA
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Kanto3Node_CheckpointA:
trainerbattle_no_intro TRAINER_KOJI_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_THALIA_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_SAWYER_5, Gymscripts_Text_NoComment
setflag FLAG_TEMP_B
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Kanto3Node_CheckpointB
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Kanto3Node_CheckpointB:
trainerbattle_no_intro TRAINER_SAWYER_4, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_FERNANDO_4, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_RED, Gymscripts_Text_NoComment
msgbox Gymscripts_Text_SweetVictory, MSGBOX_SIGN
clearflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
goto Eventscripts_Easter_EndTimerWardens


Eventscripts_JohtoNode::
lock		
goto_if_eq VAR_TEMP_1, 2, Eventscripts_Johto1NodeStart			//johto 1		
goto_if_eq VAR_TEMP_1, 4, Eventscripts_Johto2NodeStart			//johto 2		
goto_if_eq VAR_TEMP_1, 6, Eventscripts_Johto3NodeStart			//johto 3	
goto_if_eq VAR_TEMP_1, 8, Eventscripts_Master2NodeStart			//master 2			
special ChooseMonForClassRibbon
waitstate
goto_if_ge VAR_0x8004, PARTY_SIZE, Decline_Dungeon
 setvar VAR_0x8005, ITEM_POKE_BALL		
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, Eventscripts_Johto1NodeBegin
 setvar VAR_0x8005, ITEM_GREAT_BALL		
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, Eventscripts_Johto2NodeBegin
 setvar VAR_0x8005, ITEM_ULTRA_BALL		
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, Eventscripts_Johto3NodeBegin
 setvar VAR_0x8005, ITEM_MASTER_BALL		
special CheckSelectedPartyMonBall
goto_if_eq VAR_RESULT, TRUE, Eventscripts_Master2NodeBegin			
goto Eventscripts_Easter_No


//Johto leaders
Eventscripts_Johto1NodeBegin:
msgbox Easter_Text_StartJohto1, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
 setvar VAR_TEMP_1, 2				//node select	
goto Eventscripts_Johto1NodeStart


Eventscripts_Johto1NodeStart:		
checkflag FLAG_TEMP_B
goto_if TRUE, Eventscripts_Johto1Node_CheckpointB
checkflag FLAG_TEMP_A
goto_if TRUE, Eventscripts_Johto1Node_CheckpointA
special StartPlayerTimer
trainerbattle_no_intro TRAINER_KIRA_AND_DAN_4, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_ANNA_AND_MEG_3, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_ANNA_AND_MEG_5, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Johto1Node_CheckpointA
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Johto1Node_CheckpointA:
trainerbattle_no_intro TRAINER_AMY_AND_LIV_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_KIRA_AND_DAN_3, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_AMY_AND_LIV_6, Gymscripts_Text_NoComment
setflag FLAG_TEMP_B
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Johto1Node_CheckpointB
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Johto1Node_CheckpointB:
trainerbattle_no_intro TRAINER_CATHERINE_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_GABRIELLE_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_ISAAC_5, Gymscripts_Text_NoComment
msgbox Gymscripts_Text_SweetVictory, MSGBOX_SIGN
goto Eventscripts_Easter_EndTimerLeader

//Johto elite four
Eventscripts_Johto2NodeBegin:
msgbox Easter_Text_StartJohto2, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
 setvar VAR_TEMP_1, 3				//node select	
goto Eventscripts_Johto2NodeStart


Eventscripts_Johto2NodeStart:		

checkflag FLAG_TEMP_A
goto_if TRUE, Eventscripts_Johto2Node_CheckpointA
special StartPlayerTimer
trainerbattle_no_intro TRAINER_CYNDY_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_MADELINE_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_JENNY_2, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Johto2Node_CheckpointA
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Johto2Node_CheckpointA:
trainerbattle_no_intro TRAINER_DIANA_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_LILA_AND_ROY_3, Gymscripts_Text_NoComment
msgbox Gymscripts_Text_SweetVictory, MSGBOX_SIGN
goto Eventscripts_Easter_EndTimerEliteFour


//Johto wardens
Eventscripts_Johto3NodeBegin:
msgbox Easter_Text_StartJohto3, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
 setvar VAR_TEMP_1, 5				//node select	
goto Eventscripts_Johto3NodeStart


Eventscripts_Johto3NodeStart:		
checkflag FLAG_TEMP_B
goto_if TRUE, Eventscripts_Johto3Node_CheckpointB
checkflag FLAG_TEMP_A
goto_if TRUE, Eventscripts_Johto3Node_CheckpointA
special StartPlayerTimer
trainerbattle_no_intro TRAINER_MARIA_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_DYLAN_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_ABIGAIL_2, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Johto3Node_CheckpointA
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Johto3Node_CheckpointA:
trainerbattle_no_intro TRAINER_ELLIOT_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_BENJAMIN_2, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_THALIA_3, Gymscripts_Text_NoComment
setflag FLAG_TEMP_B
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Johto3Node_CheckpointB
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Johto3Node_CheckpointB:
trainerbattle_no_intro TRAINER_AMY_AND_LIV_3, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_AMY_AND_LIV_4, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_AMY_AND_LIV_5, Gymscripts_Text_NoComment
msgbox Gymscripts_Text_SweetVictory, MSGBOX_SIGN
clearflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
goto Eventscripts_Easter_EndTimerWardens



//Master
Eventscripts_Master1NodeBegin:
msgbox Easter_Text_StartMaster, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
 setvar VAR_TEMP_1, 7				//node select	
goto Eventscripts_Master1NodeStart


Eventscripts_Master1NodeStart:		
checkflag FLAG_TEMP_A
goto_if TRUE, Eventscripts_Master1Node_CheckpointA
special StartPlayerTimer
trainerbattle_no_intro TRAINER_CRISTIN_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_GABRIELLE_4, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_KOJI_4, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Master1Node_CheckpointA
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Master1Node_CheckpointA:
trainerbattle_no_intro TRAINER_DALTON_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_EDWIN_2, Gymscripts_Text_NoComment
msgbox Gymscripts_Text_SweetVictory, MSGBOX_SIGN
clearflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
goto Eventscripts_Easter_EndTimerSD

//Master
Eventscripts_Master2NodeBegin:
msgbox Easter_Text_StartMaster, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
 setvar VAR_TEMP_1, 7				//node select	
goto Eventscripts_Master2NodeStart


Eventscripts_Master2NodeStart:		
checkflag FLAG_TEMP_A
goto_if TRUE, Eventscripts_Master2Node_CheckpointA
special StartPlayerTimer
trainerbattle_no_intro TRAINER_JOHN_AND_JAY_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_LILA_AND_ROY_5, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_JOHN_AND_JAY_4, Gymscripts_Text_NoComment
setflag FLAG_TEMP_A
  msgbox Gymscripts_Text_Break, MSGBOX_YESNO
  compare VAR_RESULT, FALSE
  goto_if_eq Eventscripts_Master2Node_CheckpointA
msgbox Gymscripts_Text_TikTok, MSGBOX_SIGN
release
end

Eventscripts_Master2Node_CheckpointA:
trainerbattle_no_intro TRAINER_LILA_AND_ROY_4, Gymscripts_Text_NoComment
trainerbattle_no_intro TRAINER_ANNA_AND_MEG_2, Gymscripts_Text_NoComment
msgbox Gymscripts_Text_SweetVictory, MSGBOX_SIGN
clearflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
goto Eventscripts_Easter_EndTimerSD

//universal
Eventscripts_Easter_Reset:
clearflag FLAG_TEMP_A
clearflag FLAG_TEMP_B
setvar VAR_TEMP_1, 0
return




Eventscripts_Easter_EndTimerLeader::
setvar VAR_EXPEDITION_UTILITY, 0
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN
call Eventscripts_Easter_Reset	
setflag FLAG_TEMP_19		//postmaster bypass
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
goto_if_gt VAR_TEMP_0, 9000, NP_Eventscripts_End1
goto_if_gt VAR_TEMP_0, 8100, NP_Eventscripts_End2
goto_if_gt VAR_TEMP_0, 7200, NP_Eventscripts_End3
goto_if_gt VAR_TEMP_0, 6300, NP_Eventscripts_End4
goto_if_gt VAR_TEMP_0, 5400, NP_Eventscripts_End5
goto_if_gt VAR_TEMP_0, 4500, NP_Eventscripts_End6
goto_if_gt VAR_TEMP_0, 3600, NP_Eventscripts_End7
goto_if_gt VAR_TEMP_0, 2700, NP_Eventscripts_End8
goto_if_gt VAR_TEMP_0, 1800, NP_Eventscripts_End9
goto Eventscripts_End10

Eventscripts_Easter_EndTimerEliteFour::
setvar VAR_EXPEDITION_UTILITY, 0
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN
call Eventscripts_Easter_Reset	
setflag FLAG_TEMP_19		//postmaster bypass
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
goto_if_gt VAR_TEMP_0, 1725, NP_Eventscripts_End1
goto_if_gt VAR_TEMP_0, 1650, NP_Eventscripts_End2
goto_if_gt VAR_TEMP_0, 1425, NP_Eventscripts_End3
goto_if_gt VAR_TEMP_0, 1350, NP_Eventscripts_End4
goto_if_gt VAR_TEMP_0, 1125, NP_Eventscripts_End5
goto_if_gt VAR_TEMP_0, 1050, NP_Eventscripts_End6
goto_if_gt VAR_TEMP_0, 825, NP_Eventscripts_End7
goto_if_gt VAR_TEMP_0, 750, NP_Eventscripts_End8
goto_if_gt VAR_TEMP_0, 525, NP_Eventscripts_End9
goto Eventscripts_End10

Eventscripts_Easter_EndTimerWardens::
setvar VAR_EXPEDITION_UTILITY, 0
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN
call Eventscripts_Easter_Reset	
setflag FLAG_TEMP_19		//postmaster bypass
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
goto_if_gt VAR_TEMP_0, 10000, NP_Eventscripts_End1
goto_if_gt VAR_TEMP_0, 9000, NP_Eventscripts_End2
goto_if_gt VAR_TEMP_0, 8000, NP_Eventscripts_End3
goto_if_gt VAR_TEMP_0, 7000, NP_Eventscripts_End4
goto_if_gt VAR_TEMP_0, 6000, NP_Eventscripts_End5
goto_if_gt VAR_TEMP_0, 5000, NP_Eventscripts_End6
goto_if_gt VAR_TEMP_0, 4000, NP_Eventscripts_End7
goto_if_gt VAR_TEMP_0, 3000, NP_Eventscripts_End8
goto_if_gt VAR_TEMP_0, 2000, NP_Eventscripts_End9
goto Eventscripts_End10

Eventscripts_Easter_EndTimerSD::
setvar VAR_EXPEDITION_UTILITY, 0
special EndPlayerTimer
copyvar VAR_TEMP_0, VAR_RESULT
buffernumberstring STR_VAR_1, VAR_TEMP_0
msgbox Eventscripts_Text_EndTimer, MSGBOX_SIGN
call Eventscripts_Easter_Reset	
setflag FLAG_TEMP_19		//postmaster bypass
call_if_le VAR_RIVALRY, 16000, Dungeon_EventScripts_AddRival
call_if_le VAR_COURAGE, 16000, Dungeon_EventScripts_AddCourage
goto_if_gt VAR_TEMP_0, 1725, NP_Eventscripts_End1
goto_if_gt VAR_TEMP_0, 1650, NP_Eventscripts_End2
goto_if_gt VAR_TEMP_0, 1425, NP_Eventscripts_End3
goto_if_gt VAR_TEMP_0, 1350, NP_Eventscripts_End4
goto_if_gt VAR_TEMP_0, 1125, NP_Eventscripts_End5
goto_if_gt VAR_TEMP_0, 1050, NP_Eventscripts_End6
goto_if_gt VAR_TEMP_0, 825, NP_Eventscripts_End7
goto_if_gt VAR_TEMP_0, 750, NP_Eventscripts_End8
goto_if_gt VAR_TEMP_0, 525, NP_Eventscripts_End9
goto Eventscripts_End10

Easter_Text_StartKanto1:
.string "Start Kanto's leader challenge?$"

Easter_Text_StartKanto2:
.string "Start Kanto's Elite Four challenge?$"

Easter_Text_StartKanto3:
.string "Start Kanto's Warden challenge?$"

Easter_Text_StartMaster:
.string "Start the Master challenge?$"

Easter_Text_StartJohto1:
.string "Start Johto's leader challenge?$"

Easter_Text_StartJohto2:
.string "Start Johto's Elite Four challenge?$"

Easter_Text_StartJohto3:
.string "Start Johto's Warden challenge?$"

Easter_Text_No:
.string "Nothing happens.$"

