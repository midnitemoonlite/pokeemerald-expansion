# 1 "data/maps/SummitArena_Mart/scripts.pory"

# 2 "data/maps/SummitArena_Mart/scripts.pory"
SummitArena_Mart_MapScripts::
# 3 "data/maps/SummitArena_Mart/scripts.pory"
	.byte 0

SummitArena_Mart_EventScript_Clerk::
# 7 "data/maps/SummitArena_Mart/scripts.pory"
	lock
# 8 "data/maps/SummitArena_Mart/scripts.pory"
	faceplayer
# 9 "data/maps/SummitArena_Mart/scripts.pory"
	message gText_HowMayIServeYou
# 10 "data/maps/SummitArena_Mart/scripts.pory"
	waitmessage
# 11 "data/maps/SummitArena_Mart/scripts.pory"
	pokemart SummitArena_Mart
# 12 "data/maps/SummitArena_Mart/scripts.pory"
	msgbox gText_PleaseComeAgain
# 13 "data/maps/SummitArena_Mart/scripts.pory"
	release
	end


	.align 2
# 17 "data/maps/SummitArena_Mart/scripts.pory"
SummitArena_Mart:
# 19 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_POKE_BALL
# 20 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_GREAT_BALL
# 21 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_MOON_BALL
# 22 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_POTION
# 23 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_SUPER_POTION
# 24 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_REVIVE
# 25 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_ANTIDOTE
# 26 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_PARALYZE_HEAL
# 27 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_AWAKENING
# 28 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_BURN_HEAL
# 29 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_ICE_HEAL
# 30 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_REPEL
# 31 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_SUPER_REPEL
# 32 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_POKE_DOLL
# 33 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_X_SPEED
# 34 "data/maps/SummitArena_Mart/scripts.pory"
	.2byte ITEM_DIRE_HIT
	.2byte ITEM_NONE

SummitArena_Mart_EventScript_Employee::
# 39 "data/maps/SummitArena_Mart/scripts.pory"
	lock
# 40 "data/maps/SummitArena_Mart/scripts.pory"
	faceplayer
# 41 "data/maps/SummitArena_Mart/scripts.pory"
	msgbox SummitArena_Mart_EventScript_Employee_Text_0
# 47 "data/maps/SummitArena_Mart/scripts.pory"
	release
	return


SummitArena_Mart_EventScript_Ribbon::
# 52 "data/maps/SummitArena_Mart/scripts.pory"
	lock
# 53 "data/maps/SummitArena_Mart/scripts.pory"
	faceplayer
# 54 "data/maps/SummitArena_Mart/scripts.pory"
	msgbox SummitArena_Mart_EventScript_Ribbon_Text_0
# 59 "data/maps/SummitArena_Mart/scripts.pory"
	release
	return


SummitArena_Mart_EventScript_MoveTutor::
# 64 "data/maps/SummitArena_Mart/scripts.pory"
	lock
# 65 "data/maps/SummitArena_Mart/scripts.pory"
	faceplayer
# 66 "data/maps/SummitArena_Mart/scripts.pory"
	goto_if_unset FLAG_BADGE04_GET, SummitArena_Mart_EventScript_MoveTutor_2
# 72 "data/maps/SummitArena_Mart/scripts.pory"
	goto SummitArena_Mart_EventScript_MoveTutorEnabled
SummitArena_Mart_EventScript_MoveTutor_1:
# 74 "data/maps/SummitArena_Mart/scripts.pory"
	release
	return

SummitArena_Mart_EventScript_MoveTutor_2:
# 68 "data/maps/SummitArena_Mart/scripts.pory"
	msgbox MoveTutor_Text_MoveTutorNotEnabled, MSGBOX_DEFAULT
	goto SummitArena_Mart_EventScript_MoveTutor_1


SummitArena_Mart_EventScript_MoveTutorEnabled::
# 79 "data/maps/SummitArena_Mart/scripts.pory"
	msgbox SummitArena_Mart_EventScript_MoveTutorEnabled_Text_0
# 87 "data/maps/SummitArena_Mart/scripts.pory"
	message SummitArena_Mart_EventScript_MoveTutorEnabled_Text_1
# 89 "data/maps/SummitArena_Mart/scripts.pory"
	waitmessage
# 90 "data/maps/SummitArena_Mart/scripts.pory"
	showmoneybox 0, 0
# 91 "data/maps/SummitArena_Mart/scripts.pory"
	multichoice 20, 0, MULTI_ICECAP_MOVELIST, FALSE
# 92 "data/maps/SummitArena_Mart/scripts.pory"
	copyvar VAR_TEMP_FRONTIER_TUTOR_SELECTION, VAR_RESULT
# 93 "data/maps/SummitArena_Mart/scripts.pory"
	switch VAR_RESULT
# 94 "data/maps/SummitArena_Mart/scripts.pory"
	case 0, SummitArena_Mart_EventScript_MoveTutorEnabled_2
# 96 "data/maps/SummitArena_Mart/scripts.pory"
	case 1, SummitArena_Mart_EventScript_MoveTutorEnabled_3
# 98 "data/maps/SummitArena_Mart/scripts.pory"
	case 2, SummitArena_Mart_EventScript_MoveTutorEnabled_4
# 100 "data/maps/SummitArena_Mart/scripts.pory"
	case 3, SummitArena_Mart_EventScript_MoveTutorEnabled_5
# 102 "data/maps/SummitArena_Mart/scripts.pory"
	case 4, SummitArena_Mart_EventScript_MoveTutorEnabled_6
# 104 "data/maps/SummitArena_Mart/scripts.pory"
	case MULTI_B_PRESSED, SummitArena_Mart_EventScript_MoveTutorEnabled_7
	return

SummitArena_Mart_EventScript_MoveTutorEnabled_2:
# 95 "data/maps/SummitArena_Mart/scripts.pory"
	goto SummitArena_Mart_EventScript_Move1
	return

SummitArena_Mart_EventScript_MoveTutorEnabled_3:
# 97 "data/maps/SummitArena_Mart/scripts.pory"
	goto SummitArena_Mart_EventScript_Move2
	return

SummitArena_Mart_EventScript_MoveTutorEnabled_4:
# 99 "data/maps/SummitArena_Mart/scripts.pory"
	goto SummitArena_Mart_EventScript_Move3
	return

SummitArena_Mart_EventScript_MoveTutorEnabled_5:
# 101 "data/maps/SummitArena_Mart/scripts.pory"
	goto SummitArena_Mart_EventScript_Move4
	return

SummitArena_Mart_EventScript_MoveTutorEnabled_6:
# 103 "data/maps/SummitArena_Mart/scripts.pory"
	goto SummitArena_Mart_EventScript_Move5
	return

SummitArena_Mart_EventScript_MoveTutorEnabled_7:
# 105 "data/maps/SummitArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_MoveTutorLeave
	return


SummitArena_Mart_EventScript_Move1::
# 111 "data/maps/SummitArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_GRASSY_TERRAIN
# 112 "data/maps/SummitArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 113 "data/maps/SummitArena_Mart/scripts.pory"
	checkmoney 2000
# 114 "data/maps/SummitArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SummitArena_Mart_EventScript_Move1_2
SummitArena_Mart_EventScript_Move1_1:
# 118 "data/maps/SummitArena_Mart/scripts.pory"
	move_tutor MOVE_GRASSY_TERRAIN, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, SummitArena_Mart_EventScript_TaughtMove
	return

SummitArena_Mart_EventScript_Move1_2:
# 116 "data/maps/SummitArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto SummitArena_Mart_EventScript_Move1_1


SummitArena_Mart_EventScript_Move2::
# 123 "data/maps/SummitArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_ELECTRIC_TERRAIN
# 124 "data/maps/SummitArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 125 "data/maps/SummitArena_Mart/scripts.pory"
	checkmoney 2000
# 126 "data/maps/SummitArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SummitArena_Mart_EventScript_Move2_2
SummitArena_Mart_EventScript_Move2_1:
# 130 "data/maps/SummitArena_Mart/scripts.pory"
	move_tutor MOVE_ELECTRIC_TERRAIN, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, SummitArena_Mart_EventScript_TaughtMove
	return

SummitArena_Mart_EventScript_Move2_2:
# 128 "data/maps/SummitArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto SummitArena_Mart_EventScript_Move2_1


SummitArena_Mart_EventScript_Move3::
# 135 "data/maps/SummitArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_MISTY_TERRAIN
# 136 "data/maps/SummitArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 137 "data/maps/SummitArena_Mart/scripts.pory"
	checkmoney 2000
# 138 "data/maps/SummitArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SummitArena_Mart_EventScript_Move3_2
SummitArena_Mart_EventScript_Move3_1:
# 142 "data/maps/SummitArena_Mart/scripts.pory"
	move_tutor MOVE_MISTY_TERRAIN, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, SummitArena_Mart_EventScript_TaughtMove
	return

SummitArena_Mart_EventScript_Move3_2:
# 140 "data/maps/SummitArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto SummitArena_Mart_EventScript_Move3_1


SummitArena_Mart_EventScript_Move4::
# 147 "data/maps/SummitArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_PSYCHIC_TERRAIN
# 148 "data/maps/SummitArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 149 "data/maps/SummitArena_Mart/scripts.pory"
	checkmoney 2000
# 150 "data/maps/SummitArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SummitArena_Mart_EventScript_Move4_2
SummitArena_Mart_EventScript_Move4_1:
# 154 "data/maps/SummitArena_Mart/scripts.pory"
	move_tutor MOVE_PSYCHIC_TERRAIN, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, SummitArena_Mart_EventScript_TaughtMove
	return

SummitArena_Mart_EventScript_Move4_2:
# 152 "data/maps/SummitArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto SummitArena_Mart_EventScript_Move4_1


SummitArena_Mart_EventScript_Move5::
# 159 "data/maps/SummitArena_Mart/scripts.pory"
	setvar VAR_0x8005, MOVE_TERRAIN_PULSE
# 160 "data/maps/SummitArena_Mart/scripts.pory"
	special BufferBattleFrontierTutorMoveName
# 161 "data/maps/SummitArena_Mart/scripts.pory"
	checkmoney 2000
# 162 "data/maps/SummitArena_Mart/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq SummitArena_Mart_EventScript_Move5_2
SummitArena_Mart_EventScript_Move5_1:
# 166 "data/maps/SummitArena_Mart/scripts.pory"
	move_tutor MOVE_TERRAIN_PULSE, MoveTutor_Text_TeachMove, MoveTutor_Text_SelectMon, MoveTutor_EventScript_MoveTutorLeave, SummitArena_Mart_EventScript_TaughtMove
	return

SummitArena_Mart_EventScript_Move5_2:
# 164 "data/maps/SummitArena_Mart/scripts.pory"
	goto MoveTutor_EventScript_CantAfford
	goto SummitArena_Mart_EventScript_Move5_1


SummitArena_Mart_EventScript_TaughtMove::
# 171 "data/maps/SummitArena_Mart/scripts.pory"
	showmoneybox 0, 0
# 172 "data/maps/SummitArena_Mart/scripts.pory"
	delay 16
# 173 "data/maps/SummitArena_Mart/scripts.pory"
	removemoney 2000
# 174 "data/maps/SummitArena_Mart/scripts.pory"
	updatemoneybox
# 175 "data/maps/SummitArena_Mart/scripts.pory"
	playse SE_SHOP
# 176 "data/maps/SummitArena_Mart/scripts.pory"
	msgbox SummitArena_Mart_EventScript_TaughtMove_Text_0
# 178 "data/maps/SummitArena_Mart/scripts.pory"
	copyvar VAR_0x8004, VAR_0x8008
# 179 "data/maps/SummitArena_Mart/scripts.pory"
	hidemoneybox
# 180 "data/maps/SummitArena_Mart/scripts.pory"
	release
	return


SummitArena_Mart_EventScript_Employee_Text_0:
# 41 "data/maps/SummitArena_Mart/scripts.pory"
	.string "It's so crowded in the break room… why\n"
	.string "didn't more people take shelter in here?\l"
	.string "Maybe we need to advertise better… Hm…\p"
	.string "“Deals so hot, they beat the cold!”\n"
	.string "What do you think of a slogan like that?$"

SummitArena_Mart_EventScript_Ribbon_Text_0:
# 54 "data/maps/SummitArena_Mart/scripts.pory"
	.string "Love-Love Hearts are the best choice\n"
	.string "for Helpers that evolve by Heart Star.\p"
	.string "You can check your info cards to see\n"
	.string "what Helpers those are!$"

SummitArena_Mart_EventScript_MoveTutorEnabled_Text_0:
# 79 "data/maps/SummitArena_Mart/scripts.pory"
	.string "Having heard of your recent victory…\n"
	.string "I feel so invigorated! Wroaaar!\p"
	.string "I know some special moves that can\n"
	.string "be taught to your Helpers.\p"
	.string "For the price of ¥2000, I'll train\n"
	.string "them these new techniques.$"

SummitArena_Mart_EventScript_MoveTutorEnabled_Text_1:
# 87 "data/maps/SummitArena_Mart/scripts.pory"
	.string "What do you say?\n"
	.string "Which move are you interested in?$"

SummitArena_Mart_EventScript_TaughtMove_Text_0:
# 176 "data/maps/SummitArena_Mart/scripts.pory"
	.string "All done! I hope you and your Helper will\n"
	.string "make the most of this new technique!$"
