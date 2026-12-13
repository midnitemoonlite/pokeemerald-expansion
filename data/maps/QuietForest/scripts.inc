# 1 "data/maps/QuietForest/scripts.pory"

# 2 "data/maps/QuietForest/scripts.pory"
QuietForest_MapScripts::
# 3 "data/maps/QuietForest/scripts.pory"
	.byte 0

QuietForest_EventScript_Sign::
# 8 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_Sign_Text_0, MSGBOX_SIGN
# 10 "data/maps/QuietForest/scripts.pory"
	closemessage
	return


QuietForest_EventScript_WaddleDee::
# 15 "data/maps/QuietForest/scripts.pory"
	lock
# 16 "data/maps/QuietForest/scripts.pory"
	faceplayer
# 17 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_WaddleDee_Text_0
# 19 "data/maps/QuietForest/scripts.pory"
	release
	return


QuietForest_EventScript_WaddleDee2::
# 24 "data/maps/QuietForest/scripts.pory"
	lock
# 25 "data/maps/QuietForest/scripts.pory"
	faceplayer
# 26 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_WaddleDee2_Text_0
# 37 "data/maps/QuietForest/scripts.pory"
	release
	return


QuietForest_EventScript_WaddleDee3::
# 42 "data/maps/QuietForest/scripts.pory"
	lock
# 43 "data/maps/QuietForest/scripts.pory"
	faceplayer
# 44 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_WaddleDee3_Text_0
# 52 "data/maps/QuietForest/scripts.pory"
	release
	return


QuietForest_EventScript_Aide::
# 57 "data/maps/QuietForest/scripts.pory"
	lock
# 58 "data/maps/QuietForest/scripts.pory"
	faceplayer
# 59 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_Aide_Text_0
# 69 "data/maps/QuietForest/scripts.pory"
	playse SE_SELECT
# 70 "data/maps/QuietForest/scripts.pory"
	closemessage
# 71 "data/maps/QuietForest/scripts.pory"
	delay 60
# 72 "data/maps/QuietForest/scripts.pory"
	call WaddleDeeTown_Lab_EvaluateCards
# 73 "data/maps/QuietForest/scripts.pory"
	compare VAR_0x8009, 50
	goto_if_ge QuietForest_EventScript_Aide_1
# 77 "data/maps/QuietForest/scripts.pory"
	compare VAR_0x8009, 50
	goto_if_lt QuietForest_EventScript_Aide_2
	return

QuietForest_EventScript_Aide_1:
# 75 "data/maps/QuietForest/scripts.pory"
	goto QuietForest_EventScript_AideSuccess
	return

QuietForest_EventScript_Aide_2:
# 79 "data/maps/QuietForest/scripts.pory"
	goto QuietForest_EventScript_AideFailure
	return


QuietForest_EventScript_AideSuccess::
# 85 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_AideSuccess_Text_0
# 92 "data/maps/QuietForest/scripts.pory"
	giveitem_msg WaddleDeeTown_Lab_ReceivedCatchingCharm, ITEM_CATCHING_CHARM, 1, MUS_RG_OBTAIN_KEY_ITEM
# 93 "data/maps/QuietForest/scripts.pory"
	giveitem ITEM_TM01
# 94 "data/maps/QuietForest/scripts.pory"
	giveitem ITEM_STAR_PIECE
# 95 "data/maps/QuietForest/scripts.pory"
	giveitem ITEM_QUICK_BALL, 10
# 96 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_AideSuccess_Text_1
# 107 "data/maps/QuietForest/scripts.pory"
	closemessage
# 108 "data/maps/QuietForest/scripts.pory"
	playse SE_EXIT
# 109 "data/maps/QuietForest/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 110 "data/maps/QuietForest/scripts.pory"
	setflag FLAG_BINDER_GATE_04
# 111 "data/maps/QuietForest/scripts.pory"
	removeobject LOCALID_FOREST_AIDE
# 112 "data/maps/QuietForest/scripts.pory"
	delay 30
# 113 "data/maps/QuietForest/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 114 "data/maps/QuietForest/scripts.pory"
	release
	return


QuietForest_EventScript_AideFailure::
# 119 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_AideFailure_Text_0
# 127 "data/maps/QuietForest/scripts.pory"
	release
	return


QuietForest_EventScript_Trainer1::
# 132 "data/maps/QuietForest/scripts.pory"
	trainerbattle_single TRAINER_CINDY_1, QuietForest_Text_Trainer1Intro, QuietForest_Text_Trainer1Defeated
# 133 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_Text_Trainer1Post, MSGBOX_AUTOCLOSE
	return


QuietForest_EventScript_Trainer2::
# 156 "data/maps/QuietForest/scripts.pory"
	trainerbattle_single TRAINER_DAPHNE, QuietForest_Text_Trainer2Intro, QuietForest_Text_Trainer2Defeated
# 157 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_Text_Trainer2Post, MSGBOX_AUTOCLOSE
	return


QuietForest_EventScript_Trainer3::
# 179 "data/maps/QuietForest/scripts.pory"
	trainerbattle_single TRAINER_GRUNT_SPACE_CENTER_2, QuietForest_Text_Trainer3Intro, QuietForest_Text_Trainer3Defeated
# 180 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_Text_Trainer3Post, MSGBOX_AUTOCLOSE
	return


QuietForest_EventScript_Trainer4::
# 203 "data/maps/QuietForest/scripts.pory"
	trainerbattle_single TRAINER_CINDY_2, QuietForest_Text_Trainer4Intro, QuietForest_Text_Trainer4Defeated
# 204 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_Text_Trainer4Post, MSGBOX_AUTOCLOSE
	return


QuietForest_EventScript_Trainer5::
# 226 "data/maps/QuietForest/scripts.pory"
	trainerbattle_single TRAINER_BRIANNA, QuietForest_Text_Trainer5Intro, QuietForest_Text_Trainer5Defeated
# 227 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_Text_Trainer5Post, MSGBOX_AUTOCLOSE
	return


QuietForest_EventScript_Trainer6::
# 252 "data/maps/QuietForest/scripts.pory"
	trainerbattle_single TRAINER_NAOMI, QuietForest_Text_Trainer6Intro, QuietForest_Text_Trainer6Defeated
# 253 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_Text_Trainer6Post, MSGBOX_AUTOCLOSE
	return


QuietForest_EventScript_Trainer7::
# 279 "data/maps/QuietForest/scripts.pory"
	trainerbattle_single TRAINER_CINDY_3, QuietForest_Text_Trainer7Intro, QuietForest_Text_Trainer7Defeated
# 280 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_Text_Trainer7Post, MSGBOX_AUTOCLOSE
	return


QuietForest_EventScript_Trainer8::
# 306 "data/maps/QuietForest/scripts.pory"
	trainerbattle_single TRAINER_CINDY_4, QuietForest_Text_Trainer8Intro, QuietForest_Text_Trainer8Defeated
# 307 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_Text_Trainer8Post, MSGBOX_AUTOCLOSE
	return


QuietForest_EventScript_TriggerCutscene::
# 339 "data/maps/QuietForest/scripts.pory"
	lockall
# 340 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_0
# 341 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 342 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_TriggerCutscene_Text_0
# 352 "data/maps/QuietForest/scripts.pory"
	closemessage
# 353 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_1
# 354 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 355 "data/maps/QuietForest/scripts.pory"
	playse SE_PIN
# 356 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, Common_Movement_ExclamationMark
# 357 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 358 "data/maps/QuietForest/scripts.pory"
	waitse
# 359 "data/maps/QuietForest/scripts.pory"
	getplayerxy VAR_TEMP_3, VAR_TEMP_4
# 360 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 23
	goto_if_eq QuietForest_EventScript_TriggerCutscene_2
# 365 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 24
	goto_if_eq QuietForest_EventScript_TriggerCutscene_3
# 370 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 25
	goto_if_eq QuietForest_EventScript_TriggerCutscene_4
# 375 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 26
	goto_if_eq QuietForest_EventScript_TriggerCutscene_5
# 380 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 27
	goto_if_eq QuietForest_EventScript_TriggerCutscene_6
QuietForest_EventScript_TriggerCutscene_1:
# 385 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_TriggerCutscene_Text_1, MSGBOX_YESNO
# 387 "data/maps/QuietForest/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq QuietForest_EventScript_TriggerCutscene_13
# 395 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_TriggerCutscene_Text_3
# 400 "data/maps/QuietForest/scripts.pory"
	closemessage
QuietForest_EventScript_TriggerCutscene_12:
# 402 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_7
# 403 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 404 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_TriggerCutscene_Text_4
# 412 "data/maps/QuietForest/scripts.pory"
	closemessage
# 413 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_PLAYER, QuietForest_EventScript_TriggerCutscene_Movement_8
# 414 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 415 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_TriggerCutscene_Text_5
# 416 "data/maps/QuietForest/scripts.pory"
	closemessage
# 417 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_9
# 418 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 419 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_TriggerCutscene_Text_6
# 421 "data/maps/QuietForest/scripts.pory"
	closemessage
# 422 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_1
# 423 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 424 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_TriggerCutscene_Text_7
# 432 "data/maps/QuietForest/scripts.pory"
	closemessage
# 433 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_10
# 434 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 435 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_TriggerCutscene_Text_8
# 446 "data/maps/QuietForest/scripts.pory"
	closemessage
# 447 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 23
	goto_if_eq QuietForest_EventScript_TriggerCutscene_17
# 452 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 24
	goto_if_eq QuietForest_EventScript_TriggerCutscene_18
# 457 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 25
	goto_if_eq QuietForest_EventScript_TriggerCutscene_19
# 462 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 26
	goto_if_eq QuietForest_EventScript_TriggerCutscene_20
# 467 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_4, 27
	goto_if_eq QuietForest_EventScript_TriggerCutscene_21
QuietForest_EventScript_TriggerCutscene_16:
# 472 "data/maps/QuietForest/scripts.pory"
	removeobject LOCALID_QF_BWD
# 473 "data/maps/QuietForest/scripts.pory"
	setvar VAR_QUIET_FOREST_STATE, 1
# 474 "data/maps/QuietForest/scripts.pory"
	releaseall
	return

QuietForest_EventScript_TriggerCutscene_2:
# 362 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_2
# 363 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_1

QuietForest_EventScript_TriggerCutscene_3:
# 367 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_3
# 368 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_1

QuietForest_EventScript_TriggerCutscene_4:
# 372 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_4
# 373 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_1

QuietForest_EventScript_TriggerCutscene_5:
# 377 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_5
# 378 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_1

QuietForest_EventScript_TriggerCutscene_6:
# 382 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_6
# 383 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_1

QuietForest_EventScript_TriggerCutscene_13:
# 389 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_TriggerCutscene_Text_2
# 391 "data/maps/QuietForest/scripts.pory"
	closemessage
	goto QuietForest_EventScript_TriggerCutscene_12

QuietForest_EventScript_TriggerCutscene_17:
# 449 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_11
# 450 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_16

QuietForest_EventScript_TriggerCutscene_18:
# 454 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_12
# 455 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_16

QuietForest_EventScript_TriggerCutscene_19:
# 459 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_12
# 460 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_16

QuietForest_EventScript_TriggerCutscene_20:
# 464 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_13
# 465 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_16

QuietForest_EventScript_TriggerCutscene_21:
# 469 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_TriggerCutscene_Movement_14
# 470 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_TriggerCutscene_16


QuietForest_EventScript_Soldiers::
# 479 "data/maps/QuietForest/scripts.pory"
	lockall
# 480 "data/maps/QuietForest/scripts.pory"
	faceplayer
# 481 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_Soldiers_Text_0
# 483 "data/maps/QuietForest/scripts.pory"
	closemessage
# 484 "data/maps/QuietForest/scripts.pory"
	setobjectxyperm LOCALID_QF_BWD, 35, 59
# 485 "data/maps/QuietForest/scripts.pory"
	addobject LOCALID_QF_BWD
# 486 "data/maps/QuietForest/scripts.pory"
	getplayerxy VAR_TEMP_1, VAR_TEMP_2
# 487 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_1, 33
	goto_if_eq QuietForest_EventScript_Soldiers_2
# 494 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_1, 34
	goto_if_eq QuietForest_EventScript_Soldiers_3
# 499 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_1, 35
	goto_if_eq QuietForest_EventScript_Soldiers_4
# 504 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_1, 36
	goto_if_eq QuietForest_EventScript_Soldiers_5
QuietForest_EventScript_Soldiers_1:
# 511 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_Soldiers_Text_1
# 527 "data/maps/QuietForest/scripts.pory"
	playse SE_M_HEAT_WAVE
# 528 "data/maps/QuietForest/scripts.pory"
	waitse
# 529 "data/maps/QuietForest/scripts.pory"
	closemessage
# 530 "data/maps/QuietForest/scripts.pory"
	playse SE_PIN
# 531 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_PLAYER, Common_Movement_ExclamationMark
# 532 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, Common_Movement_ExclamationMark
# 533 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_LEFTSOLDIER, Common_Movement_ExclamationMark
# 534 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_RIGHTSOLDIER, Common_Movement_ExclamationMark
# 535 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 536 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_LEFTSOLDIER, QuietForest_EventScript_Soldiers_Movement_6
# 537 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_RIGHTSOLDIER, QuietForest_EventScript_Soldiers_Movement_7
# 538 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 539 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_Soldiers_Text_2
# 540 "data/maps/QuietForest/scripts.pory"
	closemessage
# 541 "data/maps/QuietForest/scripts.pory"
	playse SE_EXIT
# 542 "data/maps/QuietForest/scripts.pory"
	addobject LOCALID_QF_MIDSOLDIER
# 543 "data/maps/QuietForest/scripts.pory"
	waitse
# 544 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_MIDSOLDIER, QuietForest_EventScript_Soldiers_Movement_8
# 545 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 546 "data/maps/QuietForest/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_SOUTH
# 547 "data/maps/QuietForest/scripts.pory"
	turnobject LOCALID_QF_BWD, DIR_SOUTH
# 548 "data/maps/QuietForest/scripts.pory"
	turnobject LOCALID_QF_LEFTSOLDIER, DIR_SOUTH
# 549 "data/maps/QuietForest/scripts.pory"
	turnobject LOCALID_QF_RIGHTSOLDIER, DIR_SOUTH
# 550 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_Soldiers_Text_3
# 552 "data/maps/QuietForest/scripts.pory"
	closemessage
# 553 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_MIDSOLDIER, QuietForest_EventScript_Soldiers_Movement_9
# 554 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 555 "data/maps/QuietForest/scripts.pory"
	playse SE_EXIT
# 556 "data/maps/QuietForest/scripts.pory"
	removeobject LOCALID_QF_MIDSOLDIER
# 557 "data/maps/QuietForest/scripts.pory"
	waitse
# 558 "data/maps/QuietForest/scripts.pory"
	turnobject LOCALID_QF_LEFTSOLDIER, DIR_EAST
# 559 "data/maps/QuietForest/scripts.pory"
	turnobject LOCALID_QF_RIGHTSOLDIER, DIR_WEST
# 560 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_Soldiers_Text_4
# 565 "data/maps/QuietForest/scripts.pory"
	closemessage
# 566 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_LEFTSOLDIER, QuietForest_EventScript_Soldiers_Movement_10
# 567 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_RIGHTSOLDIER, QuietForest_EventScript_Soldiers_Movement_11
# 568 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 569 "data/maps/QuietForest/scripts.pory"
	playse SE_EXIT
# 570 "data/maps/QuietForest/scripts.pory"
	removeobject LOCALID_QF_LEFTSOLDIER
# 571 "data/maps/QuietForest/scripts.pory"
	removeobject LOCALID_QF_RIGHTSOLDIER
# 572 "data/maps/QuietForest/scripts.pory"
	waitse
# 573 "data/maps/QuietForest/scripts.pory"
	msgbox QuietForest_EventScript_Soldiers_Text_5
# 575 "data/maps/QuietForest/scripts.pory"
	closemessage
# 576 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_1, 33
	goto_if_eq QuietForest_EventScript_Soldiers_11
# 581 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_1, 34
	goto_if_eq QuietForest_EventScript_Soldiers_12
# 586 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_1, 35
	goto_if_eq QuietForest_EventScript_Soldiers_13
# 591 "data/maps/QuietForest/scripts.pory"
	compare VAR_TEMP_1, 36
	goto_if_eq QuietForest_EventScript_Soldiers_14
QuietForest_EventScript_Soldiers_10:
# 596 "data/maps/QuietForest/scripts.pory"
	playse SE_EXIT
# 597 "data/maps/QuietForest/scripts.pory"
	removeobject LOCALID_QF_BWD
# 598 "data/maps/QuietForest/scripts.pory"
	waitse
# 599 "data/maps/QuietForest/scripts.pory"
	setflag FLAG_HIDE_BANDANA_WADDLE_DEE_QUIET_FOREST
# 600 "data/maps/QuietForest/scripts.pory"
	setflag FLAG_HIDE_SOLDIERS_QUIET_FOREST
# 601 "data/maps/QuietForest/scripts.pory"
	releaseall
	return

QuietForest_EventScript_Soldiers_2:
# 489 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_Soldiers_Movement_0
# 490 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 491 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_RIGHTSOLDIER, QuietForest_EventScript_Soldiers_Movement_1
# 492 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_Soldiers_1

QuietForest_EventScript_Soldiers_3:
# 496 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_Soldiers_Movement_2
# 497 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_Soldiers_1

QuietForest_EventScript_Soldiers_4:
# 501 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_Soldiers_Movement_3
# 502 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_Soldiers_1

QuietForest_EventScript_Soldiers_5:
# 506 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_Soldiers_Movement_4
# 507 "data/maps/QuietForest/scripts.pory"
	waitmovement
# 508 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_LEFTSOLDIER, QuietForest_EventScript_Soldiers_Movement_5
# 509 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_Soldiers_1

QuietForest_EventScript_Soldiers_11:
# 578 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_Soldiers_Movement_12
# 579 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_Soldiers_10

QuietForest_EventScript_Soldiers_12:
# 583 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_Soldiers_Movement_13
# 584 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_Soldiers_10

QuietForest_EventScript_Soldiers_13:
# 588 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_Soldiers_Movement_13
# 589 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_Soldiers_10

QuietForest_EventScript_Soldiers_14:
# 593 "data/maps/QuietForest/scripts.pory"
	applymovement LOCALID_QF_BWD, QuietForest_EventScript_Soldiers_Movement_14
# 594 "data/maps/QuietForest/scripts.pory"
	waitmovement
	goto QuietForest_EventScript_Soldiers_10


# 340 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_0:
# 340 "data/maps/QuietForest/scripts.pory"
	walk_in_place_slow_left
# 340 "data/maps/QuietForest/scripts.pory"
	walk_in_place_slow_left
	step_end

# 353 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_1:
# 353 "data/maps/QuietForest/scripts.pory"
	walk_in_place_right
# 353 "data/maps/QuietForest/scripts.pory"
	delay_16
	step_end

# 362 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_2:
# 362 "data/maps/QuietForest/scripts.pory"
	walk_up
# 362 "data/maps/QuietForest/scripts.pory"
	walk_up
# 362 "data/maps/QuietForest/scripts.pory"
	walk_right
	step_end

# 367 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_3:
# 367 "data/maps/QuietForest/scripts.pory"
	walk_up
# 367 "data/maps/QuietForest/scripts.pory"
	walk_right
	step_end

# 372 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_4:
# 372 "data/maps/QuietForest/scripts.pory"
	walk_right
	step_end

# 377 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_5:
# 377 "data/maps/QuietForest/scripts.pory"
	walk_down
# 377 "data/maps/QuietForest/scripts.pory"
	walk_right
	step_end

# 382 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_6:
# 382 "data/maps/QuietForest/scripts.pory"
	walk_down
# 382 "data/maps/QuietForest/scripts.pory"
	walk_down
# 382 "data/maps/QuietForest/scripts.pory"
	walk_right
	step_end

# 402 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_7:
# 402 "data/maps/QuietForest/scripts.pory"
	face_up
# 402 "data/maps/QuietForest/scripts.pory"
	delay_16
# 402 "data/maps/QuietForest/scripts.pory"
	delay_16
# 402 "data/maps/QuietForest/scripts.pory"
	face_down
# 402 "data/maps/QuietForest/scripts.pory"
	delay_16
# 402 "data/maps/QuietForest/scripts.pory"
	delay_16
# 402 "data/maps/QuietForest/scripts.pory"
	face_right
# 402 "data/maps/QuietForest/scripts.pory"
	delay_16
	step_end

# 413 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_8:
# 413 "data/maps/QuietForest/scripts.pory"
	walk_in_place_left
# 413 "data/maps/QuietForest/scripts.pory"
	walk_in_place_left
# 413 "data/maps/QuietForest/scripts.pory"
	walk_in_place_left
# 413 "data/maps/QuietForest/scripts.pory"
	walk_in_place_left
	step_end

# 417 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_9:
# 417 "data/maps/QuietForest/scripts.pory"
	delay_16
# 417 "data/maps/QuietForest/scripts.pory"
	walk_in_place_up
# 417 "data/maps/QuietForest/scripts.pory"
	delay_16
# 417 "data/maps/QuietForest/scripts.pory"
	delay_16
	step_end

# 433 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_10:
# 433 "data/maps/QuietForest/scripts.pory"
	walk_left
# 433 "data/maps/QuietForest/scripts.pory"
	walk_left
# 433 "data/maps/QuietForest/scripts.pory"
	delay_16
# 433 "data/maps/QuietForest/scripts.pory"
	delay_16
# 433 "data/maps/QuietForest/scripts.pory"
	walk_in_place_right
	step_end

# 449 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_11:
# 449 "data/maps/QuietForest/scripts.pory"
	walk_down
# 449 "data/maps/QuietForest/scripts.pory"
	walk_left
# 449 "data/maps/QuietForest/scripts.pory"
	walk_left
# 449 "data/maps/QuietForest/scripts.pory"
	walk_left
# 449 "data/maps/QuietForest/scripts.pory"
	walk_left
# 449 "data/maps/QuietForest/scripts.pory"
	walk_left
# 449 "data/maps/QuietForest/scripts.pory"
	walk_left
# 449 "data/maps/QuietForest/scripts.pory"
	walk_left
	step_end

# 454 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_12:
# 454 "data/maps/QuietForest/scripts.pory"
	walk_left
# 454 "data/maps/QuietForest/scripts.pory"
	walk_left
# 454 "data/maps/QuietForest/scripts.pory"
	walk_left
# 454 "data/maps/QuietForest/scripts.pory"
	walk_left
# 454 "data/maps/QuietForest/scripts.pory"
	walk_left
# 454 "data/maps/QuietForest/scripts.pory"
	walk_left
# 454 "data/maps/QuietForest/scripts.pory"
	walk_left
	step_end

# 464 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_13:
# 464 "data/maps/QuietForest/scripts.pory"
	walk_up
# 464 "data/maps/QuietForest/scripts.pory"
	walk_left
# 464 "data/maps/QuietForest/scripts.pory"
	walk_left
# 464 "data/maps/QuietForest/scripts.pory"
	walk_left
# 464 "data/maps/QuietForest/scripts.pory"
	walk_left
# 464 "data/maps/QuietForest/scripts.pory"
	walk_left
# 464 "data/maps/QuietForest/scripts.pory"
	walk_left
# 464 "data/maps/QuietForest/scripts.pory"
	walk_left
	step_end

# 469 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_TriggerCutscene_Movement_14:
# 469 "data/maps/QuietForest/scripts.pory"
	walk_up
# 469 "data/maps/QuietForest/scripts.pory"
	walk_up
# 469 "data/maps/QuietForest/scripts.pory"
	walk_left
# 469 "data/maps/QuietForest/scripts.pory"
	walk_left
# 469 "data/maps/QuietForest/scripts.pory"
	walk_left
# 469 "data/maps/QuietForest/scripts.pory"
	walk_left
# 469 "data/maps/QuietForest/scripts.pory"
	walk_left
# 469 "data/maps/QuietForest/scripts.pory"
	walk_left
# 469 "data/maps/QuietForest/scripts.pory"
	walk_left
	step_end

# 489 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_0:
# 489 "data/maps/QuietForest/scripts.pory"
	walk_down
# 489 "data/maps/QuietForest/scripts.pory"
	walk_down
# 489 "data/maps/QuietForest/scripts.pory"
	walk_down
# 489 "data/maps/QuietForest/scripts.pory"
	walk_down
# 489 "data/maps/QuietForest/scripts.pory"
	walk_down
# 489 "data/maps/QuietForest/scripts.pory"
	walk_down
# 489 "data/maps/QuietForest/scripts.pory"
	walk_right
# 489 "data/maps/QuietForest/scripts.pory"
	walk_down
# 489 "data/maps/QuietForest/scripts.pory"
	walk_in_place_left
	step_end

# 491 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_1:
# 491 "data/maps/QuietForest/scripts.pory"
	face_right
	step_end

# 496 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_2:
# 496 "data/maps/QuietForest/scripts.pory"
	walk_down
# 496 "data/maps/QuietForest/scripts.pory"
	walk_down
# 496 "data/maps/QuietForest/scripts.pory"
	walk_down
# 496 "data/maps/QuietForest/scripts.pory"
	walk_down
# 496 "data/maps/QuietForest/scripts.pory"
	walk_down
# 496 "data/maps/QuietForest/scripts.pory"
	walk_down
	step_end

# 501 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_3:
# 501 "data/maps/QuietForest/scripts.pory"
	walk_down
# 501 "data/maps/QuietForest/scripts.pory"
	walk_down
# 501 "data/maps/QuietForest/scripts.pory"
	walk_down
# 501 "data/maps/QuietForest/scripts.pory"
	walk_down
# 501 "data/maps/QuietForest/scripts.pory"
	walk_left
# 501 "data/maps/QuietForest/scripts.pory"
	walk_down
# 501 "data/maps/QuietForest/scripts.pory"
	walk_down
	step_end

# 506 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_4:
# 506 "data/maps/QuietForest/scripts.pory"
	walk_down
# 506 "data/maps/QuietForest/scripts.pory"
	walk_down
# 506 "data/maps/QuietForest/scripts.pory"
	walk_down
# 506 "data/maps/QuietForest/scripts.pory"
	walk_down
# 506 "data/maps/QuietForest/scripts.pory"
	walk_down
# 506 "data/maps/QuietForest/scripts.pory"
	walk_down
# 506 "data/maps/QuietForest/scripts.pory"
	walk_left
# 506 "data/maps/QuietForest/scripts.pory"
	walk_left
# 506 "data/maps/QuietForest/scripts.pory"
	walk_down
# 506 "data/maps/QuietForest/scripts.pory"
	walk_in_place_right
	step_end

# 508 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_5:
# 508 "data/maps/QuietForest/scripts.pory"
	face_left
	step_end

# 536 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_6:
# 536 "data/maps/QuietForest/scripts.pory"
	delay_16
# 536 "data/maps/QuietForest/scripts.pory"
	delay_4
# 536 "data/maps/QuietForest/scripts.pory"
	face_right
# 536 "data/maps/QuietForest/scripts.pory"
	delay_4
# 536 "data/maps/QuietForest/scripts.pory"
	delay_16
# 536 "data/maps/QuietForest/scripts.pory"
	face_up
# 536 "data/maps/QuietForest/scripts.pory"
	delay_16
# 536 "data/maps/QuietForest/scripts.pory"
	delay_4
# 536 "data/maps/QuietForest/scripts.pory"
	face_left
	step_end

# 537 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_7:
# 537 "data/maps/QuietForest/scripts.pory"
	delay_16
# 537 "data/maps/QuietForest/scripts.pory"
	delay_4
# 537 "data/maps/QuietForest/scripts.pory"
	face_left
# 537 "data/maps/QuietForest/scripts.pory"
	delay_4
# 537 "data/maps/QuietForest/scripts.pory"
	delay_16
# 537 "data/maps/QuietForest/scripts.pory"
	face_right
# 537 "data/maps/QuietForest/scripts.pory"
	delay_4
# 537 "data/maps/QuietForest/scripts.pory"
	delay_16
# 537 "data/maps/QuietForest/scripts.pory"
	face_down
	step_end

# 544 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_8:
# 544 "data/maps/QuietForest/scripts.pory"
	walk_faster_up
# 544 "data/maps/QuietForest/scripts.pory"
	walk_in_place_faster_up
# 544 "data/maps/QuietForest/scripts.pory"
	walk_in_place_faster_up
# 544 "data/maps/QuietForest/scripts.pory"
	walk_in_place_faster_up
# 544 "data/maps/QuietForest/scripts.pory"
	walk_in_place_faster_up
	step_end

# 553 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_9:
# 553 "data/maps/QuietForest/scripts.pory"
	walk_faster_down
	step_end

# 566 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_10:
# 566 "data/maps/QuietForest/scripts.pory"
	walk_fast_down
# 566 "data/maps/QuietForest/scripts.pory"
	walk_fast_down
	step_end

# 567 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_11:
# 567 "data/maps/QuietForest/scripts.pory"
	jump_in_place_down
# 567 "data/maps/QuietForest/scripts.pory"
	walk_faster_down
# 567 "data/maps/QuietForest/scripts.pory"
	walk_faster_down
	step_end

# 578 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_12:
# 578 "data/maps/QuietForest/scripts.pory"
	walk_left
# 578 "data/maps/QuietForest/scripts.pory"
	walk_down
# 578 "data/maps/QuietForest/scripts.pory"
	walk_down
	step_end

# 583 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_13:
# 583 "data/maps/QuietForest/scripts.pory"
	walk_down
# 583 "data/maps/QuietForest/scripts.pory"
	walk_down
# 583 "data/maps/QuietForest/scripts.pory"
	walk_down
	step_end

# 593 "data/maps/QuietForest/scripts.pory"
QuietForest_EventScript_Soldiers_Movement_14:
# 593 "data/maps/QuietForest/scripts.pory"
	walk_right
# 593 "data/maps/QuietForest/scripts.pory"
	walk_down
# 593 "data/maps/QuietForest/scripts.pory"
	walk_down
	step_end

QuietForest_EventScript_Sign_Text_0:
# 8 "data/maps/QuietForest/scripts.pory"
	.string "QUIET FOREST\n"
	.string "The essence of fall permeates here.$"

QuietForest_EventScript_WaddleDee_Text_0:
# 17 "data/maps/QuietForest/scripts.pory"
	.string "The grass here grows really tall…\n"
	.string "be careful not to lose yourself in it!$"

QuietForest_EventScript_WaddleDee2_Text_0:
# 26 "data/maps/QuietForest/scripts.pory"
	.string "This place is so peaceful. It's my\n"
	.string "favorite spot to nap.\p"
	.string "The energy here feels a lot more\n"
	.string "active than usual, though…\p"
	.string "I'm not just talking about the\n"
	.string "Helpers running around, either.\p"
	.string "The Great King's guards have made\n"
	.string "things feel really tense here.$"

QuietForest_EventScript_WaddleDee3_Text_0:
# 44 "data/maps/QuietForest/scripts.pory"
	.string "I'd heard of special islands that were\n"
	.string "connected by bridges, but…\p"
	.string "When you say “bridge”, you think it's\n"
	.string "something you can walk on, right?\p"
	.string "Instead, it seems this bridge is one\n"
	.string "you can only fly over.$"

QuietForest_EventScript_Aide_Text_0:
# 59 "data/maps/QuietForest/scripts.pory"
	.string "Hello, Kirby!\n"
	.string "I'm a researcher from Waddle Dee Town.\p"
	.string "The Great King has sent me here to\n"
	.string "take a look at your Info Card Binder.\p"
	.string "Specifically, we're hoping to see that\n"
	.string "you've recruited at least {COLOR RED}50{COLOR DARK_GRAY} Helpers.\p"
	.string "Now then, may I see your binder?$"

QuietForest_EventScript_AideSuccess_Text_0:
# 85 "data/maps/QuietForest/scripts.pory"
	.string "Wonderful! You've already registered\n"
	.string "{STR_VAR_2} Helpers so far!\p"
	.string "As a reward for your due diligence,\n"
	.string "I have here a care package for you.\p"
	.string "Please, go ahead and open it!$"

QuietForest_EventScript_AideSuccess_Text_1:
# 96 "data/maps/QuietForest/scripts.pory"
	.string "Of particular note is a new tool made\n"
	.string "at the lab: the Catching Charm.\p"
	.string "It increases the odds of your capture\n"
	.string "attempts turning critical.\p"
	.string "This should make it easier to continue\n"
	.string "filling out your Info Cards.\p"
	.string "Now then, I must report the good news\n"
	.string "to the Great King. Carry on!$"

QuietForest_EventScript_AideFailure_Text_0:
# 119 "data/maps/QuietForest/scripts.pory"
	.string "Hm… it seems you've only registered\n"
	.string "{STR_VAR_2} Helpers so far.\l"
	.string "The Great King will be most displeased.\p"
	.string "I'm sorry, but I can't return like this.\p"
	.string "Could I ask you to return once you've\n"
	.string "recruited at least {COLOR RED}50{COLOR DARK_GRAY} Helpers?$"

QuietForest_EventScript_TriggerCutscene_Text_0:
# 342 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Phew… that's a few more Helpers added\n"
	.string "to my Info Cards. Great work, team!\p"
	.string "…\p"
	.string "Still… I wish the people I looked up to\n"
	.string "could see the progress we made, too…\p"
	.string "We'll just have to keep working hard.\n"
	.string "Experience is the best teacher!$"

QuietForest_EventScript_TriggerCutscene_Text_1:
# 385 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Kirby! Sorry, I didn't hear you coming.\n"
	.string "…were you listening to me?$"

QuietForest_EventScript_TriggerCutscene_Text_2:
# 389 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Well, uh… I guess that's a bit\n"
	.string "embarrassing, aha… oops…$"

QuietForest_EventScript_TriggerCutscene_Text_3:
# 395 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}…you know, I get the feeling you're not\n"
	.string "entirely telling the truth…\p"
	.string "…but I also don't think you're entirely\n"
	.string "wrong either, are you?$"

QuietForest_EventScript_TriggerCutscene_Text_4:
# 404 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}You are my best friend, though, so I\n"
	.string "don't mind being honest with you.\p"
	.string "I really look up to you, Kirby. That's\n"
	.string "why I really want to win against you.\p"
	.string "I want to grow up and become someone\n"
	.string "you and the Great King can respect!$"

QuietForest_EventScript_TriggerCutscene_Text_5:
# 415 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Huh? You already respect me? Really?$"

QuietForest_EventScript_TriggerCutscene_Text_6:
# 419 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Gee, Kirby, you're really nice… I'm glad\n"
	.string "I've got a friend as nice as you.$"

QuietForest_EventScript_TriggerCutscene_Text_7:
# 424 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Don't worry about me. I'm still\n"
	.string "feeling plenty motivated!\p"
	.string "I'll keep training my Helpers until they\n"
	.string "become the best version of themselves.\p"
	.string "One day, we'll have a battle where we\n"
	.string "can both go all out!$"

QuietForest_EventScript_TriggerCutscene_Text_8:
# 435 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}The northern half of Waddle Dee Town\n"
	.string "should be just south of here.\p"
	.string "I don't know what the Great King is\n"
	.string "hiding past this point…\p"
	.string "Thinking about it makes me nervous,\n"
	.string "but we'll be fine, right, Kirby?\p"
	.string "Let's go show King Dedede what we're\n"
	.string "made of!$"

QuietForest_EventScript_Soldiers_Text_0:
# 481 "data/maps/QuietForest/scripts.pory"
	.string "I'm sorry, but under the Great King's\n"
	.string "orders, I can't let you go further.$"

QuietForest_EventScript_Soldiers_Text_1:
# 511 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Excuse me, but we're investigating this\n"
	.string "area on behalf of Wise Waddle Dee.\p"
	.string "It's vital to the Royal Royale and our\n"
	.string "understanding of Helpers. Are you\l"
	.string "really certain we can't continue?\p"
	.string "{SPEAKER NAME_NONE}Even for you, Bandana, I'm afraid we\n"
	.string "can't budge. I know it's inconvenient…\p"
	.string "The Great King dubbed this area of\n"
	.string "utmost importance for the Royal Royale.\l"
	.string "We can't afford to let anyone through.\p"
	.string "{SPEAKER NAME_BANDANA}Still nothing, huh… and after coming\n"
	.string "all this way too…$"

QuietForest_EventScript_Soldiers_Text_2:
# 539 "data/maps/QuietForest/scripts.pory"
	.string "What was that?!$"

QuietForest_EventScript_Soldiers_Text_3:
# 550 "data/maps/QuietForest/scripts.pory"
	.string "It's terrible! We're being attacked!\n"
	.string "We need backup, immediately!$"

QuietForest_EventScript_Soldiers_Text_4:
# 560 "data/maps/QuietForest/scripts.pory"
	.string "We can't just leave our posts now! What\n"
	.string "about the Great King's orders?\p"
	.string "But we have to help! After a sound like\n"
	.string "that, who'd want to come near anyways?!$"

QuietForest_EventScript_Soldiers_Text_5:
# 573 "data/maps/QuietForest/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}This is our chance! Kirby, let's go see\n"
	.string "what's happening and help out!$"

QuietForest_Text_Trainer1Intro::
# 136 "data/maps/QuietForest/scripts.pory"
	.string "Like a bud blossoming into a flower, I\n"
	.string "emerge from the tall grass!$"

QuietForest_Text_Trainer1Defeated::
# 142 "data/maps/QuietForest/scripts.pory"
	.string "Like a flower wilting away, I…\n"
	.string "uh… also feel like wilting away…$"

QuietForest_Text_Trainer1Post::
# 148 "data/maps/QuietForest/scripts.pory"
	.string "Be nice to the flowers and leaves\n"
	.string "scattered on the ground, okay?$"

QuietForest_Text_Trainer2Intro::
# 160 "data/maps/QuietForest/scripts.pory"
	.string "Why aren't you swimming in the pond?\n"
	.string "Are you afraid?$"

QuietForest_Text_Trainer2Defeated::
# 166 "data/maps/QuietForest/scripts.pory"
	.string "No, you definitely don't seem afraid.$"

QuietForest_Text_Trainer2Post::
# 171 "data/maps/QuietForest/scripts.pory"
	.string "There's nothing to be scared of, okay?\n"
	.string "The water is cool and refreshing.$"

QuietForest_Text_Trainer3Intro::
# 183 "data/maps/QuietForest/scripts.pory"
	.string "My parasol isn't protecting me from the\n"
	.string "thicket as much as I hoped it would…$"

QuietForest_Text_Trainer3Defeated::
# 189 "data/maps/QuietForest/scripts.pory"
	.string "It's so hard to see through all this\n"
	.string "grass…$"

QuietForest_Text_Trainer3Post::
# 195 "data/maps/QuietForest/scripts.pory"
	.string "Well, at least if I get lost in the\n"
	.string "shrubs, I'll be easy to spot, right?$"

QuietForest_Text_Trainer4Intro::
# 207 "data/maps/QuietForest/scripts.pory"
	.string "Grrrr!!! I've caught you!$"

QuietForest_Text_Trainer4Defeated::
# 212 "data/maps/QuietForest/scripts.pory"
	.string "I thought you were supposed to be\n"
	.string "surprised when Helpers appear?$"

QuietForest_Text_Trainer4Post::
# 218 "data/maps/QuietForest/scripts.pory"
	.string "Wading around in the tall grass really\n"
	.string "makes me feel like I'm a Helper.$"

QuietForest_Text_Trainer5Intro::
# 230 "data/maps/QuietForest/scripts.pory"
	.string "Isn't this forest beautiful? I almost\n"
	.string "feel bad for cutting down these trees…$"

QuietForest_Text_Trainer5Defeated::
# 236 "data/maps/QuietForest/scripts.pory"
	.string "…almost…$"

QuietForest_Text_Trainer5Post::
# 241 "data/maps/QuietForest/scripts.pory"
	.string "Of course, mindless destruction doesn't\n"
	.string "do any good. You have to be responsible.\p"
	.string "We need to take care of nature, just as\n"
	.string "nature takes care of us!$"

QuietForest_Text_Trainer6Intro::
# 256 "data/maps/QuietForest/scripts.pory"
	.string "Let's play a fun game! It's called\n"
	.string "“I win against you in battle”!$"

QuietForest_Text_Trainer6Defeated::
# 262 "data/maps/QuietForest/scripts.pory"
	.string "“I lose in battle and give you point\n"
	.string "stars” isn't as fun…$"

QuietForest_Text_Trainer6Post::
# 268 "data/maps/QuietForest/scripts.pory"
	.string "My boss Magolor is still the best when\n"
	.string "it comes to creating fun games.\p"
	.string "They're entertaining regardless of\n"
	.string "whether you win or lose!$"

QuietForest_Text_Trainer7Intro::
# 283 "data/maps/QuietForest/scripts.pory"
	.string "If you win against me, I'll tell you the\n"
	.string "secret the soldiers are guarding!$"

QuietForest_Text_Trainer7Defeated::
# 289 "data/maps/QuietForest/scripts.pory"
	.string "No soldiers can stop me from peeking!\n"
	.string "I can fly above them, after all!$"

QuietForest_Text_Trainer7Post::
# 295 "data/maps/QuietForest/scripts.pory"
	.string "Past here, a bunch of soldiers watch\n"
	.string "over… a big important-looking building!\p"
	.string "What's so important about it? I dunno.\n"
	.string "It's not like I went inside.$"

QuietForest_Text_Trainer8Intro::
# 310 "data/maps/QuietForest/scripts.pory"
	.string "I heard from my cohort at the Summit\n"
	.string "Arena that you're quite the talent.\p"
	.string "I can also see they DIDN'T block your\n"
	.string "passage like they were supposed to.\p"
	.string "You've gone farther than you should\n"
	.string "have. It's time to make you turn back!$"

QuietForest_Text_Trainer8Defeated::
# 322 "data/maps/QuietForest/scripts.pory"
	.string "Urgh… the Great King isn't going to be\n"
	.string "happy about this…$"

QuietForest_Text_Trainer8Post::
# 328 "data/maps/QuietForest/scripts.pory"
	.string "I've done my job to the best of my\n"
	.string "abilities. I can't blame myself too much.\p"
	.string "It's up to the rest of the soldiers to\n"
	.string "stop you from defying the Great King.$"
