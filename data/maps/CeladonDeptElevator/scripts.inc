CeladonDeptElevator_MapScripts::
	.byte 0

CeladonCity_DepartmentStoreElevator_EventScript_Attendant1::
	lock
	faceplayer
	msgbox Celadon_Text_Elevator1, MSGBOX_YESNO
	  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	call LilycoveCity_DepartmentStoreElevator_EventScript_MoveElevator
	warp MAP_CELADON_DEPT_ELEVATOR_2, 0, 2, 5
	release
	end
	
CeladonCity_DepartmentStoreElevator_EventScript_Attendant2::
	lock
	faceplayer
	msgbox Celadon_Text_Elevator2, MSGBOX_YESNO
	  compare VAR_RESULT, FALSE
  goto_if_eq Decline_Dungeon
	call LilycoveCity_DepartmentStoreElevator_EventScript_MoveElevator
	warp MAP_CELADON_DEPT_ELEVATOR, 0, 2, 5
	release
	end
	
	
Celadon_Text_Elevator1:
	.string "Would you like to take the elevator\n"
	.string "to the basement?$"

Celadon_Text_Elevator2:
	.string "Would you like to take the elevator\n"
	.string "to the department store?$"

