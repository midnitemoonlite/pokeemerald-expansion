# 1 "data/maps/CocoaCave_B2F/scripts.pory"

# 2 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_MapScripts::
# 3 "data/maps/CocoaCave_B2F/scripts.pory"
    map_script MAP_SCRIPT_ON_TRANSITION, CocoaCave_B2F_OnTransition
# 4 "data/maps/CocoaCave_B2F/scripts.pory"
	.byte 0
# 5 "data/maps/CocoaCave_B2F/scripts.pory"

# 6 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_OnTransition:
# 7 "data/maps/CocoaCave_B2F/scripts.pory"
	call CocoaCave_B2F_EventScript_SetFlashLevel
# 8 "data/maps/CocoaCave_B2F/scripts.pory"
	end
# 9 "data/maps/CocoaCave_B2F/scripts.pory"

# 10 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_SetFlashLevel::
# 11 "data/maps/CocoaCave_B2F/scripts.pory"
	goto_if_eq VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 3, CocoaCave_B2F_EventScript_SetFlashLevelBright
# 12 "data/maps/CocoaCave_B2F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 2, CocoaCave_B2F_EventScript_SetFlashLevel2
# 13 "data/maps/CocoaCave_B2F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 1, CocoaCave_B2F_EventScript_SetFlashLevel1
# 14 "data/maps/CocoaCave_B2F/scripts.pory"
	goto CocoaCave_B2F_EventScript_SetFlashLevelDim
# 15 "data/maps/CocoaCave_B2F/scripts.pory"

# 16 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_AnimateFlashLevel::
# 17 "data/maps/CocoaCave_B2F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 3, CocoaCave_B2F_EventScript_AnimateFlash3
# 18 "data/maps/CocoaCave_B2F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 2, CocoaCave_B2F_EventScript_AnimateFlash2
# 19 "data/maps/CocoaCave_B2F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 1, CocoaCave_B2F_EventScript_AnimateFlash1
# 20 "data/maps/CocoaCave_B2F/scripts.pory"

# 21 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_SetFlashLevelBright::
# 22 "data/maps/CocoaCave_B2F/scripts.pory"
	setflashlevel 1
# 23 "data/maps/CocoaCave_B2F/scripts.pory"
	return
# 24 "data/maps/CocoaCave_B2F/scripts.pory"

# 25 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_SetFlashLevel2::
# 26 "data/maps/CocoaCave_B2F/scripts.pory"
    setflashlevel 3
# 27 "data/maps/CocoaCave_B2F/scripts.pory"
    return
# 28 "data/maps/CocoaCave_B2F/scripts.pory"

# 29 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_SetFlashLevel1::
# 30 "data/maps/CocoaCave_B2F/scripts.pory"
    setflashlevel 4
# 31 "data/maps/CocoaCave_B2F/scripts.pory"
    return
# 32 "data/maps/CocoaCave_B2F/scripts.pory"

# 33 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_SetFlashLevelDim::
# 34 "data/maps/CocoaCave_B2F/scripts.pory"
	setflashlevel 5
# 35 "data/maps/CocoaCave_B2F/scripts.pory"
	return
# 36 "data/maps/CocoaCave_B2F/scripts.pory"

# 37 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_AnimateFlash1::
# 38 "data/maps/CocoaCave_B2F/scripts.pory"
    playse SE_SWITCH
# 39 "data/maps/CocoaCave_B2F/scripts.pory"
    animateflash 4
# 40 "data/maps/CocoaCave_B2F/scripts.pory"
    call CocoaCave_B2F_EventScript_SetFlashLevel
# 41 "data/maps/CocoaCave_B2F/scripts.pory"
    return
# 42 "data/maps/CocoaCave_B2F/scripts.pory"

# 43 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_AnimateFlash2::
# 44 "data/maps/CocoaCave_B2F/scripts.pory"
    playse SE_SWITCH
# 45 "data/maps/CocoaCave_B2F/scripts.pory"
    animateflash 3
# 46 "data/maps/CocoaCave_B2F/scripts.pory"
    call CocoaCave_B2F_EventScript_SetFlashLevel
# 47 "data/maps/CocoaCave_B2F/scripts.pory"
    return
# 48 "data/maps/CocoaCave_B2F/scripts.pory"

# 49 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_AnimateFlash3::
# 50 "data/maps/CocoaCave_B2F/scripts.pory"
    playse SE_SWITCH
# 51 "data/maps/CocoaCave_B2F/scripts.pory"
    animateflash 1
# 52 "data/maps/CocoaCave_B2F/scripts.pory"
    call CocoaCave_B2F_EventScript_SetFlashLevel
# 53 "data/maps/CocoaCave_B2F/scripts.pory"
    return

CocoaCave_B2F_EventScript_LeftLantern::
# 58 "data/maps/CocoaCave_B2F/scripts.pory"
	goto_if_set FLAG_COCOA_CAVE_B2F_LEFT_LANTERN, CocoaCave_B2F_EventScript_LeftLantern_1
# 66 "data/maps/CocoaCave_B2F/scripts.pory"
	lockall
# 67 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_B2F_EventScript_LeftLantern_Text_0, MSGBOX_YESNO
# 68 "data/maps/CocoaCave_B2F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CocoaCave_B2F_EventScript_LeftLantern_5
CocoaCave_B2F_EventScript_LeftLantern_4:
# 85 "data/maps/CocoaCave_B2F/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CocoaCave_B2F_EventScript_LeftLantern_7
	return

CocoaCave_B2F_EventScript_LeftLantern_1:
# 60 "data/maps/CocoaCave_B2F/scripts.pory"
	lockall
# 61 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LanternKindles
# 62 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	return

CocoaCave_B2F_EventScript_LeftLantern_5:
# 70 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LightLantern
# 71 "data/maps/CocoaCave_B2F/scripts.pory"
	closemessage
# 72 "data/maps/CocoaCave_B2F/scripts.pory"
	setflag FLAG_COCOA_CAVE_B2F_LEFT_LANTERN
# 73 "data/maps/CocoaCave_B2F/scripts.pory"
	addvar VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 1
# 74 "data/maps/CocoaCave_B2F/scripts.pory"
	call CocoaCave_B2F_EventScript_AnimateFlashLevel
# 75 "data/maps/CocoaCave_B2F/scripts.pory"
	compare VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 3
	goto_if_eq CocoaCave_B2F_EventScript_LeftLantern_10
# 81 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LittleBrighter
CocoaCave_B2F_EventScript_LeftLantern_9:
# 83 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	goto CocoaCave_B2F_EventScript_LeftLantern_4

CocoaCave_B2F_EventScript_LeftLantern_7:
# 87 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	return

CocoaCave_B2F_EventScript_LeftLantern_10:
# 77 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LotBrighter
	goto CocoaCave_B2F_EventScript_LeftLantern_9


CocoaCave_B2F_EventScript_RightLantern::
# 94 "data/maps/CocoaCave_B2F/scripts.pory"
	goto_if_set FLAG_COCOA_CAVE_B2F_RIGHT_LANTERN, CocoaCave_B2F_EventScript_RightLantern_1
# 102 "data/maps/CocoaCave_B2F/scripts.pory"
	lockall
# 103 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_B2F_EventScript_LeftLantern_Text_0, MSGBOX_YESNO
# 104 "data/maps/CocoaCave_B2F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CocoaCave_B2F_EventScript_RightLantern_5
CocoaCave_B2F_EventScript_RightLantern_4:
# 121 "data/maps/CocoaCave_B2F/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CocoaCave_B2F_EventScript_RightLantern_7
	return

CocoaCave_B2F_EventScript_RightLantern_1:
# 96 "data/maps/CocoaCave_B2F/scripts.pory"
	lockall
# 97 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LanternKindles
# 98 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	return

CocoaCave_B2F_EventScript_RightLantern_5:
# 106 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LightLantern
# 107 "data/maps/CocoaCave_B2F/scripts.pory"
	closemessage
# 108 "data/maps/CocoaCave_B2F/scripts.pory"
	setflag FLAG_COCOA_CAVE_B2F_RIGHT_LANTERN
# 109 "data/maps/CocoaCave_B2F/scripts.pory"
	addvar VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 1
# 110 "data/maps/CocoaCave_B2F/scripts.pory"
	call CocoaCave_B2F_EventScript_AnimateFlashLevel
# 111 "data/maps/CocoaCave_B2F/scripts.pory"
	compare VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 3
	goto_if_eq CocoaCave_B2F_EventScript_RightLantern_10
# 117 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LittleBrighter
CocoaCave_B2F_EventScript_RightLantern_9:
# 119 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	goto CocoaCave_B2F_EventScript_RightLantern_4

CocoaCave_B2F_EventScript_RightLantern_7:
# 123 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	return

CocoaCave_B2F_EventScript_RightLantern_10:
# 113 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LotBrighter
	goto CocoaCave_B2F_EventScript_RightLantern_9


CocoaCave_B2F_EventScript_CenterLantern::
# 130 "data/maps/CocoaCave_B2F/scripts.pory"
	goto_if_set FLAG_COCOA_CAVE_B2F_CENTER_LANTERN, CocoaCave_B2F_EventScript_CenterLantern_1
# 138 "data/maps/CocoaCave_B2F/scripts.pory"
	lockall
# 139 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_B2F_EventScript_LeftLantern_Text_0, MSGBOX_YESNO
# 140 "data/maps/CocoaCave_B2F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CocoaCave_B2F_EventScript_CenterLantern_5
CocoaCave_B2F_EventScript_CenterLantern_4:
# 157 "data/maps/CocoaCave_B2F/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CocoaCave_B2F_EventScript_CenterLantern_7
	return

CocoaCave_B2F_EventScript_CenterLantern_1:
# 132 "data/maps/CocoaCave_B2F/scripts.pory"
	lockall
# 133 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LanternKindles
# 134 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	return

CocoaCave_B2F_EventScript_CenterLantern_5:
# 142 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LightLantern
# 143 "data/maps/CocoaCave_B2F/scripts.pory"
	closemessage
# 144 "data/maps/CocoaCave_B2F/scripts.pory"
	setflag FLAG_COCOA_CAVE_B2F_CENTER_LANTERN
# 145 "data/maps/CocoaCave_B2F/scripts.pory"
	addvar VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 1
# 146 "data/maps/CocoaCave_B2F/scripts.pory"
	call CocoaCave_B2F_EventScript_AnimateFlashLevel
# 147 "data/maps/CocoaCave_B2F/scripts.pory"
	compare VAR_COCOA_CAVE_B2F_LANTERNS_LIT, 3
	goto_if_eq CocoaCave_B2F_EventScript_CenterLantern_10
# 153 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LittleBrighter
CocoaCave_B2F_EventScript_CenterLantern_9:
# 155 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	goto CocoaCave_B2F_EventScript_CenterLantern_4

CocoaCave_B2F_EventScript_CenterLantern_7:
# 159 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	return

CocoaCave_B2F_EventScript_CenterLantern_10:
# 149 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_LotBrighter
	goto CocoaCave_B2F_EventScript_CenterLantern_9


CocoaCave_B2F_EventScript_TooDark::
# 166 "data/maps/CocoaCave_B2F/scripts.pory"
	lockall
# 167 "data/maps/CocoaCave_B2F/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
# 168 "data/maps/CocoaCave_B2F/scripts.pory"
	msgbox CocoaCave_Text_TooDark
# 169 "data/maps/CocoaCave_B2F/scripts.pory"
	closemessage
# 170 "data/maps/CocoaCave_B2F/scripts.pory"
	applymovement LOCALID_PLAYER, CocoaCave_B2F_EventScript_TooDark_Movement_0
# 171 "data/maps/CocoaCave_B2F/scripts.pory"
	waitmovement
# 172 "data/maps/CocoaCave_B2F/scripts.pory"
	releaseall
	return


# 170 "data/maps/CocoaCave_B2F/scripts.pory"
CocoaCave_B2F_EventScript_TooDark_Movement_0:
# 170 "data/maps/CocoaCave_B2F/scripts.pory"
	walk_down
	step_end

CocoaCave_B2F_EventScript_LeftLantern_Text_0:
# 67 "data/maps/CocoaCave_B2F/scripts.pory"
	.string "It's an unlit lantern. Light it?$"

CocoaCave_Text_LittleBrighter::
# 175 "data/maps/CocoaCave_B2F/scripts.pory"
	.string "The cave has gotten a little brighter.$"
