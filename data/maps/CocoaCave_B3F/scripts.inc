# 1 "data/maps/CocoaCave_B3F/scripts.pory"

# 2 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_MapScripts::
# 3 "data/maps/CocoaCave_B3F/scripts.pory"
    map_script MAP_SCRIPT_ON_TRANSITION, CocoaCave_B3F_OnTransition
# 4 "data/maps/CocoaCave_B3F/scripts.pory"
	.byte 0
# 5 "data/maps/CocoaCave_B3F/scripts.pory"

# 6 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_OnTransition:
# 7 "data/maps/CocoaCave_B3F/scripts.pory"
	call CocoaCave_B3F_EventScript_SetFlashLevel
# 8 "data/maps/CocoaCave_B3F/scripts.pory"
	end
# 9 "data/maps/CocoaCave_B3F/scripts.pory"

# 10 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_SetFlashLevel::
# 11 "data/maps/CocoaCave_B3F/scripts.pory"
	goto_if_eq VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 4, CocoaCave_B3F_EventScript_SetFlashLevelBright
# 12 "data/maps/CocoaCave_B3F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 3, CocoaCave_B3F_EventScript_SetFlashLevel3
# 13 "data/maps/CocoaCave_B3F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 2, CocoaCave_B3F_EventScript_SetFlashLevel2
# 14 "data/maps/CocoaCave_B3F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 1, CocoaCave_B3F_EventScript_SetFlashLevel1
# 15 "data/maps/CocoaCave_B3F/scripts.pory"
	goto CocoaCave_B3F_EventScript_SetFlashLevelDim
# 16 "data/maps/CocoaCave_B3F/scripts.pory"

# 17 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_AnimateFlashLevel::
# 18 "data/maps/CocoaCave_B3F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 4, CocoaCave_B3F_EventScript_AnimateFlash4
# 19 "data/maps/CocoaCave_B3F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 3, CocoaCave_B3F_EventScript_AnimateFlash3
# 20 "data/maps/CocoaCave_B3F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 2, CocoaCave_B3F_EventScript_AnimateFlash2
# 21 "data/maps/CocoaCave_B3F/scripts.pory"
    goto_if_eq VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 1, CocoaCave_B3F_EventScript_AnimateFlash1
# 22 "data/maps/CocoaCave_B3F/scripts.pory"

# 23 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_SetFlashLevelBright::
# 24 "data/maps/CocoaCave_B3F/scripts.pory"
	setflashlevel 1
# 25 "data/maps/CocoaCave_B3F/scripts.pory"
	return
# 26 "data/maps/CocoaCave_B3F/scripts.pory"

# 27 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_SetFlashLevel3::
# 28 "data/maps/CocoaCave_B3F/scripts.pory"
    setflashlevel 3
# 29 "data/maps/CocoaCave_B3F/scripts.pory"
    return
# 30 "data/maps/CocoaCave_B3F/scripts.pory"

# 31 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_SetFlashLevel2::
# 32 "data/maps/CocoaCave_B3F/scripts.pory"
    setflashlevel 4
# 33 "data/maps/CocoaCave_B3F/scripts.pory"
    return
# 34 "data/maps/CocoaCave_B3F/scripts.pory"

# 35 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_SetFlashLevel1::
# 36 "data/maps/CocoaCave_B3F/scripts.pory"
    setflashlevel 5
# 37 "data/maps/CocoaCave_B3F/scripts.pory"
    return
# 38 "data/maps/CocoaCave_B3F/scripts.pory"

# 39 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_SetFlashLevelDim::
# 40 "data/maps/CocoaCave_B3F/scripts.pory"
	setflashlevel 6
# 41 "data/maps/CocoaCave_B3F/scripts.pory"
	return
# 42 "data/maps/CocoaCave_B3F/scripts.pory"

# 43 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_AnimateFlash1::
# 44 "data/maps/CocoaCave_B3F/scripts.pory"
    playse SE_SWITCH
# 45 "data/maps/CocoaCave_B3F/scripts.pory"
    animateflash 5
# 46 "data/maps/CocoaCave_B3F/scripts.pory"
    call CocoaCave_B3F_EventScript_SetFlashLevel
# 47 "data/maps/CocoaCave_B3F/scripts.pory"
    return
# 48 "data/maps/CocoaCave_B3F/scripts.pory"

# 49 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_AnimateFlash2::
# 50 "data/maps/CocoaCave_B3F/scripts.pory"
    playse SE_SWITCH
# 51 "data/maps/CocoaCave_B3F/scripts.pory"
    animateflash 4
# 52 "data/maps/CocoaCave_B3F/scripts.pory"
    call CocoaCave_B3F_EventScript_SetFlashLevel
# 53 "data/maps/CocoaCave_B3F/scripts.pory"
    return
# 54 "data/maps/CocoaCave_B3F/scripts.pory"

# 55 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_AnimateFlash3::
# 56 "data/maps/CocoaCave_B3F/scripts.pory"
    playse SE_SWITCH
# 57 "data/maps/CocoaCave_B3F/scripts.pory"
    animateflash 3
# 58 "data/maps/CocoaCave_B3F/scripts.pory"
    call CocoaCave_B3F_EventScript_SetFlashLevel
# 59 "data/maps/CocoaCave_B3F/scripts.pory"
    return
# 60 "data/maps/CocoaCave_B3F/scripts.pory"

# 61 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_AnimateFlash4::
# 62 "data/maps/CocoaCave_B3F/scripts.pory"
    playse SE_SWITCH
# 63 "data/maps/CocoaCave_B3F/scripts.pory"
    animateflash 1
# 64 "data/maps/CocoaCave_B3F/scripts.pory"
    call CocoaCave_B3F_EventScript_SetFlashLevel
# 65 "data/maps/CocoaCave_B3F/scripts.pory"
    return

CocoaCave_B3F_EventScript_TopLeftLantern::
# 70 "data/maps/CocoaCave_B3F/scripts.pory"
	goto_if_set FLAG_COCOA_CAVE_B3F_TOP_LEFT_LANTERN, CocoaCave_B3F_EventScript_TopLeftLantern_1
# 78 "data/maps/CocoaCave_B3F/scripts.pory"
	lockall
# 79 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_B3F_EventScript_TopLeftLantern_Text_0, MSGBOX_YESNO
# 80 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CocoaCave_B3F_EventScript_TopLeftLantern_5
CocoaCave_B3F_EventScript_TopLeftLantern_4:
# 97 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CocoaCave_B3F_EventScript_TopLeftLantern_7
	return

CocoaCave_B3F_EventScript_TopLeftLantern_1:
# 72 "data/maps/CocoaCave_B3F/scripts.pory"
	lockall
# 73 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LanternKindles
# 74 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	return

CocoaCave_B3F_EventScript_TopLeftLantern_5:
# 82 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LightLantern
# 83 "data/maps/CocoaCave_B3F/scripts.pory"
	closemessage
# 84 "data/maps/CocoaCave_B3F/scripts.pory"
	setflag FLAG_COCOA_CAVE_B3F_TOP_LEFT_LANTERN
# 85 "data/maps/CocoaCave_B3F/scripts.pory"
	addvar VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 1
# 86 "data/maps/CocoaCave_B3F/scripts.pory"
	call CocoaCave_B3F_EventScript_AnimateFlashLevel
# 87 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 4
	goto_if_eq CocoaCave_B3F_EventScript_TopLeftLantern_10
# 93 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LittleBrighter
CocoaCave_B3F_EventScript_TopLeftLantern_9:
# 95 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	goto CocoaCave_B3F_EventScript_TopLeftLantern_4

CocoaCave_B3F_EventScript_TopLeftLantern_7:
# 99 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	return

CocoaCave_B3F_EventScript_TopLeftLantern_10:
# 89 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LotBrighter
	goto CocoaCave_B3F_EventScript_TopLeftLantern_9


CocoaCave_B3F_EventScript_BottomLeftLantern::
# 106 "data/maps/CocoaCave_B3F/scripts.pory"
	goto_if_set FLAG_COCOA_CAVE_B3F_BOTTOM_LEFT_LANTERN, CocoaCave_B3F_EventScript_BottomLeftLantern_1
# 114 "data/maps/CocoaCave_B3F/scripts.pory"
	lockall
# 115 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_B3F_EventScript_TopLeftLantern_Text_0, MSGBOX_YESNO
# 116 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CocoaCave_B3F_EventScript_BottomLeftLantern_5
CocoaCave_B3F_EventScript_BottomLeftLantern_4:
# 133 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CocoaCave_B3F_EventScript_BottomLeftLantern_7
	return

CocoaCave_B3F_EventScript_BottomLeftLantern_1:
# 108 "data/maps/CocoaCave_B3F/scripts.pory"
	lockall
# 109 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LanternKindles
# 110 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	return

CocoaCave_B3F_EventScript_BottomLeftLantern_5:
# 118 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LightLantern
# 119 "data/maps/CocoaCave_B3F/scripts.pory"
	closemessage
# 120 "data/maps/CocoaCave_B3F/scripts.pory"
	setflag FLAG_COCOA_CAVE_B3F_BOTTOM_LEFT_LANTERN
# 121 "data/maps/CocoaCave_B3F/scripts.pory"
	addvar VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 1
# 122 "data/maps/CocoaCave_B3F/scripts.pory"
	call CocoaCave_B3F_EventScript_AnimateFlashLevel
# 123 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 4
	goto_if_eq CocoaCave_B3F_EventScript_BottomLeftLantern_10
# 129 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LittleBrighter
CocoaCave_B3F_EventScript_BottomLeftLantern_9:
# 131 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	goto CocoaCave_B3F_EventScript_BottomLeftLantern_4

CocoaCave_B3F_EventScript_BottomLeftLantern_7:
# 135 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	return

CocoaCave_B3F_EventScript_BottomLeftLantern_10:
# 125 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LotBrighter
	goto CocoaCave_B3F_EventScript_BottomLeftLantern_9


CocoaCave_B3F_EventScript_TopRightLantern::
# 142 "data/maps/CocoaCave_B3F/scripts.pory"
	goto_if_set FLAG_COCOA_CAVE_B3F_TOP_RIGHT_LANTERN, CocoaCave_B3F_EventScript_TopRightLantern_1
# 150 "data/maps/CocoaCave_B3F/scripts.pory"
	lockall
# 151 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_B3F_EventScript_TopLeftLantern_Text_0, MSGBOX_YESNO
# 152 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CocoaCave_B3F_EventScript_TopRightLantern_5
CocoaCave_B3F_EventScript_TopRightLantern_4:
# 169 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CocoaCave_B3F_EventScript_TopRightLantern_7
	return

CocoaCave_B3F_EventScript_TopRightLantern_1:
# 144 "data/maps/CocoaCave_B3F/scripts.pory"
	lockall
# 145 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LanternKindles
# 146 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	return

CocoaCave_B3F_EventScript_TopRightLantern_5:
# 154 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LightLantern
# 155 "data/maps/CocoaCave_B3F/scripts.pory"
	closemessage
# 156 "data/maps/CocoaCave_B3F/scripts.pory"
	setflag FLAG_COCOA_CAVE_B3F_TOP_RIGHT_LANTERN
# 157 "data/maps/CocoaCave_B3F/scripts.pory"
	addvar VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 1
# 158 "data/maps/CocoaCave_B3F/scripts.pory"
	call CocoaCave_B3F_EventScript_AnimateFlashLevel
# 159 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 4
	goto_if_eq CocoaCave_B3F_EventScript_TopRightLantern_10
# 165 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LittleBrighter
CocoaCave_B3F_EventScript_TopRightLantern_9:
# 167 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	goto CocoaCave_B3F_EventScript_TopRightLantern_4

CocoaCave_B3F_EventScript_TopRightLantern_7:
# 171 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	return

CocoaCave_B3F_EventScript_TopRightLantern_10:
# 161 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LotBrighter
	goto CocoaCave_B3F_EventScript_TopRightLantern_9


CocoaCave_B3F_EventScript_CenterLantern::
# 178 "data/maps/CocoaCave_B3F/scripts.pory"
	goto_if_set FLAG_COCOA_CAVE_B3F_CENTER_LANTERN, CocoaCave_B3F_EventScript_CenterLantern_1
# 186 "data/maps/CocoaCave_B3F/scripts.pory"
	lockall
# 187 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_B3F_EventScript_TopLeftLantern_Text_0, MSGBOX_YESNO
# 188 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq CocoaCave_B3F_EventScript_CenterLantern_5
CocoaCave_B3F_EventScript_CenterLantern_4:
# 205 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_RESULT, FALSE
	goto_if_eq CocoaCave_B3F_EventScript_CenterLantern_7
	return

CocoaCave_B3F_EventScript_CenterLantern_1:
# 180 "data/maps/CocoaCave_B3F/scripts.pory"
	lockall
# 181 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LanternKindles
# 182 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	return

CocoaCave_B3F_EventScript_CenterLantern_5:
# 190 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LightLantern
# 191 "data/maps/CocoaCave_B3F/scripts.pory"
	closemessage
# 192 "data/maps/CocoaCave_B3F/scripts.pory"
	setflag FLAG_COCOA_CAVE_B3F_CENTER_LANTERN
# 193 "data/maps/CocoaCave_B3F/scripts.pory"
	addvar VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 1
# 194 "data/maps/CocoaCave_B3F/scripts.pory"
	call CocoaCave_B3F_EventScript_AnimateFlashLevel
# 195 "data/maps/CocoaCave_B3F/scripts.pory"
	compare VAR_COCOA_CAVE_B3F_LANTERNS_LIT, 4
	goto_if_eq CocoaCave_B3F_EventScript_CenterLantern_10
# 201 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LittleBrighter
CocoaCave_B3F_EventScript_CenterLantern_9:
# 203 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	goto CocoaCave_B3F_EventScript_CenterLantern_4

CocoaCave_B3F_EventScript_CenterLantern_7:
# 207 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	return

CocoaCave_B3F_EventScript_CenterLantern_10:
# 197 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_LotBrighter
	goto CocoaCave_B3F_EventScript_CenterLantern_9


CocoaCave_B3F_EventScript_TooDark::
# 214 "data/maps/CocoaCave_B3F/scripts.pory"
	lockall
# 215 "data/maps/CocoaCave_B3F/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
# 216 "data/maps/CocoaCave_B3F/scripts.pory"
	msgbox CocoaCave_Text_TooDark
# 217 "data/maps/CocoaCave_B3F/scripts.pory"
	closemessage
# 218 "data/maps/CocoaCave_B3F/scripts.pory"
	applymovement LOCALID_PLAYER, CocoaCave_B3F_EventScript_TooDark_Movement_0
# 219 "data/maps/CocoaCave_B3F/scripts.pory"
	waitmovement
# 220 "data/maps/CocoaCave_B3F/scripts.pory"
	releaseall
	return


# 218 "data/maps/CocoaCave_B3F/scripts.pory"
CocoaCave_B3F_EventScript_TooDark_Movement_0:
# 218 "data/maps/CocoaCave_B3F/scripts.pory"
	walk_down
	step_end

CocoaCave_B3F_EventScript_TopLeftLantern_Text_0:
# 79 "data/maps/CocoaCave_B3F/scripts.pory"
	.string "It's an unlit lantern. Light it?$"
