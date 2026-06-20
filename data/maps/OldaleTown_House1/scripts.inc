OldaleTown_House1_MapScripts::
	.byte 0
                                                                     //National Dex Hook
OldaleTown_House1_EventScript_Woman::
    lock
    faceplayer
	goto_if_set FLAG_SYS_NOITEMS, OldaleTown_House1_ClearBugs
	call_if_set FLAG_SYS_NATIONAL_DEX, OldaleTown_House1_AlreadyHasDex
	call_if_unset FLAG_SYS_NATIONAL_DEX, OldaleTown_House1_GiveText
		giveitem ITEM_EXP_SHARE 
    setflag FLAG_RECEIVED_POKEDEX
    setflag FLAG_SYS_POKEDEX_GET
    setflag FLAG_SYS_NATIONAL_DEX
	setflag FLAG_STARTER_RANDOM
    release
    end

OldaleTown_House1_AlreadyHasDex:
    msgbox OldaleTown_House1_Text_AlreadyHasDex, MSGBOX_DEFAULT
return

OldaleTown_House1_GiveText:
    msgbox OldaleTown_House1_Text_GiveDex, MSGBOX_DEFAULT
return
	
OldaleTown_House1_ClearBugs:
    msgbox OldaleTown_BugFixEquiptment, MSGBOX_DEFAULT
	clearflag FLAG_SYS_NOITEMS
    release
    end	
	
//brineys wife
BugFix_BrineysWife1::
call_if_set FLAG_BADGE01_GET, BugFix_BrineysWifeDewfordAsk
call_if_set FLAG_BADGE02_GET, BugFix_BrineysWifeSlateportAsk
msgbox OldaleTown_BrineysWife, MSGBOX_DEFAULT  
release
end

BugFix_BrineysWife2::
call_if_set FLAG_BADGE02_GET, BugFix_BrineysWifeSlateportAsk
call_if_set FLAG_BADGE02_GET, BugFix_BrineysWifePetalburgAsk
msgbox OldaleTown_BrineysWife, MSGBOX_DEFAULT  
release
end

BugFix_BrineysWife3::
call_if_set FLAG_BADGE02_GET, BugFix_BrineysWifePetalburgAsk
call_if_set FLAG_BADGE01_GET, BugFix_BrineysWifeDewfordAsk
msgbox OldaleTown_BrineysWife, MSGBOX_DEFAULT  
release
end

BugFix_BrineysWifeDewfordAsk:
  msgbox OldaleTown_BrineysWifeDewford, MSGBOX_YESNO
  compare VAR_RESULT, TRUE
  goto_if_eq BugFix_BrineysWifeDewford
  return

BugFix_BrineysWifeDewford:
  warp MAP_DEWFORD_TOWN_HOUSE2, 1, 4, 8
release
end

BugFix_BrineysWifeSlateportAsk:
  msgbox OldaleTown_BrineysWifeSlateport, MSGBOX_YESNO
  compare VAR_RESULT, TRUE
  goto_if_eq BugFix_BrineysWifeSlateport
  return

BugFix_BrineysWifeSlateport:
  warp MAP_ROUTE109_SEASHORE_HOUSE, 1, 6, 9
release
end

BugFix_BrineysWifePetalburgAsk:
  msgbox OldaleTown_BrineysWifePetalburg, MSGBOX_YESNO
  compare VAR_RESULT, TRUE
  goto_if_eq BugFix_BrineysWifePetalburg
  return

BugFix_BrineysWifePetalburg:
  warp MAP_ROUTE104_MR_BRINEYS_HOUSE, 1, 6, 8
release
end
	

OldaleTown_House1_Text_GiveDex:
    .string "You’re gonna need a better Pokédex.\p"
    .string "Hang on...\p"
    .string "There. National Dex unlocked.$"

OldaleTown_House1_Text_AlreadyHasDex:
    .string "You already have the National Dex.\p"
    .string "Go make some chaos.$"
	      //National Dex Hook

OldaleTown_BugFixEquiptment:
.string "What happened to your equiptment!?      \n"
.string "At least your not playing it safe.$"

//brineys wife
OldaleTown_BrineysWife:
.string "As much as I love Mr. Briney, I hate    \n"
.string "sailing.$"

OldaleTown_BrineysWifeDewford:
.string "Need a lift to Dewford?$"

OldaleTown_BrineysWifeSlateport:
.string "Need a lift to Slateport?$"

OldaleTown_BrineysWifePetalburg:
.string "Need a lift to Petalburg?$"

