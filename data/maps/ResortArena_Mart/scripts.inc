# 1 "data/maps/ResortArena_Mart/scripts.pory"

# 2 "data/maps/ResortArena_Mart/scripts.pory"
ResortArena_Mart_MapScripts::
# 3 "data/maps/ResortArena_Mart/scripts.pory"
	.byte 0

ResortArena_Mart_EventScript_Clerk::
# 8 "data/maps/ResortArena_Mart/scripts.pory"
	lock
# 9 "data/maps/ResortArena_Mart/scripts.pory"
	faceplayer
# 10 "data/maps/ResortArena_Mart/scripts.pory"
	message gText_HowMayIServeYou
# 11 "data/maps/ResortArena_Mart/scripts.pory"
	waitmessage
# 12 "data/maps/ResortArena_Mart/scripts.pory"
	pokemart ResortArena_Mart
# 13 "data/maps/ResortArena_Mart/scripts.pory"
	msgbox gText_PleaseComeAgain
# 14 "data/maps/ResortArena_Mart/scripts.pory"
	release
	end


	.align 2
# 18 "data/maps/ResortArena_Mart/scripts.pory"
ResortArena_Mart:
# 20 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_POKE_BALL
# 21 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_DIVE_BALL
# 22 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_POTION
# 23 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_SUPER_POTION
# 24 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_REVIVE
# 25 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 26 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 27 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 28 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_REPEL
# 29 "data/maps/ResortArena_Mart/scripts.pory"
	.2byte ITEM_POKE_DOLL
	.2byte ITEM_NONE

ResortArena_Mart_EventScript_Youngster::
# 34 "data/maps/ResortArena_Mart/scripts.pory"
	lock
# 35 "data/maps/ResortArena_Mart/scripts.pory"
	faceplayer
# 36 "data/maps/ResortArena_Mart/scripts.pory"
	msgbox ResortArena_Mart_EventScript_Youngster_Text_0
# 38 "data/maps/ResortArena_Mart/scripts.pory"
	release
	return


ResortArena_Mart_EventScript_Manager::
# 43 "data/maps/ResortArena_Mart/scripts.pory"
	lock
# 44 "data/maps/ResortArena_Mart/scripts.pory"
	faceplayer
# 45 "data/maps/ResortArena_Mart/scripts.pory"
	msgbox ResortArena_Mart_EventScript_Manager_Text_0
# 50 "data/maps/ResortArena_Mart/scripts.pory"
	release
	return


ResortArena_Mart_EventScript_MoveTutor::
# 55 "data/maps/ResortArena_Mart/scripts.pory"
	lock
# 56 "data/maps/ResortArena_Mart/scripts.pory"
	faceplayer
# 57 "data/maps/ResortArena_Mart/scripts.pory"
	goto_if_unset FLAG_BADGE02_GET, ResortArena_Mart_EventScript_MoveTutor_2
# 63 "data/maps/ResortArena_Mart/scripts.pory"
	goto ResortArena_Mart_EventScript_MoveTutorEnabled
ResortArena_Mart_EventScript_MoveTutor_1:
# 65 "data/maps/ResortArena_Mart/scripts.pory"
	release
	return

ResortArena_Mart_EventScript_MoveTutor_2:
# 59 "data/maps/ResortArena_Mart/scripts.pory"
	msgbox MoveTutor_Text_MoveTutorNotEnabled, MSGBOX_DEFAULT
	goto ResortArena_Mart_EventScript_MoveTutor_1


ResortArena_Mart_EventScript_MoveTutorEnabled::
# 70 "data/maps/ResortArena_Mart/scripts.pory"
	msgbox ResortArena_Mart_EventScript_MoveTutorEnabled_Text_0
# 78 "data/maps/ResortArena_Mart/scripts.pory"
	message ResortArena_Mart_EventScript_MoveTutorEnabled_Text_1
# 80 "data/maps/ResortArena_Mart/scripts.pory"
	waitmessage
# 81 "data/maps/ResortArena_Mart/scripts.pory"
	showmoneybox 0, 0
# 82 "data/maps/ResortArena_Mart/scripts.pory"
	multichoice 20, 0, MULTI_RESORT_MOVELIST, FALSE
# 83 "data/maps/ResortArena_Mart/scripts.pory"
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
# 84 "data/maps/ResortArena_Mart/scripts.pory"
	switch VAR_RESULT
# 85 "data/maps/ResortArena_Mart/scripts.pory"
	case 0, ResortArena_Mart_EventScript_MoveTutorEnabled_2
# 87 "data/maps/ResortArena_Mart/scripts.pory"
	case 1, ResortArena_Mart_EventScript_MoveTutorEnabled_3
# 89 "data/maps/ResortArena_Mart/scripts.pory"
	case 2, ResortArena_Mart_EventScript_MoveTutorEnabled_4
# 91 "data/maps/ResortArena_Mart/scripts.pory"
	case 3, ResortArena_Mart_EventScript_MoveTutorEnabled_5
# 93 "data/maps/ResortArena_Mart/scripts.pory"
	case 4, ResortArena_Mart_EventScript_MoveTutorEnabled_6
# 95 "data/maps/ResortArena_Mart/scripts.pory"
	case MULTI_B_PRESSED, ResortArena_Mart_EventScript_MoveTutorEnabled_7
	return

ResortArena_Mart_EventScript_MoveTutorEnabled_2:
# 86 "data/maps/ResortArena_Mart/scripts.pory"
	goto ResortArena_Mart_EventScript_Move1
	return

ResortArena_Mart_EventScript_MoveTutorEnabled_3:
# 88 "data/maps/ResortArena_Mart/scripts.pory"
	goto ResortArena_Mart_EventScript_Move2
	return

ResortArena_Mart_EventScript_MoveTutorEnabled_4:
# 90 "data/maps/ResortArena_Mart/scripts.pory"
	goto ResortArena_Mart_EventScript_Move3
	return

ResortArena_Mart_EventScript_MoveTutorEnabled_5:
# 92 "data/maps/ResortArena_Mart/scripts.pory"
	goto ResortArena_Mart_EventScript_Move4
	return

ResortArena_Mart_EventScript_MoveTutorEnabled_6:
# 94 "data/maps/ResortArena_Mart/scripts.pory"
	goto ResortArena_Mart_EventScript_Move5
	return

ResortArena_Mart_EventScript_MoveTutorEnabled_7:
# 96 "data/maps/ResortArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_MoveTutorLeave
	return


ResortArena_Mart_EventScript_Move1::
# 102 "data/maps/ResortArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_ICY_WIND
# 103 "data/maps/ResortArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 104 "data/maps/ResortArena_Mart/scripts.pory"
	checkmoney 1000
# 105 "data/maps/ResortArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ResortArena_Mart_EventScript_Move1_2
ResortArena_Mart_EventScript_Move1_1:
# 109 "data/maps/ResortArena_Mart/scripts.pory"
	move_tutor MOVE_ICY_WIND, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, ResortArena_Mart_EventScript_TaughtMove
	return

ResortArena_Mart_EventScript_Move1_2:
# 107 "data/maps/ResortArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto ResortArena_Mart_EventScript_Move1_1


ResortArena_Mart_EventScript_Move2::
# 114 "data/maps/ResortArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_AERIAL_ACE
# 115 "data/maps/ResortArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 116 "data/maps/ResortArena_Mart/scripts.pory"
	checkmoney 1000
# 117 "data/maps/ResortArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ResortArena_Mart_EventScript_Move2_2
ResortArena_Mart_EventScript_Move2_1:
# 121 "data/maps/ResortArena_Mart/scripts.pory"
	move_tutor MOVE_AERIAL_ACE, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, ResortArena_Mart_EventScript_TaughtMove
	return

ResortArena_Mart_EventScript_Move2_2:
# 119 "data/maps/ResortArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto ResortArena_Mart_EventScript_Move2_1


ResortArena_Mart_EventScript_Move3::
# 126 "data/maps/ResortArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_GYRO_BALL
# 127 "data/maps/ResortArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 128 "data/maps/ResortArena_Mart/scripts.pory"
	checkmoney 1000
# 129 "data/maps/ResortArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ResortArena_Mart_EventScript_Move3_2
ResortArena_Mart_EventScript_Move3_1:
# 133 "data/maps/ResortArena_Mart/scripts.pory"
	move_tutor MOVE_GYRO_BALL, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, ResortArena_Mart_EventScript_TaughtMove
	return

ResortArena_Mart_EventScript_Move3_2:
# 131 "data/maps/ResortArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto ResortArena_Mart_EventScript_Move3_1


ResortArena_Mart_EventScript_Move4::
# 138 "data/maps/ResortArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_TRICK_ROOM
# 139 "data/maps/ResortArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 140 "data/maps/ResortArena_Mart/scripts.pory"
	checkmoney 1000
# 141 "data/maps/ResortArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ResortArena_Mart_EventScript_Move4_2
ResortArena_Mart_EventScript_Move4_1:
# 145 "data/maps/ResortArena_Mart/scripts.pory"
	move_tutor MOVE_TRICK_ROOM, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, ResortArena_Mart_EventScript_TaughtMove
	return

ResortArena_Mart_EventScript_Move4_2:
# 143 "data/maps/ResortArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto ResortArena_Mart_EventScript_Move4_1


ResortArena_Mart_EventScript_Move5::
# 150 "data/maps/ResortArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_SLEEP_TALK
# 151 "data/maps/ResortArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 152 "data/maps/ResortArena_Mart/scripts.pory"
	checkmoney 1000
# 153 "data/maps/ResortArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq ResortArena_Mart_EventScript_Move5_2
ResortArena_Mart_EventScript_Move5_1:
# 157 "data/maps/ResortArena_Mart/scripts.pory"
	move_tutor MOVE_SLEEP_TALK, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, ResortArena_Mart_EventScript_TaughtMove
	return

ResortArena_Mart_EventScript_Move5_2:
# 155 "data/maps/ResortArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto ResortArena_Mart_EventScript_Move5_1


ResortArena_Mart_EventScript_TaughtMove::
# 162 "data/maps/ResortArena_Mart/scripts.pory"
	showmoneybox 0, 0
# 163 "data/maps/ResortArena_Mart/scripts.pory"
	delay 16
# 164 "data/maps/ResortArena_Mart/scripts.pory"
	removemoney 1000
# 165 "data/maps/ResortArena_Mart/scripts.pory"
	updatemoneybox
# 166 "data/maps/ResortArena_Mart/scripts.pory"
	playse SE_SHOP
# 167 "data/maps/ResortArena_Mart/scripts.pory"
	msgbox ResortArena_Mart_EventScript_TaughtMove_Text_0
# 169 "data/maps/ResortArena_Mart/scripts.pory"
	copyvar VAR_0x8004, VAR_0x8008
# 170 "data/maps/ResortArena_Mart/scripts.pory"
	hidemoneybox
# 171 "data/maps/ResortArena_Mart/scripts.pory"
	release
	return


ResortArena_Mart_EventScript_Youngster_Text_0:
# 36 "data/maps/ResortArena_Mart/scripts.pory"
	.string "I'm stocking up on lots of 1-Ups.\n"
	.string "They're life-savers! Literally!$"

ResortArena_Mart_EventScript_Manager_Text_0:
# 45 "data/maps/ResortArena_Mart/scripts.pory"
	.string "It's hard work, making sure our guests\n"
	.string "have a carefree and relaxing stay.\p"
	.string "I wonder if I'm starting to build the\n"
	.string "opposite association with resorts…$"

ResortArena_Mart_EventScript_MoveTutorEnabled_Text_0:
# 70 "data/maps/ResortArena_Mart/scripts.pory"
	.string "Having heard of your recent victory…\n"
	.string "I feel so invigorated! Wroaaar!\p"
	.string "I know some special moves that can\n"
	.string "be taught to your Helpers.\p"
	.string "For the price of ¥1000, I'll train\n"
	.string "them these new techniques.$"

ResortArena_Mart_EventScript_MoveTutorEnabled_Text_1:
# 78 "data/maps/ResortArena_Mart/scripts.pory"
	.string "What do you say?\n"
	.string "Which move are you interested in?$"

ResortArena_Mart_EventScript_TaughtMove_Text_0:
# 167 "data/maps/ResortArena_Mart/scripts.pory"
	.string "All done! I hope you and your Helper will\n"
	.string "make the most of this new technique!$"
