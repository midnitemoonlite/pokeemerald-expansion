# 1 "data/maps/SummitArena/scripts.pory"

# 2 "data/maps/SummitArena/scripts.pory"
SummitArena_MapScripts::
# 3 "data/maps/SummitArena/scripts.pory"
    map_script MAP_SCRIPT_ON_FRAME_TABLE, SummitArena_OnFrame
# 4 "data/maps/SummitArena/scripts.pory"
	.byte 0
# 5 "data/maps/SummitArena/scripts.pory"
    
# 6 "data/maps/SummitArena/scripts.pory"
SummitArena_OnFrame::
# 7 "data/maps/SummitArena/scripts.pory"
	map_script_2 VAR_SUMMIT_ARENA_STATE, 0, SummitArena_EventScript_FirstEntrance
# 8 "data/maps/SummitArena/scripts.pory"
	.2byte 0

SummitArena_EventScript_FirstEntrance::
# 13 "data/maps/SummitArena/scripts.pory"
	lockall
# 14 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_ADELEINE
# 15 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_RIBBON
# 16 "data/maps/SummitArena/scripts.pory"
	setobjectxyperm LOCALID_ADELEINE, 20, 18
# 17 "data/maps/SummitArena/scripts.pory"
	setobjectxyperm LOCALID_RIBBON, 20, 18
# 18 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_ADELEINE
# 19 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_RIBBON
# 20 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_FirstEntrance_Movement_0
# 21 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 22 "data/maps/SummitArena/scripts.pory"
	playse SE_PIN
# 23 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, Common_Movement_ExclamationMark
# 24 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 25 "data/maps/SummitArena/scripts.pory"
	waitse
# 26 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_FirstEntrance_Text_0
# 27 "data/maps/SummitArena/scripts.pory"
	closemessage
# 28 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_FirstEntrance_Movement_1
# 29 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_FirstEntrance_Movement_2
# 30 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 31 "data/maps/SummitArena/scripts.pory"
	playse SE_LEDGE
# 32 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_FirstEntrance_Movement_3
# 33 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 34 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_FirstEntrance_Text_1
# 36 "data/maps/SummitArena/scripts.pory"
	closemessage
# 37 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_FirstEntrance_Movement_4
# 38 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 39 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_FirstEntrance_Text_2
# 40 "data/maps/SummitArena/scripts.pory"
	closemessage
# 41 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_ADELEINE, SummitArena_EventScript_FirstEntrance_Movement_5
# 42 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 43 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_ADELEINE, SummitArena_EventScript_FirstEntrance_Movement_6
# 44 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_FirstEntrance_Movement_7
# 45 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 46 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_FirstEntrance_Text_3
# 59 "data/maps/SummitArena/scripts.pory"
	closemessage
# 60 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_FirstEntrance_Movement_8
# 61 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 62 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_FirstEntrance_Text_4
# 76 "data/maps/SummitArena/scripts.pory"
	closemessage
# 77 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_ADELEINE, SummitArena_EventScript_FirstEntrance_Movement_9
# 78 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_FirstEntrance_Movement_10
# 79 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 80 "data/maps/SummitArena/scripts.pory"
	playse SE_PIN
# 81 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_FirstEntrance_Movement_11
# 82 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 83 "data/maps/SummitArena/scripts.pory"
	setobjectxyperm LOCALID_ADELEINE, 23, 15
# 84 "data/maps/SummitArena/scripts.pory"
	setobjectxyperm LOCALID_RIBBON, 22, 15
# 85 "data/maps/SummitArena/scripts.pory"
	setvar VAR_SUMMIT_ARENA_STATE, 1
# 86 "data/maps/SummitArena/scripts.pory"
	releaseall
	return


SummitArena_EventScript_Sign::
# 91 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Sign_Text_0, MSGBOX_SIGN
# 93 "data/maps/SummitArena/scripts.pory"
	closemessage
	return


SummitArena_EventScript_IcebergSign::
# 98 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_IcebergSign_Text_0, MSGBOX_SIGN
# 100 "data/maps/SummitArena/scripts.pory"
	closemessage
	return


SummitArena_EventScript_Adeleine::
# 105 "data/maps/SummitArena/scripts.pory"
	lock
# 106 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 107 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_BADGE04_GET, SummitArena_EventScript_Adeleine_2
# 141 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Adeleine_Text_3
SummitArena_EventScript_Adeleine_1:
# 151 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_Adeleine_2:
# 109 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_RECEIVED_TM_AERIAL_ACE, SummitArena_EventScript_Adeleine_5
# 123 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Adeleine_Text_1
# 129 "data/maps/SummitArena/scripts.pory"
	setspeaker NULL
# 130 "data/maps/SummitArena/scripts.pory"
	giveitem ITEM_TM100
# 131 "data/maps/SummitArena/scripts.pory"
	setflag FLAG_RECEIVED_TM_AERIAL_ACE
# 132 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Adeleine_Text_2
	goto SummitArena_EventScript_Adeleine_1

SummitArena_EventScript_Adeleine_5:
# 111 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Adeleine_Text_0
	goto SummitArena_EventScript_Adeleine_1


SummitArena_EventScript_Ribbon::
# 156 "data/maps/SummitArena/scripts.pory"
	lock
# 157 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 158 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_BADGE04_GET, SummitArena_EventScript_Ribbon_2
# 197 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Ribbon_Text_3
SummitArena_EventScript_Ribbon_1:
# 207 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_Ribbon_2:
# 160 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_RECEIVED_TM_CALM_MIND, SummitArena_EventScript_Ribbon_5
# 180 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Ribbon_Text_1
# 185 "data/maps/SummitArena/scripts.pory"
	setspeaker NULL
# 186 "data/maps/SummitArena/scripts.pory"
	giveitem ITEM_TM97
# 187 "data/maps/SummitArena/scripts.pory"
	setflag FLAG_RECEIVED_TM_CALM_MIND
# 188 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Ribbon_Text_2
	goto SummitArena_EventScript_Ribbon_1

SummitArena_EventScript_Ribbon_5:
# 162 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Ribbon_Text_0
	goto SummitArena_EventScript_Ribbon_1


SummitArena_EventScript_HeartStarCamper::
# 212 "data/maps/SummitArena/scripts.pory"
	lock
# 213 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 214 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_HeartStarCamper_Text_0
# 225 "data/maps/SummitArena/scripts.pory"
	checkitem ITEM_SNOWBALL, 3
# 226 "data/maps/SummitArena/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq SummitArena_EventScript_HeartStarCamper_1
# 311 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_HeartStarCamper_Text_8
# 313 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_HeartStarCamper_1:
# 228 "data/maps/SummitArena/scripts.pory"
	playse SE_PIN
# 229 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_HEART_STAR_CAMPER, Common_Movement_ExclamationMark
# 230 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 231 "data/maps/SummitArena/scripts.pory"
	waitse
# 232 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_HeartStarCamper_Text_1, MSGBOX_YESNO
# 234 "data/maps/SummitArena/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq SummitArena_EventScript_HeartStarCamper_4
# 304 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_HeartStarCamper_Text_7
# 306 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_HeartStarCamper_4:
# 236 "data/maps/SummitArena/scripts.pory"
	removeitem ITEM_SNOWBALL, 3
# 237 "data/maps/SummitArena/scripts.pory"
	playfanfare MUS_OBTAIN_TMHM
# 238 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_HeartStarCamper_Text_2
# 240 "data/maps/SummitArena/scripts.pory"
	waitmessage
# 241 "data/maps/SummitArena/scripts.pory"
	waitfanfare
# 242 "data/maps/SummitArena/scripts.pory"
	getobjectfacingdirection LOCALID_PLAYER, VAR_TEMP_1
# 243 "data/maps/SummitArena/scripts.pory"
	compare VAR_TEMP_1, DIR_NORTH
	goto_if_eq SummitArena_EventScript_HeartStarCamper_8
# 248 "data/maps/SummitArena/scripts.pory"
	compare VAR_TEMP_1, DIR_EAST
	goto_if_eq SummitArena_EventScript_HeartStarCamper_9
# 253 "data/maps/SummitArena/scripts.pory"
	compare VAR_TEMP_1, DIR_SOUTH
	goto_if_eq SummitArena_EventScript_HeartStarCamper_10
SummitArena_EventScript_HeartStarCamper_7:
# 258 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_HEART_STAR_CAMPER, DIR_NORTH
# 259 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
# 260 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_HeartStarCamper_Text_3
# 262 "data/maps/SummitArena/scripts.pory"
	playse SE_M_HEAL_BELL
# 263 "data/maps/SummitArena/scripts.pory"
	waitse
# 264 "data/maps/SummitArena/scripts.pory"
	playse SE_M_HEAL_BELL
# 265 "data/maps/SummitArena/scripts.pory"
	waitse
# 266 "data/maps/SummitArena/scripts.pory"
	playse SE_M_MEGA_KICK
# 267 "data/maps/SummitArena/scripts.pory"
	fadescreenswapbuffers FADE_TO_WHITE
# 268 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_SUMMIT_CHILLY
# 269 "data/maps/SummitArena/scripts.pory"
	waitse
# 270 "data/maps/SummitArena/scripts.pory"
	fadescreenswapbuffers FADE_FROM_WHITE
# 271 "data/maps/SummitArena/scripts.pory"
	playse SE_PIN
# 272 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_HEART_STAR_CAMPER, Common_Movement_ExclamationMark
# 273 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 274 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 275 "data/maps/SummitArena/scripts.pory"
	waitse
# 276 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_HeartStarCamper_Text_4
# 278 "data/maps/SummitArena/scripts.pory"
	closemessage
# 279 "data/maps/SummitArena/scripts.pory"
	delay 16
# 280 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_HEART_STAR_CAMPER, DIR_EAST
# 281 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_WEST
# 282 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_HeartStarCamper_Text_5
# 287 "data/maps/SummitArena/scripts.pory"
	giveitem ITEM_MOON_STONE
# 288 "data/maps/SummitArena/scripts.pory"
	setflag FLAG_SUMMIT_ARENA_SNOWBALL_QUEST
# 289 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_HEART_STAR_CAMPER, DIR_NORTH
# 290 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_HeartStarCamper_Text_6
# 292 "data/maps/SummitArena/scripts.pory"
	closemessage
# 293 "data/maps/SummitArena/scripts.pory"
	playmoncry SPECIES_CHILLY, CRY_MODE_NORMAL
# 294 "data/maps/SummitArena/scripts.pory"
	waitmoncry
# 295 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_HEART_STAR_CAMPER, SummitArena_EventScript_HeartStarCamper_Movement_3
# 296 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHILLY, SummitArena_EventScript_HeartStarCamper_Movement_4
# 297 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 298 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_HEART_STAR_CAMPER
# 299 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_SUMMIT_CHILLY
# 300 "data/maps/SummitArena/scripts.pory"
	setflag FLAG_SUMMIT_ARENA_SNOWBALL_QUEST
	return

SummitArena_EventScript_HeartStarCamper_8:
# 245 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_HeartStarCamper_Movement_0
# 246 "data/maps/SummitArena/scripts.pory"
	waitmovement
	goto SummitArena_EventScript_HeartStarCamper_7

SummitArena_EventScript_HeartStarCamper_9:
# 250 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_HeartStarCamper_Movement_1
# 251 "data/maps/SummitArena/scripts.pory"
	waitmovement
	goto SummitArena_EventScript_HeartStarCamper_7

SummitArena_EventScript_HeartStarCamper_10:
# 255 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_HeartStarCamper_Movement_2
# 256 "data/maps/SummitArena/scripts.pory"
	waitmovement
	goto SummitArena_EventScript_HeartStarCamper_7


SummitArena_EventScript_Gentleman::
# 319 "data/maps/SummitArena/scripts.pory"
	lock
# 320 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 321 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_Gentleman_2
# 327 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_GentlemanPostBrooch
SummitArena_EventScript_Gentleman_1:
# 329 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_Gentleman_2:
# 323 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_GentlemanPreBrooch
	goto SummitArena_EventScript_Gentleman_1


SummitArena_EventScript_TalkToGentleman::
# 334 "data/maps/SummitArena/scripts.pory"
	lock
# 335 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_SUMMIT_CROWD_1, DIR_SOUTH
# 336 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_TalkToGentleman_2
# 342 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_GentlemanPostBrooch
SummitArena_EventScript_TalkToGentleman_1:
# 344 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_TalkToGentleman_2:
# 338 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_GentlemanPreBrooch
	goto SummitArena_EventScript_TalkToGentleman_1


SummitArena_EventScript_Camper::
# 364 "data/maps/SummitArena/scripts.pory"
	lock
# 365 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 366 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_Camper_2
# 372 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_CamperPostBrooch
SummitArena_EventScript_Camper_1:
# 374 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_Camper_2:
# 368 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_CamperPreBrooch
	goto SummitArena_EventScript_Camper_1


SummitArena_EventScript_TalkToCamper::
# 379 "data/maps/SummitArena/scripts.pory"
	lock
# 380 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_SUMMIT_CROWD_2, DIR_EAST
# 381 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_TalkToCamper_2
# 387 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_CamperPostBrooch
SummitArena_EventScript_TalkToCamper_1:
# 389 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_TalkToCamper_2:
# 383 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_CamperPreBrooch
	goto SummitArena_EventScript_TalkToCamper_1


SummitArena_EventScript_Soldier::
# 413 "data/maps/SummitArena/scripts.pory"
	lock
# 414 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 415 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_Soldier_2
# 421 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_SoldierPostBrooch
SummitArena_EventScript_Soldier_1:
# 423 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_Soldier_2:
# 417 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_SoldierPreBrooch
	goto SummitArena_EventScript_Soldier_1


SummitArena_EventScript_TalkToSoldier::
# 428 "data/maps/SummitArena/scripts.pory"
	lock
# 429 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_SUMMIT_CROWD_3, DIR_EAST
# 430 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_TalkToSoldier_2
# 436 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_SoldierPostBrooch
SummitArena_EventScript_TalkToSoldier_1:
# 438 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_TalkToSoldier_2:
# 432 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_SoldierPreBrooch
	goto SummitArena_EventScript_TalkToSoldier_1


SummitArena_EventScript_GreenFairy::
# 461 "data/maps/SummitArena/scripts.pory"
	lock
# 462 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 463 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_GreenFairy_2
# 469 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GreenFairyPostBrooch
SummitArena_EventScript_GreenFairy_1:
# 471 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_GreenFairy_2:
# 465 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GreenFairyPreBrooch
	goto SummitArena_EventScript_GreenFairy_1


SummitArena_EventScript_TalkToGreenFairy::
# 476 "data/maps/SummitArena/scripts.pory"
	lock
# 477 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_SUMMIT_CROWD_4, DIR_WEST
# 478 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_TalkToGreenFairy_2
# 484 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GreenFairyPostBrooch
SummitArena_EventScript_TalkToGreenFairy_1:
# 486 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_TalkToGreenFairy_2:
# 480 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GreenFairyPreBrooch
	goto SummitArena_EventScript_TalkToGreenFairy_1


SummitArena_EventScript_TalkToBlueFairy::
# 511 "data/maps/SummitArena/scripts.pory"
	lock
# 512 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_SUMMIT_CROWD_5, DIR_NORTH
# 513 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_TalkToBlueFairy_2
# 519 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_FairyPostBrooch
SummitArena_EventScript_TalkToBlueFairy_1:
# 521 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_TalkToBlueFairy_2:
# 515 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_FairyPreBrooch
	goto SummitArena_EventScript_TalkToBlueFairy_1


SummitArena_EventScript_BlueFairy::
# 526 "data/maps/SummitArena/scripts.pory"
	lock
# 527 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 528 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_BlueFairy_2
# 534 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_FairyPostBrooch
SummitArena_EventScript_BlueFairy_1:
# 536 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_BlueFairy_2:
# 530 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_FairyPreBrooch
	goto SummitArena_EventScript_BlueFairy_1


SummitArena_EventScript_TalkToYoungster::
# 541 "data/maps/SummitArena/scripts.pory"
	lock
# 542 "data/maps/SummitArena/scripts.pory"
	turnobject LOCALID_SUMMIT_CROWD_6, DIR_NORTH
# 543 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_TalkToYoungster_2
# 549 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_YoungsterPostBrooch
SummitArena_EventScript_TalkToYoungster_1:
# 551 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_TalkToYoungster_2:
# 545 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_YoungsterPreBrooch
	goto SummitArena_EventScript_TalkToYoungster_1


SummitArena_EventScript_Youngster::
# 556 "data/maps/SummitArena/scripts.pory"
	lock
# 557 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 558 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_Youngster_2
# 564 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_YoungsterPostBrooch
SummitArena_EventScript_Youngster_1:
# 566 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_Youngster_2:
# 560 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_Text_YoungsterPreBrooch
	goto SummitArena_EventScript_Youngster_1


SummitArena_EventScript_Commentator::
# 604 "data/maps/SummitArena/scripts.pory"
	lock
# 605 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 606 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_BADGE04_GET, SummitArena_EventScript_Commentator_2
# 617 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_EventScript_Commentator_3
SummitArena_EventScript_Commentator_1:
# 646 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_Commentator_2:
# 608 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Commentator_Text_0
	goto SummitArena_EventScript_Commentator_1

SummitArena_EventScript_Commentator_3:
# 619 "data/maps/SummitArena/scripts.pory"
	lock
# 620 "data/maps/SummitArena/scripts.pory"
	faceplayer
# 621 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Commentator_Text_1
# 626 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_GRAND_FINALS_ACTIVE, SummitArena_EventScript_Commentator_6
# 630 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_GRAND_FINALS_ACTIVE, SummitArena_EventScript_Commentator_7
	goto SummitArena_EventScript_Commentator_1

SummitArena_EventScript_Commentator_6:
# 628 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_CommentatorChoice
	goto SummitArena_EventScript_Commentator_1

SummitArena_EventScript_Commentator_7:
# 632 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Commentator_Text_2, MSGBOX_YESNO
# 634 "data/maps/SummitArena/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne SummitArena_EventScript_Commentator_10
# 639 "data/maps/SummitArena/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SummitArena_EventScript_Commentator_11
	goto SummitArena_EventScript_Commentator_1

SummitArena_EventScript_Commentator_10:
# 636 "data/maps/SummitArena/scripts.pory"
	closemessage
# 637 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_GrandFinalsPreparation
	goto SummitArena_EventScript_Commentator_1

SummitArena_EventScript_Commentator_11:
# 641 "data/maps/SummitArena/scripts.pory"
	closemessage
# 642 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_CommentatorBye
	goto SummitArena_EventScript_Commentator_1


SummitArena_EventScript_CommentatorChoice::
# 651 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_CommentatorChoice_Text_0
# 653 "data/maps/SummitArena/scripts.pory"
	waitmessage
# 654 "data/maps/SummitArena/scripts.pory"
	multichoice 20, 6, MULTI_CHALLENGEINFO, FALSE
# 655 "data/maps/SummitArena/scripts.pory"
	switch VAR_RESULT
# 656 "data/maps/SummitArena/scripts.pory"
	case 0, SummitArena_EventScript_CommentatorChoice_2
# 658 "data/maps/SummitArena/scripts.pory"
	case 1, SummitArena_EventScript_CommentatorChoice_3
# 660 "data/maps/SummitArena/scripts.pory"
	case 2, SummitArena_EventScript_CommentatorChoice_4
# 662 "data/maps/SummitArena/scripts.pory"
	case MULTI_B_PRESSED, SummitArena_EventScript_CommentatorChoice_5
	return

SummitArena_EventScript_CommentatorChoice_2:
# 657 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_BeginChallenge
	return

SummitArena_EventScript_CommentatorChoice_3:
# 659 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_CommentatorInfo
	return

SummitArena_EventScript_CommentatorChoice_4:
# 661 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_CommentatorBye
	return

SummitArena_EventScript_CommentatorChoice_5:
# 663 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_CommentatorBye
	return


SummitArena_EventScript_CommentatorBye::
# 669 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_GRAND_FINALS_ACTIVE, SummitArena_EventScript_CommentatorBye_2
# 676 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_CommentatorBye_Text_1
SummitArena_EventScript_CommentatorBye_1:
# 679 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_CommentatorBye_2:
# 671 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_CommentatorBye_Text_0
	goto SummitArena_EventScript_CommentatorBye_1


SummitArena_EventScript_CommentatorInfo::
# 684 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_CommentatorInfo_Text_0
# 716 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_CommentatorChoice
	return


SummitArena_EventScript_BeginChallenge::
# 721 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_BeginChallenge_Text_0
# 723 "data/maps/SummitArena/scripts.pory"
	closemessage
# 724 "data/maps/SummitArena/scripts.pory"
	setvar VAR_ARENA_HEALS, 2
# 725 "data/maps/SummitArena/scripts.pory"
	setvar VAR_ARENA_BATTLES, 0
# 726 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_HEALED_THIS_ROUND
# 727 "data/maps/SummitArena/scripts.pory"
	getobjectfacingdirection LOCALID_PLAYER, VAR_TEMP_0
# 728 "data/maps/SummitArena/scripts.pory"
	compare VAR_TEMP_0, DIR_SOUTH
	goto_if_eq SummitArena_EventScript_BeginChallenge_2
# 734 "data/maps/SummitArena/scripts.pory"
	compare VAR_TEMP_0, DIR_WEST
	goto_if_eq SummitArena_EventScript_BeginChallenge_3
# 740 "data/maps/SummitArena/scripts.pory"
	compare VAR_TEMP_0, DIR_EAST
	goto_if_eq SummitArena_EventScript_BeginChallenge_4
SummitArena_EventScript_BeginChallenge_1:
# 746 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 747 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_CAMERA, SummitArena_EventScript_BeginChallenge_Movement_4
# 748 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_5
# 749 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_BeginChallenge_Movement_6
# 750 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 751 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_7
# 752 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_ARENA_RETRY, SummitArena_EventScript_BeginChallenge_9
# 761 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_ARENA_RETRY, SummitArena_EventScript_BeginChallenge_10
SummitArena_EventScript_BeginChallenge_8:
# 770 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 771 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_BeginChallenge_Movement_8
# 772 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_BeginChallenge_Movement_9
# 773 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_BeginChallenge_Movement_10
# 774 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_BeginChallenge_Movement_11
# 775 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_BeginChallenge_Movement_12
# 776 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_BeginChallenge_Movement_13
# 777 "data/maps/SummitArena/scripts.pory"
	delay 60
# 778 "data/maps/SummitArena/scripts.pory"
	call SummitArena_EventScript_Challenger1
	return

SummitArena_EventScript_BeginChallenge_2:
# 730 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_0
# 731 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_BeginChallenge_Movement_1
# 732 "data/maps/SummitArena/scripts.pory"
	waitmovement
	goto SummitArena_EventScript_BeginChallenge_1

SummitArena_EventScript_BeginChallenge_3:
# 736 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_0
# 737 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_BeginChallenge_Movement_2
# 738 "data/maps/SummitArena/scripts.pory"
	waitmovement
	goto SummitArena_EventScript_BeginChallenge_1

SummitArena_EventScript_BeginChallenge_4:
# 742 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_0
# 743 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_BeginChallenge_Movement_3
# 744 "data/maps/SummitArena/scripts.pory"
	waitmovement
	goto SummitArena_EventScript_BeginChallenge_1

SummitArena_EventScript_BeginChallenge_9:
# 754 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_BeginChallenge_Text_1
	goto SummitArena_EventScript_BeginChallenge_8

SummitArena_EventScript_BeginChallenge_10:
# 763 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_BeginChallenge_Text_2
	goto SummitArena_EventScript_BeginChallenge_8


SummitArena_EventScript_Challenger1::
# 783 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger1_Text_0
# 784 "data/maps/SummitArena/scripts.pory"
	closemessage
# 785 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 786 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_Challenger1_Movement_0
# 787 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_Challenger1_Movement_1
# 788 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_Challenger1_Movement_2
# 789 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_Challenger1_Movement_3
# 790 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_Challenger1_Movement_4
# 791 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_Challenger1_Movement_5
# 792 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_SUMMIT_CHALLENGER_1
# 793 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_SUMMIT_CHALLENGER_2
# 794 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_1, SummitArena_EventScript_Challenger1_Movement_6
# 795 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_2, SummitArena_EventScript_Challenger1_Movement_6
# 796 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 797 "data/maps/SummitArena/scripts.pory"
	delay 30
# 798 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_1, SummitArena_EventScript_Challenger1_Movement_7
# 799 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 800 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_HEALED_THIS_ROUND
# 801 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_ARENA_RETRY, SummitArena_EventScript_Challenger1_2
# 806 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_ARENA_RETRY, SummitArena_EventScript_Challenger1_3
SummitArena_EventScript_Challenger1_1:
# 811 "data/maps/SummitArena/scripts.pory"
	closemessage
# 812 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_2, SummitArena_EventScript_Challenger1_Movement_7
# 813 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 814 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_HEALED_THIS_ROUND
# 815 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_ARENA_RETRY, SummitArena_EventScript_Challenger1_7
# 820 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_ARENA_RETRY, SummitArena_EventScript_Challenger1_8
SummitArena_EventScript_Challenger1_6:
# 825 "data/maps/SummitArena/scripts.pory"
	closemessage
# 826 "data/maps/SummitArena/scripts.pory"
	setflag FLAG_ARENA_RETRY
# 827 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_1, SummitArena_EventScript_Challenger1_Movement_8
# 828 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_2, SummitArena_EventScript_Challenger1_Movement_8
# 829 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_Challenger1_Movement_9
# 830 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 831 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 832 "data/maps/SummitArena/scripts.pory"
	trainerbattle_two_trainers TRAINER_BROOKE_4, SummitArena_Text_Challenger1, TRAINER_BROOKE_5, SummitArena_Text_Partner1
# 833 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger1_Text_5
# 835 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_Challenger1_Movement_10
# 836 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_Challenger1_Movement_11
# 837 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_Challenger1_Movement_1
# 838 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_Challenger1_Movement_12
# 839 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_Challenger1_Movement_13
# 840 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_Challenger1_Movement_14
# 841 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 842 "data/maps/SummitArena/scripts.pory"
	closemessage
# 843 "data/maps/SummitArena/scripts.pory"
	setvar VAR_ARENA_BATTLES, 1
# 844 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 845 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_Challenger1_Movement_15
# 846 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_2, SummitArena_EventScript_Challenger1_Movement_16
# 847 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_1, SummitArena_EventScript_Challenger1_Movement_16
# 848 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 849 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 850 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_SUMMIT_CHALLENGER_1
# 851 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_SUMMIT_CHALLENGER_2
# 852 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	return

SummitArena_EventScript_Challenger1_2:
# 803 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger1_Text_1
	goto SummitArena_EventScript_Challenger1_1

SummitArena_EventScript_Challenger1_3:
# 808 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger1_Text_2
	goto SummitArena_EventScript_Challenger1_1

SummitArena_EventScript_Challenger1_7:
# 817 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger1_Text_3
	goto SummitArena_EventScript_Challenger1_6

SummitArena_EventScript_Challenger1_8:
# 822 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger1_Text_4
	goto SummitArena_EventScript_Challenger1_6


SummitArena_EventScript_Challenger2::
# 869 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger2_Text_0
# 870 "data/maps/SummitArena/scripts.pory"
	closemessage
# 871 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 872 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_Challenger2_Movement_0
# 873 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_BeginChallenge_Movement_10
# 874 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_Challenger1_Movement_1
# 875 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_Challenger2_Movement_1
# 876 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_Challenger2_Movement_2
# 877 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_Challenger2_Movement_3
# 878 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_SUMMIT_CHALLENGER_3
# 879 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_SUMMIT_CHALLENGER_4
# 880 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_3, SummitArena_EventScript_Challenger1_Movement_6
# 881 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_4, SummitArena_EventScript_Challenger1_Movement_6
# 882 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 883 "data/maps/SummitArena/scripts.pory"
	delay 30
# 884 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_3, SummitArena_EventScript_Challenger1_Movement_7
# 885 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 886 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_HEALED_THIS_ROUND
# 887 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger2_Text_1
# 889 "data/maps/SummitArena/scripts.pory"
	closemessage
# 890 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_4, SummitArena_EventScript_Challenger1_Movement_7
# 891 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 892 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_HEALED_THIS_ROUND
# 893 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger2_Text_2
# 895 "data/maps/SummitArena/scripts.pory"
	closemessage
# 896 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 897 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_3, SummitArena_EventScript_Challenger1_Movement_8
# 898 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_4, SummitArena_EventScript_Challenger1_Movement_8
# 899 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_Challenger1_Movement_9
# 900 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 901 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 902 "data/maps/SummitArena/scripts.pory"
	trainerbattle_two_trainers TRAINER_PATRICIA, SummitArena_Text_Challenger2, TRAINER_KINDRA, SummitArena_Text_Partner2
# 903 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger2_Text_3
# 905 "data/maps/SummitArena/scripts.pory"
	closemessage
# 906 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 907 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_Challenger2_Movement_4
# 908 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_Challenger2_Movement_5
# 909 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_BeginChallenge_Movement_10
# 910 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_Challenger2_Movement_6
# 911 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_Challenger2_Movement_7
# 912 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_FirstEntrance_Movement_8
# 913 "data/maps/SummitArena/scripts.pory"
	setvar VAR_ARENA_BATTLES, 2
# 914 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 915 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_Challenger1_Movement_15
# 916 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_4, SummitArena_EventScript_Challenger1_Movement_16
# 917 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_3, SummitArena_EventScript_Challenger1_Movement_16
# 918 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 919 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 920 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_SUMMIT_CHALLENGER_3
# 921 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_SUMMIT_CHALLENGER_4
# 922 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	return


SummitArena_EventScript_Challenger3::
# 938 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger3_Text_0
# 939 "data/maps/SummitArena/scripts.pory"
	closemessage
# 940 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 941 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_FirstEntrance_Movement_3
# 942 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_Challenger3_Movement_0
# 943 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_Challenger3_Movement_1
# 944 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_Challenger3_Movement_2
# 945 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_Challenger3_Movement_3
# 946 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_Challenger3_Movement_4
# 947 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_SUMMIT_CHALLENGER_5
# 948 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_SUMMIT_CHALLENGER_6
# 949 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_5, SummitArena_EventScript_Challenger1_Movement_6
# 950 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_6, SummitArena_EventScript_Challenger1_Movement_6
# 951 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 952 "data/maps/SummitArena/scripts.pory"
	delay 30
# 953 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_5, SummitArena_EventScript_Challenger1_Movement_7
# 954 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 955 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_HEALED_THIS_ROUND
# 956 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger3_Text_1
# 958 "data/maps/SummitArena/scripts.pory"
	closemessage
# 959 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_6, SummitArena_EventScript_Challenger1_Movement_7
# 960 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 961 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_HEALED_THIS_ROUND
# 962 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger3_Text_2
# 964 "data/maps/SummitArena/scripts.pory"
	closemessage
# 965 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 966 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_5, SummitArena_EventScript_Challenger1_Movement_8
# 967 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_6, SummitArena_EventScript_Challenger1_Movement_8
# 968 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_Challenger1_Movement_9
# 969 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 970 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 971 "data/maps/SummitArena/scripts.pory"
	trainerbattle_two_trainers TRAINER_TAMMY, SummitArena_Text_Challenger3, TRAINER_VALERIE_1, SummitArena_Text_Partner3
# 972 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger3_Text_3
# 974 "data/maps/SummitArena/scripts.pory"
	closemessage
# 975 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 976 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_Challenger3_Movement_5
# 977 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_Challenger3_Movement_6
# 978 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_Challenger3_Movement_7
# 979 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_Challenger3_Movement_8
# 980 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_Challenger3_Movement_9
# 981 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_Challenger3_Movement_10
# 982 "data/maps/SummitArena/scripts.pory"
	setvar VAR_ARENA_BATTLES, 3
# 983 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 984 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_Challenger1_Movement_15
# 985 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_6, SummitArena_EventScript_Challenger1_Movement_16
# 986 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CHALLENGER_5, SummitArena_EventScript_Challenger1_Movement_16
# 987 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 988 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 989 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_SUMMIT_CHALLENGER_5
# 990 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_SUMMIT_CHALLENGER_6
# 991 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	return


SummitArena_EventScript_Challenger4::
# 1008 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger4_Text_0
# 1009 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1010 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 1011 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_Challenger4_Movement_0
# 1012 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_Challenger4_Movement_1
# 1013 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_Challenger4_Movement_2
# 1014 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_Challenger4_Movement_3
# 1015 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_Challenger4_Movement_4
# 1016 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_Challenger4_Movement_5
# 1017 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_SUMMIT_BWD
# 1018 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_BWD, SummitArena_EventScript_Challenger1_Movement_6
# 1019 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1020 "data/maps/SummitArena/scripts.pory"
	delay 30
# 1021 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_BWD, SummitArena_EventScript_Challenger1_Movement_7
# 1022 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1023 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_HEALED_THIS_ROUND
# 1024 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger4_Text_1
# 1038 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1039 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 1040 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_BWD, SummitArena_EventScript_Challenger1_Movement_8
# 1041 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_Challenger1_Movement_9
# 1042 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1043 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 1044 "data/maps/SummitArena/scripts.pory"
	switch VAR_STARTER_MON
# 1045 "data/maps/SummitArena/scripts.pory"
	case 0, SummitArena_EventScript_Challenger4_3
# 1047 "data/maps/SummitArena/scripts.pory"
	case 1, SummitArena_EventScript_Challenger4_4
# 1049 "data/maps/SummitArena/scripts.pory"
	case 2, SummitArena_EventScript_Challenger4_5
SummitArena_EventScript_Challenger4_1:
# 1052 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger4_Text_2
# 1054 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1055 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_RETRY
# 1056 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 1057 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_Challenger3_Movement_5
# 1058 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_Challenger4_Movement_6
# 1059 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_Challenger4_Movement_7
# 1060 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_Challenger4_Movement_8
# 1061 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_Challenger4_Movement_9
# 1062 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_Challenger4_Movement_5
# 1063 "data/maps/SummitArena/scripts.pory"
	setvar VAR_ARENA_BATTLES, 4
# 1064 "data/maps/SummitArena/scripts.pory"
	setflag FLAG_GRAND_FINALS_ACTIVE
# 1065 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 1066 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_Challenger1_Movement_15
# 1067 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_BWD, SummitArena_EventScript_Challenger4_Movement_10
# 1068 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1069 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 1070 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_SUMMIT_BWD
# 1071 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Challenger4_Text_3
# 1087 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	return

SummitArena_EventScript_Challenger4_3:
# 1046 "data/maps/SummitArena/scripts.pory"
	trainerbattle_no_intro TRAINER_TASHA, SummitArena_Text_BandanaWaddleDee
	goto SummitArena_EventScript_Challenger4_1

SummitArena_EventScript_Challenger4_4:
# 1048 "data/maps/SummitArena/scripts.pory"
	trainerbattle_no_intro TRAINER_VALERIE_2, SummitArena_Text_BandanaWaddleDee
	goto SummitArena_EventScript_Challenger4_1

SummitArena_EventScript_Challenger4_5:
# 1050 "data/maps/SummitArena/scripts.pory"
	trainerbattle_no_intro TRAINER_VALERIE_3, SummitArena_Text_BandanaWaddleDee
	goto SummitArena_EventScript_Challenger4_1


SummitArena_EventScript_Break::
# 1097 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_BATTLES, 1
	goto_if_eq SummitArena_EventScript_Break_2
# 1102 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_BATTLES, 2
	goto_if_eq SummitArena_EventScript_Break_3
# 1107 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_BATTLES, 3
	goto_if_eq SummitArena_EventScript_Break_4
# 1112 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_BATTLES, 4
	goto_if_eq SummitArena_EventScript_Break_5
SummitArena_EventScript_Break_1:
# 1117 "data/maps/SummitArena/scripts.pory"
	waitmessage
# 1118 "data/maps/SummitArena/scripts.pory"
	multichoice 20, 6, MULTI_GO_ON_REST_RETIRE, 0
# 1119 "data/maps/SummitArena/scripts.pory"
	switch VAR_RESULT
# 1120 "data/maps/SummitArena/scripts.pory"
	case 0, SummitArena_EventScript_Break_11
# 1137 "data/maps/SummitArena/scripts.pory"
	case 1, SummitArena_EventScript_Break_12
# 1139 "data/maps/SummitArena/scripts.pory"
	case 2, SummitArena_EventScript_Break_13
# 1141 "data/maps/SummitArena/scripts.pory"
	case MULTI_B_PRESSED, SummitArena_EventScript_Break_14
	return

SummitArena_EventScript_Break_2:
# 1099 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_Break_Text_0
	goto SummitArena_EventScript_Break_1

SummitArena_EventScript_Break_3:
# 1104 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_Break_Text_1
	goto SummitArena_EventScript_Break_1

SummitArena_EventScript_Break_4:
# 1109 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_Break_Text_2
	goto SummitArena_EventScript_Break_1

SummitArena_EventScript_Break_5:
# 1114 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_Break_Text_3
	goto SummitArena_EventScript_Break_1

SummitArena_EventScript_Break_11:
# 1121 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_BATTLES, 1
	goto_if_eq SummitArena_EventScript_Break_15
# 1125 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_BATTLES, 2
	goto_if_eq SummitArena_EventScript_Break_16
# 1129 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_BATTLES, 3
	goto_if_eq SummitArena_EventScript_Break_17
# 1133 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_BATTLES, 4
	goto_if_eq SummitArena_EventScript_Break_18
	return

SummitArena_EventScript_Break_12:
# 1138 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_ArenaHeal
	return

SummitArena_EventScript_Break_13:
# 1140 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_ForfeitConfirmation
	return

SummitArena_EventScript_Break_14:
# 1142 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_ForfeitConfirmation
	return

SummitArena_EventScript_Break_15:
# 1123 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Challenger2
	return

SummitArena_EventScript_Break_16:
# 1127 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Challenger3
	return

SummitArena_EventScript_Break_17:
# 1131 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Challenger4
	return

SummitArena_EventScript_Break_18:
# 1135 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_GrandFinals
	return


SummitArena_EventScript_ArenaHeal::
# 1148 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_GRAND_FINALS_ACTIVE, SummitArena_EventScript_ArenaHeal_1
# 1198 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_GRAND_FINALS_ACTIVE, SummitArena_EventScript_ArenaHeal_2
	return

SummitArena_EventScript_ArenaHeal_1:
# 1150 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_ARENA_HEALED_THIS_ROUND, SummitArena_EventScript_ArenaHeal_5
# 1190 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_ARENA_HEALED_THIS_ROUND, SummitArena_EventScript_ArenaHeal_6
	return

SummitArena_EventScript_ArenaHeal_2:
# 1200 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_ArenaHeal_Text_5
# 1202 "data/maps/SummitArena/scripts.pory"
	special HealPlayerParty
# 1203 "data/maps/SummitArena/scripts.pory"
	playse SE_USE_ITEM
# 1204 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_ArenaHeal_Text_2
# 1205 "data/maps/SummitArena/scripts.pory"
	waitmessage
# 1206 "data/maps/SummitArena/scripts.pory"
	delay 60
# 1207 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	return

SummitArena_EventScript_ArenaHeal_5:
# 1152 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_HEALS, 0
	goto_if_gt SummitArena_EventScript_ArenaHeal_9
# 1182 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_ArenaHeal_Text_3
# 1187 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	return

SummitArena_EventScript_ArenaHeal_6:
# 1192 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_ArenaHeal_Text_4
# 1195 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	return

SummitArena_EventScript_ArenaHeal_9:
# 1154 "data/maps/SummitArena/scripts.pory"
	compare VAR_ARENA_HEALS, 1
	goto_if_gt SummitArena_EventScript_ArenaHeal_13
# 1161 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_ArenaHeal_Text_1, MSGBOX_YESNO
SummitArena_EventScript_ArenaHeal_12:
# 1164 "data/maps/SummitArena/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne SummitArena_EventScript_ArenaHeal_17
SummitArena_EventScript_ArenaHeal_16:
# 1175 "data/maps/SummitArena/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SummitArena_EventScript_ArenaHeal_19
	return

SummitArena_EventScript_ArenaHeal_13:
# 1156 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_ArenaHeal_Text_0, MSGBOX_YESNO
	goto SummitArena_EventScript_ArenaHeal_12

SummitArena_EventScript_ArenaHeal_17:
# 1166 "data/maps/SummitArena/scripts.pory"
	special HealPlayerParty
# 1167 "data/maps/SummitArena/scripts.pory"
	playse SE_USE_ITEM
# 1168 "data/maps/SummitArena/scripts.pory"
	subvar VAR_ARENA_HEALS, 1
# 1169 "data/maps/SummitArena/scripts.pory"
	setflag FLAG_ARENA_HEALED_THIS_ROUND
# 1170 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_ArenaHeal_Text_2
# 1171 "data/maps/SummitArena/scripts.pory"
	waitmessage
# 1172 "data/maps/SummitArena/scripts.pory"
	delay 60
# 1173 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	goto SummitArena_EventScript_ArenaHeal_16

SummitArena_EventScript_ArenaHeal_19:
# 1177 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	return


SummitArena_EventScript_ForfeitConfirmation::
# 1213 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_GRAND_FINALS_ACTIVE, SummitArena_EventScript_ForfeitConfirmation_1
# 1243 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_GRAND_FINALS_ACTIVE, SummitArena_EventScript_ForfeitConfirmation_2
	return

SummitArena_EventScript_ForfeitConfirmation_1:
# 1215 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_ForfeitConfirmation_Text_0
# 1220 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_ForfeitConfirmation_Text_1
# 1222 "data/maps/SummitArena/scripts.pory"
	waitmessage
# 1223 "data/maps/SummitArena/scripts.pory"
	dynmultichoice 20, 8, FALSE, 2, 0, DYN_MULTICHOICE_CB_NONE, WaddleDeeArena_Text_ToughItOut, WaddleDeeArena_Text_AcceptDefeat
# 1224 "data/maps/SummitArena/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq SummitArena_EventScript_ForfeitConfirmation_5
# 1240 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Break
	return

SummitArena_EventScript_ForfeitConfirmation_2:
# 1245 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_ForfeitConfirmation_Text_3
# 1247 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1248 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 1249 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_ForfeitConfirmation_Movement_0
# 1250 "data/maps/SummitArena/scripts.pory"
	delay 60
# 1251 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_CAMERA, SummitArena_EventScript_ForfeitConfirmation_Movement_1
# 1252 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_ForfeitConfirmation_Movement_2
# 1253 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1254 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 1255 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_CommentatorBye
# 1256 "data/maps/SummitArena/scripts.pory"
	release
	return

SummitArena_EventScript_ForfeitConfirmation_5:
# 1226 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_ForfeitConfirmation_Text_2
# 1228 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1229 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 1230 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_ForfeitConfirmation_Movement_0
# 1231 "data/maps/SummitArena/scripts.pory"
	delay 60
# 1232 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_CAMERA, SummitArena_EventScript_ForfeitConfirmation_Movement_1
# 1233 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_ForfeitConfirmation_Movement_2
# 1234 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1235 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 1236 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_CommentatorBye
	return


SummitArena_EventScript_GrandFinalsPreparation::
# 1262 "data/maps/SummitArena/scripts.pory"
	getobjectfacingdirection LOCALID_PLAYER, VAR_TEMP_0
# 1263 "data/maps/SummitArena/scripts.pory"
	compare VAR_TEMP_0, DIR_SOUTH
	goto_if_eq SummitArena_EventScript_GrandFinalsPreparation_2
# 1269 "data/maps/SummitArena/scripts.pory"
	compare VAR_TEMP_0, DIR_WEST
	goto_if_eq SummitArena_EventScript_GrandFinalsPreparation_3
# 1275 "data/maps/SummitArena/scripts.pory"
	compare VAR_TEMP_0, DIR_EAST
	goto_if_eq SummitArena_EventScript_GrandFinalsPreparation_4
SummitArena_EventScript_GrandFinalsPreparation_1:
# 1281 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 1282 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_CAMERA, SummitArena_EventScript_BeginChallenge_Movement_4
# 1283 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_5
# 1284 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_BeginChallenge_Movement_6
# 1285 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1286 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 1287 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_GrandFinals
	return

SummitArena_EventScript_GrandFinalsPreparation_2:
# 1265 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_0
# 1266 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_BeginChallenge_Movement_1
# 1267 "data/maps/SummitArena/scripts.pory"
	waitmovement
	goto SummitArena_EventScript_GrandFinalsPreparation_1

SummitArena_EventScript_GrandFinalsPreparation_3:
# 1271 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_0
# 1272 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_BeginChallenge_Movement_2
# 1273 "data/maps/SummitArena/scripts.pory"
	waitmovement
	goto SummitArena_EventScript_GrandFinalsPreparation_1

SummitArena_EventScript_GrandFinalsPreparation_4:
# 1277 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_0
# 1278 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_BeginChallenge_Movement_3
# 1279 "data/maps/SummitArena/scripts.pory"
	waitmovement
	goto SummitArena_EventScript_GrandFinalsPreparation_1


SummitArena_EventScript_GrandFinals::
# 1292 "data/maps/SummitArena/scripts.pory"
	fadeoutbgm 1
# 1293 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_BeginChallenge_Movement_7
# 1294 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1295 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_ARENA_RETRY, SummitArena_EventScript_GrandFinals_2
# 1308 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_ARENA_RETRY, SummitArena_EventScript_GrandFinals_3
SummitArena_EventScript_GrandFinals_1:
# 1321 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1322 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_GrandFinals_Movement_0
# 1323 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 1324 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_GrandFinals_Movement_1
# 1325 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_GrandFinals_Movement_0
# 1326 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_Challenger3_Movement_7
# 1327 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_GrandFinals_Movement_2
# 1328 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_GrandFinals_Movement_3
# 1329 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_GrandFinals_Movement_4
# 1330 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_ADELEINE
# 1331 "data/maps/SummitArena/scripts.pory"
	setobjectxyperm LOCALID_ADELEINE, 20, 15
# 1332 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_ADELEINE
# 1333 "data/maps/SummitArena/scripts.pory"
	removeobject LOCALID_RIBBON
# 1334 "data/maps/SummitArena/scripts.pory"
	setobjectxyperm LOCALID_RIBBON, 20, 16
# 1335 "data/maps/SummitArena/scripts.pory"
	addobject LOCALID_RIBBON
# 1336 "data/maps/SummitArena/scripts.pory"
	delay 60
# 1337 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_2
# 1348 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1349 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 1350 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_GrandFinals_Movement_5
# 1351 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_GrandFinals_Movement_6
# 1352 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_GrandFinals_Movement_7
# 1353 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_GrandFinals_Movement_8
# 1354 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_GrandFinals_Movement_9
# 1355 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_GrandFinals_Movement_10
# 1356 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_ADELEINE, SummitArena_EventScript_Challenger1_Movement_6
# 1357 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_Challenger1_Movement_6
# 1358 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1359 "data/maps/SummitArena/scripts.pory"
	delay 60
# 1360 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_ADELEINE, SummitArena_EventScript_Challenger1_Movement_7
# 1361 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1362 "data/maps/SummitArena/scripts.pory"
	playbgm MUS_ENCOUNTER_ELITE_FOUR, FALSE
# 1363 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_ARENA_RETRY, SummitArena_EventScript_GrandFinals_7
SummitArena_EventScript_GrandFinals_6:
# 1375 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_ARENA_RETRY, SummitArena_EventScript_GrandFinals_10
SummitArena_EventScript_GrandFinals_9:
# 1390 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1391 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_Challenger1_Movement_7
# 1392 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1393 "data/maps/SummitArena/scripts.pory"
	goto_if_unset FLAG_ARENA_RETRY, SummitArena_EventScript_GrandFinals_13
SummitArena_EventScript_GrandFinals_12:
# 1407 "data/maps/SummitArena/scripts.pory"
	goto_if_set FLAG_ARENA_RETRY, SummitArena_EventScript_GrandFinals_16
SummitArena_EventScript_GrandFinals_15:
# 1417 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1418 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_GrandFinals_Movement_11
# 1419 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_7
# 1425 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1426 "data/maps/SummitArena/scripts.pory"
	setflag FLAG_ARENA_RETRY
# 1427 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 1428 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_ADELEINE, SummitArena_EventScript_GrandFinals_Movement_12
# 1429 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_GrandFinals_Movement_12
# 1430 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_GrandFinals_Movement_13
# 1431 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1432 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 1433 "data/maps/SummitArena/scripts.pory"
	trainerbattle_two_trainers TRAINER_VALERIE_5, SummitArena_Text_Ribbon, TRAINER_VALERIE_4, SummitArena_Text_Adeleine
# 1434 "data/maps/SummitArena/scripts.pory"
	fadeoutbgm 1
# 1435 "data/maps/SummitArena/scripts.pory"
	delay 60
# 1436 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_8
# 1441 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1442 "data/maps/SummitArena/scripts.pory"
	playbgm MUS_B_FRONTIER, TRUE
# 1443 "data/maps/SummitArena/scripts.pory"
	playse SE_APPLAUSE
# 1444 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_1, SummitArena_EventScript_GrandFinals_Movement_14
# 1445 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_2, SummitArena_EventScript_GrandFinals_Movement_15
# 1446 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_3, SummitArena_EventScript_GrandFinals_Movement_16
# 1447 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_4, SummitArena_EventScript_Challenger3_Movement_8
# 1448 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_5, SummitArena_EventScript_GrandFinals_Movement_17
# 1449 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_CROWD_6, SummitArena_EventScript_GrandFinals_Movement_18
# 1450 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_GrandFinals_Movement_19
# 1451 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1452 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_GrandFinals_Text_9
# 1453 "data/maps/SummitArena/scripts.pory"
	waitmessage
# 1454 "data/maps/SummitArena/scripts.pory"
	delay 60
# 1455 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1456 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_GrandFinals_Movement_20
# 1457 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1458 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_10
# 1459 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1460 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_ADELEINE, SummitArena_EventScript_GrandFinals_Movement_20
# 1461 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1462 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_11
# 1464 "data/maps/SummitArena/scripts.pory"
	closemessage
# 1465 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_RIBBON, SummitArena_EventScript_GrandFinals_Movement_21
# 1466 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_ADELEINE, SummitArena_EventScript_GrandFinals_Movement_22
# 1467 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1468 "data/maps/SummitArena/scripts.pory"
	setobjectxyperm LOCALID_ADELEINE, 23, 15
# 1469 "data/maps/SummitArena/scripts.pory"
	setobjectxyperm LOCALID_RIBBON, 22, 15
# 1470 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1471 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_HEALED_THIS_ROUND
# 1472 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_ARENA_RETRY
# 1473 "data/maps/SummitArena/scripts.pory"
	clearflag FLAG_GRAND_FINALS_ACTIVE
# 1474 "data/maps/SummitArena/scripts.pory"
	setvar VAR_ARENA_BATTLES, 0
# 1475 "data/maps/SummitArena/scripts.pory"
	special SpawnCameraObject
# 1476 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_PLAYER, SummitArena_EventScript_GrandFinals_Movement_23
# 1477 "data/maps/SummitArena/scripts.pory"
	delay 60
# 1478 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_CAMERA, SummitArena_EventScript_ForfeitConfirmation_Movement_1
# 1479 "data/maps/SummitArena/scripts.pory"
	applymovement LOCALID_SUMMIT_COMMENTATOR, SummitArena_EventScript_ForfeitConfirmation_Movement_2
# 1480 "data/maps/SummitArena/scripts.pory"
	waitmovement
# 1481 "data/maps/SummitArena/scripts.pory"
	special RemoveCameraObject
# 1482 "data/maps/SummitArena/scripts.pory"
	goto SummitArena_EventScript_Victory
	return

SummitArena_EventScript_GrandFinals_2:
# 1297 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_0
	goto SummitArena_EventScript_GrandFinals_1

SummitArena_EventScript_GrandFinals_3:
# 1310 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_1
	goto SummitArena_EventScript_GrandFinals_1

SummitArena_EventScript_GrandFinals_7:
# 1365 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_3
	goto SummitArena_EventScript_GrandFinals_6

SummitArena_EventScript_GrandFinals_10:
# 1377 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_4
	goto SummitArena_EventScript_GrandFinals_9

SummitArena_EventScript_GrandFinals_13:
# 1395 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_5
	goto SummitArena_EventScript_GrandFinals_12

SummitArena_EventScript_GrandFinals_16:
# 1409 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_GrandFinals_Text_6
	goto SummitArena_EventScript_GrandFinals_15


SummitArena_EventScript_Victory::
# 1498 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Victory_Text_0
# 1503 "data/maps/SummitArena/scripts.pory"
	message SummitArena_EventScript_Victory_Text_1
# 1505 "data/maps/SummitArena/scripts.pory"
	waitmessage
# 1506 "data/maps/SummitArena/scripts.pory"
	call Common_EventScript_PlayGymBadgeFanfare
# 1507 "data/maps/SummitArena/scripts.pory"
	setflag FLAG_BADGE04_GET
# 1508 "data/maps/SummitArena/scripts.pory"
	msgbox SummitArena_EventScript_Victory_Text_2
# 1513 "data/maps/SummitArena/scripts.pory"
	release
	return


# 20 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_0:
# 20 "data/maps/SummitArena/scripts.pory"
	walk_down
# 20 "data/maps/SummitArena/scripts.pory"
	walk_down
# 20 "data/maps/SummitArena/scripts.pory"
	walk_down
	step_end

# 28 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_1:
# 28 "data/maps/SummitArena/scripts.pory"
	face_up
# 28 "data/maps/SummitArena/scripts.pory"
	delay_16
# 28 "data/maps/SummitArena/scripts.pory"
	delay_8
# 28 "data/maps/SummitArena/scripts.pory"
	face_left
# 28 "data/maps/SummitArena/scripts.pory"
	delay_16
# 28 "data/maps/SummitArena/scripts.pory"
	delay_8
# 28 "data/maps/SummitArena/scripts.pory"
	face_down
# 28 "data/maps/SummitArena/scripts.pory"
	delay_16
# 28 "data/maps/SummitArena/scripts.pory"
	delay_8
# 28 "data/maps/SummitArena/scripts.pory"
	face_right
# 28 "data/maps/SummitArena/scripts.pory"
	delay_16
# 28 "data/maps/SummitArena/scripts.pory"
	delay_8
# 28 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 29 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_2:
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 29 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 29 "data/maps/SummitArena/scripts.pory"
	face_down
	step_end

# 32 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_3:
# 32 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
	step_end

# 37 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_4:
# 37 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

# 41 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_5:
# 41 "data/maps/SummitArena/scripts.pory"
	walk_down
# 41 "data/maps/SummitArena/scripts.pory"
	walk_down
# 41 "data/maps/SummitArena/scripts.pory"
	walk_down
# 41 "data/maps/SummitArena/scripts.pory"
	walk_down
	step_end

# 43 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_6:
# 43 "data/maps/SummitArena/scripts.pory"
	walk_down
	step_end

# 44 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_7:
# 44 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 44 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 44 "data/maps/SummitArena/scripts.pory"
	face_left
	step_end

# 60 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_8:
# 60 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 60 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 60 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

# 77 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_9:
# 77 "data/maps/SummitArena/scripts.pory"
	walk_up
# 77 "data/maps/SummitArena/scripts.pory"
	walk_up
# 77 "data/maps/SummitArena/scripts.pory"
	walk_up
# 77 "data/maps/SummitArena/scripts.pory"
	walk_up
# 77 "data/maps/SummitArena/scripts.pory"
	walk_up
# 77 "data/maps/SummitArena/scripts.pory"
	walk_up
# 77 "data/maps/SummitArena/scripts.pory"
	walk_up
# 77 "data/maps/SummitArena/scripts.pory"
	walk_up
# 77 "data/maps/SummitArena/scripts.pory"
	walk_right
# 77 "data/maps/SummitArena/scripts.pory"
	walk_right
# 77 "data/maps/SummitArena/scripts.pory"
	walk_right
# 77 "data/maps/SummitArena/scripts.pory"
	face_left
	step_end

# 78 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_10:
# 78 "data/maps/SummitArena/scripts.pory"
	walk_up
# 78 "data/maps/SummitArena/scripts.pory"
	walk_up
# 78 "data/maps/SummitArena/scripts.pory"
	walk_up
# 78 "data/maps/SummitArena/scripts.pory"
	walk_up
# 78 "data/maps/SummitArena/scripts.pory"
	delay_16
# 78 "data/maps/SummitArena/scripts.pory"
	face_down
# 78 "data/maps/SummitArena/scripts.pory"
	delay_16
# 78 "data/maps/SummitArena/scripts.pory"
	face_up
# 78 "data/maps/SummitArena/scripts.pory"
	delay_16
# 78 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 78 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 78 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 78 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
	step_end

# 81 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_FirstEntrance_Movement_11:
# 81 "data/maps/SummitArena/scripts.pory"
	emote_heart
# 81 "data/maps/SummitArena/scripts.pory"
	delay_16
# 81 "data/maps/SummitArena/scripts.pory"
	delay_16
# 81 "data/maps/SummitArena/scripts.pory"
	delay_16
# 81 "data/maps/SummitArena/scripts.pory"
	delay_8
# 81 "data/maps/SummitArena/scripts.pory"
	delay_4
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_up
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 81 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
	step_end

# 245 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_HeartStarCamper_Movement_0:
# 245 "data/maps/SummitArena/scripts.pory"
	walk_right
# 245 "data/maps/SummitArena/scripts.pory"
	walk_up
# 245 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
	step_end

# 250 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_HeartStarCamper_Movement_1:
# 250 "data/maps/SummitArena/scripts.pory"
	walk_down
# 250 "data/maps/SummitArena/scripts.pory"
	walk_right
# 250 "data/maps/SummitArena/scripts.pory"
	walk_right
# 250 "data/maps/SummitArena/scripts.pory"
	walk_up
# 250 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
	step_end

# 255 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_HeartStarCamper_Movement_2:
# 255 "data/maps/SummitArena/scripts.pory"
	walk_right
# 255 "data/maps/SummitArena/scripts.pory"
	walk_down
# 255 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
	step_end

# 295 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_HeartStarCamper_Movement_3:
# 295 "data/maps/SummitArena/scripts.pory"
	walk_down
# 295 "data/maps/SummitArena/scripts.pory"
	walk_down
# 295 "data/maps/SummitArena/scripts.pory"
	walk_down
# 295 "data/maps/SummitArena/scripts.pory"
	walk_down
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
# 295 "data/maps/SummitArena/scripts.pory"
	walk_right
	step_end

# 296 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_HeartStarCamper_Movement_4:
# 296 "data/maps/SummitArena/scripts.pory"
	walk_down
# 296 "data/maps/SummitArena/scripts.pory"
	walk_down
# 296 "data/maps/SummitArena/scripts.pory"
	walk_down
# 296 "data/maps/SummitArena/scripts.pory"
	walk_down
# 296 "data/maps/SummitArena/scripts.pory"
	walk_down
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
# 296 "data/maps/SummitArena/scripts.pory"
	walk_right
	step_end

# 730 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_0:
# 730 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
	step_end

# 731 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_1:
# 731 "data/maps/SummitArena/scripts.pory"
	walk_left
# 731 "data/maps/SummitArena/scripts.pory"
	walk_down
# 731 "data/maps/SummitArena/scripts.pory"
	walk_down
# 731 "data/maps/SummitArena/scripts.pory"
	walk_right
# 731 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

# 737 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_2:
# 737 "data/maps/SummitArena/scripts.pory"
	walk_down
# 737 "data/maps/SummitArena/scripts.pory"
	walk_left
# 737 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

# 743 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_3:
# 743 "data/maps/SummitArena/scripts.pory"
	walk_down
# 743 "data/maps/SummitArena/scripts.pory"
	walk_right
# 743 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

# 747 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_4:
# 747 "data/maps/SummitArena/scripts.pory"
	walk_up
# 747 "data/maps/SummitArena/scripts.pory"
	walk_up
# 747 "data/maps/SummitArena/scripts.pory"
	walk_up
# 747 "data/maps/SummitArena/scripts.pory"
	walk_up
# 747 "data/maps/SummitArena/scripts.pory"
	walk_up
# 747 "data/maps/SummitArena/scripts.pory"
	walk_up
	step_end

# 748 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_5:
# 748 "data/maps/SummitArena/scripts.pory"
	walk_up
# 748 "data/maps/SummitArena/scripts.pory"
	walk_up
# 748 "data/maps/SummitArena/scripts.pory"
	walk_up
# 748 "data/maps/SummitArena/scripts.pory"
	walk_up
# 748 "data/maps/SummitArena/scripts.pory"
	walk_up
# 748 "data/maps/SummitArena/scripts.pory"
	walk_up
# 748 "data/maps/SummitArena/scripts.pory"
	walk_up
# 748 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
	step_end

# 749 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_6:
# 749 "data/maps/SummitArena/scripts.pory"
	walk_up
# 749 "data/maps/SummitArena/scripts.pory"
	walk_up
# 749 "data/maps/SummitArena/scripts.pory"
	walk_up
# 749 "data/maps/SummitArena/scripts.pory"
	walk_up
# 749 "data/maps/SummitArena/scripts.pory"
	walk_up
# 749 "data/maps/SummitArena/scripts.pory"
	walk_up
# 749 "data/maps/SummitArena/scripts.pory"
	walk_left
# 749 "data/maps/SummitArena/scripts.pory"
	walk_left
# 749 "data/maps/SummitArena/scripts.pory"
	walk_left
# 749 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
	step_end

# 751 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_7:
# 751 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 751 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
	step_end

# 771 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_8:
# 771 "data/maps/SummitArena/scripts.pory"
	face_left
# 771 "data/maps/SummitArena/scripts.pory"
	delay_16
# 771 "data/maps/SummitArena/scripts.pory"
	face_up
# 771 "data/maps/SummitArena/scripts.pory"
	delay_16
# 771 "data/maps/SummitArena/scripts.pory"
	face_down
	step_end

# 772 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_9:
# 772 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
	step_end

# 773 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_10:
# 773 "data/maps/SummitArena/scripts.pory"
	face_down
# 773 "data/maps/SummitArena/scripts.pory"
	delay_16
# 773 "data/maps/SummitArena/scripts.pory"
	delay_16
# 773 "data/maps/SummitArena/scripts.pory"
	face_right
	step_end

# 774 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_11:
# 774 "data/maps/SummitArena/scripts.pory"
	face_up
# 774 "data/maps/SummitArena/scripts.pory"
	delay_16
# 774 "data/maps/SummitArena/scripts.pory"
	face_right
# 774 "data/maps/SummitArena/scripts.pory"
	delay_16
# 774 "data/maps/SummitArena/scripts.pory"
	face_down
# 774 "data/maps/SummitArena/scripts.pory"
	delay_16
# 774 "data/maps/SummitArena/scripts.pory"
	face_left
	step_end

# 775 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_12:
# 775 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
# 775 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
	step_end

# 776 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_BeginChallenge_Movement_13:
# 776 "data/maps/SummitArena/scripts.pory"
	face_left
# 776 "data/maps/SummitArena/scripts.pory"
	delay_16
# 776 "data/maps/SummitArena/scripts.pory"
	face_right
# 776 "data/maps/SummitArena/scripts.pory"
	delay_16
# 776 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 786 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_0:
# 786 "data/maps/SummitArena/scripts.pory"
	face_right
# 786 "data/maps/SummitArena/scripts.pory"
	delay_16
# 786 "data/maps/SummitArena/scripts.pory"
	face_left
# 786 "data/maps/SummitArena/scripts.pory"
	delay_16
# 786 "data/maps/SummitArena/scripts.pory"
	face_down
	step_end

# 787 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_1:
# 787 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 787 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 787 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
	step_end

# 788 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_2:
# 788 "data/maps/SummitArena/scripts.pory"
	face_down
# 788 "data/maps/SummitArena/scripts.pory"
	delay_16
# 788 "data/maps/SummitArena/scripts.pory"
	face_up
# 788 "data/maps/SummitArena/scripts.pory"
	delay_16
# 788 "data/maps/SummitArena/scripts.pory"
	face_right
	step_end

# 789 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_3:
# 789 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
# 789 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
# 789 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
# 789 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
# 789 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
	step_end

# 790 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_4:
# 790 "data/maps/SummitArena/scripts.pory"
	walk_right
# 790 "data/maps/SummitArena/scripts.pory"
	delay_16
# 790 "data/maps/SummitArena/scripts.pory"
	delay_16
# 790 "data/maps/SummitArena/scripts.pory"
	walk_left
# 790 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 791 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_5:
# 791 "data/maps/SummitArena/scripts.pory"
	face_left
# 791 "data/maps/SummitArena/scripts.pory"
	delay_16
# 791 "data/maps/SummitArena/scripts.pory"
	delay_16
# 791 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 794 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_6:
# 794 "data/maps/SummitArena/scripts.pory"
	walk_up
# 794 "data/maps/SummitArena/scripts.pory"
	walk_up
# 794 "data/maps/SummitArena/scripts.pory"
	walk_up
# 794 "data/maps/SummitArena/scripts.pory"
	walk_up
# 794 "data/maps/SummitArena/scripts.pory"
	walk_up
# 794 "data/maps/SummitArena/scripts.pory"
	walk_up
# 794 "data/maps/SummitArena/scripts.pory"
	walk_up
# 794 "data/maps/SummitArena/scripts.pory"
	walk_right
# 794 "data/maps/SummitArena/scripts.pory"
	walk_right
# 794 "data/maps/SummitArena/scripts.pory"
	walk_right
# 794 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
	step_end

# 798 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_7:
# 798 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
# 798 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
	step_end

# 827 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_8:
# 827 "data/maps/SummitArena/scripts.pory"
	walk_left
# 827 "data/maps/SummitArena/scripts.pory"
	walk_left
	step_end

# 829 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_9:
# 829 "data/maps/SummitArena/scripts.pory"
	walk_right
# 829 "data/maps/SummitArena/scripts.pory"
	walk_right
	step_end

# 835 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_10:
# 835 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 835 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 835 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 835 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
	step_end

# 836 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_11:
# 836 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 836 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
	step_end

# 838 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_12:
# 838 "data/maps/SummitArena/scripts.pory"
	jump_in_place_left
# 838 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
# 838 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
# 838 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
# 838 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
# 838 "data/maps/SummitArena/scripts.pory"
	walk_in_place_left
	step_end

# 839 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_13:
# 839 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
# 839 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
# 839 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
	step_end

# 840 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_14:
# 840 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 840 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

# 845 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_15:
# 845 "data/maps/SummitArena/scripts.pory"
	walk_left
# 845 "data/maps/SummitArena/scripts.pory"
	walk_left
# 845 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
	step_end

# 846 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger1_Movement_16:
# 846 "data/maps/SummitArena/scripts.pory"
	walk_left
# 846 "data/maps/SummitArena/scripts.pory"
	walk_down
# 846 "data/maps/SummitArena/scripts.pory"
	walk_down
# 846 "data/maps/SummitArena/scripts.pory"
	walk_down
# 846 "data/maps/SummitArena/scripts.pory"
	walk_down
# 846 "data/maps/SummitArena/scripts.pory"
	walk_down
# 846 "data/maps/SummitArena/scripts.pory"
	walk_down
# 846 "data/maps/SummitArena/scripts.pory"
	walk_down
	step_end

# 872 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger2_Movement_0:
# 872 "data/maps/SummitArena/scripts.pory"
	face_right
# 872 "data/maps/SummitArena/scripts.pory"
	delay_16
# 872 "data/maps/SummitArena/scripts.pory"
	face_left
# 872 "data/maps/SummitArena/scripts.pory"
	delay_16
# 872 "data/maps/SummitArena/scripts.pory"
	face_up
# 872 "data/maps/SummitArena/scripts.pory"
	delay_16
# 872 "data/maps/SummitArena/scripts.pory"
	face_down
	step_end

# 875 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger2_Movement_1:
# 875 "data/maps/SummitArena/scripts.pory"
	face_up
# 875 "data/maps/SummitArena/scripts.pory"
	delay_8
# 875 "data/maps/SummitArena/scripts.pory"
	face_right
# 875 "data/maps/SummitArena/scripts.pory"
	delay_8
# 875 "data/maps/SummitArena/scripts.pory"
	face_down
# 875 "data/maps/SummitArena/scripts.pory"
	delay_8
# 875 "data/maps/SummitArena/scripts.pory"
	face_left
# 875 "data/maps/SummitArena/scripts.pory"
	delay_8
# 875 "data/maps/SummitArena/scripts.pory"
	face_up
# 875 "data/maps/SummitArena/scripts.pory"
	delay_8
# 875 "data/maps/SummitArena/scripts.pory"
	face_right
# 875 "data/maps/SummitArena/scripts.pory"
	delay_8
# 875 "data/maps/SummitArena/scripts.pory"
	face_down
# 875 "data/maps/SummitArena/scripts.pory"
	delay_8
# 875 "data/maps/SummitArena/scripts.pory"
	face_left
	step_end

# 876 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger2_Movement_2:
# 876 "data/maps/SummitArena/scripts.pory"
	walk_right
# 876 "data/maps/SummitArena/scripts.pory"
	delay_16
# 876 "data/maps/SummitArena/scripts.pory"
	delay_16
# 876 "data/maps/SummitArena/scripts.pory"
	jump_left
# 876 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 877 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger2_Movement_3:
# 877 "data/maps/SummitArena/scripts.pory"
	face_left
# 877 "data/maps/SummitArena/scripts.pory"
	delay_16
# 877 "data/maps/SummitArena/scripts.pory"
	face_up
# 877 "data/maps/SummitArena/scripts.pory"
	delay_8
# 877 "data/maps/SummitArena/scripts.pory"
	face_down
# 877 "data/maps/SummitArena/scripts.pory"
	delay_8
# 877 "data/maps/SummitArena/scripts.pory"
	face_left
# 877 "data/maps/SummitArena/scripts.pory"
	delay_16
# 877 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 907 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger2_Movement_4:
# 907 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 907 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 907 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 907 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 907 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
	step_end

# 908 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger2_Movement_5:
# 908 "data/maps/SummitArena/scripts.pory"
	face_down
# 908 "data/maps/SummitArena/scripts.pory"
	delay_16
# 908 "data/maps/SummitArena/scripts.pory"
	face_up
# 908 "data/maps/SummitArena/scripts.pory"
	delay_16
# 908 "data/maps/SummitArena/scripts.pory"
	face_down
# 908 "data/maps/SummitArena/scripts.pory"
	delay_16
# 908 "data/maps/SummitArena/scripts.pory"
	face_up
# 908 "data/maps/SummitArena/scripts.pory"
	delay_16
# 908 "data/maps/SummitArena/scripts.pory"
	face_right
	step_end

# 910 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger2_Movement_6:
# 910 "data/maps/SummitArena/scripts.pory"
	walk_up
# 910 "data/maps/SummitArena/scripts.pory"
	walk_down
# 910 "data/maps/SummitArena/scripts.pory"
	walk_down
# 910 "data/maps/SummitArena/scripts.pory"
	walk_up
# 910 "data/maps/SummitArena/scripts.pory"
	face_left
	step_end

# 911 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger2_Movement_7:
# 911 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 911 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 911 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 911 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 911 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 911 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

# 942 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_0:
# 942 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 942 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 942 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 942 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
	step_end

# 943 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_1:
# 943 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 943 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 943 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 943 "data/maps/SummitArena/scripts.pory"
	face_up
# 943 "data/maps/SummitArena/scripts.pory"
	delay_16
# 943 "data/maps/SummitArena/scripts.pory"
	face_right
	step_end

# 944 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_2:
# 944 "data/maps/SummitArena/scripts.pory"
	jump_in_place_left
# 944 "data/maps/SummitArena/scripts.pory"
	jump_in_place_left
# 944 "data/maps/SummitArena/scripts.pory"
	jump_in_place_left
# 944 "data/maps/SummitArena/scripts.pory"
	jump_in_place_left
	step_end

# 945 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_3:
# 945 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 945 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 945 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 945 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 945 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 945 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
	step_end

# 946 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_4:
# 946 "data/maps/SummitArena/scripts.pory"
	face_down
# 946 "data/maps/SummitArena/scripts.pory"
	delay_16
# 946 "data/maps/SummitArena/scripts.pory"
	face_right
# 946 "data/maps/SummitArena/scripts.pory"
	delay_16
# 946 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 976 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_5:
# 976 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
# 976 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
# 976 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
	step_end

# 977 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_6:
# 977 "data/maps/SummitArena/scripts.pory"
	face_up
# 977 "data/maps/SummitArena/scripts.pory"
	delay_16
# 977 "data/maps/SummitArena/scripts.pory"
	face_left
# 977 "data/maps/SummitArena/scripts.pory"
	delay_16
# 977 "data/maps/SummitArena/scripts.pory"
	face_down
# 977 "data/maps/SummitArena/scripts.pory"
	delay_16
# 977 "data/maps/SummitArena/scripts.pory"
	face_right
	step_end

# 978 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_7:
# 978 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 978 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 978 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 978 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 978 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
	step_end

# 979 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_8:
# 979 "data/maps/SummitArena/scripts.pory"
	jump_2_up
# 979 "data/maps/SummitArena/scripts.pory"
	jump_2_down
# 979 "data/maps/SummitArena/scripts.pory"
	jump_2_down
# 979 "data/maps/SummitArena/scripts.pory"
	jump_2_up
	step_end

# 980 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_9:
# 980 "data/maps/SummitArena/scripts.pory"
	walk_left
# 980 "data/maps/SummitArena/scripts.pory"
	walk_left
# 980 "data/maps/SummitArena/scripts.pory"
	walk_left
# 980 "data/maps/SummitArena/scripts.pory"
	walk_right
# 980 "data/maps/SummitArena/scripts.pory"
	walk_right
# 980 "data/maps/SummitArena/scripts.pory"
	walk_right
# 980 "data/maps/SummitArena/scripts.pory"
	walk_right
# 980 "data/maps/SummitArena/scripts.pory"
	walk_left
# 980 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 981 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger3_Movement_10:
# 981 "data/maps/SummitArena/scripts.pory"
	face_left
# 981 "data/maps/SummitArena/scripts.pory"
	delay_16
# 981 "data/maps/SummitArena/scripts.pory"
	face_down
# 981 "data/maps/SummitArena/scripts.pory"
	delay_16
# 981 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 1011 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_0:
# 1011 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 1011 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 1011 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 1011 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 1011 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
# 1011 "data/maps/SummitArena/scripts.pory"
	walk_in_place_down
	step_end

# 1012 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_1:
# 1012 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1012 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1012 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
	step_end

# 1013 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_2:
# 1013 "data/maps/SummitArena/scripts.pory"
	emote_exclamation_mark
	step_end

# 1014 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_3:
# 1014 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1014 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1014 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1014 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1014 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1014 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1014 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1014 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1014 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
	step_end

# 1015 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_4:
# 1015 "data/maps/SummitArena/scripts.pory"
	jump_right
# 1015 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1015 "data/maps/SummitArena/scripts.pory"
	jump_left
# 1015 "data/maps/SummitArena/scripts.pory"
	jump_left
# 1015 "data/maps/SummitArena/scripts.pory"
	jump_right
# 1015 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 1016 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_5:
# 1016 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 1016 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 1016 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 1016 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 1016 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

# 1058 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_6:
# 1058 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1058 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1058 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1058 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1058 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1058 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1058 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1058 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
	step_end

# 1059 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_7:
# 1059 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1059 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1059 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1059 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1059 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1059 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
	step_end

# 1060 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_8:
# 1060 "data/maps/SummitArena/scripts.pory"
	walk_up
# 1060 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1060 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1060 "data/maps/SummitArena/scripts.pory"
	walk_up
# 1060 "data/maps/SummitArena/scripts.pory"
	walk_up
# 1060 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1060 "data/maps/SummitArena/scripts.pory"
	face_left
	step_end

# 1061 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_9:
# 1061 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_up
# 1061 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_up
# 1061 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_up
# 1061 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_up
# 1061 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_up
# 1061 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
	step_end

# 1067 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_Challenger4_Movement_10:
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_left
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_slow_down
# 1067 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1067 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 1067 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1067 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1067 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
# 1067 "data/maps/SummitArena/scripts.pory"
	walk_fast_down
	step_end

# 1230 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_ForfeitConfirmation_Movement_0:
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1230 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

# 1232 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_ForfeitConfirmation_Movement_1:
# 1232 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1232 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1232 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1232 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1232 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1232 "data/maps/SummitArena/scripts.pory"
	walk_down
	step_end

# 1233 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_ForfeitConfirmation_Movement_2:
# 1233 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1233 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1233 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1233 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1233 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1233 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1233 "data/maps/SummitArena/scripts.pory"
	walk_down
	step_end

# 1322 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_0:
# 1322 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1322 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1322 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1322 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1322 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
	step_end

# 1324 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_1:
# 1324 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1324 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1324 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1324 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1324 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1324 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1324 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
	step_end

# 1327 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_2:
# 1327 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1327 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1327 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1327 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1327 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1327 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_left
# 1327 "data/maps/SummitArena/scripts.pory"
	jump_in_place_left
	step_end

# 1328 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_3:
# 1328 "data/maps/SummitArena/scripts.pory"
	walk_left
# 1328 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1328 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1328 "data/maps/SummitArena/scripts.pory"
	walk_left
# 1328 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 1329 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_4:
# 1329 "data/maps/SummitArena/scripts.pory"
	face_left
# 1329 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1329 "data/maps/SummitArena/scripts.pory"
	face_down
# 1329 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1329 "data/maps/SummitArena/scripts.pory"
	face_right
# 1329 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1329 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 1350 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_5:
# 1350 "data/maps/SummitArena/scripts.pory"
	face_left
# 1350 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1350 "data/maps/SummitArena/scripts.pory"
	face_right
# 1350 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1350 "data/maps/SummitArena/scripts.pory"
	face_down
	step_end

# 1351 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_6:
# 1351 "data/maps/SummitArena/scripts.pory"
	face_down
# 1351 "data/maps/SummitArena/scripts.pory"
	delay_8
# 1351 "data/maps/SummitArena/scripts.pory"
	face_left
# 1351 "data/maps/SummitArena/scripts.pory"
	delay_8
# 1351 "data/maps/SummitArena/scripts.pory"
	face_up
# 1351 "data/maps/SummitArena/scripts.pory"
	delay_8
# 1351 "data/maps/SummitArena/scripts.pory"
	face_right
# 1351 "data/maps/SummitArena/scripts.pory"
	delay_8
# 1351 "data/maps/SummitArena/scripts.pory"
	face_down
# 1351 "data/maps/SummitArena/scripts.pory"
	delay_8
# 1351 "data/maps/SummitArena/scripts.pory"
	face_left
# 1351 "data/maps/SummitArena/scripts.pory"
	delay_8
# 1351 "data/maps/SummitArena/scripts.pory"
	face_up
# 1351 "data/maps/SummitArena/scripts.pory"
	delay_8
# 1351 "data/maps/SummitArena/scripts.pory"
	face_right
	step_end

# 1352 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_7:
# 1352 "data/maps/SummitArena/scripts.pory"
	face_down
# 1352 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1352 "data/maps/SummitArena/scripts.pory"
	face_right
# 1352 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1352 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1352 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
	step_end

# 1353 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_8:
# 1353 "data/maps/SummitArena/scripts.pory"
	jump_up
# 1353 "data/maps/SummitArena/scripts.pory"
	jump_up
# 1353 "data/maps/SummitArena/scripts.pory"
	jump_down
# 1353 "data/maps/SummitArena/scripts.pory"
	jump_down
# 1353 "data/maps/SummitArena/scripts.pory"
	jump_down
# 1353 "data/maps/SummitArena/scripts.pory"
	jump_up
# 1353 "data/maps/SummitArena/scripts.pory"
	face_left
	step_end

# 1354 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_9:
# 1354 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
# 1354 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
# 1354 "data/maps/SummitArena/scripts.pory"
	jump_right
# 1354 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1354 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1354 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1354 "data/maps/SummitArena/scripts.pory"
	jump_left
# 1354 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
	step_end

# 1355 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_10:
# 1355 "data/maps/SummitArena/scripts.pory"
	face_right
# 1355 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1355 "data/maps/SummitArena/scripts.pory"
	face_up
# 1355 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1355 "data/maps/SummitArena/scripts.pory"
	face_left
# 1355 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1355 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 1418 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_11:
# 1418 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1418 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1418 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1418 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
# 1418 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_down
	step_end

# 1428 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_12:
# 1428 "data/maps/SummitArena/scripts.pory"
	walk_slow_right
# 1428 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 1428 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
	step_end

# 1430 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_13:
# 1430 "data/maps/SummitArena/scripts.pory"
	walk_slow_left
# 1430 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 1430 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
	step_end

# 1444 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_14:
# 1444 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
# 1444 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
# 1444 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
# 1444 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
# 1444 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
	step_end

# 1445 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_15:
# 1445 "data/maps/SummitArena/scripts.pory"
	jump_up
# 1445 "data/maps/SummitArena/scripts.pory"
	jump_down
# 1445 "data/maps/SummitArena/scripts.pory"
	jump_down
# 1445 "data/maps/SummitArena/scripts.pory"
	jump_up
	step_end

# 1446 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_16:
# 1446 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1446 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1446 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1446 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1446 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1446 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1446 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
# 1446 "data/maps/SummitArena/scripts.pory"
	walk_in_place_right
	step_end

# 1448 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_17:
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_up
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_up
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_up
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_fast_right
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_in_place_fast_right
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 1448 "data/maps/SummitArena/scripts.pory"
	walk_fast_left
# 1448 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 1449 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_18:
# 1449 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 1449 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 1449 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 1449 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
# 1449 "data/maps/SummitArena/scripts.pory"
	face_left
# 1449 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1449 "data/maps/SummitArena/scripts.pory"
	delay_16
# 1449 "data/maps/SummitArena/scripts.pory"
	face_up
	step_end

# 1450 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_19:
# 1450 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1450 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
# 1450 "data/maps/SummitArena/scripts.pory"
	jump_in_place_left
# 1450 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
# 1450 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
# 1450 "data/maps/SummitArena/scripts.pory"
	jump_in_place_down
# 1450 "data/maps/SummitArena/scripts.pory"
	jump_in_place_left
# 1450 "data/maps/SummitArena/scripts.pory"
	jump_in_place_up
# 1450 "data/maps/SummitArena/scripts.pory"
	jump_in_place_right
	step_end

# 1456 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_20:
# 1456 "data/maps/SummitArena/scripts.pory"
	walk_in_place_slow_left
# 1456 "data/maps/SummitArena/scripts.pory"
	walk_in_place_slow_left
	step_end

# 1465 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_21:
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_left
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_left
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1465 "data/maps/SummitArena/scripts.pory"
	walk_right
	step_end

# 1466 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_22:
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_left
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_left
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1466 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1466 "data/maps/SummitArena/scripts.pory"
	face_left
	step_end

# 1476 "data/maps/SummitArena/scripts.pory"
SummitArena_EventScript_GrandFinals_Movement_23:
# 1476 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1476 "data/maps/SummitArena/scripts.pory"
	walk_right
# 1476 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1476 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1476 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1476 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1476 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1476 "data/maps/SummitArena/scripts.pory"
	walk_down
# 1476 "data/maps/SummitArena/scripts.pory"
	walk_in_place_up
	step_end

SummitArena_EventScript_FirstEntrance_Text_0:
# 26 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}No way! Is that…$"

SummitArena_EventScript_FirstEntrance_Text_1:
# 34 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}Kirbyyy! It's you! I'm so happy to see\n"
	.string "you!$"

SummitArena_EventScript_FirstEntrance_Text_2:
# 39 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}Adeleineeeee! Look! Kirby's here!$"

SummitArena_EventScript_FirstEntrance_Text_3:
# 46 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_ADELEINE}Hey, Kirbs! It's been a while, huh?\n"
	.string "I was wondering if I'd ever run into you.\p"
	.string "Did you come up here because you're\n"
	.string "competing in the Royal Royale too?\l"
	.string "I mean, why else would you, right?\p"
	.string "When I heard the news, I had to call up\n"
	.string "Riri and let her know about it. Turns out\l"
	.string "she came with a whole flock of fairies!\p"
	.string "We've all been having a blast playing\n"
	.string "Mr. Dedede's game. Say, how's he doing?$"

SummitArena_EventScript_FirstEntrance_Text_4:
# 62 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_ADELEINE}Yeah, that sounds like him alright. I\n"
	.string "dunno what's got him all secretive…\p"
	.string "But hey, even if he tries to act all\n"
	.string "tough, he's a big softie underneath.\p"
	.string "I'm sure the bossman'll loosen up if\n"
	.string "you keep badgering him enough, haha!\p"
	.string "Anyways, I've gotta run and get ready\n"
	.string "for the next Arena tournament.\p"
	.string "I have a feeling we'll be seeing each\n"
	.string "other on opposite ends soon, Kirbs!$"

SummitArena_EventScript_Sign_Text_0:
# 91 "data/maps/SummitArena/scripts.pory"
	.string "Newly-opened: SUMMIT ARENA\n"
	.string "Conquer it and win the Summit Brooch!$"

SummitArena_EventScript_IcebergSign_Text_0:
# 98 "data/maps/SummitArena/scripts.pory"
	.string "Now approaching: ICEBERG\n"
	.string "Watch your footing on the icy floor.$"

SummitArena_EventScript_Adeleine_Text_0:
# 111 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_ADELEINE}It's a shame Mr. Dedede isn't here. It'd\n"
	.string "be nice to have a big reunion, y'know?\p"
	.string "I'm not too worried about him, honestly.\n"
	.string "Even if he acts all stuffy, I know his\l"
	.string "heart is usually in the right place.\p"
	.string "Anyways, I'm sure I'll see him once I get\n"
	.string "all my Brooches. He better watch out!$"

SummitArena_EventScript_Adeleine_Text_1:
# 123 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_ADELEINE}There you are! Congrats again! Guess\n"
	.string "I'll need to do a runback for my Brooch.\p"
	.string "Now, I'm probably not doing myself any\n"
	.string "favors helping out my competition, but…\l"
	.string "we're all friends here, so take this!$"

SummitArena_EventScript_Adeleine_Text_2:
# 132 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_ADELEINE}That's the TM for Charm. It'll cut the\n"
	.string "target's Attack in half when you use it.\p"
	.string "Don't you think it's the perfect move\n"
	.string "for a real charmer like me? Ahaha!$"

SummitArena_EventScript_Adeleine_Text_3:
# 141 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_ADELEINE}Whatcha doing there, Kirbs? Trying to\n"
	.string "sneak in on our secret strategy talk?\p"
	.string "Haha, just playing with you! I hope\n"
	.string "you're getting ready for the Arena too.\p"
	.string "I know you're a toughie, but Riri and\n"
	.string "I are no slouches either. I want us to\l"
	.string "have a battle that we'll never forget!$"

SummitArena_EventScript_Ribbon_Text_0:
# 162 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}Kirby… it won't be too long before we\n"
	.string "get to see each other again, will it?\p"
	.string "Ripple Star is so far away… I wish it\n"
	.string "was easier to visit you here.\p"
	.string "Still, I'm really grateful that the\n"
	.string "opportunity presented itself, even if\l"
	.string "we had to compete against each other.\p"
	.string "I'll have to thank King Dedede for the\n"
	.string "wonderful event that he's put on.\p"
	.string "Bringing so many people closer together\n"
	.string "is a really special thing, in my eyes…$"

SummitArena_EventScript_Ribbon_Text_1:
# 180 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}Oh… I'm sorry you had to see me like\n"
	.string "that, Kirby. I'm okay, I promise!\p"
	.string "You're as strong and kind as ever…\n"
	.string "I should reward you for that.$"

SummitArena_EventScript_Ribbon_Text_2:
# 188 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}Draining Kiss isn't the strongest move,\n"
	.string "but it's great for healing back damage.\p"
	.string "Maybe I'll have to use it on you to mend\n"
	.string "my heart after you won our battle! Ehe…$"

SummitArena_EventScript_Ribbon_Text_3:
# 197 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}You don't have a partner to team up\n"
	.string "with for this Arena, do you, Kirby?\p"
	.string "You're usually all about working with\n"
	.string "friends, so that must be difficult…\l"
	.string "Oh, don't look at me like that!\p"
	.string "I'd love to be your partner, but I'm\n"
	.string "already committed to Adeleine! Hehe!$"

SummitArena_EventScript_HeartStarCamper_Text_0:
# 214 "data/maps/SummitArena/scripts.pory"
	.string "All of my friends have left to play in\n"
	.string "Dedede's Royal Royale…\p"
	.string "I don't have any Helpers to join them,\n"
	.string "so it's left me feeling a bit lonely.\p"
	.string "I'm spending my time trying to make a\n"
	.string "snowman instead. Do you wanna help me?\p"
	.string "I would need 3 Snowballs in order to\n"
	.string "build the body…$"

SummitArena_EventScript_HeartStarCamper_Text_1:
# 232 "data/maps/SummitArena/scripts.pory"
	.string "You brought some Snowballs with you!\n"
	.string "Can I use them to build a snowman?$"

SummitArena_EventScript_HeartStarCamper_Text_2:
# 238 "data/maps/SummitArena/scripts.pory"
	.string "Kirby handed over the 3 Snowballs to\n"
	.string "the snowman-building Waddle Dee!$"

SummitArena_EventScript_HeartStarCamper_Text_3:
# 260 "data/maps/SummitArena/scripts.pory"
	.string "Okay, let's stack the Snowballs on top\n"
	.string "of each other… add some accessories…$"

SummitArena_EventScript_HeartStarCamper_Text_4:
# 276 "data/maps/SummitArena/scripts.pory"
	.string "What? My snowman… it became a Helper?\n"
	.string "I… I can't believe it…$"

SummitArena_EventScript_HeartStarCamper_Text_5:
# 282 "data/maps/SummitArena/scripts.pory"
	.string "It's a miracle, isn't it? After wishing\n"
	.string "for a Helper for so long…\p"
	.string "Thank you, Kirby! Thank you so much!\n"
	.string "Please take this token of my gratitude.$"

SummitArena_EventScript_HeartStarCamper_Text_6:
# 290 "data/maps/SummitArena/scripts.pory"
	.string "Helper! Let's go explore Dream Land,\n"
	.string "and have lots of fun along the way!$"

SummitArena_EventScript_HeartStarCamper_Text_7:
# 304 "data/maps/SummitArena/scripts.pory"
	.string "After you went through all the trouble\n"
	.string "of gathering them, you won't share…?$"

SummitArena_EventScript_HeartStarCamper_Text_8:
# 311 "data/maps/SummitArena/scripts.pory"
	.string "I'll gather the accessories, so could I\n"
	.string "ask you to gather up some Snowballs?$"

SummitArena_EventScript_Commentator_Text_0:
# 608 "data/maps/SummitArena/scripts.pory"
	.string "Once more: congraaaaatulations on your\n"
	.string "fantaaaaabulous win, Kirby!\p"
	.string "Your triumph over the duo of Adeleine\n"
	.string "and Ribbon was nothing short of art!\p"
	.string "I'll be rooting for you at the other\n"
	.string "Arenas! Good luck, Kirby of the Stars!$"

SummitArena_EventScript_Commentator_Text_1:
# 621 "data/maps/SummitArena/scripts.pory"
	.string "Wwwwwelcome to the Summit\n"
	.string "Arenaaaaa!\p"
	.string "I'm your host, Commentator Waddle Dee,\n"
	.string "here to officiate heated Helper brawls!$"

SummitArena_EventScript_Commentator_Text_2:
# 632 "data/maps/SummitArena/scripts.pory"
	.string "Next up: grand finals!\n"
	.string "Are you prepared for the last battle?$"

SummitArena_EventScript_CommentatorChoice_Text_0:
# 651 "data/maps/SummitArena/scripts.pory"
	.string "Today's challenge: a spicy adventure!\n"
	.string "How can I help you?$"

SummitArena_EventScript_CommentatorBye_Text_0:
# 671 "data/maps/SummitArena/scripts.pory"
	.string "When you're ready for the grand finals,\n"
	.string "you know the Waddle Dee to talk to!$"

SummitArena_EventScript_CommentatorBye_Text_1:
# 676 "data/maps/SummitArena/scripts.pory"
	.string "If you ever want to brave the Arena,\n"
	.string "you know the Waddle Dee to talk to!$"

SummitArena_EventScript_CommentatorInfo_Text_0:
# 684 "data/maps/SummitArena/scripts.pory"
	.string "Arenas host gauntlet-styled\n"
	.string "tournaments of Helper battles.\p"
	.string "Eager challengers are first pooled into\n"
	.string "a preliminary bracket. Win more battles\l"
	.string "to climb up the ranks!\p"
	.string "In between bouts, leaders are offered\n"
	.string "the chance to rest their Helpers…\p"
	.string "But beware! You only get a limited\n"
	.string "number of heals per attempt!\p"
	.string "In this Arena, you'll be using the\n"
	.string "{COLOR RED}double battle{COLOR DARK_GRAY} format.\p"
	.string "I'd recommend bringing at least 2\n"
	.string "Helpers with you into this Arena!\p"
	.string "To start off, you'll have to survive\n"
	.string "{COLOR BLUE}4 rounds{COLOR DARK_GRAY} with {COLOR RED}2 full-party heals{COLOR DARK_GRAY}.\p"
	.string "If you top the preliminary bracket,\n"
	.string "you'll be entered into grand finals!\p"
	.string "You'll have the chance to adjust your\n"
	.string "team and save before the last fight.\p"
	.string "Defeat the final opponent, and you'll\n"
	.string "be awarded one Summit Brooch!\p"
	.string "Now then…$"

SummitArena_EventScript_BeginChallenge_Text_0:
# 721 "data/maps/SummitArena/scripts.pory"
	.string "Alright, you've been signed up.\n"
	.string "Come with me onto the stage, please!$"

SummitArena_EventScript_BeginChallenge_Text_1:
# 754 "data/maps/SummitArena/scripts.pory"
	.string "Welcome, one and all, to the chilly  \n"
	.string "Summit Arena!\p"
	.string "We've got some exciting battles today!\n"
	.string "Featuring a three-time Brooch winner…\l"
	.string "It's the bubblegum brawler, Kirbyyy!!!$"

SummitArena_EventScript_BeginChallenge_Text_2:
# 763 "data/maps/SummitArena/scripts.pory"
	.string "Welcome, one and all, to the chilly\n"
	.string "Summit Arena!\p"
	.string "Our hero Kirby returns for another shot\n"
	.string "at the Summit Brooch! Can he defeat the\l"
	.string "teams in his way and reach the peak?$"

SummitArena_EventScript_Challenger1_Text_0:
# 783 "data/maps/SummitArena/scripts.pory"
	.string "Let's have our first team, please!$"

SummitArena_EventScript_Challenger1_Text_1:
# 803 "data/maps/SummitArena/scripts.pory"
	.string "My Helper can handle battling in the\n"
	.string "cold, no problem!$"

SummitArena_EventScript_Challenger1_Text_2:
# 808 "data/maps/SummitArena/scripts.pory"
	.string "The longer we spend in the cold, the\n"
	.string "more we keep powering up!$"

SummitArena_EventScript_Challenger1_Text_3:
# 817 "data/maps/SummitArena/scripts.pory"
	.string "My Ice-types were born to shine here,\n"
	.string "at the top of this iceberg…!$"

SummitArena_EventScript_Challenger1_Text_4:
# 822 "data/maps/SummitArena/scripts.pory"
	.string "Don't stick around too long, or else\n"
	.string "you'll end up buried by the snow!$"

SummitArena_EventScript_Challenger1_Text_5:
# 833 "data/maps/SummitArena/scripts.pory"
	.string "Victory was all but assured!\n"
	.string "Kirby takes the first win!$"

SummitArena_EventScript_Challenger2_Text_0:
# 869 "data/maps/SummitArena/scripts.pory"
	.string "Team number two, step right up!$"

SummitArena_EventScript_Challenger2_Text_1:
# 887 "data/maps/SummitArena/scripts.pory"
	.string "Haah… aah… a-CHOO!!\n"
	.string "Sorry, the weather gave me a cold…$"

SummitArena_EventScript_Challenger2_Text_2:
# 893 "data/maps/SummitArena/scripts.pory"
	.string "We're working together to bring spring\n"
	.string "back to this miserable wintry world!$"

SummitArena_EventScript_Challenger2_Text_3:
# 903 "data/maps/SummitArena/scripts.pory"
	.string "Another decisive finish has arrived!\n"
	.string "Kirby has scored a second victory!$"

SummitArena_EventScript_Challenger3_Text_0:
# 938 "data/maps/SummitArena/scripts.pory"
	.string "Give it up for team number three!$"

SummitArena_EventScript_Challenger3_Text_1:
# 956 "data/maps/SummitArena/scripts.pory"
	.string "Don't underestimate us fairies just\n"
	.string "because we're small!$"

SummitArena_EventScript_Challenger3_Text_2:
# 962 "data/maps/SummitArena/scripts.pory"
	.string "We'll show you that fairy power is the\n"
	.string "best kind of power!$"

SummitArena_EventScript_Challenger3_Text_3:
# 972 "data/maps/SummitArena/scripts.pory"
	.string "These results are starting to snowball!\n"
	.string "Kirby nets his third victory!$"

SummitArena_EventScript_Challenger4_Text_0:
# 1008 "data/maps/SummitArena/scripts.pory"
	.string "Everyone welcome our final challenger!$"

SummitArena_EventScript_Challenger4_Text_1:
# 1024 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Kirby! It's been a while, hasn't it?\p"
	.string "Even though we started this adventure\n"
	.string "together, I never imagined that we\l"
	.string "might cross paths in an Arena like this.\p"
	.string "I don't know how I managed to get ahead\n"
	.string "of you, but what I do know is this…\p"
	.string "My team has been through a lot, and I\n"
	.string "feel we've really come into our own.\p"
	.string "You're going to see the results of our\n"
	.string "time together! We'll finally win!$"

SummitArena_EventScript_Challenger4_Text_2:
# 1052 "data/maps/SummitArena/scripts.pory"
	.string "What an amazing battle! Kirby has swept\n"
	.string "the preliminary bracket!!$"

SummitArena_EventScript_Challenger4_Text_3:
# 1071 "data/maps/SummitArena/scripts.pory"
	.string "All that's left now is the grand finals!\p"
	.string "Now that you've conquered the bracket,\n"
	.string "your options have changed slightly.\p"
	.string "We'll give you a complimentary\n"
	.string "full-party heal if you choose {COLOR RED}HEAL{COLOR DARK_GRAY}.\p"
	.string "Alternatively, choose {COLOR RED}RETIRE{COLOR DARK_GRAY} if you\n"
	.string "want to take a break and save first.\p"
	.string "Don't worry! Talk to me again, and we'll\n"
	.string "set up the grand finals immediately.\p"
	.string "Of course, if you're feeling confident,\n"
	.string "we can get started right now!$"

SummitArena_EventScript_Break_Text_0:
# 1099 "data/maps/SummitArena/scripts.pory"
	.string "There's still three rounds to go.\n"
	.string "Are you ready for the next battle?$"

SummitArena_EventScript_Break_Text_1:
# 1104 "data/maps/SummitArena/scripts.pory"
	.string "There's just two rounds to go now.\n"
	.string "Are you ready for the next battle?$"

SummitArena_EventScript_Break_Text_2:
# 1109 "data/maps/SummitArena/scripts.pory"
	.string "The last battle in the preliminary\n"
	.string "bracket awaits! Are you prepared?$"

SummitArena_EventScript_Break_Text_3:
# 1114 "data/maps/SummitArena/scripts.pory"
	.string "Now then, Kirby: the grand finals await!\n"
	.string "Are you ready for the TRUE final bout?$"

SummitArena_EventScript_ArenaHeal_Text_0:
# 1156 "data/maps/SummitArena/scripts.pory"
	.string "You have {COLOR RED}two full-party heals{COLOR DARK_GRAY} left.\n"
	.string "Would you like to use one now?$"

SummitArena_EventScript_ArenaHeal_Text_1:
# 1161 "data/maps/SummitArena/scripts.pory"
	.string "You have {COLOR RED}one full-party heal{COLOR DARK_GRAY} left.\n"
	.string "Would you like to use it now?$"

SummitArena_EventScript_ArenaHeal_Text_2:
# 1170 "data/maps/SummitArena/scripts.pory"
	.string "Your party has been fully healed!$"

SummitArena_EventScript_ArenaHeal_Text_3:
# 1182 "data/maps/SummitArena/scripts.pory"
	.string "Unfortunately, you've already used up\n"
	.string "all of your heals, Kirby.\p"
	.string "You'll have to tough out the remaining\n"
	.string "battles with your party as they are!$"

SummitArena_EventScript_ArenaHeal_Text_4:
# 1192 "data/maps/SummitArena/scripts.pory"
	.string "You already healed up this round, Kirby!\n"
	.string "If you have any heals remaining,\l"
	.string "let's save them for future rounds, OK?$"

SummitArena_EventScript_ArenaHeal_Text_5:
# 1200 "data/maps/SummitArena/scripts.pory"
	.string "Alright, one complimentary full-party\n"
	.string "heal for our floaty fighter, coming up!$"

SummitArena_EventScript_ForfeitConfirmation_Text_0:
# 1215 "data/maps/SummitArena/scripts.pory"
	.string "Are you really sure you want to\n"
	.string "throw in the towel now?\p"
	.string "Just a heads up; {COLOR RED}you'll have to start\n"
	.string "the tournament anew if you do{COLOR DARK_GRAY}!$"

SummitArena_EventScript_ForfeitConfirmation_Text_1:
# 1220 "data/maps/SummitArena/scripts.pory"
	.string "Are you absolutely, positively sure\n"
	.string "you want to retire now?$"

SummitArena_EventScript_ForfeitConfirmation_Text_2:
# 1226 "data/maps/SummitArena/scripts.pory"
	.string "Well, sorry, folks! Looks like this\n"
	.string "promising run is being cut short!$"

SummitArena_EventScript_ForfeitConfirmation_Text_3:
# 1245 "data/maps/SummitArena/scripts.pory"
	.string "Alright, folks! Stay tuned! The grand\n"
	.string "finals will begin after a short break!$"

SummitArena_EventScript_GrandFinals_Text_0:
# 1297 "data/maps/SummitArena/scripts.pory"
	.string "Can you feel it? The tension in the air?\n"
	.string "The electric buzz from the crowd?\p"
	.string "That can only mean one thing:\n"
	.string "it's GRAND FINALS time!\p"
	.string "On my right, the hero of Dream Land\n"
	.string "who conquers Arena after Arena…\p"
	.string "Everyone give it up for Kirbyyyyy!!!$"

SummitArena_EventScript_GrandFinals_Text_1:
# 1310 "data/maps/SummitArena/scripts.pory"
	.string "Can you feel it? The tension in the air?\n"
	.string "The electric buzz from the crowd?\p"
	.string "That can only mean one thing:\n"
	.string "it's GRAND FINALS time!\p"
	.string "On my right, the hero of Dream Land\n"
	.string "who never stays down for long…\p"
	.string "Everyone give it up for Kirbyyyyy!!!$"

SummitArena_EventScript_GrandFinals_Text_2:
# 1337 "data/maps/SummitArena/scripts.pory"
	.string "And to my left, the other undefeated\n"
	.string "challengers who made it to grand finals!\p"
	.string "One, an artist always on the travel.\n"
	.string "The other, a fairy from Ripple Star.\p"
	.string "Together, this reunited duo possesses\n"
	.string "the strength to contend for the crown!\p"
	.string "Everyone welcome {COLOR GREEN}Adeleine{COLOR DARK_GRAY} and {COLOR RED}Ribbon{COLOR DARK_GRAY}\n"
	.string "to the stage!$"

SummitArena_EventScript_GrandFinals_Text_3:
# 1365 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_ADELEINE}We both knew this was how things were\n"
	.string "going to play out, right, Kirbs?\p"
	.string "Standing against you like this… it's got\n"
	.string "me all pumped up! You already know, but\l"
	.string "commanding Helpers is kind of my thing.\p"
	.string "I'm not expecting to lose, even to you!\n"
	.string "Alright, Riri, anything to add?$"

SummitArena_EventScript_GrandFinals_Text_4:
# 1377 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_ADELEINE}I'll be honest, I haven't really thought\n"
	.string "too hard about the Royal Royale's prize.\p"
	.string "Being king just isn't my style, y'know?\n"
	.string "I don't stick to one place for too long.\p"
	.string "I'm in it to win it for the sake of it.\n"
	.string "I can't just let my rivals escape and\l"
	.string "get ahead of me, now, can I?\p"
	.string "Well, that, and also that Riri wasn't\n"
	.string "ready to say goodbye to you yet…$"

SummitArena_EventScript_GrandFinals_Text_5:
# 1395 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}Umm… I'm a little nervous… I've never\n"
	.string "had to face Kirby in anything before…\p"
	.string "Usually, he's the one always helping me\n"
	.string "out and putting a smile on my face…\p"
	.string "Um, um! But just because you're so kind\n"
	.string "doesn't mean I'll go easy on you!\p"
	.string "I'm gonna give it my best, just like\n"
	.string "Adeleine, and we're gonna win!$"

SummitArena_EventScript_GrandFinals_Text_6:
# 1409 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}Umm!! Excuse me!! Don't speak for me!!!\p"
	.string "We don't need a good reason to be here!\n"
	.string "We don't have to explain anything!\p"
	.string "Adeleine and I are gonna win now so you\n"
	.string "can forget what you just heard!!$"

SummitArena_EventScript_GrandFinals_Text_7:
# 1419 "data/maps/SummitArena/scripts.pory"
	.string "It's come down to Kirby vs. Adeleine &\n"
	.string "Ribbon!\p"
	.string "Who will reign supreme in the Arena?!\p"
	.string "Everyone make some noiseeeee!!!!!$"

SummitArena_EventScript_GrandFinals_Text_8:
# 1436 "data/maps/SummitArena/scripts.pory"
	.string "Folks… the winds of change are blowing.\n"
	.string "The first to clear half of the Arenas…\p"
	.string "It's the pink puffball himself!\n"
	.string "KIRBY WINS!$"

SummitArena_EventScript_GrandFinals_Text_9:
# 1452 "data/maps/SummitArena/scripts.pory"
	.string "KIRBY! KIRBY! KIRBY! KIRBY!$"

SummitArena_EventScript_GrandFinals_Text_10:
# 1458 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_RIBBON}Sniffle… we tried so hard…$"

SummitArena_EventScript_GrandFinals_Text_11:
# 1462 "data/maps/SummitArena/scripts.pory"
	.string "{SPEAKER NAME_ADELEINE}Hey, don't cry, Riri… sorry, Kirbs,\n"
	.string "but let's catch up afterwards, okay?$"

SummitArena_EventScript_Victory_Text_0:
# 1498 "data/maps/SummitArena/scripts.pory"
	.string "Congratulations again on conquering\n"
	.string "the Summit Arena, Kirby!\p"
	.string "Here's your reward to commemorate the\n"
	.string "occasion: the Summit Brooch!$"

SummitArena_EventScript_Victory_Text_1:
# 1503 "data/maps/SummitArena/scripts.pory"
	.string "Kirby received the Summit Brooch\n"
	.string "from Commentator Waddle Dee!$"

SummitArena_EventScript_Victory_Text_2:
# 1508 "data/maps/SummitArena/scripts.pory"
	.string "This Brooch certifies that you'll be\n"
	.string "able to safely train stronger Helpers.\p"
	.string "I'm sure we'll see each other again\n"
	.string "at the next Arena. Until then!$"

SummitArena_Text_GentlemanPreBrooch::
# 347 "data/maps/SummitArena/scripts.pory"
	.string "It's a miracle these waterfalls haven't\n"
	.string "frozen over, what with how cold it is.\p"
	.string "Put on a good show so I don't regret\n"
	.string "attending this unforgiving venue, hm?$"

SummitArena_Text_GentlemanPostBrooch::
# 356 "data/maps/SummitArena/scripts.pory"
	.string "Ho ho ho! That was splendid! You've made\n"
	.string "every minute here worth the price!$"

SummitArena_Text_CamperPreBrooch::
# 392 "data/maps/SummitArena/scripts.pory"
	.string "There's a few early contenders for the\n"
	.string "Royal Royale's crown so far, and I\l"
	.string "heard they're all gathering here now.\p"
	.string "This is going to be a really packed\n"
	.string "Arena lineup, no doubt about it!$"

SummitArena_Text_CamperPostBrooch::
# 402 "data/maps/SummitArena/scripts.pory"
	.string "Wow, you were awesome! You went up\n"
	.string "against so many strong opponents!\p"
	.string "You really might have what it takes to\n"
	.string "win the entire Royal Royale!$"

SummitArena_EventScript_SoldierPreBrooch::
# 441 "data/maps/SummitArena/scripts.pory"
	.string "I should be at my post in Quiet Forest,\n"
	.string "but us soldiers need breaks too.\p"
	.string "I'm looking forward to seeing your\n"
	.string "battles in the Arena!$"

SummitArena_EventScript_SoldierPostBrooch::
# 450 "data/maps/SummitArena/scripts.pory"
	.string "That was great! Congratulations on\n"
	.string "winning your fourth Brooch!\p"
	.string "I should be getting back to my post\n"
	.string "soon. Don't want any trouble…$"

SummitArena_EventScript_GreenFairyPreBrooch::
# 489 "data/maps/SummitArena/scripts.pory"
	.string "Apparently, another arena was having\n"
	.string "trouble with a group of competitors\l"
	.string "teaming up to rig the Arena.\p"
	.string "This Arena's solution was to let teams\n"
	.string "battle in tandem against each other.\l"
	.string "Ain't that smart?$"

SummitArena_EventScript_GreenFairyPostBrooch::
# 500 "data/maps/SummitArena/scripts.pory"
	.string "You're pretty devilish to go up against\n"
	.string "a bunch of teams all by yourself!\p"
	.string "And the most astonishing thing? You\n"
	.string "actually won the whole Arena!$"

SummitArena_Text_FairyPreBrooch::
# 569 "data/maps/SummitArena/scripts.pory"
	.string "Ribbon and Adeleine are the ultimate\n"
	.string "duo in my eyes. No one else comes close!\p"
	.string "They both love to use Fairy-type\n"
	.string "Helpers, and their moves are so in sync!$"

SummitArena_Text_FairyPostBrooch::
# 578 "data/maps/SummitArena/scripts.pory"
	.string "If you beat both Adeleine AND Ribbon on\n"
	.string "your own, you must be pretty good…\p"
	.string "Guess I should've expected that from\n"
	.string "such a close friend of theirs, huh?$"

SummitArena_Text_YoungsterPreBrooch::
# 587 "data/maps/SummitArena/scripts.pory"
	.string "Why did they make the arena seats out\n"
	.string "of ice? I'm shivering sitting here…$"

SummitArena_Text_YoungsterPostBrooch::
# 593 "data/maps/SummitArena/scripts.pory"
	.string "You put up a really good fight! Some of\n"
	.string "those battles had me glued to my seat!\p"
	.string "…it's definitely not that I froze over\n"
	.string "sitting here for so long, right?$"

SummitArena_Text_Challenger1::
# 855 "data/maps/SummitArena/scripts.pory"
	.string "You broke right through our Ice-type\n"
	.string "combination…$"

SummitArena_Text_Partner1::
# 861 "data/maps/SummitArena/scripts.pory"
	.string "No, I'm not sad… I just have snowdrops\n"
	.string "falling from my eyes…$"

SummitArena_Text_Challenger2::
# 925 "data/maps/SummitArena/scripts.pory"
	.string "Great jah… ahh… aaaaah-CHOO!!!$"

SummitArena_Text_Partner2::
# 930 "data/maps/SummitArena/scripts.pory"
	.string "I need to get out of this awful\n"
	.string "snow…$"

SummitArena_Text_Challenger3::
# 994 "data/maps/SummitArena/scripts.pory"
	.string "You're giving us fairies a bad rep!\n"
	.string "The Waddle Dees will think we're weak!$"

SummitArena_Text_Partner3::
# 1000 "data/maps/SummitArena/scripts.pory"
	.string "I thought fairies were supposed to be\n"
	.string "the best at playing games…$"

SummitArena_Text_BandanaWaddleDee::
# 1090 "data/maps/SummitArena/scripts.pory"
	.string "Am I ever going to catch up to you…?$"

SummitArena_Text_Adeleine::
# 1485 "data/maps/SummitArena/scripts.pory"
	.string "Haha… I can't help but laugh, even when\n"
	.string "I lost. You're amazing, Kirbs!$"

SummitArena_Text_Ribbon::
# 1491 "data/maps/SummitArena/scripts.pory"
	.string "……uwahh!!!$"
