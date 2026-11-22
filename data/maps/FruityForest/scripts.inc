# 1 "data/maps/FruityForest/scripts.pory"

# 2 "data/maps/FruityForest/scripts.pory"
FruityForest_MapScripts::
# 3 "data/maps/FruityForest/scripts.pory"
    map_script MAP_SCRIPT_ON_LOAD, FruityForest_OnLoad
# 4 "data/maps/FruityForest/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, FruityForest_OnFrame
# 5 "data/maps/FruityForest/scripts.pory"
	.byte 0
# 6 "data/maps/FruityForest/scripts.pory"

# 7 "data/maps/FruityForest/scripts.pory"
FruityForest_OnLoad::
# 8 "data/maps/FruityForest/scripts.pory"
	call_if_set FLAG_HIDE_FRUITY_FOREST_NPCS, FruityForest_EventScript_HideNPCs
# 9 "data/maps/FruityForest/scripts.pory"
	end
# 10 "data/maps/FruityForest/scripts.pory"

# 11 "data/maps/FruityForest/scripts.pory"
FruityForest_OnFrame::
# 12 "data/maps/FruityForest/scripts.pory"
	map_script_2 VAR_FRUITY_FOREST_STATE, 0, FruityForest_EventScript_FirstEntrance
# 13 "data/maps/FruityForest/scripts.pory"
	.2byte 0

FruityForest_EventScript_HideNPCs::
# 18 "data/maps/FruityForest/scripts.pory"
	compare VAR_FRUITY_FOREST_STATE, 3
	goto_if_ge FruityForest_EventScript_HideNPCs_1
	return

FruityForest_EventScript_HideNPCs_1:
# 20 "data/maps/FruityForest/scripts.pory"
	setflag FLAG_HIDE_FRUITY_FOREST_BWD
	return


FruityForest_EventScript_Trainer1::
# 26 "data/maps/FruityForest/scripts.pory"
	trainerbattle_single TRAINER_GRUNT_AQUA_HIDEOUT_6, FruityForest_Text_Trainer1Intro, FruityForest_Text_Trainer1Defeated
# 27 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_Text_Trainer1Post, MSGBOX_AUTOCLOSE
	return


FruityForest_EventScript_Trainer2::
# 52 "data/maps/FruityForest/scripts.pory"
	trainerbattle_single TRAINER_FREDRICK, FruityForest_Text_Trainer2Intro, FruityForest_Text_Trainer2Defeated
# 53 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_Text_Trainer2Post, MSGBOX_AUTOCLOSE
	return


FruityForest_EventScript_Trainer3::
# 74 "data/maps/FruityForest/scripts.pory"
	trainerbattle_single TRAINER_MATT, FruityForest_Text_Trainer3Intro, FruityForest_Text_Trainer3Defeated
# 75 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_Text_Trainer3Post, MSGBOX_AUTOCLOSE
	return


FruityForest_EventScript_Trainer4::
# 100 "data/maps/FruityForest/scripts.pory"
	trainerbattle_single TRAINER_ZANDER, FruityForest_Text_Trainer4Intro, FruityForest_Text_Trainer4Defeated
# 101 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_Text_Trainer4Post, MSGBOX_AUTOCLOSE
	return


FruityForest_EventScript_Trainer5::
# 127 "data/maps/FruityForest/scripts.pory"
	trainerbattle_single TRAINER_SHELLY_WEATHER_INSTITUTE, FruityForest_Text_Trainer5Intro, FruityForest_Text_Trainer5Defeated
# 128 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_Text_Trainer5Post, MSGBOX_AUTOCLOSE
	return


FruityForest_EventScript_Trainer6::
# 153 "data/maps/FruityForest/scripts.pory"
	trainerbattle_single TRAINER_SHELLY_SEAFLOOR_CAVERN, FruityForest_Text_Trainer6Intro, FruityForest_Text_Trainer6Defeated
# 154 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_Text_Trainer6Post, MSGBOX_AUTOCLOSE
	return


FruityForest_EventScript_Trainer7::
# 179 "data/maps/FruityForest/scripts.pory"
	trainerbattle_single TRAINER_ARCHIE, FruityForest_Text_Trainer7Intro, FruityForest_Text_Trainer7Defeated
# 180 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_Text_Trainer7Post, MSGBOX_AUTOCLOSE
	return


FruityForest_EventScript_Trainer8::
# 207 "data/maps/FruityForest/scripts.pory"
	trainerbattle_single TRAINER_LEAH, FruityForest_Text_Trainer8Intro, FruityForest_Text_Trainer8Defeated
# 208 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_Text_Trainer8Post, MSGBOX_AUTOCLOSE
	return


FruityForest_EventScript_WaddleDee::
# 236 "data/maps/FruityForest/scripts.pory"
	lock
# 237 "data/maps/FruityForest/scripts.pory"
	faceplayer
# 238 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_WaddleDee_Text_0
# 243 "data/maps/FruityForest/scripts.pory"
	release
	return


FruityForest_EventScript_BandanaWaddleDee::
# 248 "data/maps/FruityForest/scripts.pory"
	lock
# 249 "data/maps/FruityForest/scripts.pory"
	compare VAR_FRUITY_FOREST_STATE, 3
	goto_if_ge FruityForest_EventScript_BandanaWaddleDee_2
# 277 "data/maps/FruityForest/scripts.pory"
	faceplayer
# 278 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_BandanaWaddleDee_Text_2
FruityForest_EventScript_BandanaWaddleDee_1:
# 287 "data/maps/FruityForest/scripts.pory"
	release
	return

FruityForest_EventScript_BandanaWaddleDee_2:
# 251 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_BandanaWaddleDee_Text_0
# 252 "data/maps/FruityForest/scripts.pory"
	closemessage
# 253 "data/maps/FruityForest/scripts.pory"
	faceplayer
# 254 "data/maps/FruityForest/scripts.pory"
	delay 30
# 255 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_BandanaWaddleDee_Text_1
# 260 "data/maps/FruityForest/scripts.pory"
	closemessage
# 261 "data/maps/FruityForest/scripts.pory"
	getobjectfacingdirection LOCALID_BWD_FOREST, VAR_TEMP_7
# 262 "data/maps/FruityForest/scripts.pory"
	compare VAR_TEMP_7, DIR_EAST
	goto_if_eq FruityForest_EventScript_BandanaWaddleDee_6
# 268 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_BWD_FOREST, FruityForest_EventScript_BandanaWaddleDee_Movement_1
FruityForest_EventScript_BandanaWaddleDee_5:
# 270 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 271 "data/maps/FruityForest/scripts.pory"
	removeobject LOCALID_BWD_FOREST
# 272 "data/maps/FruityForest/scripts.pory"
	setvar VAR_FRUITY_FOREST_STATE, 4
# 273 "data/maps/FruityForest/scripts.pory"
	setflag FLAG_HIDE_FRUITY_FOREST_BWD
	goto FruityForest_EventScript_BandanaWaddleDee_1

FruityForest_EventScript_BandanaWaddleDee_6:
# 264 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_BWD_FOREST, FruityForest_EventScript_BandanaWaddleDee_Movement_0
	goto FruityForest_EventScript_BandanaWaddleDee_5


FruityForest_EventScript_FirstEntrance::
# 292 "data/maps/FruityForest/scripts.pory"
	lock
# 293 "data/maps/FruityForest/scripts.pory"
	turnobject LOCALID_PITCH_MAMA, DIR_SOUTH
# 294 "data/maps/FruityForest/scripts.pory"
	turnobject LOCALID_BWD_FOREST, DIR_SOUTH
# 295 "data/maps/FruityForest/scripts.pory"
	playse SE_PIN
# 296 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH_MAMA, Common_Movement_ExclamationMark
# 297 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 298 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_FirstEntrance_Text_0
# 299 "data/maps/FruityForest/scripts.pory"
	closemessage
# 300 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PLAYER, FruityForest_EventScript_FirstEntrance_Movement_0
# 301 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 302 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH_MAMA, FruityForest_EventScript_FirstEntrance_Movement_1
# 303 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 304 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_FirstEntrance_Text_1
# 312 "data/maps/FruityForest/scripts.pory"
	setvar VAR_FRUITY_FOREST_STATE, 1
# 313 "data/maps/FruityForest/scripts.pory"
	release
	return


FruityForest_EventScript_PitchMama::
# 318 "data/maps/FruityForest/scripts.pory"
	lock
# 319 "data/maps/FruityForest/scripts.pory"
	goto_if_set FLAG_FOUND_PITCH, FruityForest_EventScript_PitchMama_2
# 413 "data/maps/FruityForest/scripts.pory"
	faceplayer
# 414 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_11
FruityForest_EventScript_PitchMama_1:
# 422 "data/maps/FruityForest/scripts.pory"
	release
	return

FruityForest_EventScript_PitchMama_2:
# 321 "data/maps/FruityForest/scripts.pory"
	getobjectfacingdirection LOCALID_PLAYER, VAR_RESULT
# 322 "data/maps/FruityForest/scripts.pory"
	compare VAR_RESULT, DIR_SOUTH
	goto_if_eq FruityForest_EventScript_PitchMama_6
FruityForest_EventScript_PitchMama_5:
# 327 "data/maps/FruityForest/scripts.pory"
	compare VAR_RESULT, DIR_EAST
	goto_if_eq FruityForest_EventScript_PitchMama_9
FruityForest_EventScript_PitchMama_8:
# 332 "data/maps/FruityForest/scripts.pory"
	addobject LOCALID_PITCH
# 333 "data/maps/FruityForest/scripts.pory"
	setobjectxy LOCALID_PITCH, 18, 42
# 334 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH, FruityForest_EventScript_PitchMama_Movement_2
# 335 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 336 "data/maps/FruityForest/scripts.pory"
	turnobject LOCALID_PITCH_MAMA, DIR_WEST
# 337 "data/maps/FruityForest/scripts.pory"
	turnobject LOCALID_BWD_FOREST, DIR_WEST
# 338 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_0
# 339 "data/maps/FruityForest/scripts.pory"
	closemessage
# 340 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH_MAMA, FruityForest_EventScript_PitchMama_Movement_3
# 341 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 342 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_1
# 344 "data/maps/FruityForest/scripts.pory"
	turnobject LOCALID_PITCH_MAMA, DIR_SOUTH
# 345 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_2
# 347 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_3
# 352 "data/maps/FruityForest/scripts.pory"
	closemessage
# 353 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH_MAMA, FruityForest_EventScript_PitchMama_Movement_4
# 354 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 355 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_4
# 359 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH_MAMA, FruityForest_EventScript_PitchMama_Movement_5
# 360 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_5
# 366 "data/maps/FruityForest/scripts.pory"
	closemessage
# 367 "data/maps/FruityForest/scripts.pory"
	playse SE_LEDGE
# 368 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH, FruityForest_EventScript_PitchMama_Movement_6
# 369 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 370 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_6
# 371 "data/maps/FruityForest/scripts.pory"
	turnobject LOCALID_PITCH, DIR_SOUTH
# 372 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_7
# 374 "data/maps/FruityForest/scripts.pory"
	setspeaker NULL
# 375 "data/maps/FruityForest/scripts.pory"
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
# 376 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_8
# 378 "data/maps/FruityForest/scripts.pory"
	waitfanfare
# 379 "data/maps/FruityForest/scripts.pory"
	waitmessage
# 380 "data/maps/FruityForest/scripts.pory"
	turnobject LOCALID_PITCH, DIR_EAST
# 381 "data/maps/FruityForest/scripts.pory"
	turnobject LOCALID_PITCH_MAMA, DIR_WEST
# 382 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_9
# 384 "data/maps/FruityForest/scripts.pory"
	closemessage
# 385 "data/maps/FruityForest/scripts.pory"
	turnobject LOCALID_BWD_FOREST, DIR_SOUTH
# 386 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PLAYER, FruityForest_EventScript_PitchMama_Movement_7
# 387 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH, FruityForest_EventScript_PitchMama_Movement_8
# 388 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH_MAMA, FruityForest_EventScript_PitchMama_Movement_9
# 389 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 390 "data/maps/FruityForest/scripts.pory"
	removeobject LOCALID_PITCH_MAMA
# 391 "data/maps/FruityForest/scripts.pory"
	playse SE_EXIT
# 392 "data/maps/FruityForest/scripts.pory"
	delay 30
# 393 "data/maps/FruityForest/scripts.pory"
	removeobject LOCALID_PITCH
# 394 "data/maps/FruityForest/scripts.pory"
	playse SE_EXIT
# 395 "data/maps/FruityForest/scripts.pory"
	waitse
# 396 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_PitchMama_Text_10
# 401 "data/maps/FruityForest/scripts.pory"
	closemessage
# 402 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_BWD_FOREST, FruityForest_EventScript_PitchMama_Movement_10
# 403 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 404 "data/maps/FruityForest/scripts.pory"
	removeobject LOCALID_BWD_FOREST
# 405 "data/maps/FruityForest/scripts.pory"
	setobjectxyperm LOCALID_BWD_FOREST, 35, 31
# 406 "data/maps/FruityForest/scripts.pory"
	clearflag FLAG_HIDE_FRUITY_FOREST_BWD
# 407 "data/maps/FruityForest/scripts.pory"
	addobject LOCALID_BWD_FOREST
# 408 "data/maps/FruityForest/scripts.pory"
	setflag FLAG_HIDE_FRUITY_FOREST_NPCS
# 409 "data/maps/FruityForest/scripts.pory"
	setvar VAR_FRUITY_FOREST_STATE, 3
	goto FruityForest_EventScript_PitchMama_1

FruityForest_EventScript_PitchMama_6:
# 324 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PLAYER, FruityForest_EventScript_PitchMama_Movement_0
# 325 "data/maps/FruityForest/scripts.pory"
	waitmovement
	goto FruityForest_EventScript_PitchMama_5

FruityForest_EventScript_PitchMama_9:
# 329 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PLAYER, FruityForest_EventScript_PitchMama_Movement_1
# 330 "data/maps/FruityForest/scripts.pory"
	waitmovement
	goto FruityForest_EventScript_PitchMama_8


FruityForest_EventScript_Pitch::
# 427 "data/maps/FruityForest/scripts.pory"
	lock
# 428 "data/maps/FruityForest/scripts.pory"
	faceplayer
# 429 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_Pitch_Text_0
# 452 "data/maps/FruityForest/scripts.pory"
	closemessage
# 453 "data/maps/FruityForest/scripts.pory"
	getobjectfacingdirection LOCALID_PITCH, VAR_RESULT
# 454 "data/maps/FruityForest/scripts.pory"
	compare VAR_RESULT, DIR_NORTH
	goto_if_eq FruityForest_EventScript_Pitch_2
# 459 "data/maps/FruityForest/scripts.pory"
	compare VAR_RESULT, DIR_SOUTH
	goto_if_eq FruityForest_EventScript_Pitch_3
# 464 "data/maps/FruityForest/scripts.pory"
	compare VAR_RESULT, DIR_EAST
	goto_if_eq FruityForest_EventScript_Pitch_4
# 469 "data/maps/FruityForest/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq FruityForest_EventScript_Pitch_5
FruityForest_EventScript_Pitch_1:
# 474 "data/maps/FruityForest/scripts.pory"
	removeobject LOCALID_PITCH
# 475 "data/maps/FruityForest/scripts.pory"
	setflag FLAG_FOUND_PITCH
# 476 "data/maps/FruityForest/scripts.pory"
	setvar VAR_FRUITY_FOREST_STATE, 2
# 477 "data/maps/FruityForest/scripts.pory"
	playfanfare MUS_LEVEL_UP
# 478 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_Pitch_Text_1
# 480 "data/maps/FruityForest/scripts.pory"
	waitfanfare
# 481 "data/maps/FruityForest/scripts.pory"
	waitmessage
# 482 "data/maps/FruityForest/scripts.pory"
	release
	return

FruityForest_EventScript_Pitch_2:
# 456 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH, FruityForest_EventScript_FirstEntrance_Movement_0
# 457 "data/maps/FruityForest/scripts.pory"
	waitmovement
	goto FruityForest_EventScript_Pitch_1

FruityForest_EventScript_Pitch_3:
# 461 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH, FruityForest_EventScript_Pitch_Movement_0
# 462 "data/maps/FruityForest/scripts.pory"
	waitmovement
	goto FruityForest_EventScript_Pitch_1

FruityForest_EventScript_Pitch_4:
# 466 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH, FruityForest_EventScript_Pitch_Movement_1
# 467 "data/maps/FruityForest/scripts.pory"
	waitmovement
	goto FruityForest_EventScript_Pitch_1

FruityForest_EventScript_Pitch_5:
# 471 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PITCH, FruityForest_EventScript_Pitch_Movement_2
# 472 "data/maps/FruityForest/scripts.pory"
	waitmovement
	goto FruityForest_EventScript_Pitch_1


FruityForest_EventScript_ReturnPitch::
# 487 "data/maps/FruityForest/scripts.pory"
	lock
# 488 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_BWD_FOREST, FruityForest_EventScript_ReturnPitch_Movement_0
# 489 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 490 "data/maps/FruityForest/scripts.pory"
	msgbox FruityForest_EventScript_ReturnPitch_Text_0
# 491 "data/maps/FruityForest/scripts.pory"
	closemessage
# 492 "data/maps/FruityForest/scripts.pory"
	applymovement LOCALID_PLAYER, FruityForest_EventScript_Pitch_Movement_1
# 493 "data/maps/FruityForest/scripts.pory"
	waitmovement
# 494 "data/maps/FruityForest/scripts.pory"
	release
	return


# 264 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_BandanaWaddleDee_Movement_0:
# 264 "data/maps/FruityForest/scripts.pory"
	walk_up
# 264 "data/maps/FruityForest/scripts.pory"
	walk_right
# 264 "data/maps/FruityForest/scripts.pory"
	walk_right
# 264 "data/maps/FruityForest/scripts.pory"
	walk_right
# 264 "data/maps/FruityForest/scripts.pory"
	walk_right
# 264 "data/maps/FruityForest/scripts.pory"
	walk_up
# 264 "data/maps/FruityForest/scripts.pory"
	walk_up
# 264 "data/maps/FruityForest/scripts.pory"
	walk_up
# 264 "data/maps/FruityForest/scripts.pory"
	walk_up
# 264 "data/maps/FruityForest/scripts.pory"
	walk_up
# 264 "data/maps/FruityForest/scripts.pory"
	walk_up
# 264 "data/maps/FruityForest/scripts.pory"
	walk_up
# 264 "data/maps/FruityForest/scripts.pory"
	walk_up
	step_end

# 268 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_BandanaWaddleDee_Movement_1:
# 268 "data/maps/FruityForest/scripts.pory"
	walk_right
# 268 "data/maps/FruityForest/scripts.pory"
	walk_right
# 268 "data/maps/FruityForest/scripts.pory"
	walk_right
# 268 "data/maps/FruityForest/scripts.pory"
	walk_right
# 268 "data/maps/FruityForest/scripts.pory"
	walk_up
# 268 "data/maps/FruityForest/scripts.pory"
	walk_up
# 268 "data/maps/FruityForest/scripts.pory"
	walk_up
# 268 "data/maps/FruityForest/scripts.pory"
	walk_up
# 268 "data/maps/FruityForest/scripts.pory"
	walk_up
# 268 "data/maps/FruityForest/scripts.pory"
	walk_up
# 268 "data/maps/FruityForest/scripts.pory"
	walk_up
# 268 "data/maps/FruityForest/scripts.pory"
	walk_up
# 268 "data/maps/FruityForest/scripts.pory"
	walk_up
	step_end

# 300 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_FirstEntrance_Movement_0:
# 300 "data/maps/FruityForest/scripts.pory"
	walk_up
	step_end

# 302 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_FirstEntrance_Movement_1:
# 302 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_down
# 302 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_down
# 302 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_down
# 302 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_down
# 302 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_down
# 302 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_down
	step_end

# 324 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_0:
# 324 "data/maps/FruityForest/scripts.pory"
	walk_left
# 324 "data/maps/FruityForest/scripts.pory"
	walk_down
# 324 "data/maps/FruityForest/scripts.pory"
	walk_down
# 324 "data/maps/FruityForest/scripts.pory"
	walk_right
# 324 "data/maps/FruityForest/scripts.pory"
	walk_in_place_up
	step_end

# 329 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_1:
# 329 "data/maps/FruityForest/scripts.pory"
	walk_down
# 329 "data/maps/FruityForest/scripts.pory"
	walk_right
# 329 "data/maps/FruityForest/scripts.pory"
	walk_in_place_up
	step_end

# 334 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_2:
# 334 "data/maps/FruityForest/scripts.pory"
	walk_left
# 334 "data/maps/FruityForest/scripts.pory"
	walk_up
# 334 "data/maps/FruityForest/scripts.pory"
	walk_in_place_right
	step_end

# 340 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_3:
# 340 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_left
# 340 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_left
# 340 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_left
# 340 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_left
# 340 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_left
# 340 "data/maps/FruityForest/scripts.pory"
	walk_in_place_faster_left
	step_end

# 353 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_4:
# 353 "data/maps/FruityForest/scripts.pory"
	face_left
# 353 "data/maps/FruityForest/scripts.pory"
	delay_16
# 353 "data/maps/FruityForest/scripts.pory"
	delay_16
# 353 "data/maps/FruityForest/scripts.pory"
	face_down
# 353 "data/maps/FruityForest/scripts.pory"
	delay_16
# 353 "data/maps/FruityForest/scripts.pory"
	delay_16
# 353 "data/maps/FruityForest/scripts.pory"
	face_left
# 353 "data/maps/FruityForest/scripts.pory"
	delay_16
# 353 "data/maps/FruityForest/scripts.pory"
	delay_16
	step_end

# 359 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_5:
# 359 "data/maps/FruityForest/scripts.pory"
	face_down
# 359 "data/maps/FruityForest/scripts.pory"
	delay_16
# 359 "data/maps/FruityForest/scripts.pory"
	delay_16
	step_end

# 368 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_6:
# 368 "data/maps/FruityForest/scripts.pory"
	jump_in_place_right
	step_end

# 386 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_7:
# 386 "data/maps/FruityForest/scripts.pory"
	walk_left
# 386 "data/maps/FruityForest/scripts.pory"
	walk_in_place_right
	step_end

# 387 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_8:
# 387 "data/maps/FruityForest/scripts.pory"
	walk_right
# 387 "data/maps/FruityForest/scripts.pory"
	walk_down
# 387 "data/maps/FruityForest/scripts.pory"
	walk_down
# 387 "data/maps/FruityForest/scripts.pory"
	walk_down
# 387 "data/maps/FruityForest/scripts.pory"
	walk_down
# 387 "data/maps/FruityForest/scripts.pory"
	walk_down
# 387 "data/maps/FruityForest/scripts.pory"
	walk_down
# 387 "data/maps/FruityForest/scripts.pory"
	walk_down
# 387 "data/maps/FruityForest/scripts.pory"
	walk_down
	step_end

# 388 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_9:
# 388 "data/maps/FruityForest/scripts.pory"
	walk_down
# 388 "data/maps/FruityForest/scripts.pory"
	walk_down
# 388 "data/maps/FruityForest/scripts.pory"
	walk_down
# 388 "data/maps/FruityForest/scripts.pory"
	walk_down
# 388 "data/maps/FruityForest/scripts.pory"
	walk_down
# 388 "data/maps/FruityForest/scripts.pory"
	walk_down
# 388 "data/maps/FruityForest/scripts.pory"
	walk_down
	step_end

# 402 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_PitchMama_Movement_10:
# 402 "data/maps/FruityForest/scripts.pory"
	walk_up
# 402 "data/maps/FruityForest/scripts.pory"
	walk_up
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
# 402 "data/maps/FruityForest/scripts.pory"
	walk_right
	step_end

# 461 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_Pitch_Movement_0:
# 461 "data/maps/FruityForest/scripts.pory"
	walk_down
	step_end

# 466 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_Pitch_Movement_1:
# 466 "data/maps/FruityForest/scripts.pory"
	walk_right
	step_end

# 471 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_Pitch_Movement_2:
# 471 "data/maps/FruityForest/scripts.pory"
	walk_left
	step_end

# 488 "data/maps/FruityForest/scripts.pory"
FruityForest_EventScript_ReturnPitch_Movement_0:
# 488 "data/maps/FruityForest/scripts.pory"
	walk_in_place_left
	step_end

FruityForest_EventScript_WaddleDee_Text_0:
# 238 "data/maps/FruityForest/scripts.pory"
	.string "This forest is really dense… even the\n"
	.string "little plants are tough to get around.\p"
	.string "You probably won't make it far if you\n"
	.string "don't have a good way to get past them.$"

FruityForest_EventScript_BandanaWaddleDee_Text_0:
# 251 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Hm… looks like this path's a dead end.$"

FruityForest_EventScript_BandanaWaddleDee_Text_1:
# 255 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Did you follow me all the way back here\n"
	.string "just to try and tell me that? Gee…\p"
	.string "Well, thanks, Kirby. I'll find my way\n"
	.string "around from here, I promise.$"

FruityForest_EventScript_BandanaWaddleDee_Text_2:
# 278 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}…well, I didn't expect to run into you\n"
	.string "again so soon, Kirby!\p"
	.string "Do you think you can go deeper into the\n"
	.string "forest and look for Pitch?\p"
	.string "I'm watching the exit on this end just\n"
	.string "in case he comes this way…$"

FruityForest_EventScript_FirstEntrance_Text_0:
# 298 "data/maps/FruityForest/scripts.pory"
	.string "Oh, you there! Please help me!$"

FruityForest_EventScript_FirstEntrance_Text_1:
# 304 "data/maps/FruityForest/scripts.pory"
	.string "Sniffle… my poor little baby has gone\n"
	.string "missing in the forest!\p"
	.string "I've looked everywhere, and I haven't\n"
	.string "been able to find him.\p"
	.string "Please! You must help me find my\n"
	.string "darling Pitch!$"

FruityForest_EventScript_PitchMama_Text_0:
# 338 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_PITCH}Mama!$"

FruityForest_EventScript_PitchMama_Text_1:
# 342 "data/maps/FruityForest/scripts.pory"
	.string "My baby Pitch! Ohh, I'm so relieved to\n"
	.string "see you! You're not hurt, are you?$"

FruityForest_EventScript_PitchMama_Text_2:
# 345 "data/maps/FruityForest/scripts.pory"
	.string "I can't thank you enough for finding\n"
	.string "my darling son!$"

FruityForest_EventScript_PitchMama_Text_3:
# 347 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_PITCH}Mama, Kirby's going on an adventure with\n"
	.string "Helpers! Can I pleaaaase go with him?\p"
	.string "I promise I'll be safe with him! We\n"
	.string "worked together to get here!$"

FruityForest_EventScript_PitchMama_Text_4:
# 355 "data/maps/FruityForest/scripts.pory"
	.string "After all this trouble you caused,\n"
	.string "you're asking to leave AGAIN?\p"
	.string "…$"

FruityForest_EventScript_PitchMama_Text_5:
# 360 "data/maps/FruityForest/scripts.pory"
	.string "…Kirby. As much as I hate to admit it,\n"
	.string "I'm worried Pitch won't sit still.\p"
	.string "It might be time to let him spread his\n"
	.string "wings a little bit. As long as you're\l"
	.string "willing to supervise him, of course!$"

FruityForest_EventScript_PitchMama_Text_6:
# 370 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_PITCH}Yaaaaaaay! Thank you, Mama!$"

FruityForest_EventScript_PitchMama_Text_7:
# 372 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_PITCH}I know! Kirby, I'll give you my number!\n"
	.string "That way, I can come whenever you want!$"

FruityForest_EventScript_PitchMama_Text_8:
# 376 "data/maps/FruityForest/scripts.pory"
	.string "Obtained {COLOR RED}Pitch's phone number{COLOR DARK_GRAY}!\n"
	.string "Now you can call for Pitch's help!$"

FruityForest_EventScript_PitchMama_Text_9:
# 382 "data/maps/FruityForest/scripts.pory"
	.string "Now then, my little birdie, we must be on\n"
	.string "our way! Say bye to your friends!$"

FruityForest_EventScript_PitchMama_Text_10:
# 396 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}I'm glad Pitch and his mother were\n"
	.string "reunited. And you got a new teammate\l"
	.string "out of the event, too!\p"
	.string "Well, for real now, catch you later!$"

FruityForest_EventScript_PitchMama_Text_11:
# 414 "data/maps/FruityForest/scripts.pory"
	.string "Piiiiiiitch! Where aaaare youuuu?\p"
	.string "Ohhh… what if something happened to\n"
	.string "him…? No! I can't assume the worst!\p"
	.string "Please, you must help me find my\n"
	.string "darling Pitch!$"

FruityForest_EventScript_Pitch_Text_0:
# 429 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_PITCH}Kirby? Is that you?\n"
	.string "What are you doing here?\p"
	.string "Huh? Mama is looking for me? Oh,\n"
	.string "I'm sorry… I didn't mean to worry her…\p"
	.string "I really wanted to try catching a\n"
	.string "Helper, but Mama wouldn't let me.\p"
	.string "It's no fair… I came all this way\n"
	.string "thinking I could find something cool…\p"
	.string "Wait… Kirby! Those are some cool\n"
	.string "Helpers you have there!\p"
	.string "Awesome! Are you finding lots of\n"
	.string "Helpers? Can I come with you?\p"
	.string "I'll even help you! I'm really good\n"
	.string "at cutting down little trees, you see.\p"
	.string "Let's go ask Mama! With my help, finding\n"
	.string "where she's waiting should be easy!$"

FruityForest_EventScript_Pitch_Text_1:
# 478 "data/maps/FruityForest/scripts.pory"
	.string "You found Pitch! Use his ability to cut\n"
	.string "trees to take him back to the entrance!$"

FruityForest_EventScript_ReturnPitch_Text_0:
# 490 "data/maps/FruityForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Kirby! That way's a dead end.$"

FruityForest_Text_Trainer1Intro::
# 30 "data/maps/FruityForest/scripts.pory"
	.string "You're wondering why I would bring a\n"
	.string "parasol to a shaded place like this?$"

FruityForest_Text_Trainer1Defeated::
# 36 "data/maps/FruityForest/scripts.pory"
	.string "Tee hee! Okay, I'll tell you my secret!$"

FruityForest_Text_Trainer1Post::
# 41 "data/maps/FruityForest/scripts.pory"
	.string "You see, Capillers are known to drop\n"
	.string "from trees and startle travelers.\p"
	.string "My trusty parasol makes sure they\n"
	.string "don't land on top of me!$"

FruityForest_Text_Trainer2Intro::
# 56 "data/maps/FruityForest/scripts.pory"
	.string "Nomf nomf… hrmf? Fyou wanf a baffle?$"

FruityForest_Text_Trainer2Defeated::
# 61 "data/maps/FruityForest/scripts.pory"
	.string "Buf I'm buffy eafing… nomf chomf…$"

FruityForest_Text_Trainer2Post::
# 66 "data/maps/FruityForest/scripts.pory"
	.string "Gulp… ahh, that was delicious!\n"
	.string "Nothing like a freshly picked apple!$"

FruityForest_Text_Trainer3Intro::
# 78 "data/maps/FruityForest/scripts.pory"
	.string "If I beat you in a Helper battle, do\n"
	.string "you think you could tell me the way out?$"

FruityForest_Text_Trainer3Defeated::
# 84 "data/maps/FruityForest/scripts.pory"
	.string "I'm gonna be late…$"

FruityForest_Text_Trainer3Post::
# 89 "data/maps/FruityForest/scripts.pory"
	.string "I got lost in the forest while trying\n"
	.string "to make a delivery.\p"
	.string "I feel like I must be getting close to\n"
	.string "the exit, though…$"

FruityForest_Text_Trainer4Intro::
# 104 "data/maps/FruityForest/scripts.pory"
	.string "Well, would you look at that! Seems like\n"
	.string "I've run into a hungry customer!$"

FruityForest_Text_Trainer4Defeated::
# 110 "data/maps/FruityForest/scripts.pory"
	.string "You've got a real appetite for Helper\n"
	.string "battles, don't you?$"

FruityForest_Text_Trainer4Post::
# 116 "data/maps/FruityForest/scripts.pory"
	.string "I'm picking fresh forest ingredients\n"
	.string "while the Waddle Dee Café is closed.\p"
	.string "It should reopen soon… I hope you'll\n"
	.string "stop by Waddle Dee Town when it does!$"

FruityForest_Text_Trainer5Intro::
# 131 "data/maps/FruityForest/scripts.pory"
	.string "Bug-type Helpers are my favorite!\n"
	.string "Let me show you why!$"

FruityForest_Text_Trainer5Defeated::
# 137 "data/maps/FruityForest/scripts.pory"
	.string "My beautiful bugs…!$"

FruityForest_Text_Trainer5Post::
# 142 "data/maps/FruityForest/scripts.pory"
	.string "None of my friends understand\n"
	.string "Bug-types the way I do…\p"
	.string "If only I knew someone who loved\n"
	.string "Bug-types as much as me!$"

FruityForest_Text_Trainer6Intro::
# 157 "data/maps/FruityForest/scripts.pory"
	.string "How dare you intrude upon the sacred\n"
	.string "forest?$"

FruityForest_Text_Trainer6Defeated::
# 163 "data/maps/FruityForest/scripts.pory"
	.string "No…! The forest's power… failed me…!$"

FruityForest_Text_Trainer6Post::
# 168 "data/maps/FruityForest/scripts.pory"
	.string "I imagine the guardian of the forest\n"
	.string "would sound something like that.\p"
	.string "To be honest, though, I've never even\n"
	.string "seen what they look like…$"

FruityForest_Text_Trainer7Intro::
# 183 "data/maps/FruityForest/scripts.pory"
	.string "Waaaah! A scary forest monster!$"

FruityForest_Text_Trainer7Defeated::
# 188 "data/maps/FruityForest/scripts.pory"
	.string "Huh…? Wait, that's just Kirby!$"

FruityForest_Text_Trainer7Post::
# 193 "data/maps/FruityForest/scripts.pory"
	.string "Sorry for mistaking you for a monster,\n"
	.string "Kirby!\p"
	.string "There's so many creepy Helpers in this\n"
	.string "place, it's put me on edge.\p"
	.string "Apples that chase you down, enormous\n"
	.string "worms… ugh, I need to get out of here!$"

FruityForest_Text_Trainer8Intro::
# 211 "data/maps/FruityForest/scripts.pory"
	.string "So you know a thing or two about\n"
	.string "cutting down trees, eh?\p"
	.string "Swell! Let's have a battle between\n"
	.string "lumberjacks then!$"

FruityForest_Text_Trainer8Defeated::
# 220 "data/maps/FruityForest/scripts.pory"
	.string "Hohoho! Your Helpers are grand!$"

FruityForest_Text_Trainer8Post::
# 225 "data/maps/FruityForest/scripts.pory"
	.string "Gnarled little trees can show up in\n"
	.string "the most inconvenient of spots.\p"
	.string "It's good you can handle them, but\n"
	.string "leave the real logging to me!$"
