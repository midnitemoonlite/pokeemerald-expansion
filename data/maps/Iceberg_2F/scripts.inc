# 1 "data/maps/Iceberg_2F/scripts.pory"

# 2 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_MapScripts::
# 3 "data/maps/Iceberg_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Iceberg_2F_OnFrame
# 4 "data/maps/Iceberg_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, Iceberg_2F_OnResume
# 5 "data/maps/Iceberg_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, Iceberg_2F_OnLoad
# 6 "data/maps/Iceberg_2F/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Iceberg_2F_OnTransition
# 7 "data/maps/Iceberg_2F/scripts.pory"
	.byte 0
# 8 "data/maps/Iceberg_2F/scripts.pory"

# 9 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_OnTransition:
# 10 "data/maps/Iceberg_2F/scripts.pory"
	setvar VAR_ICE_STEP_COUNT, 1
# 11 "data/maps/Iceberg_2F/scripts.pory"
	end
# 12 "data/maps/Iceberg_2F/scripts.pory"

# 13 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_OnResume:
# 14 "data/maps/Iceberg_2F/scripts.pory"
	setstepcallback STEP_CB_SOOTOPOLIS_ICE
# 15 "data/maps/Iceberg_2F/scripts.pory"
	end
# 16 "data/maps/Iceberg_2F/scripts.pory"

# 17 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_OnLoad:
# 18 "data/maps/Iceberg_2F/scripts.pory"
	call_if_eq VAR_ICEBERG_2F_STATE, 1, Iceberg_2F_ClearFirstPuzzle
# 19 "data/maps/Iceberg_2F/scripts.pory"
	call_if_eq VAR_ICEBERG_2F_STATE, 2, Iceberg_2F_ClearThreePuzzles
# 20 "data/maps/Iceberg_2F/scripts.pory"
	call_if_eq VAR_ICEBERG_2F_STATE, 3, Iceberg_2F_ClearAllPuzzles
# 21 "data/maps/Iceberg_2F/scripts.pory"
	call_if_eq VAR_ICEBERG_2F_STATE, 4, Iceberg_2F_ClearAllPuzzlesAndShortcut
# 22 "data/maps/Iceberg_2F/scripts.pory"
	call Iceberg_2F_EventScript_CheckSetStairMetatiles
# 23 "data/maps/Iceberg_2F/scripts.pory"
	special SetSootopolisGymCrackedIceMetatiles
# 24 "data/maps/Iceberg_2F/scripts.pory"
	end
# 25 "data/maps/Iceberg_2F/scripts.pory"

# 26 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_CheckSetStairMetatiles::
# 27 "data/maps/Iceberg_2F/scripts.pory"
	goto_if_lt VAR_ICE_STEP_COUNT, 37, Iceberg_2F_EventScript_StopCheckingStairs  @ All stairs ice
# 28 "data/maps/Iceberg_2F/scripts.pory"
	goto_if_lt VAR_ICE_STEP_COUNT, 74, Iceberg_2F_EventScript_OpenStairsOne
# 29 "data/maps/Iceberg_2F/scripts.pory"
	goto_if_lt VAR_ICE_STEP_COUNT, 133, Iceberg_2F_EventScript_OpenStairsTwo
# 30 "data/maps/Iceberg_2F/scripts.pory"
    goto_if_lt VAR_ICE_STEP_COUNT, 222, Iceberg_2F_EventScript_OpenStairsThree
# 31 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 40, METATILE_SootopolisGym_Stairs, FALSE
# 32 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 41, METATILE_SootopolisGym_Stairs, FALSE
# 33 "data/maps/Iceberg_2F/scripts.pory"
    setmetatile 38, 42, METATILE_SootopolisGym_Stairs, FALSE
# 34 "data/maps/Iceberg_2F/scripts.pory"
    setmetatile 38, 43, METATILE_SootopolisGym_Stairs, FALSE
# 35 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_OpenStairsThree::
# 36 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 18, METATILE_SootopolisGym_Stairs, FALSE
# 37 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 19, METATILE_SootopolisGym_Stairs, FALSE
# 38 "data/maps/Iceberg_2F/scripts.pory"
    setmetatile 56, 20, METATILE_SootopolisGym_Stairs, FALSE
# 39 "data/maps/Iceberg_2F/scripts.pory"
    setmetatile 56, 21, METATILE_SootopolisGym_Stairs, FALSE
# 40 "data/maps/Iceberg_2F/scripts.pory"
    setmetatile 56, 22, METATILE_SootopolisGym_Stairs, FALSE
# 41 "data/maps/Iceberg_2F/scripts.pory"
    setmetatile 56, 23, METATILE_SootopolisGym_Stairs, FALSE
# 42 "data/maps/Iceberg_2F/scripts.pory"
    setmetatile 56, 24, METATILE_SootopolisGym_Stairs, FALSE
# 43 "data/maps/Iceberg_2F/scripts.pory"
    setmetatile 56, 25, METATILE_SootopolisGym_Stairs, FALSE
# 44 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_OpenStairsTwo::
# 45 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 5, METATILE_SootopolisGym_Stairs, FALSE
# 46 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 6, METATILE_SootopolisGym_Stairs, FALSE
# 47 "data/maps/Iceberg_2F/scripts.pory"
    setmetatile 45, 7, METATILE_SootopolisGym_Stairs, FALSE
# 48 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_OpenStairsOne::
# 49 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 19, METATILE_SootopolisGym_Stairs, FALSE
# 50 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 20, METATILE_SootopolisGym_Stairs, FALSE
# 51 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_StopCheckingStairs::
# 52 "data/maps/Iceberg_2F/scripts.pory"
	return
# 53 "data/maps/Iceberg_2F/scripts.pory"

# 54 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_OnFrame:
# 55 "data/maps/Iceberg_2F/scripts.pory"
	map_script_2 VAR_ICE_STEP_COUNT, 37, Iceberg_2F_EventScript_UnlockFirstStairs
# 56 "data/maps/Iceberg_2F/scripts.pory"
	map_script_2 VAR_ICE_STEP_COUNT, 74, Iceberg_2F_EventScript_UnlockSecondStairs
# 57 "data/maps/Iceberg_2F/scripts.pory"
	map_script_2 VAR_ICE_STEP_COUNT, 133, Iceberg_2F_EventScript_UnlockThirdStairs
# 58 "data/maps/Iceberg_2F/scripts.pory"
    map_script_2 VAR_ICE_STEP_COUNT, 222, Iceberg_2F_EventScript_UnlockFourthStairs
# 59 "data/maps/Iceberg_2F/scripts.pory"
	map_script_2 VAR_ICE_STEP_COUNT, 0, Iceberg_2F_EventScript_FallThroughIce
# 60 "data/maps/Iceberg_2F/scripts.pory"
	.2byte 0
# 61 "data/maps/Iceberg_2F/scripts.pory"

# 62 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_UnlockFirstStairs::
# 63 "data/maps/Iceberg_2F/scripts.pory"
	addvar VAR_ICE_STEP_COUNT, 1
# 64 "data/maps/Iceberg_2F/scripts.pory"
	delay 40
# 65 "data/maps/Iceberg_2F/scripts.pory"
	playse SE_ICE_STAIRS
# 66 "data/maps/Iceberg_2F/scripts.pory"
	call Iceberg_2F_EventScript_CheckSetStairMetatiles
# 67 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
# 68 "data/maps/Iceberg_2F/scripts.pory"
	end
# 69 "data/maps/Iceberg_2F/scripts.pory"

# 70 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_UnlockSecondStairs::
# 71 "data/maps/Iceberg_2F/scripts.pory"
	addvar VAR_ICE_STEP_COUNT, 1
# 72 "data/maps/Iceberg_2F/scripts.pory"
	delay 40
# 73 "data/maps/Iceberg_2F/scripts.pory"
	playse SE_ICE_STAIRS
# 74 "data/maps/Iceberg_2F/scripts.pory"
	call Iceberg_2F_EventScript_CheckSetStairMetatiles
# 75 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
# 76 "data/maps/Iceberg_2F/scripts.pory"
	end
# 77 "data/maps/Iceberg_2F/scripts.pory"

# 78 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_UnlockThirdStairs::
# 79 "data/maps/Iceberg_2F/scripts.pory"
	addvar VAR_ICE_STEP_COUNT, 1
# 80 "data/maps/Iceberg_2F/scripts.pory"
	delay 40
# 81 "data/maps/Iceberg_2F/scripts.pory"
	playse SE_ICE_STAIRS
# 82 "data/maps/Iceberg_2F/scripts.pory"
	call Iceberg_2F_EventScript_CheckSetStairMetatiles
# 83 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
# 84 "data/maps/Iceberg_2F/scripts.pory"
	end
# 85 "data/maps/Iceberg_2F/scripts.pory"

# 86 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_UnlockFourthStairs::
# 87 "data/maps/Iceberg_2F/scripts.pory"
	addvar VAR_ICE_STEP_COUNT, 1
# 88 "data/maps/Iceberg_2F/scripts.pory"
	delay 40
# 89 "data/maps/Iceberg_2F/scripts.pory"
	playse SE_ICE_STAIRS
# 90 "data/maps/Iceberg_2F/scripts.pory"
	call Iceberg_2F_EventScript_CheckSetStairMetatiles
# 91 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
# 92 "data/maps/Iceberg_2F/scripts.pory"
	end
# 93 "data/maps/Iceberg_2F/scripts.pory"

# 94 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_EventScript_FallThroughIce::
# 95 "data/maps/Iceberg_2F/scripts.pory"
	lockall
# 96 "data/maps/Iceberg_2F/scripts.pory"
	delay 20
# 97 "data/maps/Iceberg_2F/scripts.pory"
	applymovement LOCALID_PLAYER, Iceberg_2F_Movement_FallThroughIce
# 98 "data/maps/Iceberg_2F/scripts.pory"
	waitmovement 0
# 99 "data/maps/Iceberg_2F/scripts.pory"
	playse SE_FALL
# 100 "data/maps/Iceberg_2F/scripts.pory"
	delay 60
# 101 "data/maps/Iceberg_2F/scripts.pory"
	warphole MAP_ICEBERG_1F
# 102 "data/maps/Iceberg_2F/scripts.pory"
	waitstate
# 103 "data/maps/Iceberg_2F/scripts.pory"
	end
# 104 "data/maps/Iceberg_2F/scripts.pory"

# 105 "data/maps/Iceberg_2F/scripts.pory"
Iceberg_2F_Movement_FallThroughIce:
# 106 "data/maps/Iceberg_2F/scripts.pory"
	set_invisible
# 107 "data/maps/Iceberg_2F/scripts.pory"
	step_end

Iceberg_2F_EventScript_UnlockFirstShortcut::
# 112 "data/maps/Iceberg_2F/scripts.pory"
	lockall
# 113 "data/maps/Iceberg_2F/scripts.pory"
	delay 40
# 114 "data/maps/Iceberg_2F/scripts.pory"
	playse SE_ICE_STAIRS
# 115 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 7, METATILE_SootopolisGym_Stairs, FALSE
# 116 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 8, METATILE_SootopolisGym_Stairs, FALSE
# 117 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 9, METATILE_SootopolisGym_Stairs, FALSE
# 118 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
# 119 "data/maps/Iceberg_2F/scripts.pory"
	setvar VAR_ICEBERG_2F_STATE, 1
# 120 "data/maps/Iceberg_2F/scripts.pory"
	releaseall
	return


Iceberg_2F_EventScript_MarkFinalPuzzle::
# 125 "data/maps/Iceberg_2F/scripts.pory"
	compare VAR_ICE_STEP_COUNT, 134
	goto_if_eq Iceberg_2F_EventScript_MarkFinalPuzzle_1
	return

Iceberg_2F_EventScript_MarkFinalPuzzle_1:
# 127 "data/maps/Iceberg_2F/scripts.pory"
	setvar VAR_ICEBERG_2F_STATE, 2
	return


Iceberg_2F_EventScript_MarkCompletedFloor::
# 133 "data/maps/Iceberg_2F/scripts.pory"
	setvar VAR_ICEBERG_2F_STATE, 3
	return


Iceberg_2F_EventScript_UnlockSecondShortcut::
# 138 "data/maps/Iceberg_2F/scripts.pory"
	lockall
# 139 "data/maps/Iceberg_2F/scripts.pory"
	delay 40
# 140 "data/maps/Iceberg_2F/scripts.pory"
	playse SE_ICE_STAIRS
# 141 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 30, 14, METATILE_SootopolisGym_Stairs, FALSE
# 142 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 30, 15, METATILE_SootopolisGym_Stairs, FALSE
# 143 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 30, 16, METATILE_SootopolisGym_Stairs, FALSE
# 144 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
# 145 "data/maps/Iceberg_2F/scripts.pory"
	setvar VAR_ICEBERG_2F_STATE, 4
# 146 "data/maps/Iceberg_2F/scripts.pory"
	releaseall
	return


Iceberg_2F_ClearFirstPuzzle::
# 151 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 152 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 153 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 154 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 155 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 156 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 157 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 158 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 159 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 160 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 161 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 162 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 163 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 164 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 165 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 166 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 167 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 168 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 169 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 170 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 171 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 172 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 173 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 174 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 175 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 176 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 177 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 178 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 179 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 180 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 181 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 182 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 183 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 184 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 185 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 186 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 187 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 19, METATILE_SootopolisGym_Stairs, FALSE
# 188 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 20, METATILE_SootopolisGym_Stairs, FALSE
# 189 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 7, METATILE_SootopolisGym_Stairs, FALSE
# 190 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 8, METATILE_SootopolisGym_Stairs, FALSE
# 191 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 9, METATILE_SootopolisGym_Stairs, FALSE
# 192 "data/maps/Iceberg_2F/scripts.pory"
	setvar VAR_ICE_STEP_COUNT, 38
# 193 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
	return


Iceberg_2F_ClearThreePuzzles::
# 198 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 199 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 200 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 201 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 202 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 203 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 21, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 204 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 205 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 206 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 207 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 208 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 209 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 22, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 210 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 211 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 212 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 213 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 214 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 215 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 23, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 216 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 217 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 218 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 219 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 220 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 221 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 24, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 222 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 223 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 224 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 225 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 226 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 227 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 25, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 228 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 229 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 16, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 230 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 17, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 231 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 18, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 232 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 19, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 233 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 20, 26, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 234 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 41, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 235 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 42, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 236 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 43, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 237 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 238 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 46, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 239 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 47, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 240 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 41, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 241 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 42, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 242 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 43, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 243 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 44, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 244 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 245 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 46, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 246 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 47, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 247 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 41, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 248 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 42, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 249 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 43, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 250 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 44, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 251 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 252 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 46, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 253 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 47, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 254 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 41, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 255 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 42, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 256 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 43, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 257 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 44, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 258 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 259 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 46, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 260 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 47, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 261 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 41, 12, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 262 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 42, 12, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 263 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 44, 12, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 264 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 12, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 265 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 46, 12, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 266 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 47, 12, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 267 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 41, 13, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 268 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 42, 13, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 269 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 43, 13, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 270 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 44, 13, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 271 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 13, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 272 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 46, 13, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 273 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 47, 13, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 274 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 50, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 275 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 51, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 276 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 52, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 277 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 53, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 278 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 54, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 279 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 55, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 280 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 281 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 57, 8, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 282 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 50, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 283 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 51, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 284 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 52, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 285 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 53, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 286 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 54, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 287 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 288 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 57, 9, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 289 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 50, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 290 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 51, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 291 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 52, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 292 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 53, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 293 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 54, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 294 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 55, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 295 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 296 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 57, 10, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 297 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 50, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 298 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 51, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 299 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 52, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 300 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 54, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 301 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 55, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 302 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 303 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 57, 11, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 304 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 50, 14, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 305 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 51, 14, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 306 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 52, 14, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 307 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 53, 14, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 308 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 55, 14, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 309 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 14, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 310 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 57, 14, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 311 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 50, 15, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 312 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 52, 15, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 313 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 53, 15, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 314 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 54, 15, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 315 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 55, 15, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 316 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 15, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 317 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 57, 15, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 318 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 50, 16, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 319 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 51, 16, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 320 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 52, 16, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 321 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 53, 16, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 322 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 54, 16, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 323 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 55, 16, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 324 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 16, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 325 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 57, 16, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 326 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 51, 17, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 327 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 52, 17, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 328 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 53, 17, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 329 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 54, 17, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 330 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 17, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 331 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 57, 17, METATILE_SootopolisGym_Ice_Cracked, FALSE
# 332 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 19, METATILE_SootopolisGym_Stairs, FALSE
# 333 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 20, METATILE_SootopolisGym_Stairs, FALSE
# 334 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 7, METATILE_SootopolisGym_Stairs, FALSE
# 335 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 8, METATILE_SootopolisGym_Stairs, FALSE
# 336 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 9, METATILE_SootopolisGym_Stairs, FALSE
# 337 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 5, METATILE_SootopolisGym_Stairs, FALSE
# 338 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 6, METATILE_SootopolisGym_Stairs, FALSE
# 339 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 7, METATILE_SootopolisGym_Stairs, FALSE
# 340 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 18, METATILE_SootopolisGym_Stairs, FALSE
# 341 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 19, METATILE_SootopolisGym_Stairs, FALSE
# 342 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 20, METATILE_SootopolisGym_Stairs, FALSE
# 343 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 21, METATILE_SootopolisGym_Stairs, FALSE
# 344 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 22, METATILE_SootopolisGym_Stairs, FALSE
# 345 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 23, METATILE_SootopolisGym_Stairs, FALSE
# 346 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 24, METATILE_SootopolisGym_Stairs, FALSE
# 347 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 25, METATILE_SootopolisGym_Stairs, FALSE
# 348 "data/maps/Iceberg_2F/scripts.pory"
	setvar VAR_ICE_STEP_COUNT, 134
# 349 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
	return


Iceberg_2F_ClearAllPuzzles::
# 354 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 19, METATILE_SootopolisGym_Stairs, FALSE
# 355 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 20, METATILE_SootopolisGym_Stairs, FALSE
# 356 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 7, METATILE_SootopolisGym_Stairs, FALSE
# 357 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 8, METATILE_SootopolisGym_Stairs, FALSE
# 358 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 9, METATILE_SootopolisGym_Stairs, FALSE
# 359 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 5, METATILE_SootopolisGym_Stairs, FALSE
# 360 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 6, METATILE_SootopolisGym_Stairs, FALSE
# 361 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 7, METATILE_SootopolisGym_Stairs, FALSE
# 362 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 18, METATILE_SootopolisGym_Stairs, FALSE
# 363 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 19, METATILE_SootopolisGym_Stairs, FALSE
# 364 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 20, METATILE_SootopolisGym_Stairs, FALSE
# 365 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 21, METATILE_SootopolisGym_Stairs, FALSE
# 366 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 22, METATILE_SootopolisGym_Stairs, FALSE
# 367 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 23, METATILE_SootopolisGym_Stairs, FALSE
# 368 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 24, METATILE_SootopolisGym_Stairs, FALSE
# 369 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 25, METATILE_SootopolisGym_Stairs, FALSE
# 370 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 40, METATILE_SootopolisGym_Stairs, FALSE
# 371 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 41, METATILE_SootopolisGym_Stairs, FALSE
# 372 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 42, METATILE_SootopolisGym_Stairs, FALSE
# 373 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 43, METATILE_SootopolisGym_Stairs, FALSE
# 374 "data/maps/Iceberg_2F/scripts.pory"
	setvar VAR_ICE_STEP_COUNT, 225
# 375 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
	return


Iceberg_2F_ClearAllPuzzlesAndShortcut::
# 380 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 19, METATILE_SootopolisGym_Stairs, FALSE
# 381 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 15, 20, METATILE_SootopolisGym_Stairs, FALSE
# 382 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 7, METATILE_SootopolisGym_Stairs, FALSE
# 383 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 8, METATILE_SootopolisGym_Stairs, FALSE
# 384 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 25, 9, METATILE_SootopolisGym_Stairs, FALSE
# 385 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 5, METATILE_SootopolisGym_Stairs, FALSE
# 386 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 6, METATILE_SootopolisGym_Stairs, FALSE
# 387 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 45, 7, METATILE_SootopolisGym_Stairs, FALSE
# 388 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 18, METATILE_SootopolisGym_Stairs, FALSE
# 389 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 19, METATILE_SootopolisGym_Stairs, FALSE
# 390 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 20, METATILE_SootopolisGym_Stairs, FALSE
# 391 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 21, METATILE_SootopolisGym_Stairs, FALSE
# 392 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 22, METATILE_SootopolisGym_Stairs, FALSE
# 393 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 23, METATILE_SootopolisGym_Stairs, FALSE
# 394 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 24, METATILE_SootopolisGym_Stairs, FALSE
# 395 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 56, 25, METATILE_SootopolisGym_Stairs, FALSE
# 396 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 40, METATILE_SootopolisGym_Stairs, FALSE
# 397 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 41, METATILE_SootopolisGym_Stairs, FALSE
# 398 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 42, METATILE_SootopolisGym_Stairs, FALSE
# 399 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 38, 43, METATILE_SootopolisGym_Stairs, FALSE
# 400 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 30, 14, METATILE_SootopolisGym_Stairs, FALSE
# 401 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 30, 15, METATILE_SootopolisGym_Stairs, FALSE
# 402 "data/maps/Iceberg_2F/scripts.pory"
	setmetatile 30, 16, METATILE_SootopolisGym_Stairs, FALSE
# 403 "data/maps/Iceberg_2F/scripts.pory"
	setvar VAR_ICE_STEP_COUNT, 225
# 404 "data/maps/Iceberg_2F/scripts.pory"
	special DrawWholeMapView
	return


Iceberg_2F_EventScript_WaddleDee1::
# 411 "data/maps/Iceberg_2F/scripts.pory"
	lock
# 412 "data/maps/Iceberg_2F/scripts.pory"
	faceplayer
# 413 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_EventScript_WaddleDee1_Text_0
# 418 "data/maps/Iceberg_2F/scripts.pory"
	release
	return


Iceberg_2F_EventScript_WaddleDee2::
# 423 "data/maps/Iceberg_2F/scripts.pory"
	lock
# 424 "data/maps/Iceberg_2F/scripts.pory"
	faceplayer
# 425 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_EventScript_WaddleDee2_Text_0
# 433 "data/maps/Iceberg_2F/scripts.pory"
	release
	return


Iceberg_2F_EventScript_WaddleDee3::
# 438 "data/maps/Iceberg_2F/scripts.pory"
	lock
# 439 "data/maps/Iceberg_2F/scripts.pory"
	faceplayer
# 440 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_EventScript_WaddleDee3_Text_0
# 446 "data/maps/Iceberg_2F/scripts.pory"
	release
	return


Iceberg_2F_EventScript_WaddleDee4::
# 451 "data/maps/Iceberg_2F/scripts.pory"
	lock
# 452 "data/maps/Iceberg_2F/scripts.pory"
	faceplayer
# 453 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_EventScript_WaddleDee4_Text_0
# 463 "data/maps/Iceberg_2F/scripts.pory"
	release
	return


Iceberg_2F_EventScript_WaddleDee5::
# 468 "data/maps/Iceberg_2F/scripts.pory"
	lock
# 469 "data/maps/Iceberg_2F/scripts.pory"
	faceplayer
# 470 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_EventScript_WaddleDee5_Text_0
# 471 "data/maps/Iceberg_2F/scripts.pory"
	release
	return


Iceberg_2F_EventScript_Trainer1::
# 478 "data/maps/Iceberg_2F/scripts.pory"
	trainerbattle_double TRAINER_HOPE, Iceberg_2F_Text_Trainer1Intro, Iceberg_2F_Text_Trainer1Defeated, Generic_NotEnoughHelpers_Text
# 479 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_Text_Trainer1Post, MSGBOX_AUTOCLOSE
	return


Iceberg_2F_EventScript_Partner1::
# 502 "data/maps/Iceberg_2F/scripts.pory"
	trainerbattle_double TRAINER_HOPE, Iceberg_2F_Text_Trainer1Intro, Iceberg_2F_Text_Trainer1Defeated, Generic_NotEnoughHelpers_Text
# 503 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_Text_Partner1Post, MSGBOX_AUTOCLOSE
	return


Iceberg_2F_EventScript_Trainer2::
# 514 "data/maps/Iceberg_2F/scripts.pory"
	trainerbattle_single TRAINER_SHANNON, Iceberg_2F_Text_Trainer2Intro, Iceberg_2F_Text_Trainer2Defeated
# 515 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_Text_Trainer1Post, MSGBOX_AUTOCLOSE
	return


Iceberg_2F_EventScript_Trainer3::
# 538 "data/maps/Iceberg_2F/scripts.pory"
	trainerbattle_single TRAINER_MICHELLE, Iceberg_2F_Text_Trainer3Intro, Iceberg_2F_Text_Trainer3Defeated
# 539 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_Text_Trainer3Post, MSGBOX_AUTOCLOSE
	return


Iceberg_2F_EventScript_Trainer4::
# 561 "data/maps/Iceberg_2F/scripts.pory"
	trainerbattle_single TRAINER_CAROLINE, Iceberg_2F_Text_Trainer4Intro, Iceberg_2F_Text_Trainer4Defeated
# 562 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_Text_Trainer4Post, MSGBOX_AUTOCLOSE
	return


Iceberg_2F_EventScript_Trainer5::
# 585 "data/maps/Iceberg_2F/scripts.pory"
	trainerbattle_single TRAINER_JULIE, Iceberg_2F_Text_Trainer5Intro, Iceberg_2F_Text_Trainer5Defeated
# 586 "data/maps/Iceberg_2F/scripts.pory"
	msgbox Iceberg_2F_Text_Trainer5Post, MSGBOX_AUTOCLOSE
	return


Iceberg_2F_EventScript_WaddleDee1_Text_0:
# 413 "data/maps/Iceberg_2F/scripts.pory"
	.string "The ice here isn't so slippery, but it's\n"
	.string "really thin and cracks easily.\p"
	.string "I bet something cool would happen if\n"
	.string "you crack all the ice without falling…$"

Iceberg_2F_EventScript_WaddleDee2_Text_0:
# 425 "data/maps/Iceberg_2F/scripts.pory"
	.string "Huzzah! Did you see that? My stairs\n"
	.string "magic opened a shortcut for you!\p"
	.string "What? You don't believe in my stairs\n"
	.string "magic? You think I'm fooling you?\p"
	.string "Well, you might be a nonbeliever now,\n"
	.string "but one day you'll understand…$"

Iceberg_2F_EventScript_WaddleDee3_Text_0:
# 440 "data/maps/Iceberg_2F/scripts.pory"
	.string "I wonder what the Great King's trying\n"
	.string "to test by stopping us from taking\l"
	.string "shortcuts straight to the top…\p"
	.string "Mmm… it's gotta be our tolerance to\n"
	.string "the cold, isn't it?$"

Iceberg_2F_EventScript_WaddleDee4_Text_0:
# 453 "data/maps/Iceberg_2F/scripts.pory"
	.string "Do you need some help figuring out this\n"
	.string "next part? Here's some advice.\p"
	.string "Don't forget the really easy lane of ice\n"
	.string "to the left here!\p"
	.string "…\p"
	.string "To be honest, the stuff down there is\n"
	.string "too hard for me to give tips on…$"

Iceberg_2F_EventScript_WaddleDee5_Text_0:
# 470 "data/maps/Iceberg_2F/scripts.pory"
	.string "…I'm too afraid of messing up to move.$"

Iceberg_2F_Text_Trainer1Intro::
# 482 "data/maps/Iceberg_2F/scripts.pory"
	.string "I'm gonna beat you in battle, and then\n"
	.string "celebrate by making a snow angel!$"

Iceberg_2F_Text_Trainer1Defeated::
# 488 "data/maps/Iceberg_2F/scripts.pory"
	.string "Nooooooo! My snow angel!!$"

Iceberg_2F_Text_Trainer1Post::
# 493 "data/maps/Iceberg_2F/scripts.pory"
	.string "Wait a minute… I just realized I can\n"
	.string "make a snow angel whenever I want!\l"
	.string "Ha! I'm the winner after all!$"

Iceberg_2F_Text_Partner1Post::
# 506 "data/maps/Iceberg_2F/scripts.pory"
	.string "Rolling around in the snow sounds\n"
	.string "pretty fun…$"

Iceberg_2F_Text_Trainer2Intro::
# 518 "data/maps/Iceberg_2F/scripts.pory"
	.string "It's not really a mountain, but doesn't\n"
	.string "being here make you want to yodel?$"

Iceberg_2F_Text_Trainer2Defeated::
# 524 "data/maps/Iceberg_2F/scripts.pory"
	.string "Yodelayheehoo! Yodelayheehoo…!\n"
	.string "Yodelayheehoo…$"

Iceberg_2F_Text_Trainer2Post::
# 530 "data/maps/Iceberg_2F/scripts.pory"
	.string "Whoa… I wasn't expecting my voice to\n"
	.string "echo so much! Time to yell a lot!$"

Iceberg_2F_Text_Trainer3Intro::
# 542 "data/maps/Iceberg_2F/scripts.pory"
	.string "This place is so pretty… don't you think\n"
	.string "winter is a beautiful season?$"

Iceberg_2F_Text_Trainer3Defeated::
# 548 "data/maps/Iceberg_2F/scripts.pory"
	.string "So pristine, and yet so delicate…$"

Iceberg_2F_Text_Trainer3Post::
# 553 "data/maps/Iceberg_2F/scripts.pory"
	.string "Maybe I should consider moving to the\n"
	.string "Rainbow Islands.$"

Iceberg_2F_Text_Trainer4Intro::
# 565 "data/maps/Iceberg_2F/scripts.pory"
	.string "You know what they say; the more the\n"
	.string "merrier! Come, join us in battle!$"

Iceberg_2F_Text_Trainer4Defeated::
# 571 "data/maps/Iceberg_2F/scripts.pory"
	.string "Bravo, bravo!$"

Iceberg_2F_Text_Trainer4Post::
# 576 "data/maps/Iceberg_2F/scripts.pory"
	.string "Friendship with Helpers is grand, but\n"
	.string "teaming up with others on top of that?\l"
	.string "I haven't had this much fun in ages!$"

Iceberg_2F_Text_Trainer5Intro::
# 589 "data/maps/Iceberg_2F/scripts.pory"
	.string "Look at my necklace! It's made of ice!\n"
	.string "Isn't it pretty?$"

Iceberg_2F_Text_Trainer5Defeated::
# 595 "data/maps/Iceberg_2F/scripts.pory"
	.string "Were you paying attention to me?$"

Iceberg_2F_Text_Trainer5Post::
# 600 "data/maps/Iceberg_2F/scripts.pory"
	.string "I do love my nice ice necklace, but\n"
	.string "there's just one problem with it…\l"
	.string "it'll melt the moment I leave!$"
