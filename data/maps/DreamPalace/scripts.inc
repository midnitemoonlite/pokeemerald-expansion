# 1 "data/maps/DreamPalace/scripts.pory"

# 2 "data/maps/DreamPalace/scripts.pory"
DreamPalace_MapScripts::
# 3 "data/maps/DreamPalace/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, DreamPalace_OnTransition
# 4 "data/maps/DreamPalace/scripts.pory"
	.byte 0
# 5 "data/maps/DreamPalace/scripts.pory"

# 6 "data/maps/DreamPalace/scripts.pory"
DreamPalace_OnTransition:
# 7 "data/maps/DreamPalace/scripts.pory"
	call_if_unset FLAG_WADDLE_DEE_TOWN_BLOCK_NORTHERN_HALF, DreamPalace_EventScript_InvasionPreparation
# 8 "data/maps/DreamPalace/scripts.pory"
	end

DreamPalace_EventScript_InvasionPreparation::
# 13 "data/maps/DreamPalace/scripts.pory"
	setobjectxyperm LOCALID_DP_LEFTSOLDIER, 10, 18
# 14 "data/maps/DreamPalace/scripts.pory"
	setobjectmovementtype LOCALID_DP_LEFTSOLDIER, MOVEMENT_TYPE_FACE_UP
# 15 "data/maps/DreamPalace/scripts.pory"
	setobjectmovementtype LOCALID_DP_RIGHTSOLDIER, MOVEMENT_TYPE_FACE_LEFT
	return


DreamPalace_EventScript_LeftSoldier::
# 20 "data/maps/DreamPalace/scripts.pory"
	lock
# 21 "data/maps/DreamPalace/scripts.pory"
	goto_if_unset FLAG_WADDLE_DEE_TOWN_BLOCK_NORTHERN_HALF, DreamPalace_EventScript_LeftSoldier_2
# 29 "data/maps/DreamPalace/scripts.pory"
	faceplayer
# 30 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_LeftSoldier_Text_1
DreamPalace_EventScript_LeftSoldier_1:
# 36 "data/maps/DreamPalace/scripts.pory"
	release
	return

DreamPalace_EventScript_LeftSoldier_2:
# 23 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_LeftSoldier_Text_0
	goto DreamPalace_EventScript_LeftSoldier_1


DreamPalace_EventScript_RightSoldier::
# 41 "data/maps/DreamPalace/scripts.pory"
	lock
# 42 "data/maps/DreamPalace/scripts.pory"
	faceplayer
# 43 "data/maps/DreamPalace/scripts.pory"
	goto_if_unset FLAG_WADDLE_DEE_TOWN_BLOCK_NORTHERN_HALF, DreamPalace_EventScript_RightSoldier_2
# 52 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_RightSoldier_Text_1
DreamPalace_EventScript_RightSoldier_1:
# 58 "data/maps/DreamPalace/scripts.pory"
	release
	return

DreamPalace_EventScript_RightSoldier_2:
# 45 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_RightSoldier_Text_0
	goto DreamPalace_EventScript_RightSoldier_1


DreamPalace_EventScript_ExtraSoldier1::
# 63 "data/maps/DreamPalace/scripts.pory"
	lock
# 64 "data/maps/DreamPalace/scripts.pory"
	faceplayer
# 65 "data/maps/DreamPalace/scripts.pory"
	goto_if_unset FLAG_WADDLE_DEE_TOWN_BLOCK_NORTHERN_HALF, DreamPalace_EventScript_ExtraSoldier1_2
DreamPalace_EventScript_ExtraSoldier1_1:
# 73 "data/maps/DreamPalace/scripts.pory"
	turnobject LOCALID_DP_EXTRA1, DIR_SOUTH
# 74 "data/maps/DreamPalace/scripts.pory"
	release
	return

DreamPalace_EventScript_ExtraSoldier1_2:
# 67 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_ExtraSoldier1_Text_0
	goto DreamPalace_EventScript_ExtraSoldier1_1


DreamPalace_EventScript_ExtraSoldier2::
# 79 "data/maps/DreamPalace/scripts.pory"
	lock
# 80 "data/maps/DreamPalace/scripts.pory"
	faceplayer
# 81 "data/maps/DreamPalace/scripts.pory"
	goto_if_unset FLAG_WADDLE_DEE_TOWN_BLOCK_NORTHERN_HALF, DreamPalace_EventScript_ExtraSoldier2_2
DreamPalace_EventScript_ExtraSoldier2_1:
# 89 "data/maps/DreamPalace/scripts.pory"
	turnobject LOCALID_DP_EXTRA2, DIR_SOUTH
# 90 "data/maps/DreamPalace/scripts.pory"
	release
	return

DreamPalace_EventScript_ExtraSoldier2_2:
# 83 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_ExtraSoldier2_Text_0
	goto DreamPalace_EventScript_ExtraSoldier2_1


DreamPalace_EventScript_BandanaWaddleDee::
# 95 "data/maps/DreamPalace/scripts.pory"
	lock
# 96 "data/maps/DreamPalace/scripts.pory"
	faceplayer
# 97 "data/maps/DreamPalace/scripts.pory"
	goto_if_unset FLAG_WADDLE_DEE_TOWN_BLOCK_NORTHERN_HALF, DreamPalace_EventScript_BandanaWaddleDee_2
DreamPalace_EventScript_BandanaWaddleDee_1:
# 108 "data/maps/DreamPalace/scripts.pory"
	turnobject LOCALID_DP_BANDANA, DIR_EAST
# 109 "data/maps/DreamPalace/scripts.pory"
	release
	return

DreamPalace_EventScript_BandanaWaddleDee_2:
# 99 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_BandanaWaddleDee_Text_0
	goto DreamPalace_EventScript_BandanaWaddleDee_1


DreamPalace_EventScript_Lovely::
# 114 "data/maps/DreamPalace/scripts.pory"
	lock
# 115 "data/maps/DreamPalace/scripts.pory"
	playmoncry SPECIES_LOVELY, CRY_MODE_NORMAL
# 116 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Lovely_Text_0
# 117 "data/maps/DreamPalace/scripts.pory"
	release
	return


DreamPalace_EventScript_BurningLeo::
# 122 "data/maps/DreamPalace/scripts.pory"
	lock
# 123 "data/maps/DreamPalace/scripts.pory"
	playmoncry SPECIES_BURNING_LEO, CRY_MODE_NORMAL
# 124 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_BurningLeo_Text_0
# 126 "data/maps/DreamPalace/scripts.pory"
	release
	return


DreamPalace_EventScript_Squishy::
# 131 "data/maps/DreamPalace/scripts.pory"
	lock
# 132 "data/maps/DreamPalace/scripts.pory"
	playmoncry SPECIES_SQUISHY, CRY_MODE_NORMAL
# 133 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Squishy_Text_0
# 135 "data/maps/DreamPalace/scripts.pory"
	release
	return


DreamPalace_EventScript_Bugzzy::
# 140 "data/maps/DreamPalace/scripts.pory"
	lockall
# 141 "data/maps/DreamPalace/scripts.pory"
	turnobject LOCALID_BUGZZY, DIR_SOUTH
# 142 "data/maps/DreamPalace/scripts.pory"
	playmoncry SPECIES_BUGZZY, CRY_MODE_NORMAL
# 143 "data/maps/DreamPalace/scripts.pory"
	waitmoncry
# 144 "data/maps/DreamPalace/scripts.pory"
	waitse
# 145 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_0
# 149 "data/maps/DreamPalace/scripts.pory"
	setwildbattle SPECIES_BUGZZY, 34
# 150 "data/maps/DreamPalace/scripts.pory"
	settotemboost B_POSITION_OPPONENT_LEFT, 0, 1, 0, 0, 1
# 151 "data/maps/DreamPalace/scripts.pory"
	playmoncry SPECIES_BUGZZY, CRY_MODE_ENCOUNTER
# 152 "data/maps/DreamPalace/scripts.pory"
	waitmoncry
# 153 "data/maps/DreamPalace/scripts.pory"
	dowildbattle
# 154 "data/maps/DreamPalace/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_RAN
	goto_if_eq DreamPalace_EventScript_Bugzzy_1
# 154 "data/maps/DreamPalace/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED
	goto_if_eq DreamPalace_EventScript_Bugzzy_1
# 154 "data/maps/DreamPalace/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_MON_FLED
	goto_if_eq DreamPalace_EventScript_Bugzzy_1
# 154 "data/maps/DreamPalace/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_MON_TELEPORTED
	goto_if_eq DreamPalace_EventScript_Bugzzy_1
# 154 "data/maps/DreamPalace/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_FORFEITED
	goto_if_eq DreamPalace_EventScript_Bugzzy_1
# 167 "data/maps/DreamPalace/scripts.pory"
	setflag FLAG_WADDLE_DEE_TOWN_BLOCK_NORTHERN_HALF
# 168 "data/maps/DreamPalace/scripts.pory"
	setvar VAR_WADDLE_DEE_TOWN_STATE, 6
# 169 "data/maps/DreamPalace/scripts.pory"
	fadedefaultbgm
# 170 "data/maps/DreamPalace/scripts.pory"
	playse SE_EXIT
# 171 "data/maps/DreamPalace/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 172 "data/maps/DreamPalace/scripts.pory"
	waitse
# 173 "data/maps/DreamPalace/scripts.pory"
	removeobject LOCALID_BUGZZY
# 174 "data/maps/DreamPalace/scripts.pory"
	removeobject LOCALID_DP_HELPER1
# 175 "data/maps/DreamPalace/scripts.pory"
	removeobject LOCALID_DP_HELPER2
# 176 "data/maps/DreamPalace/scripts.pory"
	removeobject LOCALID_DP_HELPER3
# 177 "data/maps/DreamPalace/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 178 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_BANDANA, DreamPalace_EventScript_Bugzzy_Movement_0
# 179 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_RIGHTSOLDIER, DreamPalace_EventScript_Bugzzy_Movement_1
# 180 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 181 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_2
# 183 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_RIGHTSOLDIER, DreamPalace_EventScript_Bugzzy_Movement_2
# 184 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 185 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_3
# 186 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 187 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_LEFTSOLDIER, DreamPalace_EventScript_Bugzzy_Movement_3
# 188 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_RIGHTSOLDIER, DreamPalace_EventScript_Bugzzy_Movement_4
# 189 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_EXTRA1, DreamPalace_EventScript_Bugzzy_Movement_5
# 190 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_EXTRA2, DreamPalace_EventScript_Bugzzy_Movement_5
# 191 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 192 "data/maps/DreamPalace/scripts.pory"
	removeobject LOCALID_DP_EXTRA1
# 193 "data/maps/DreamPalace/scripts.pory"
	removeobject LOCALID_DP_EXTRA2
# 194 "data/maps/DreamPalace/scripts.pory"
	playse SE_EXIT
# 195 "data/maps/DreamPalace/scripts.pory"
	waitse
# 196 "data/maps/DreamPalace/scripts.pory"
	playse SE_EXIT
# 197 "data/maps/DreamPalace/scripts.pory"
	waitse
# 198 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_BANDANA, DreamPalace_EventScript_Bugzzy_Movement_6
# 199 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 200 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_4
# 205 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 206 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_RIGHTSOLDIER, DreamPalace_EventScript_Bugzzy_Movement_7
# 207 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 208 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_5
# 216 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 217 "data/maps/DreamPalace/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_SOUTH
# 218 "data/maps/DreamPalace/scripts.pory"
	turnobject LOCALID_DP_BANDANA, DIR_SOUTH
# 219 "data/maps/DreamPalace/scripts.pory"
	playse SE_PIN
# 220 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_LEFTSOLDIER, Common_Movement_ExclamationMark
# 221 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_RIGHTSOLDIER, Common_Movement_ExclamationMark
# 222 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 223 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_BANDANA, Common_Movement_ExclamationMark
# 224 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 225 "data/maps/DreamPalace/scripts.pory"
	waitse
# 226 "data/maps/DreamPalace/scripts.pory"
	special SpawnCameraObject
# 227 "data/maps/DreamPalace/scripts.pory"
	addobject LOCALID_DP_KING_DEDEDE
# 228 "data/maps/DreamPalace/scripts.pory"
	playbgm MUS_ENCOUNTER_CHAMPION, FALSE
# 229 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_CAMERA, DreamPalace_EventScript_Bugzzy_Movement_8
# 230 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_KING_DEDEDE, DreamPalace_EventScript_Bugzzy_Movement_9
# 231 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 232 "data/maps/DreamPalace/scripts.pory"
	playse SE_LEDGE
# 233 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_KING_DEDEDE, DreamPalace_EventScript_Bugzzy_Movement_10
# 234 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 235 "data/maps/DreamPalace/scripts.pory"
	setvar VAR_0x8004, 2
# 236 "data/maps/DreamPalace/scripts.pory"
	setvar VAR_0x8005, 0
# 237 "data/maps/DreamPalace/scripts.pory"
	setvar VAR_0x8006, 2
# 238 "data/maps/DreamPalace/scripts.pory"
	setvar VAR_0x8007, 3
# 239 "data/maps/DreamPalace/scripts.pory"
	special ShakeCamera
# 240 "data/maps/DreamPalace/scripts.pory"
	waitstate
# 241 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_6
# 250 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_KING_DEDEDE, DreamPalace_EventScript_Bugzzy_Movement_11
# 251 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_7
# 256 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 257 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_KING_DEDEDE, DreamPalace_EventScript_Bugzzy_Movement_12
# 258 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_8
# 263 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 264 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_KING_DEDEDE, DreamPalace_EventScript_Bugzzy_Movement_13
# 265 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_9
# 270 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 271 "data/maps/DreamPalace/scripts.pory"
	playse SE_PIN
# 272 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_BANDANA, Common_Movement_ExclamationMark
# 273 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 274 "data/maps/DreamPalace/scripts.pory"
	waitse
# 275 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_10
# 281 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 282 "data/maps/DreamPalace/scripts.pory"
	playse SE_LEDGE
# 283 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_KING_DEDEDE, DreamPalace_EventScript_Bugzzy_Movement_10
# 284 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 285 "data/maps/DreamPalace/scripts.pory"
	setvar VAR_0x8004, 2
# 286 "data/maps/DreamPalace/scripts.pory"
	setvar VAR_0x8005, 0
# 287 "data/maps/DreamPalace/scripts.pory"
	setvar VAR_0x8006, 2
# 288 "data/maps/DreamPalace/scripts.pory"
	setvar VAR_0x8007, 3
# 289 "data/maps/DreamPalace/scripts.pory"
	special ShakeCamera
# 290 "data/maps/DreamPalace/scripts.pory"
	waitstate
# 291 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_11
# 300 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 301 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_BANDANA, DreamPalace_EventScript_Bugzzy_Movement_14
# 302 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 303 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_12
# 312 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 313 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_KING_DEDEDE, DreamPalace_EventScript_Bugzzy_Movement_15
# 314 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 315 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_13
# 316 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 317 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_KING_DEDEDE, DreamPalace_EventScript_Bugzzy_Movement_8
# 318 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 319 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_14
# 326 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 327 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_KING_DEDEDE, DreamPalace_EventScript_Bugzzy_Movement_16
# 328 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 329 "data/maps/DreamPalace/scripts.pory"
	removeobject LOCALID_DP_KING_DEDEDE
# 330 "data/maps/DreamPalace/scripts.pory"
	playse SE_EXIT
# 331 "data/maps/DreamPalace/scripts.pory"
	waitse
# 332 "data/maps/DreamPalace/scripts.pory"
	fadedefaultbgm
# 333 "data/maps/DreamPalace/scripts.pory"
	delay 200
# 334 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_15
# 335 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 336 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_BANDANA, DreamPalace_EventScript_Bugzzy_Movement_17
# 337 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 338 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_BANDANA, DreamPalace_EventScript_Bugzzy_Movement_18
# 339 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_PLAYER, DreamPalace_EventScript_Bugzzy_Movement_19
# 340 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 341 "data/maps/DreamPalace/scripts.pory"
	delay 20
# 342 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_16
# 344 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 345 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_BANDANA, DreamPalace_EventScript_Bugzzy_Movement_16
# 346 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_PLAYER, DreamPalace_EventScript_Bugzzy_Movement_16
# 347 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_CAMERA, DreamPalace_EventScript_Bugzzy_Movement_20
# 348 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 349 "data/maps/DreamPalace/scripts.pory"
	addobject LOCALID_DP_META_KNIGHT
# 350 "data/maps/DreamPalace/scripts.pory"
	addobject LOCALID_DP_SAILOR_DEE
# 351 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_PLAYER, DreamPalace_EventScript_Bugzzy_Movement_9
# 352 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_CAMERA, DreamPalace_EventScript_Bugzzy_Movement_21
# 353 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 354 "data/maps/DreamPalace/scripts.pory"
	special RemoveCameraObject
# 355 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_17
# 360 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 361 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_SAILOR_DEE, DreamPalace_EventScript_Bugzzy_Movement_18
# 362 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_18
# 367 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 368 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_META_KNIGHT, DreamPalace_EventScript_Bugzzy_Movement_19
# 369 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_19
# 374 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_META_KNIGHT, DreamPalace_EventScript_Bugzzy_Movement_22
# 375 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_SAILOR_DEE, DreamPalace_EventScript_Bugzzy_Movement_22
# 376 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_20
# 381 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 382 "data/maps/DreamPalace/scripts.pory"
	delay 20
# 383 "data/maps/DreamPalace/scripts.pory"
	warp MAP_WADDLE_DEE_TOWN, WARP_ID_DREAM_PALACE
# 384 "data/maps/DreamPalace/scripts.pory"
	release
	return

DreamPalace_EventScript_Bugzzy_1:
# 156 "data/maps/DreamPalace/scripts.pory"
	turnobject LOCALID_BUGZZY, DIR_NORTH
# 157 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_Bugzzy_Text_1
# 162 "data/maps/DreamPalace/scripts.pory"
	releaseall
	end


DreamPalace_EventScript_CantLeave::
# 390 "data/maps/DreamPalace/scripts.pory"
	lockall
# 391 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_DP_BANDANA, DreamPalace_EventScript_Bugzzy_Movement_22
# 392 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 393 "data/maps/DreamPalace/scripts.pory"
	msgbox DreamPalace_EventScript_CantLeave_Text_0
# 395 "data/maps/DreamPalace/scripts.pory"
	closemessage
# 396 "data/maps/DreamPalace/scripts.pory"
	turnobject LOCALID_DP_BANDANA, DIR_EAST
# 397 "data/maps/DreamPalace/scripts.pory"
	applymovement LOCALID_PLAYER, DreamPalace_EventScript_Bugzzy_Movement_17
# 398 "data/maps/DreamPalace/scripts.pory"
	waitmovement
# 399 "data/maps/DreamPalace/scripts.pory"
	release
	return


# 178 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_0:
# 178 "data/maps/DreamPalace/scripts.pory"
	face_up
	step_end

# 179 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_1:
# 179 "data/maps/DreamPalace/scripts.pory"
	walk_left
# 179 "data/maps/DreamPalace/scripts.pory"
	face_down
	step_end

# 183 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_2:
# 183 "data/maps/DreamPalace/scripts.pory"
	face_right
	step_end

# 187 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_3:
# 187 "data/maps/DreamPalace/scripts.pory"
	face_right
# 187 "data/maps/DreamPalace/scripts.pory"
	delay_16
# 187 "data/maps/DreamPalace/scripts.pory"
	delay_16
# 187 "data/maps/DreamPalace/scripts.pory"
	walk_slow_right
# 187 "data/maps/DreamPalace/scripts.pory"
	delay_16
# 187 "data/maps/DreamPalace/scripts.pory"
	face_down
	step_end

# 188 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_4:
# 188 "data/maps/DreamPalace/scripts.pory"
	walk_right
# 188 "data/maps/DreamPalace/scripts.pory"
	face_down
	step_end

# 189 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_5:
# 189 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 189 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 189 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 189 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 189 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 189 "data/maps/DreamPalace/scripts.pory"
	walk_up
	step_end

# 198 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_6:
# 198 "data/maps/DreamPalace/scripts.pory"
	walk_right
# 198 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 198 "data/maps/DreamPalace/scripts.pory"
	walk_up
	step_end

# 206 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_7:
# 206 "data/maps/DreamPalace/scripts.pory"
	walk_in_place_down
# 206 "data/maps/DreamPalace/scripts.pory"
	walk_in_place_down
# 206 "data/maps/DreamPalace/scripts.pory"
	walk_in_place_down
	step_end

# 229 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_8:
# 229 "data/maps/DreamPalace/scripts.pory"
	walk_slow_down
	step_end

# 230 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_9:
# 230 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 230 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 230 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 230 "data/maps/DreamPalace/scripts.pory"
	walk_up
# 230 "data/maps/DreamPalace/scripts.pory"
	walk_up
	step_end

# 233 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_10:
# 233 "data/maps/DreamPalace/scripts.pory"
	jump_in_place_up
	step_end

# 250 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_11:
# 250 "data/maps/DreamPalace/scripts.pory"
	walk_slow_right
# 250 "data/maps/DreamPalace/scripts.pory"
	walk_slow_right
	step_end

# 257 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_12:
# 257 "data/maps/DreamPalace/scripts.pory"
	walk_slow_left
# 257 "data/maps/DreamPalace/scripts.pory"
	walk_slow_left
# 257 "data/maps/DreamPalace/scripts.pory"
	walk_slow_left
	step_end

# 264 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_13:
# 264 "data/maps/DreamPalace/scripts.pory"
	walk_slow_right
# 264 "data/maps/DreamPalace/scripts.pory"
	walk_in_place_slow_up
	step_end

# 301 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_14:
# 301 "data/maps/DreamPalace/scripts.pory"
	walk_down
	step_end

# 313 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_15:
# 313 "data/maps/DreamPalace/scripts.pory"
	delay_8
# 313 "data/maps/DreamPalace/scripts.pory"
	face_down
# 313 "data/maps/DreamPalace/scripts.pory"
	delay_16
# 313 "data/maps/DreamPalace/scripts.pory"
	delay_16
# 313 "data/maps/DreamPalace/scripts.pory"
	delay_16
	step_end

# 327 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_16:
# 327 "data/maps/DreamPalace/scripts.pory"
	walk_down
# 327 "data/maps/DreamPalace/scripts.pory"
	walk_down
# 327 "data/maps/DreamPalace/scripts.pory"
	walk_down
# 327 "data/maps/DreamPalace/scripts.pory"
	walk_down
# 327 "data/maps/DreamPalace/scripts.pory"
	walk_down
	step_end

# 336 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_17:
# 336 "data/maps/DreamPalace/scripts.pory"
	walk_up
	step_end

# 338 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_18:
# 338 "data/maps/DreamPalace/scripts.pory"
	walk_in_place_left
	step_end

# 339 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_19:
# 339 "data/maps/DreamPalace/scripts.pory"
	walk_in_place_right
	step_end

# 347 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_20:
# 347 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
# 347 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
# 347 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
# 347 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
	step_end

# 352 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_21:
# 352 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
# 352 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
# 352 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
# 352 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
# 352 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
# 352 "data/maps/DreamPalace/scripts.pory"
	walk_slow_up
	step_end

# 374 "data/maps/DreamPalace/scripts.pory"
DreamPalace_EventScript_Bugzzy_Movement_22:
# 374 "data/maps/DreamPalace/scripts.pory"
	walk_in_place_down
	step_end

DreamPalace_EventScript_LeftSoldier_Text_0:
# 23 "data/maps/DreamPalace/scripts.pory"
	.string "Ugh… so aggressive… it's not normal…\p"
	.string "Can't let… anyone… go in… owww…$"

DreamPalace_EventScript_LeftSoldier_Text_1:
# 30 "data/maps/DreamPalace/scripts.pory"
	.string "This is the Dream Palace, home to the\n"
	.string "legendary Dream Rod.\p"
	.string "Nobody except the Great King is allowed\n"
	.string "to enter this sacred temple.$"

DreamPalace_EventScript_RightSoldier_Text_0:
# 45 "data/maps/DreamPalace/scripts.pory"
	.string "Kirby?! Of all the folk to show up now…\p"
	.string "It pains me to admit it, but we might\n"
	.string "need your help here!$"

DreamPalace_EventScript_RightSoldier_Text_1:
# 52 "data/maps/DreamPalace/scripts.pory"
	.string "This is the Dream Palace, said to be\n"
	.string "where dreams are brought to reality.\p"
	.string "By the Great King's orders, the temple\n"
	.string "is to be protected from all outsiders.$"

DreamPalace_EventScript_ExtraSoldier1_Text_0:
# 67 "data/maps/DreamPalace/scripts.pory"
	.string "What part of “you can't go any further”\n"
	.string "didn't you understand?!\p"
	.string "Ugh! If my hands weren't full keeping\n"
	.string "these Helpers at bay, I'd deal with you…$"

DreamPalace_EventScript_ExtraSoldier2_Text_0:
# 83 "data/maps/DreamPalace/scripts.pory"
	.string "Don't you have any regard for your\n"
	.string "safety? This place is dangerous!\p"
	.string "You might be an interloper, but we still\n"
	.string "don't want you getting hurt!$"

DreamPalace_EventScript_BandanaWaddleDee_Text_0:
# 99 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Kirby! It looks like some wild Helpers\n"
	.string "started attacking the guards here!\p"
	.string "I've got this one under control, but\n"
	.string "there's a big one by that building!\p"
	.string "Let's help clean up first, and get our\n"
	.string "questions answered afterwards!$"

DreamPalace_EventScript_Lovely_Text_0:
# 116 "data/maps/DreamPalace/scripts.pory"
	.string "It's a wild Lovely! It seems agitated.$"

DreamPalace_EventScript_BurningLeo_Text_0:
# 124 "data/maps/DreamPalace/scripts.pory"
	.string "It's a wild Burning Leo! It seems\n"
	.string "frustrated.$"

DreamPalace_EventScript_Squishy_Text_0:
# 133 "data/maps/DreamPalace/scripts.pory"
	.string "It's a wild Squishy! It seems\n"
	.string "restless.$"

DreamPalace_EventScript_Bugzzy_Text_0:
# 145 "data/maps/DreamPalace/scripts.pory"
	.string "It's a wild Bugzzy! It has an extra\n"
	.string "vicious look to its eyes…\p"
	.string "Uh oh… looks like it's going to attack!$"

DreamPalace_EventScript_Bugzzy_Text_1:
# 157 "data/maps/DreamPalace/scripts.pory"
	.string "You managed to escape Bugzzy's wrath,\n"
	.string "but it won't stop its rampage!\p"
	.string "The only way to quell Bugzzy is to\n"
	.string "defeat it in battle!$"

DreamPalace_EventScript_Bugzzy_Text_2:
# 181 "data/maps/DreamPalace/scripts.pory"
	.string "It looks like things have settled down…\n"
	.string "thank you for helping us out.$"

DreamPalace_EventScript_Bugzzy_Text_3:
# 185 "data/maps/DreamPalace/scripts.pory"
	.string "Guards! Let's get back to our posts!$"

DreamPalace_EventScript_Bugzzy_Text_4:
# 200 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Facing attacks from Helpers on that\n"
	.string "scale seems pretty scary…\p"
	.string "I'm glad it wasn't any worse, but really,\n"
	.string "what is this place? What's going on?$"

DreamPalace_EventScript_Bugzzy_Text_5:
# 208 "data/maps/DreamPalace/scripts.pory"
	.string "Please, you know we wouldn't be allowed\n"
	.string "to answer that, even if you saved us…\p"
	.string "Just hurry up and sneak out of here.\n"
	.string "We don't need anyone finding out…\p"
	.string "{SPEAKER NAME_UNKNOWN}Finding out what, soldier? That ya\n"
	.string "couldn't do yer job properly?$"

DreamPalace_EventScript_Bugzzy_Text_6:
# 241 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}Kirby! Bandana! Quite the DISpleasure\n"
	.string "running into ya two this time…\p"
	.string "If it weren't for the both of ya saving\n"
	.string "my soldiers' bacon, I'd be greeting you\l"
	.string "lot with a faceful of hammer!\p"
	.string "But if you're gonna join their cause, I\n"
	.string "suppose I owe ya both an explanation.$"

DreamPalace_EventScript_Bugzzy_Text_7:
# 251 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}This here palace holds a special wand\n"
	.string "known as the {COLOR RED}Dream Rod{COLOR DARK_GRAY}.\p"
	.string "One swing of this rod, and ya can make\n"
	.string "all your wildest dreams not-so-dreamy!$"

DreamPalace_EventScript_Bugzzy_Text_8:
# 258 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}If something like that fell into the\n"
	.string "wrong hands, it'd be a big mess…\p"
	.string "But my mitts are squeaky-clean! So I\n"
	.string "figured I could find a good use for it.$"

DreamPalace_EventScript_Bugzzy_Text_9:
# 265 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}So, the reason I ain't letting anyone\n"
	.string "near this here Dream Palace?\p"
	.string "It's because {COLOR RED}protecting the Dream\n"
	.string "Rod lets me keep summoning Helpers{COLOR DARK_GRAY}!$"

DreamPalace_EventScript_Bugzzy_Text_10:
# 275 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}What?! Dream Land is full of Helpers\n"
	.string "because YOU summoned them?!\p"
	.string "Great King! Doesn't using some kind of\n"
	.string "powerful artifact like that seem\l"
	.string "really… uh… dangerous?$"

DreamPalace_EventScript_Bugzzy_Text_11:
# 291 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}Dangerous? Course not! My Royal\n"
	.string "Royale is supposed to be a hoot!\p"
	.string "Helpers ain't nothing to be afraid of!\n"
	.string "Strong, sure, but all friendly-like too!\p"
	.string "And even if some o' them get a bit rowdy,\n"
	.string "well, ain't battling Helpers the thing\l"
	.string "everyone's getting better at?$"

DreamPalace_EventScript_Bugzzy_Text_12:
# 303 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Great King, you can't just offload that\n"
	.string "kind of responsibility onto others!\p"
	.string "And besides… the Royal Royale isn't\n"
	.string "making US stronger, right?\p"
	.string "The Helpers are the ones doing all the\n"
	.string "battling! If they turn against us…\l"
	.string "well, what will we do then?$"

DreamPalace_EventScript_Bugzzy_Text_13:
# 315 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}So that's what ya think, eh…$"

DreamPalace_EventScript_Bugzzy_Text_14:
# 319 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}Guess ya haven't learned what I hoped\n"
	.string "everyone would take away from this.\p"
	.string "I'm disappointed, Bandana. Ya ain't the\n"
	.string "kingly contender I thought ya'd be.\p"
	.string "{SPEAKER NAME_BANDANA}…!$"

DreamPalace_EventScript_Bugzzy_Text_15:
# 334 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}…$"

DreamPalace_EventScript_Bugzzy_Text_16:
# 342 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}…let's go, Kirby. We've got a lot to\n"
	.string "report to Wise Waddle Dee…$"

DreamPalace_EventScript_Bugzzy_Text_17:
# 355 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_META}Defiling a sacred ground for a childish\n"
	.string "game… how shameless of him.\p"
	.string "Our course remains unchanged. We must\n"
	.string "abolish Dedede's Royal Royale!$"

DreamPalace_EventScript_Bugzzy_Text_18:
# 362 "data/maps/DreamPalace/scripts.pory"
	.string "Yes, Lord Meta Knight! But just one\n"
	.string "question, if I might ask…\p"
	.string "If the Royal Royale needs to go, why are\n"
	.string "we still collecting the Arena brooches?$"

DreamPalace_EventScript_Bugzzy_Text_19:
# 369 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_META}You saw how aggressive the Helpers\n"
	.string "have started to become here.\p"
	.string "If this continues, the residents of\n"
	.string "Dream Land will surely be endangered.$"

DreamPalace_EventScript_Bugzzy_Text_20:
# 376 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_META}Our mission is more than just trying to\n"
	.string "put a halt to that king's buffoonery.\p"
	.string "No, we have to prepare all of Dream Land\n"
	.string "to face a potential calamity…$"

DreamPalace_EventScript_CantLeave_Text_0:
# 393 "data/maps/DreamPalace/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Kirby! You can't just abandon us here!\n"
	.string "We've got to help out!$"
