PewterPostOffice_MapScripts::
	.byte 0


//handler
Pewter_Eventscripts_Postman::
lock
faceplayer
msgbox PostOffice_Text_Postman, MSGBOX_YESNO
  compare VAR_RESULT, TRUE
  goto_if_eq Pewter_Eventscripts_PostmanDomestic
msgbox PostOffice_Text_PostmanDecline, MSGBOX_DEFAULT
release
end

Pewter_Eventscripts_PostmanDomestic:
	checkflag FLAG_DOMESTIC_PEWTER
	goto_if TRUE, Pewter_Eventscripts_HasDomestic
	msgbox PostOffice_Text_PostmanNoMail1, MSGBOX_DEFAULT
	goto Pewter_Eventscripts_International
		
Pewter_Eventscripts_HasDomestic:
addmoney 5000
	msgbox PostOffice_Text_Postman3, MSGBOX_DEFAULT
	clearflag FLAG_DOMESTIC_PEWTER
	clearflag FLAG_DOMESTIC_CARRYINGKANTO
call_if_eq VAR_DOMESTIC_POSTAGE, 1, PostOffice_Eventscripts_Domestic1
call_if_eq VAR_DOMESTIC_POSTAGE, 2, PostOffice_Eventscripts_Domestic2
call_if_eq VAR_DOMESTIC_POSTAGE, 3, PostOffice_Eventscripts_Domestic3
	goto Pewter_Eventscripts_International
	
Pewter_Eventscripts_International:
checkflag FLAG_INTERNATIONAL_PEWTER
goto_if TRUE, PostOffice_Eventscripts_PrePewter
msgbox PostOffice_Text_PostmanNoMail2, MSGBOX_DEFAULT
release
end

PostOffice_Eventscripts_PrePewter:
clearflag FLAG_INTERNATIONAL_PEWTER
goto PostOffice_Eventscripts_Postman
//handler
	
//engine

PostOffice_Eventscripts_Postman:
msgbox PostOffice_Text_Postman2, MSGBOX_DEFAULT
addmoney 5000
clearflag FLAG_INTERNATIONAL_CARRYING
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 1, PostOffice_Eventscripts_International1
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 2, PostOffice_Eventscripts_International2
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 3, PostOffice_Eventscripts_International3
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 4, PostOffice_Eventscripts_International4
goto_if_eq VAR_INTERNATIONAL_POSTAGE, 5, PostOffice_Eventscripts_International5
goto PostOffice_Eventscripts_Postmanbye
	
PostOffice_Eventscripts_Postmanbye:	
	msgbox PostOffice_Text_Postmanbye, MSGBOX_DEFAULT
	release
	end
	
PostOffice_Eventscripts_International5:
setvar VAR_INTERNATIONAL_POSTAGE, 0
addmoney 235000
msgbox PostOffice_Text_Postman4, MSGBOX_DEFAULT
msgbox PostOffice_Text_Postman160k, MSGBOX_DEFAULT
goto PostOffice_Eventscripts_Postmanbye

PostOffice_Eventscripts_International4:
setvar VAR_INTERNATIONAL_POSTAGE, 0
addmoney 115000
msgbox PostOffice_Text_Postman80k, MSGBOX_DEFAULT
goto PostOffice_Eventscripts_Postmanbye

PostOffice_Eventscripts_International3:
setvar VAR_INTERNATIONAL_POSTAGE, 0
addmoney 55000
msgbox PostOffice_Text_Postman40k, MSGBOX_DEFAULT
goto PostOffice_Eventscripts_Postmanbye

PostOffice_Eventscripts_International2:
setvar VAR_INTERNATIONAL_POSTAGE, 0
addmoney 25000
msgbox PostOffice_Text_Postman20k, MSGBOX_DEFAULT
goto PostOffice_Eventscripts_Postmanbye

PostOffice_Eventscripts_International1:
setvar VAR_INTERNATIONAL_POSTAGE, 0
addmoney 10000
msgbox PostOffice_Text_Postman10k, MSGBOX_DEFAULT
goto PostOffice_Eventscripts_Postmanbye


PostOffice_Eventscripts_Domestic1:
setvar VAR_DOMESTIC_POSTAGE, 0
addmoney 10000
msgbox PostOffice_Text_Postman5, MSGBOX_DEFAULT
msgbox PostOffice_Text_Postman10k, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_Domestic2:
setvar VAR_DOMESTIC_POSTAGE, 0
addmoney 25000
msgbox PostOffice_Text_Postman5, MSGBOX_DEFAULT
msgbox PostOffice_Text_Postman20k, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_Domestic3:
setvar VAR_DOMESTIC_POSTAGE, 0
addmoney 25000
msgbox PostOffice_Text_Postman5, MSGBOX_DEFAULT
msgbox PostOffice_Text_Postman20k, MSGBOX_DEFAULT
random 2
goto_if_eq VAR_RESULT, 1, PostOffice_Eventscripts_DomesticStardust
return

PostOffice_Eventscripts_DomesticStardust:
finditem ITEM_STARDUST
release
end

PostOffice_Eventscripts_RecieveDomestic:
addmoney 5000
	msgbox PostOffice_Text_LocalRecieve, MSGBOX_DEFAULT
call_if_eq VAR_DOMESTIC_POSTAGE, 1, PostOffice_Eventscripts_Domestic1
call_if_eq VAR_DOMESTIC_POSTAGE, 2, PostOffice_Eventscripts_Domestic2
call_if_eq VAR_DOMESTIC_POSTAGE, 3, PostOffice_Eventscripts_Domestic2
release
end

PostOffice_Eventscripts_CheckerHandler::
lock
faceplayer
goto PostOffice_Eventscripts_Checker

PostOffice_Eventscripts_PointDomesticKanto:
msgbox PostOffice_Text_PointDomesticKanto, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointDomesticJohto:
msgbox PostOffice_Text_PointDomesticJohto, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointDomesticHoenn:
msgbox PostOffice_Text_PointDomesticHoenn, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointInternational:
msgbox PostOffice_Text_PointInternational, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_NoInternational:
msgbox PostOffice_Text_NoInternational, MSGBOX_DEFAULT		//debug
return

//hoenn

PostOffice_Eventscripts_Checker:
call_if_set FLAG_DOMESTIC_CARRYINGKANTO, PostOffice_Eventscripts_PointDomesticKanto

checkflag FLAG_DOMESTIC_PEWTER
call_if TRUE, PostOffice_Eventscripts_PointPewter
checkflag FLAG_DOMESTIC_CERULEAN
call_if TRUE, PostOffice_Eventscripts_PointCerulean
checkflag FLAG_DOMESTIC_VERMILION
call_if TRUE, PostOffice_Eventscripts_PointVermilion
checkflag FLAG_DOMESTIC_LAVENDER
call_if TRUE, PostOffice_Eventscripts_PointLavender
checkflag FLAG_DOMESTIC_SAFFRON
call_if TRUE, PostOffice_Eventscripts_PointSaffron
checkflag FLAG_DOMESTIC_CELADON
call_if TRUE, PostOffice_Eventscripts_PointCeladon
checkflag FLAG_DOMESTIC_FUCHSIA
call_if TRUE, PostOffice_Eventscripts_PointFuchsia
checkflag FLAG_DOMESTIC_CINNABAR
call_if TRUE, PostOffice_Eventscripts_PointCinnabar
checkflag FLAG_DOMESTIC_VIRIDIAN
call_if TRUE, PostOffice_Eventscripts_PointViridian
checkflag FLAG_DOMESTIC_PALLETTOWN
call_if TRUE, PostOffice_Eventscripts_PointPallet
checkflag FLAG_DOMESTIC_UNDERGROUNDCITY
call_if TRUE, PostOffice_Eventscripts_PointUndergroundCity
call_if_set FLAG_DOMESTIC_CARRYINGJOHTO, PostOffice_Eventscripts_PointDomesticJohto
checkflag FLAG_DOMESTIC_NEWBARKTOWN
call_if TRUE, PostOffice_Eventscripts_PointNewBarkTown
checkflag FLAG_DOMESTIC_CHERRYGROVE
call_if TRUE, PostOffice_Eventscripts_PointCherryGrove
checkflag FLAG_DOMESTIC_VIOLET
call_if TRUE, PostOffice_Eventscripts_PointViolet
checkflag FLAG_DOMESTIC_AZALEA
call_if TRUE, PostOffice_Eventscripts_PointAzalea
checkflag FLAG_DOMESTIC_GOLDENROD
call_if TRUE, PostOffice_Eventscripts_PointGoldenrod
checkflag FLAG_DOMESTIC_ECRUTEAK
call_if TRUE, PostOffice_Eventscripts_PointEcruteak
checkflag FLAG_DOMESTIC_OLIVINE
call_if TRUE, PostOffice_Eventscripts_PointOlivine
checkflag FLAG_DOMESTIC_CIANWOOD
call_if TRUE, PostOffice_Eventscripts_PointCianwood
checkflag FLAG_DOMESTIC_FAIRYTOWN
call_if TRUE, PostOffice_Eventscripts_PointKobe
checkflag FLAG_DOMESTIC_MAHOGANY
call_if TRUE, PostOffice_Eventscripts_PointMahogany
checkflag FLAG_DOMESTIC_BLACKTHORN
call_if TRUE, PostOffice_Eventscripts_PointBlackthorn
call_if_set FLAG_DOMESTIC_CARRYINGHOENN, PostOffice_Eventscripts_PointDomesticHoenn
checkflag FLAG_DOMESTIC_PETALBURG
call_if TRUE, PostOffice_Eventscripts_PointPetalburg
checkflag FLAG_DOMESTIC_SLATEPORT
call_if TRUE, PostOffice_Eventscripts_PointSlateport
checkflag FLAG_DOMESTIC_MAUVILLE
call_if TRUE, PostOffice_Eventscripts_PointMauville
checkflag FLAG_DOMESTIC_RUSTBORO
call_if TRUE, PostOffice_Eventscripts_PointRustboro
checkflag FLAG_DOMESTIC_FORTREE
call_if TRUE, PostOffice_Eventscripts_PointFortree
checkflag FLAG_DOMESTIC_LILYCOVE
call_if TRUE, PostOffice_Eventscripts_PointLilycove
checkflag FLAG_DOMESTIC_MOSSDEEP
call_if TRUE, PostOffice_Eventscripts_PointMossdeep
checkflag FLAG_DOMESTIC_SOOTOPOLIS
call_if TRUE, PostOffice_Eventscripts_PointSootopolis
checkflag FLAG_DOMESTIC_DEWFORD
call_if TRUE, PostOffice_Eventscripts_PointDewford
checkflag FLAG_DOMESTIC_LAVARIDGE
call_if TRUE, PostOffice_Eventscripts_PointLavaridge
checkflag FLAG_DOMESTIC_FALLARBOR
call_if TRUE, PostOffice_Eventscripts_PointFallarbor
checkflag FLAG_DOMESTIC_VERDANTURF
call_if TRUE, PostOffice_Eventscripts_PointVerdanturf
checkflag FLAG_DOMESTIC_PACIFIDLOG
call_if TRUE, PostOffice_Eventscripts_PointPacifidlog
call_if_unset FLAG_INTERNATIONAL_CARRYING, PostOffice_Eventscripts_NoInternational		//debug
call_if_set FLAG_INTERNATIONAL_CARRYING, PostOffice_Eventscripts_PointInternational
checkflag FLAG_INTERNATIONAL_VERMILION
call_if TRUE, PostOffice_Eventscripts_PointVermilion
checkflag FLAG_INTERNATIONAL_CELADON
call_if TRUE, PostOffice_Eventscripts_PointCeladon
checkflag FLAG_INTERNATIONAL_SAFFRON
call_if TRUE, PostOffice_Eventscripts_PointSaffron
checkflag FLAG_INTERNATIONAL_CINNABAR
call_if TRUE, PostOffice_Eventscripts_PointCinnabar
checkflag FLAG_INTERNATIONAL_BLACKTHORN
call_if TRUE, PostOffice_Eventscripts_PointBlackthorn
checkflag FLAG_INTERNATIONAL_ECRUTEAK
call_if TRUE, PostOffice_Eventscripts_PointEcruteak
checkflag FLAG_INTERNATIONAL_OLIVINE
call_if TRUE, PostOffice_Eventscripts_PointOlivine
checkflag FLAG_INTERNATIONAL_AZALEA
call_if TRUE, PostOffice_Eventscripts_PointAzalea
checkflag FLAG_INTERNATIONAL_GOLDENROD
call_if TRUE, PostOffice_Eventscripts_PointGoldenrod
checkflag FLAG_INTERNATIONAL_PEWTER
call_if TRUE, PostOffice_Eventscripts_PointPewter
checkflag FLAG_INTERNATIONAL_SLATEPORT
call_if TRUE, PostOffice_Eventscripts_PointSlateport
checkflag FLAG_INTERNATIONAL_MAUVILLE
call_if TRUE, PostOffice_Eventscripts_PointMauville
checkflag FLAG_INTERNATIONAL_RUSTBORO
call_if TRUE, PostOffice_Eventscripts_PointRustboro
checkflag FLAG_INTERNATIONAL_MOSSDEEP
call_if TRUE, PostOffice_Eventscripts_PointMossdeep
checkflag FLAG_INTERNATIONAL_SOOTOPOLIS
call_if TRUE, PostOffice_Eventscripts_PointSootopolis
checkflag FLAG_INTERNATIONAL_LILYCOVE
call_if TRUE, PostOffice_Eventscripts_PointLilycove
call_if_eq VAR_DOMESTIC_POSTAGE, 1, PostOffice_Eventscripts_CheckDomestic1
call_if_gt VAR_DOMESTIC_POSTAGE, 1, PostOffice_Eventscripts_CheckDomestic2
call_if_gt VAR_INTERNATIONAL_POSTAGE, 0, PostOffice_Eventscripts_CheckInternational
release
end

PostOffice_Eventscripts_PointPewter:
msgbox PostOffice_Text_PointPewter, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointCerulean:
msgbox PostOffice_Text_PointCerulean, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointVermilion:
msgbox PostOffice_Text_PointVermilion, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointLavender:
msgbox PostOffice_Text_PointLavender, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointSaffron:
msgbox PostOffice_Text_PointSaffron, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointCeladon:
msgbox PostOffice_Text_PointCeladon, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointFuchsia:
msgbox PostOffice_Text_PointFuchsia, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointCinnabar:
msgbox PostOffice_Text_PointCinnabar, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointViridian:
msgbox PostOffice_Text_PointViridian, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointPallet:
msgbox PostOffice_Text_PointPallet, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointUndergroundCity:
msgbox PostOffice_Text_PointUndergroundCity, MSGBOX_DEFAULT
return


PostOffice_Eventscripts_PointNewBarkTown:
msgbox PostOffice_Text_PointNewBarkTown, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointCherryGrove:
msgbox PostOffice_Text_PointCherryGrove, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointViolet:
msgbox PostOffice_Text_PointViolet, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointAzalea:
msgbox PostOffice_Text_PointAzalea, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointGoldenrod:
msgbox PostOffice_Text_PointGoldenrod, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointEcruteak:
msgbox PostOffice_Text_PointEcruteak, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointOlivine:
msgbox PostOffice_Text_PointOlivine, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointCianwood:
msgbox PostOffice_Text_PointCianwood, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointKobe:
msgbox PostOffice_Text_PointKobe, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointMahogany:
msgbox PostOffice_Text_PointMahogany, MSGBOX_DEFAULT
return
 
PostOffice_Eventscripts_PointBlackthorn:
msgbox PostOffice_Text_PointBlackthorn, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_CheckDomestic1:
msgbox PostOffice_Text_CheckDomestic1, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_CheckDomestic2:
msgbox PostOffice_Text_CheckDomestic2, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_CheckInternational:
buffernumberstring STR_VAR_2, VAR_INTERNATIONAL_POSTAGE
msgbox PostOffice_Text_CheckInternational, MSGBOX_DEFAULT
return

//hoenn

PostOffice_Eventscripts_PointPetalburg:
msgbox PostOffice_Text_PointPetalburg, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointSlateport:
msgbox PostOffice_Text_PointSlateport, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointMauville:
msgbox PostOffice_Text_PointMauville, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointRustboro:
msgbox PostOffice_Text_PointRustboro, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointFortree:
msgbox PostOffice_Text_PointFortree, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointLilycove:
msgbox PostOffice_Text_PointLilycove, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointMossdeep:
msgbox PostOffice_Text_PointMossdeep, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointSootopolis:
msgbox PostOffice_Text_PointSootopolis, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointDewford:
msgbox PostOffice_Text_PointDewford, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointLavaridge:
msgbox PostOffice_Text_PointLavaridge, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointFallarbor:
msgbox PostOffice_Text_PointFallarbor, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointVerdanturf:
msgbox PostOffice_Text_PointVerdanturf, MSGBOX_DEFAULT
return

PostOffice_Eventscripts_PointPacifidlog:
msgbox PostOffice_Text_PointPacifidlog, MSGBOX_DEFAULT
return

PostOffice_Text_PointDomesticKanto:
.string  "The mail bird first sift through \n"
.string  "your Domestic Kanto mail.$"

PostOffice_Text_PointDomesticJohto:
.string  "The mail bird sifts through your\n"
.string  "Domestic Johto mail.$"

PostOffice_Text_PointDomesticHoenn:
.string  "The mail bird sifts through your\n"
.string  "Domestic Hoenn mail.$"

PostOffice_Text_PointInternational:
.string  "Next the bird turns its attention\n"
.string  "to your International mail$"

PostOffice_Text_NoInternational:
.string  "He notices no international\n"
.string  "mail.$"


PostOffice_Text_PointPewter:
.string  "The bird points to Pewter City!$"

PostOffice_Text_PointCerulean:
.string  "The bird points to Lake Cerulean!$"

PostOffice_Text_PointVermilion:
.string  "The bird points to Vermilion Port!$"

PostOffice_Text_PointLavender:
.string  "The bird points to Lavender Town!$"

PostOffice_Text_PointSaffron:
.string  "The bird points to Saffron City!$"

PostOffice_Text_PointCeladon:
.string  "The bird points to Celadon City!$"

PostOffice_Text_PointFuchsia:
.string  "The bird points to Fuchsia!$"

PostOffice_Text_PointCinnabar:
.string  "The bird points to Cinnabar Island!$"

PostOffice_Text_PointViridian:
.string  "The bird points to Viridian City!$"

PostOffice_Text_PointPallet:
.string  "The bird points to Pallet Town!$"

PostOffice_Text_PointUndergroundCity:
.string  "The bird points towards The \n"
.string  "Underground City$"

PostOffice_Text_PointNewBarkTown:
.string  "The bird points to New Bark Town!$"

PostOffice_Text_PointCherryGrove:
.string  "The bird points to Cherrygrove City!$"


PostOffice_Text_PointViolet:
.string  "The bird points to Violet City!$"


PostOffice_Text_PointAzalea:
.string  "The bird points to Azalea Town!$"

PostOffice_Text_PointGoldenrod:
.string  "The bird points to Goldenrod City!$"

PostOffice_Text_PointEcruteak:
.string  "The bird points to Ecruteak City!$"

PostOffice_Text_PointOlivine:
.string  "The bird points to Olivine City!$"

PostOffice_Text_PointCianwood:
.string  "The bird points to Cianwood Island!$"

PostOffice_Text_PointKobe:
.string  "The bird points to Bonsai Cliffs!$"

PostOffice_Text_PointMahogany:
.string  "The bird points to Mahogany Town!$"

PostOffice_Text_PointBlackthorn:
.string  "The bird points to Blackthorn City!$"

//hoenn
PostOffice_Text_PointPetalburg:
.string  "The bird points to Petalburg City!$"

PostOffice_Text_PointSlateport:
.string  "The bird points to Slateport City!$"

PostOffice_Text_PointMauville:
.string  "The bird points to Mauville City!$"

PostOffice_Text_PointRustboro:
.string  "The bird points to Rustboro City!$"

PostOffice_Text_PointFortree:
.string  "The bird points to Fortree City!$"

PostOffice_Text_PointLilycove:
.string  "The bird points to Lilycove City!$"

PostOffice_Text_PointMossdeep:
.string  "The bird points to Mossdeep City!$"

PostOffice_Text_PointSootopolis:
.string  "The bird points to Sootopolis City!$"

PostOffice_Text_PointDewford:
.string  "The bird points to Dewford Town!$"

PostOffice_Text_PointLavaridge:
.string  "The bird points to Lavaridge Town!$"

PostOffice_Text_PointFallarbor:
.string  "The bird points to Fallarbor Town!$"

PostOffice_Text_PointVerdanturf:
.string  "The bird points to Verdanturf Town!$"

PostOffice_Text_PointPacifidlog:
.string  "The bird points to Pacifidlog Town!$"

//


PostOffice_Text_CheckDomestic1:
.string  "Your Domestic Mail is partially\n"
.string  "certified.$"

PostOffice_Text_CheckDomestic2:
.string  "Your Domestic Mail is fully\n"
.string  "certified.$"

PostOffice_Text_CheckInternational:
.string  "Your International Mail has {STR_VAR_2} stamps\n"
.string  "on it.$"


//general post office

PostOffice_Text_Postman:
.string  "Have you got some mail for me?\n"
.string  "today?$"

PostOffice_Text_Postman2:
.string  "Let me take a look at the\n"
.string  "international mail here.$"

PostOffice_Text_Postman3:
.string  "Ahh, here's a package for me.$"

PostOffice_Text_Postman4:
.string  "Good Lord thats a lot of mail!$"

PostOffice_Text_Postman5:
.string  "I see some certified domestic mail.$"

PostOffice_Text_LocalRecieve:
.string  "I can take your mail!$"

PostOffice_Text_Postmanbye:
.string  "Well you carry on now and we thank\n"
.string  "you for your support.$"

PostOffice_Text_PostmanNoMail1:
.string  "I see no domestic mail.$"

PostOffice_Text_PostmanNoMail2:
.string  "And I see no international mail.$"

PostOffice_Text_PostmanDecline:
.string  "Well you carry on now.$"

PostOffice_Text_Postman10k:
.string  "15k is your cut.$"

PostOffice_Text_Postman20k:
.string  "30k is your cut.$"

PostOffice_Text_Postman40k:
.string  "60k is your cut.$"

PostOffice_Text_Postman80k:
.string  "120k is your cut.$"

PostOffice_Text_Postman160k:
.string  "A glorious 240k is your cut.$"

