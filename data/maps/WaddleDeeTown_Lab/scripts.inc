# 1 "data/maps/WaddleDeeTown_Lab/scripts.pory"

# 2 "data/maps/WaddleDeeTown_Lab/scripts.pory"
WaddleDeeTown_Lab_MapScripts::
# 3 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, WaddleDeeTown_Lab_OnTransition
# 4 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.byte 0
# 5 "data/maps/WaddleDeeTown_Lab/scripts.pory"

# 6 "data/maps/WaddleDeeTown_Lab/scripts.pory"
WaddleDeeTown_Lab_OnTransition:
# 7 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call_if_eq VAR_FOSSIL_RESURRECTION_STATE, 1, WaddleDeeTown_Lab_EventScript_IsFossilReady
# 8 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	end

WaddleDeeTown_Lab_EventScript_IsFossilReady::
# 13 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	random 2
# 14 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, 1
	goto_if_eq WaddleDeeTown_Lab_EventScript_IsFossilReady_1
	return

WaddleDeeTown_Lab_EventScript_IsFossilReady_1:
# 16 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_FOSSIL_RESURRECTION_STATE, 2
	return


WaddleDeeTown_Lab_EventScript_LeftReceptionist::
# 22 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 23 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 24 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_LeftReceptionist_Text_0
# 27 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_RightReceptionist::
# 32 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 33 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 34 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_RightReceptionist_Text_0
# 40 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Chef::
# 45 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 46 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 47 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Chef_Text_0
# 52 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Youngster::
# 57 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 58 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 59 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Youngster_Text_0
# 61 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Gentleman::
# 66 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 67 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 68 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Gentleman_Text_0
# 71 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_LeftAstronomer::
# 76 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 77 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 78 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_LeftAstronomer_Text_0
# 86 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Archaeologist::
# 91 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 92 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_FOSSIL_RESURRECTION_STATE, 0
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_2
# 133 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_FOSSIL_RESURRECTION_STATE, 1
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_3
# 145 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_FOSSIL_RESURRECTION_STATE, 2
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_4
WaddleDeeTown_Lab_EventScript_Archaeologist_1:
# 223 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return

WaddleDeeTown_Lab_EventScript_Archaeologist_2:
# 94 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 95 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_0
# 101 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	checkitem ITEM_OLD_AMBER, 1
# 102 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, TRUE
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_8
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_1

WaddleDeeTown_Lab_EventScript_Archaeologist_3:
# 135 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_5
# 136 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 137 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_6
# 142 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	closemessage
# 143 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_ARCHAEOLOGIST, DIR_EAST
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_1

WaddleDeeTown_Lab_EventScript_Archaeologist_4:
# 147 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 148 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_7
# 160 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	random 5
# 161 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	switch VAR_RESULT
# 162 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	case 0, WaddleDeeTown_Lab_EventScript_Archaeologist_12
# 165 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	case 1, WaddleDeeTown_Lab_EventScript_Archaeologist_13
# 168 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	case 2, WaddleDeeTown_Lab_EventScript_Archaeologist_14
# 171 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	case 3, WaddleDeeTown_Lab_EventScript_Archaeologist_15
# 174 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	case 4, WaddleDeeTown_Lab_EventScript_Archaeologist_16
# 177 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	case 5, WaddleDeeTown_Lab_EventScript_Archaeologist_17
WaddleDeeTown_Lab_EventScript_Archaeologist_10:
# 181 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_22
# 195 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_23
# 209 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_24
WaddleDeeTown_Lab_EventScript_Archaeologist_21:
# 213 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_10
# 221 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_FOSSIL_RESURRECTION_STATE, 0
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_1

WaddleDeeTown_Lab_EventScript_Archaeologist_8:
# 104 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	playse SE_PIN
# 105 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	applymovement LOCALID_ARCHAEOLOGIST, Common_Movement_ExclamationMark
# 106 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmovement
# 107 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitse
# 108 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_1, MSGBOX_YESNO
# 113 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_18
# 128 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_4
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_1

WaddleDeeTown_Lab_EventScript_Archaeologist_12:
# 163 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHAMELEO_ARM_GREEN
# 164 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	givemon SPECIES_CHAMELEO_ARM_GREEN, 40
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_10

WaddleDeeTown_Lab_EventScript_Archaeologist_13:
# 166 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHAMELEO_ARM_YELLOW
# 167 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	givemon SPECIES_CHAMELEO_ARM_YELLOW, 40
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_10

WaddleDeeTown_Lab_EventScript_Archaeologist_14:
# 169 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHAMELEO_ARM_PINK
# 170 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	givemon SPECIES_CHAMELEO_ARM_PINK, 40
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_10

WaddleDeeTown_Lab_EventScript_Archaeologist_15:
# 172 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHAMELEO_ARM_ORANGE
# 173 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	givemon SPECIES_CHAMELEO_ARM_ORANGE, 40
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_10

WaddleDeeTown_Lab_EventScript_Archaeologist_16:
# 175 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHAMELEO_ARM_RED
# 176 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	givemon SPECIES_CHAMELEO_ARM_RED, 40
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_10

WaddleDeeTown_Lab_EventScript_Archaeologist_17:
# 178 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_TEMP_TRANSFERRED_SPECIES, SPECIES_CHAMELEO_ARM_BLUE
# 179 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	givemon SPECIES_CHAMELEO_ARM_BLUE, 40
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_10

WaddleDeeTown_Lab_EventScript_Archaeologist_18:
# 115 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	removeitem ITEM_OLD_AMBER, 1
# 116 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	playfanfare MUS_OBTAIN_TMHM
# 117 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	message WaddleDeeTown_Lab_EventScript_Archaeologist_Text_2
# 118 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmessage
# 119 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitfanfare
# 120 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_3
# 122 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_FOSSIL_RESURRECTION_STATE, 1
# 123 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	closemessage
# 124 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_ARCHAEOLOGIST, DIR_EAST
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_1

WaddleDeeTown_Lab_EventScript_Archaeologist_22:
# 183 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	playfanfare MUS_EVOLVED
# 184 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	message WaddleDeeTown_Lab_EventScript_Archaeologist_Text_8
# 185 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmessage
# 186 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitfanfare
# 187 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_9, MSGBOX_YESNO
# 189 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_28
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_21

WaddleDeeTown_Lab_EventScript_Archaeologist_23:
# 197 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	playfanfare MUS_EVOLVED
# 198 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	message WaddleDeeTown_Lab_EventScript_Archaeologist_Text_8
# 199 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmessage
# 200 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitfanfare
# 201 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Archaeologist_Text_9, MSGBOX_YESNO
# 203 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq WaddleDeeTown_Lab_EventScript_Archaeologist_31
WaddleDeeTown_Lab_EventScript_Archaeologist_30:
# 207 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call Common_EventScript_TransferredToPC
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_21

WaddleDeeTown_Lab_EventScript_Archaeologist_24:
# 211 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto Common_EventScript_NoMoreRoomForPokemon
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_21

WaddleDeeTown_Lab_EventScript_Archaeologist_28:
# 191 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 192 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call Common_EventScript_NameReceivedPartyMon
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_21

WaddleDeeTown_Lab_EventScript_Archaeologist_31:
# 205 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call Common_EventScript_NameReceivedBoxMon
	goto WaddleDeeTown_Lab_EventScript_Archaeologist_30


WaddleDeeTown_Lab_EventScript_WaddleDee::
# 228 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 229 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 230 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_WaddleDee_Text_0
# 235 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_RightAstronomer::
# 240 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 241 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 242 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_RightAstronomer_Text_0, MSGBOX_YESNO
# 248 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne WaddleDeeTown_Lab_EventScript_RightAstronomer_2
# 285 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WaddleDeeTown_Lab_EventScript_RightAstronomer_3
WaddleDeeTown_Lab_EventScript_RightAstronomer_1:
# 289 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_LAB_PC_DEE, DIR_NORTH
# 290 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return

WaddleDeeTown_Lab_EventScript_RightAstronomer_2:
# 250 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_RightAstronomer_Text_1
# 283 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setflag FLAG_SYS_PC_LANETTE
	goto WaddleDeeTown_Lab_EventScript_RightAstronomer_1

WaddleDeeTown_Lab_EventScript_RightAstronomer_3:
# 287 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_RightAstronomer_Text_2
	goto WaddleDeeTown_Lab_EventScript_RightAstronomer_1


WaddleDeeTown_Lab_EventScript_BWD::
# 295 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 296 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 297 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_BWD_Text_0
# 310 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_WiseWaddleDee::
# 315 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_eq VAR_WADDLE_DEE_TOWN_STATE, 3, WaddleDeeTown_Lab_EventScript_WiseGateCheck
# 316 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_eq VAR_WADDLE_DEE_TOWN_STATE, 4, WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry
# 317 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_ge VAR_WADDLE_DEE_TOWN_STATE, 5, WaddleDeeTown_Lab_EventScript_InfoCardRating
	return


WaddleDeeTown_Lab_EventScript_WiseGateCheck::
# 322 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 323 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 324 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, DIR_NORTH
	goto_if_eq WaddleDeeTown_Lab_EventScript_WiseGateCheck_2
# 329 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq WaddleDeeTown_Lab_EventScript_WiseGateCheck_3
WaddleDeeTown_Lab_EventScript_WiseGateCheck_1:
# 334 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmovement
# 335 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	delay 15
# 336 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_WADDLE_DEE_TOWN_STATE, 4
# 337 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	applymovement LOCALID_LAB_WISE, WaddleDeeTown_Lab_EventScript_WiseGateCheck_Movement_2
# 338 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmovement
# 339 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_WiseGateCheck_Text_0
# 371 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_EvaluateCards
# 372 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 6
	goto_if_ge WaddleDeeTown_Lab_EventScript_WiseGateCheck_6
# 376 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 6
	goto_if_lt WaddleDeeTown_Lab_EventScript_WiseGateCheck_7
	return

WaddleDeeTown_Lab_EventScript_WiseGateCheck_2:
# 326 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_LAB_BWD, DIR_NORTH
# 327 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_Lab_EventScript_WiseGateCheck_Movement_0
	goto WaddleDeeTown_Lab_EventScript_WiseGateCheck_1

WaddleDeeTown_Lab_EventScript_WiseGateCheck_3:
# 331 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_LAB_BWD, DIR_NORTH
# 332 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_Lab_EventScript_WiseGateCheck_Movement_1
	goto WaddleDeeTown_Lab_EventScript_WiseGateCheck_1

WaddleDeeTown_Lab_EventScript_WiseGateCheck_6:
# 374 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess
	return

WaddleDeeTown_Lab_EventScript_WiseGateCheck_7:
# 378 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto WaddleDeeTown_Lab_EventScript_WiseGateCheckFailure
	return


WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess::
# 424 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Text_0
# 428 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setspeaker NULL
# 429 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem_msg WaddleDeeTown_Lab_ReceivedExpShare, ITEM_EXP_SHARE, 1, MUS_RG_OBTAIN_KEY_ITEM
# 430 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_TM02
# 431 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_STARDUST
# 432 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_POKE_BALL, 10
# 433 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setflag FLAG_BINDER_GATE_01
# 434 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Text_1
# 447 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	closemessage
# 448 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	applymovement LOCALID_LAB_WISE, WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Movement_0
# 449 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmovement
# 450 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Text_2
# 481 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	closemessage
# 482 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_EAST
# 483 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_LAB_BWD, DIR_WEST
# 484 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	delay 30
# 485 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Text_3
# 496 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	closemessage
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	applymovement LOCALID_LAB_BWD, WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Movement_1
# 498 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmovement
# 499 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	removeobject LOCALID_LAB_BWD
# 500 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_WADDLE_DEE_TOWN_STATE, 5
# 501 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_WADDLE_DEE_TOWN_EAST_GATE, 1
	return


WaddleDeeTown_Lab_EventScript_WiseGateCheckFailure::
# 506 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_WiseGateCheckFailure_Text_0
# 515 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry::
# 520 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 521 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	specialvar VAR_RESULT, GetPlayerFacingDirection
# 522 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, DIR_NORTH
	goto_if_eq WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_2
# 527 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_3
WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_1:
# 532 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmovement
# 533 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	delay 15
# 534 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	applymovement LOCALID_LAB_WISE, WaddleDeeTown_Lab_EventScript_WiseGateCheck_Movement_2
# 535 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	waitmovement
# 536 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_Text_0
# 538 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_EvaluateCards
# 539 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 6
	goto_if_ge WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_6
# 543 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 6
	goto_if_lt WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_7
	return

WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_2:
# 524 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_LAB_BWD, DIR_NORTH
# 525 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_Lab_EventScript_WiseGateCheck_Movement_0
	goto WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_1

WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_3:
# 529 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_LAB_BWD, DIR_NORTH
# 530 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_Lab_EventScript_WiseGateCheck_Movement_1
	goto WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_1

WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_6:
# 541 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess
	return

WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_7:
# 545 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto WaddleDeeTown_Lab_EventScript_WiseGateCheckFailure
	return


WaddleDeeTown_Lab_EventScript_InfoCardRating::
# 551 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lock
# 552 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	faceplayer
# 553 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_InfoCardRating_Text_0, MSGBOX_YESNO
# 555 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne WaddleDeeTown_Lab_EventScript_InfoCardRating_2
# 599 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_InfoCardRating_Text_2
WaddleDeeTown_Lab_EventScript_InfoCardRating_1:
# 602 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return

WaddleDeeTown_Lab_EventScript_InfoCardRating_2:
# 557 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_EvaluateCards
# 558 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_InfoCardRating_Text_1
# 560 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 15
	goto_if_ge WaddleDeeTown_Lab_EventScript_InfoCardRating_7
WaddleDeeTown_Lab_EventScript_InfoCardRating_5:
# 564 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 30
	goto_if_ge WaddleDeeTown_Lab_EventScript_InfoCardRating_12
WaddleDeeTown_Lab_EventScript_InfoCardRating_10:
# 568 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 50
	goto_if_ge WaddleDeeTown_Lab_EventScript_InfoCardRating_17
WaddleDeeTown_Lab_EventScript_InfoCardRating_15:
# 572 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 75
	goto_if_ge WaddleDeeTown_Lab_EventScript_InfoCardRating_22
WaddleDeeTown_Lab_EventScript_InfoCardRating_20:
# 576 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 100
	goto_if_ge WaddleDeeTown_Lab_EventScript_InfoCardRating_27
WaddleDeeTown_Lab_EventScript_InfoCardRating_25:
# 580 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 150
	goto_if_ge WaddleDeeTown_Lab_EventScript_InfoCardRating_32
WaddleDeeTown_Lab_EventScript_InfoCardRating_30:
# 584 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 25, WaddleDeeTown_Lab_WiseAdvice01
# 585 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 50, WaddleDeeTown_Lab_WiseAdvice02
# 586 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 75, WaddleDeeTown_Lab_WiseAdvice03
# 587 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 100, WaddleDeeTown_Lab_WiseAdvice04
# 588 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 125, WaddleDeeTown_Lab_WiseAdvice05
# 589 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 150, WaddleDeeTown_Lab_WiseAdvice06
# 590 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 175, WaddleDeeTown_Lab_WiseAdvice07
# 591 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 200, WaddleDeeTown_Lab_WiseAdvice08
# 592 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 225, WaddleDeeTown_Lab_WiseAdvice09
# 593 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 250, WaddleDeeTown_Lab_WiseAdvice10
# 594 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 275, WaddleDeeTown_Lab_WiseAdvice11
# 595 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_le VAR_0x8009, 299, WaddleDeeTown_Lab_WiseAdvice11
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_1

WaddleDeeTown_Lab_EventScript_InfoCardRating_6:
# 562 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck2
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_5

WaddleDeeTown_Lab_EventScript_InfoCardRating_7:
# 560 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_02, WaddleDeeTown_Lab_EventScript_InfoCardRating_6
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_5

WaddleDeeTown_Lab_EventScript_InfoCardRating_11:
# 566 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck3
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_10

WaddleDeeTown_Lab_EventScript_InfoCardRating_12:
# 564 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_03, WaddleDeeTown_Lab_EventScript_InfoCardRating_11
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_10

WaddleDeeTown_Lab_EventScript_InfoCardRating_16:
# 570 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck4
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_15

WaddleDeeTown_Lab_EventScript_InfoCardRating_17:
# 568 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_04, WaddleDeeTown_Lab_EventScript_InfoCardRating_16
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_15

WaddleDeeTown_Lab_EventScript_InfoCardRating_21:
# 574 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck5
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_20

WaddleDeeTown_Lab_EventScript_InfoCardRating_22:
# 572 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_05, WaddleDeeTown_Lab_EventScript_InfoCardRating_21
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_20

WaddleDeeTown_Lab_EventScript_InfoCardRating_26:
# 578 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck6
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_25

WaddleDeeTown_Lab_EventScript_InfoCardRating_27:
# 576 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_06, WaddleDeeTown_Lab_EventScript_InfoCardRating_26
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_25

WaddleDeeTown_Lab_EventScript_InfoCardRating_31:
# 582 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck7
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_30

WaddleDeeTown_Lab_EventScript_InfoCardRating_32:
# 580 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_07, WaddleDeeTown_Lab_EventScript_InfoCardRating_31
	goto WaddleDeeTown_Lab_EventScript_InfoCardRating_30


WaddleDeeTown_Lab_WiseAdvice01::
# 607 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice01_Text_0
# 612 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice02::
# 617 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice02_Text_0
# 623 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice03::
# 628 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice03_Text_0
# 633 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice04::
# 638 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice04_Text_0
# 646 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice05::
# 651 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice05_Text_0
# 659 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice06::
# 664 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice06_Text_0
# 673 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice07::
# 678 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice07_Text_0
# 683 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice08::
# 688 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice08_Text_0
# 697 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice09::
# 702 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice09_Text_0
# 710 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice10::
# 715 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice10_Text_0
# 727 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice11::
# 732 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice11_Text_0
# 742 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_WiseAdvice12::
# 747 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_WiseAdvice12_Text_0
# 755 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_BinderCheck2::
# 760 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck2_Text_0
# 765 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setspeaker NULL
# 766 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem_msg WaddleDeeTown_Lab_ReceivedHelperBoxLink, ITEM_POKEMON_BOX_LINK, 1, MUS_RG_OBTAIN_KEY_ITEM
# 767 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_TM09
# 768 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_BIG_PEARL
# 769 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_DIVE_BALL, 10
# 770 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck2_Text_1
# 779 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setflag FLAG_BINDER_GATE_02
# 780 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 30
	goto_if_ge WaddleDeeTown_Lab_BinderCheck2_2
	return

WaddleDeeTown_Lab_BinderCheck2_1:
# 782 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck3
	return

WaddleDeeTown_Lab_BinderCheck2_2:
# 780 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_03, WaddleDeeTown_Lab_BinderCheck2_1
	return


WaddleDeeTown_Lab_BinderCheck3::
# 788 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck3_Text_0
# 793 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setspeaker NULL
# 794 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem_msg WaddleDeeTown_Lab_ReceivedDowsingMachine, ITEM_DOWSING_MACHINE, 1, MUS_RG_OBTAIN_KEY_ITEM
# 795 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_TM12
# 796 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_NUGGET
# 797 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_GREAT_BALL, 10
# 798 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck3_Text_1
# 807 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setflag FLAG_BINDER_GATE_03
# 808 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 50
	goto_if_ge WaddleDeeTown_Lab_BinderCheck3_2
	return

WaddleDeeTown_Lab_BinderCheck3_1:
# 810 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck4
	return

WaddleDeeTown_Lab_BinderCheck3_2:
# 808 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_04, WaddleDeeTown_Lab_BinderCheck3_1
	return


WaddleDeeTown_Lab_BinderCheck4::
# 816 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck4_Text_0
# 821 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setspeaker NULL
# 822 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem_msg WaddleDeeTown_Lab_ReceivedOvalCharm, ITEM_OVAL_CHARM, 1, MUS_RG_OBTAIN_KEY_ITEM
# 823 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_TM01
# 824 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_STAR_PIECE
# 825 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_QUICK_BALL, 10
# 826 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck4_Text_1
# 838 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setflag FLAG_BINDER_GATE_04
# 839 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 75
	goto_if_ge WaddleDeeTown_Lab_BinderCheck4_2
	return

WaddleDeeTown_Lab_BinderCheck4_1:
# 841 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck5
	return

WaddleDeeTown_Lab_BinderCheck4_2:
# 839 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_05, WaddleDeeTown_Lab_BinderCheck4_1
	return


WaddleDeeTown_Lab_BinderCheck5::
# 847 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck5_Text_0
# 852 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setspeaker NULL
# 853 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem_msg WaddleDeeTown_Lab_ReceivedCatchingCharm, ITEM_CATCHING_CHARM, 1, MUS_RG_OBTAIN_KEY_ITEM
# 854 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_TM34
# 855 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_PEARL_STRING
# 856 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_ULTRA_BALL, 10
# 857 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck5_Text_1
# 869 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setflag FLAG_BINDER_GATE_05
# 870 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 100
	goto_if_ge WaddleDeeTown_Lab_BinderCheck5_2
	return

WaddleDeeTown_Lab_BinderCheck5_1:
# 872 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck6
	return

WaddleDeeTown_Lab_BinderCheck5_2:
# 870 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_06, WaddleDeeTown_Lab_BinderCheck5_1
	return


WaddleDeeTown_Lab_BinderCheck6::
# 878 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck6_Text_0
# 883 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setspeaker NULL
# 884 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem_msg WaddleDeeTown_Lab_ReceivedMachBike, ITEM_MACH_BIKE, 1, MUS_RG_OBTAIN_KEY_ITEM
# 885 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_TM10
# 886 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_COMET_SHARD
# 887 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_DUSK_BALL, 10
# 888 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck6_Text_1
# 901 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setflag FLAG_BINDER_GATE_06
# 902 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	compare VAR_0x8009, 150
	goto_if_ge WaddleDeeTown_Lab_BinderCheck6_2
	return

WaddleDeeTown_Lab_BinderCheck6_1:
# 904 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	call WaddleDeeTown_Lab_BinderCheck7
	return

WaddleDeeTown_Lab_BinderCheck6_2:
# 902 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_BINDER_GATE_07, WaddleDeeTown_Lab_BinderCheck6_1
	return


WaddleDeeTown_Lab_BinderCheck7::
# 910 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck7_Text_0
# 915 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setspeaker NULL
# 916 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem_msg WaddleDeeTown_Lab_ReceivedExpCharm, ITEM_EXP_CHARM, 1, MUS_RG_OBTAIN_KEY_ITEM
# 917 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_TM06
# 918 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_BIG_NUGGET
# 919 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	giveitem ITEM_MASTER_BALL
# 920 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_BinderCheck7_Text_1
# 936 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setflag FLAG_BINDER_GATE_07
	return


WaddleDeeTown_Lab_EvaluateCards::
# 941 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setvar VAR_0x8004, 0
# 942 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	specialvar VAR_RESULT, ScriptGetPokedexInfo
# 943 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	copyvar VAR_0x8008, VAR_0x8005
# 944 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	copyvar VAR_0x8009, VAR_0x8006
# 945 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	copyvar VAR_0x800A, VAR_RESULT
# 946 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	buffernumberstring STR_VAR_2, VAR_0x8009
	return


WaddleDeeTown_Lab_EventScript_TurnLeft::
# 951 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_LAB_RECEPTIONIST_LEFT, DIR_EAST
# 952 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto WaddleDeeTown_Lab_EventScript_LeftReceptionist
	return


WaddleDeeTown_Lab_EventScript_TurnRight::
# 957 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	turnobject LOCALID_LAB_RECEPTIONIST_RIGHT, DIR_WEST
# 958 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto WaddleDeeTown_Lab_EventScript_RightReceptionist
	return


WaddleDeeTown_Lab_EventScript_Book1::
# 963 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 964 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book1_Text_0
# 980 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book2::
# 985 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 986 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book2_Text_0
# 1013 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book3::
# 1018 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1019 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book3_Text_0
# 1040 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book4::
# 1045 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1046 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book4_Text_0
# 1068 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book5::
# 1073 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1074 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book5_Text_0
# 1088 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book6::
# 1093 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1094 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book6_Text_0
# 1097 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book7::
# 1102 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1103 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book6_Text_0
# 1106 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book8::
# 1111 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1112 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book8_Text_0
# 1132 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	goto_if_unset FLAG_READ_DIARY, WaddleDeeTown_Lab_EventScript_Book8_2
WaddleDeeTown_Lab_EventScript_Book8_1:
# 1136 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return

WaddleDeeTown_Lab_EventScript_Book8_2:
# 1134 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	setflag FLAG_READ_DIARY
	goto WaddleDeeTown_Lab_EventScript_Book8_1


WaddleDeeTown_Lab_EventScript_Book9::
# 1141 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1142 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book6_Text_0
# 1145 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book10::
# 1150 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1151 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book6_Text_0
# 1154 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book12::
# 1159 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1160 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book12_Text_0
# 1181 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book13::
# 1186 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1187 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book13_Text_0
# 1205 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book14::
# 1210 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1211 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book14_Text_0
# 1228 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book15::
# 1233 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1234 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book15_Text_0
# 1255 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book16::
# 1260 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1261 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book16_Text_0
# 1275 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book18::
# 1280 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1281 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book18_Text_0
# 1299 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book19::
# 1304 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1305 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book19_Text_0
# 1326 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book20::
# 1331 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1332 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book20_Text_0
# 1344 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book21::
# 1349 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1350 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book21_Text_0
# 1370 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book22::
# 1375 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1376 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book22_Text_0
# 1393 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book23::
# 1398 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1399 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book23_Text_0
# 1412 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book24::
# 1417 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1418 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book6_Text_0
# 1421 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book25::
# 1426 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1427 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book25_Text_0
# 1441 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book26::
# 1446 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1447 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book26_Text_0
# 1469 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book27::
# 1474 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1475 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book27_Text_0
# 1491 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book28::
# 1496 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book28_Text_0
# 1518 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book29::
# 1523 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1524 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book6_Text_0
# 1527 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book30::
# 1532 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1533 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book6_Text_0
# 1536 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book31::
# 1541 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1542 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book6_Text_0
# 1545 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


WaddleDeeTown_Lab_EventScript_Book32::
# 1550 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	lockall
# 1551 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	msgbox WaddleDeeTown_Lab_EventScript_Book6_Text_0
# 1554 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	release
	return


# 327 "data/maps/WaddleDeeTown_Lab/scripts.pory"
WaddleDeeTown_Lab_EventScript_WiseGateCheck_Movement_0:
# 327 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
# 327 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_in_place_up
	step_end

# 332 "data/maps/WaddleDeeTown_Lab/scripts.pory"
WaddleDeeTown_Lab_EventScript_WiseGateCheck_Movement_1:
# 332 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
# 332 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_left
# 332 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
# 332 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_in_place_up
	step_end

# 337 "data/maps/WaddleDeeTown_Lab/scripts.pory"
WaddleDeeTown_Lab_EventScript_WiseGateCheck_Movement_2:
# 337 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_in_place_down
	step_end

# 448 "data/maps/WaddleDeeTown_Lab/scripts.pory"
WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Movement_0:
# 448 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_in_place_down
# 448 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_in_place_down
	step_end

# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Movement_1:
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_right
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_right
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_right
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_right
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_right
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
# 497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	walk_down
	step_end

WaddleDeeTown_Lab_EventScript_LeftReceptionist_Text_0:
# 24 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Welcome to the Waddle Dee Library. \n"
	.string "If you're looking for Wise Waddle Dee,\l"
	.string "his lab is located in the back.$"

WaddleDeeTown_Lab_EventScript_RightReceptionist_Text_0:
# 34 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Welcome to the labrary!\p"
	.string "Do you get it? “Lab”rary? Like a library\n"
	.string "and a laboratory in one?\p"
	.string "Ah ha haaa… ahem.$"

WaddleDeeTown_Lab_EventScript_Chef_Text_0:
# 47 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "I'm in charge of keeping all of the\n"
	.string "library's books organized.\p"
	.string "Make sure to place any books you\n"
	.string "take out back where they belong!$"

WaddleDeeTown_Lab_EventScript_Youngster_Text_0:
# 59 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "I love playing games on the computer.\n"
	.string "They're tons of fun!$"

WaddleDeeTown_Lab_EventScript_Gentleman_Text_0:
# 68 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "I've made many visits to this library\n"
	.string "over the years, but I feel like there's\l"
	.string "still so much I haven't read here…$"

WaddleDeeTown_Lab_EventScript_LeftAstronomer_Text_0:
# 78 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Have you been checking your Info Cards\n"
	.string "as you catch more Helpers?\p"
	.string "You'll find comprehensive data on\n"
	.string "movesets, evolutions, and the like…\p"
	.string "It's hard to fit so much into those\n"
	.string "small cards, but we make it work!$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_0:
# 95 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "The researchers believe Helpers sprung\n"
	.string "up overnight, but what if they've\l"
	.string "always been hiding here in Dream Land?\p"
	.string "If anyone found a Helper's fossilized\n"
	.string "remains, it would be a big discovery…$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_1:
# 108 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Whoa! You found a fossil? This could\n"
	.string "flip everything we know on its head!\p"
	.string "Would you permit me to take that off\n"
	.string "your hands for proper examination?$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_2:
# 117 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Kirby handed over the Beast Fossil!$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_3:
# 120 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Thank you! I'll get to work right away.\n"
	.string "It'll take some time, so come back later.$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_4:
# 128 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "I can't force you… but you could be\n"
	.string "sitting on the discovery of a lifetime!$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_5:
# 135 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Clink clink… ka-chunk!$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_6:
# 137 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Oh, hello! I'm still busy extracting the\n"
	.string "fossil for proper analysis.\p"
	.string "I'll need some more time… try checking\n"
	.string "back in later!$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_7:
# 148 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Ah! It's you! You're not going to believe\n"
	.string "what happened!\p"
	.string "I fully extracted the fossil, when all\n"
	.string "of a sudden, it began moving on its own!\p"
	.string "An invisible Helper had been resting in\n"
	.string "the rubble. Then it swallowed the bones!\p"
	.string "My excavation was rendered fruitless,\n"
	.string "but I managed to catch the Helper…\l"
	.string "Won't you please take it off my hands?$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_8:
# 184 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "You obtained Chameleo Arm!$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_9:
# 187 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Would you like to give a nickname to\n"
	.string "Chameleo Arm?$"

WaddleDeeTown_Lab_EventScript_Archaeologist_Text_10:
# 213 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "I suppose we're back to square one now…\n"
	.string "well, no, that's not quite right.\p"
	.string "You DID find a fossil, so there's always\n"
	.string "the chance more could be out there…\p"
	.string "If you come across any other findings,\n"
	.string "please, you must bring them to me!$"

WaddleDeeTown_Lab_EventScript_WaddleDee_Text_0:
# 230 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "The number of discovered Helpers so\n"
	.string "far is close to 300.\p"
	.string "Wouldn't it be nice if it were 300\n"
	.string "on the dot? What a nice, round number!$"

WaddleDeeTown_Lab_EventScript_RightAstronomer_Text_0:
# 242 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "I've been trying to reverse engineer\n"
	.string "these PCs, thinking it might help\l"
	.string "us understand Helpers better…\p"
	.string "Are you curious to hear what\n"
	.string "I've learned so far?$"

WaddleDeeTown_Lab_EventScript_RightAstronomer_Text_1:
# 250 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "You might be surprised to learn this,\n"
	.string "but they're King Dedede's design.\p"
	.string "It seems this was his stopgap solution\n"
	.string "for curbing wild Helper numbers.\p"
	.string "Though, for as brilliant a mechanic as\n"
	.string "the Great King is, it seems that\l"
	.string "even he couldn't do this alone.\p"
	.string "It seems he contracted some parts to a\n"
	.string "group I don't recognize.\p"
	.string "Specifically, they handled operations\n"
	.string "for the PC's “memory banks”.\p"
	.string "Now, there's no physical storage\n"
	.string "involved with the PC networks.\p"
	.string "Instead, Helpers go through a process\n"
	.string "of conversion when placed inside…\p"
	.string "But it's no simple data conversion,\n"
	.string "meaning Helpers aren't synthetic.\p"
	.string "It might be plausible they aren't\n"
	.string "entirely natural creatures either…\p"
	.string "As if they were brought to Dream\n"
	.string "Land through some other force.\p"
	.string "That would explain their rather\n"
	.string "abrupt appearance, wouldn't it?$"

WaddleDeeTown_Lab_EventScript_RightAstronomer_Text_2:
# 287 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "I get it… it's complicated stuff!$"

WaddleDeeTown_Lab_EventScript_BWD_Text_0:
# 297 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}So, Kirby, what's next for you? Are you\n"
	.string "planning on challenging more Arenas?\p"
	.string "Once I score a Brooch in town, my plan\n"
	.string "was to head up north…\p"
	.string "With the town in the state it is now,\n"
	.string "though, I'll have to go the long way\l"
	.string "by heading eastward first.\p"
	.string "I overheard someone say the Great King\n"
	.string "has a lot of soldiers up there…\l"
	.string "did something happen there, I wonder?$"

WaddleDeeTown_Lab_EventScript_WiseGateCheck_Text_0:
# 339 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}It's good to see you again, Kirby!\p"
	.string "Bandana Waddle Dee has filled me in.\n"
	.string "Congratulations on your first Brooch!\p"
	.string "Collecting the Brooches will take\n"
	.string "you all across Dream Land.\p"
	.string "I'm positive you'll meet all sorts\n"
	.string "of Helpers along the way.\p"
	.string "Now, there's a certain matter I wished\n"
	.string "to discuss with you, Kirby…\p"
	.string "It seems the king has taken a great\n"
	.string "interest in your Info Card collection.\p"
	.string "So much so, in fact, that he wants\n"
	.string "to personally oversee its completion!\p"
	.string "As you'll travel, you'll encounter\n"
	.string "fellow Helper researchers who will\l"
	.string "{COLOR RED}check your cards for progress{COLOR DARK_GRAY}.\p"
	.string "Please make sure not to neglect your\n"
	.string "card-completing duties!\p"
	.string "In exchange for these progress checks,\n"
	.string "we'll provide you with care packages.\p"
	.string "In fact, I have one right here!\n"
	.string "Kirby, have you recruited {COLOR RED}6 Helpers{COLOR DARK_GRAY}?$"

WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Text_0:
# 424 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Excellent! You've already recruited\n"
	.string "{STR_VAR_2} Helpers so far!\p"
	.string "As promised, here's your care package!$"

WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Text_1:
# 434 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}A rather generous selection, is it not?\n"
	.string "Especially the Experience Share.\p"
	.string "It bestows experience to your entire\n"
	.string "party, simplifying Helper training.\p"
	.string "Your mileage with it may vary, as the\n"
	.string "Royal Royale wasn't made with it in mind,\l"
	.string "but it's still wondrous all the same.\p"
	.string "Hopefully this serves as an added\n"
	.string "incentive to work on your Info Cards…\l"
	.string "not that knowledge isn't reward enough!$"

WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Text_2:
# 450 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}And as for you, Bandana Waddle Dee…\n"
	.string "I've told the king that I would bring\l"
	.string "you on as a personal assistant.\p"
	.string "You and I are both eager to uncover\n"
	.string "where all these Helpers came from, yes?\p"
	.string "{SPEAKER NAME_BANDANA}Yes! About that, actually…\n"
	.string "I got some intel asking around town.\p"
	.string "It seems the Great King has ordered for\n"
	.string "the town's top exit to be sealed off.\p"
	.string "Perhaps something unusual has\n"
	.string "happened in that area?\p"
	.string "{SPEAKER NAME_WISE}Hm… even so, the town has been divided\n"
	.string "by an unscrupulous avalanche.\p"
	.string "You'll have to approach from the other\n"
	.string "side. That should also put you in\l"
	.string "the path of a few more Arenas.\p"
	.string "Perhaps then, you might become ready\n"
	.string "to face whatever threat lies ahead.\p"
	.string "But do be careful. I don't wish for\n"
	.string "either of you to endanger yourselves…\p"
	.string "{SPEAKER NAME_BANDANA}Don't sweat it! Kirby's plenty strong,\n"
	.string "and I can keep up with him just fine!$"

WaddleDeeTown_Lab_EventScript_WiseGateCheckSuccess_Text_3:
# 485 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}First things first, though.\n"
	.string "My team and I need to visit the Arena!\p"
	.string "Kirby, why don't you get a head start\n"
	.string "over to the next Arena?\p"
	.string "The only way out of town right now is\n"
	.string "through Vegetable Valley to the east.\p"
	.string "Hopefully I can catch up with you\n"
	.string "soon enough!$"

WaddleDeeTown_Lab_EventScript_WiseGateCheckFailure_Text_0:
# 506 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Unfortunately, it seems you have only\n"
	.string "recruited {STR_VAR_2} Helpers…\p"
	.string "Waddle Dee Town's park should have\n"
	.string "more than enough to meet this goal.\p"
	.string "Why don't you fill out your cards a\n"
	.string "bit, and then return here? I'll gift\l"
	.string "you your care package once you do.$"

WaddleDeeTown_Lab_EventScript_WiseGateCheckRetry_Text_0:
# 536 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Welcome back, Kirby.\n"
	.string "Have you recruited {COLOR RED}6 Helpers{COLOR DARK_GRAY}?$"

WaddleDeeTown_Lab_EventScript_InfoCardRating_Text_0:
# 553 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Good to see you again, Kirby! Do you\n"
	.string "wish to present your Info Card Binder?$"

WaddleDeeTown_Lab_EventScript_InfoCardRating_Text_1:
# 558 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Let's see... you've recruited\n"
	.string "{STR_VAR_2} Helpers thus far.$"

WaddleDeeTown_Lab_EventScript_InfoCardRating_Text_2:
# 599 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Still working hard on it, hm?\n"
	.string "Best of luck to you then!$"

WaddleDeeTown_Lab_WiseAdvice01_Text_0:
# 607 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}You're still in the early stages of\n"
	.string "filling out your Info Card Binder.\p"
	.string "It may seem daunting, but don't fret!\n"
	.string "We believe in you, Kirby!$"

WaddleDeeTown_Lab_WiseAdvice02_Text_0:
# 617 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Good, good. You're making steady\n"
	.string "progress on your Info Cards.\p"
	.string "If you spot a Helper you haven't yet\n"
	.string "recruited, the Info Cards can point\l"
	.string "you to their potential locations!$"

WaddleDeeTown_Lab_WiseAdvice03_Text_0:
# 628 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Have you looked in places other than\n"
	.string "tall grass for Helpers, Kirby?\p"
	.string "Many fishers in town have reported\n"
	.string "hooking up Helpers, for example.$"

WaddleDeeTown_Lab_WiseAdvice04_Text_0:
# 638 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Recently, I received a new report about\n"
	.string "the locations of certain Helpers.\p"
	.string "Apparently some hide within or disguise\n"
	.string "themselves as Star Blocks. Surprising!\p"
	.string "Kirby, do you have any means of\n"
	.string "investigating those?$"

WaddleDeeTown_Lab_WiseAdvice05_Text_0:
# 651 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}If you need new leads, retracing your\n"
	.string "steps may be a viable solution.\p"
	.string "You've travelled quite far now, and\n"
	.string "picked up a number of new tools.\p"
	.string "Try applying them to older areas; they\n"
	.string "may uncover new paths for you!$"

WaddleDeeTown_Lab_WiseAdvice06_Text_0:
# 664 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}By any chance, have you heard of the\n"
	.string "Merry Magocade?\p"
	.string "Games aren't quite my style, but I've\n"
	.string "heard there are certain Helpers you can\l"
	.string "only obtain in those walls.\p"
	.string "There's no harm in popping in for a quick\n"
	.string "visit, is there?$"

WaddleDeeTown_Lab_WiseAdvice07_Text_0:
# 678 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}What a major milestone! You're\n"
	.string "closer to the end than the beginning.\p"
	.string "Since you've come this far, I hope you'll\n"
	.string "see it through to the finish line!$"

WaddleDeeTown_Lab_WiseAdvice08_Text_0:
# 688 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}If you haven't hit it yet, there may\n"
	.string "come a time where you've recruited\l"
	.string "most wild Helpers already.\p"
	.string "The Info Cards can help you uncover \n"
	.string "how to evolve Helpers you obtained.\p"
	.string "Some conditions are rather obtuse,\n"
	.string "so give it a look if you're stumped!$"

WaddleDeeTown_Lab_WiseAdvice09_Text_0:
# 702 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Stronger wild Helpers are likely to\n"
	.string "have already evolved at least once.\p"
	.string "To register their unevolved forms,\n"
	.string "you'll need to obtain their Helper Egg.\p"
	.string "That would lead you to the Helper\n"
	.string "Day Care, where eggs are oft found.$"

WaddleDeeTown_Lab_WiseAdvice10_Text_0:
# 715 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}I've heard rumors of especially strong\n"
	.string "wild Helpers in remote locations…\p"
	.string "We've been referring to them as\n"
	.string "“Big Boss Helpers”.\p"
	.string "They'll be tough to find, and even\n"
	.string "tougher to recruit, certainly.\p"
	.string "There must be some group out there\n"
	.string "that knows a thing or two about\l"
	.string "tracing legendary finds like that…$"

WaddleDeeTown_Lab_WiseAdvice11_Text_0:
# 732 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}This might come across as a rather\n"
	.string "silly point of advice, but…\l"
	.string "remember you're not alone, Kirby.\p"
	.string "If there's an empty spot in your\n"
	.string "Info Cards you just can't fill out,\l"
	.string "why not ask a friend for help?\p"
	.string "Talk to everyone and work together.\n"
	.string "Friendship is important!$"

WaddleDeeTown_Lab_WiseAdvice12_Text_0:
# 747 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}This is it, Kirby. You're in the\n"
	.string "homestretch now!\p"
	.string "I'm optimistic - nay, COMPELTELY\n"
	.string "confident you'll finish the job.\p"
	.string "Go forth, Kirby! Complete the\n"
	.string "Info Card Binder and make me proud!$"

WaddleDeeTown_Lab_BinderCheck2_Text_0:
# 760 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Wonderful! You've already registered\n"
	.string "15 Helpers!\p"
	.string "As proof of your hard work, please\n"
	.string "accept this care package from me!$"

WaddleDeeTown_Lab_BinderCheck2_Text_1:
# 770 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}It includes a TM, new Hearts, some\n"
	.string "valuables, and most importantly:\l"
	.string "the Helper Box Link!\p"
	.string "This tool lets you access the PC from\n"
	.string "just about anywhere you'd like.\p"
	.string "With the growing roster of Helpers you\n"
	.string "have recruited, it's sure to be handy!$"

WaddleDeeTown_Lab_BinderCheck3_Text_0:
# 788 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Stupendous! You've already registered\n"
	.string "30 Helpers!\p"
	.string "As proof of your hard work, please\n"
	.string "accept this care package from me!$"

WaddleDeeTown_Lab_BinderCheck3_Text_1:
# 798 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}It includes a TM, new Hearts, some\n"
	.string "valuables, and most importantly:\l"
	.string "the Dowsing Machine!\p"
	.string "You can use this tool to help locate\n"
	.string "items invisible to the naked eye.\p"
	.string "Who knows what kind of helpful items\n"
	.string "you'll be able to discover now?$"

WaddleDeeTown_Lab_BinderCheck4_Text_0:
# 816 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Incredible! You've already registered\n"
	.string "50 Helpers!\p"
	.string "As proof of your hard work, please\n"
	.string "accept this care package from me!$"

WaddleDeeTown_Lab_BinderCheck4_Text_1:
# 826 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}It includes a TM, new Hearts, some\n"
	.string "valuables, and most importantly:\l"
	.string "the Oval Charm!\p"
	.string "This mysterious charm increases your\n"
	.string "chance of obtaining Helper Eggs.\p"
	.string "Have you visited the Helper Day Care\n"
	.string "in the northwest corner of town?\p"
	.string "If you're looking for Helper Eggs,\n"
	.string "that should be your destination.$"

WaddleDeeTown_Lab_BinderCheck5_Text_0:
# 847 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Marvelous! You've already registered\n"
	.string "75 Helpers!\p"
	.string "As proof of your hard work, please\n"
	.string "accept this care package from me!$"

WaddleDeeTown_Lab_BinderCheck5_Text_1:
# 857 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}It includes a TM, new Hearts, some\n"
	.string "valuables, and most importantly:\l"
	.string "the Catching Charm!\p"
	.string "This mysterious charm increases your\n"
	.string "odds at recruiting Helpers.\p"
	.string "Did you know your odds also gradually\n"
	.string "increase as your Binder is filled out?\p"
	.string "I hope this helps you encounter some\n"
	.string "especially hard-to-nab Helpers!$"

WaddleDeeTown_Lab_BinderCheck6_Text_0:
# 878 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Phenomenal! You've already registered\n"
	.string "100 Helpers!\p"
	.string "As proof of your hard work, please\n"
	.string "accept this care package from me!$"

WaddleDeeTown_Lab_BinderCheck6_Text_1:
# 888 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}It includes a TM, new Hearts, some\n"
	.string "valuables, and most importantly:\l"
	.string "the Turbo Warp Star!\p"
	.string "This upgraded Warp Star model can reach\n"
	.string "even higher top speeds than before.\p"
	.string "If you've noticed impassable slopes on\n"
	.string "your journey before, you should have\l"
	.string "no trouble clearing them now.\p"
	.string "Imagine what kinds of Helpers await\n"
	.string "beyond them? Go on and find out!$"

WaddleDeeTown_Lab_BinderCheck7_Text_0:
# 910 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}Magnificent! You've already registered\n"
	.string "150 Helpers!\p"
	.string "As proof of your hard work, please\n"
	.string "accept this care package from me!$"

WaddleDeeTown_Lab_BinderCheck7_Text_1:
# 920 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "{SPEAKER NAME_WISE}It includes a TM, a new Heart, some\n"
	.string "valuables, and most importantly:\l"
	.string "the Experience Charm!\p"
	.string "This is the ultimate tool to bolster\n"
	.string "your party's experience gains.\p"
	.string "Evolving Helpers should be easier\n"
	.string "than ever with this by your side.\p"
	.string "And if there any uncaptured Helpers\n"
	.string "still eluding you, I've bestowed\l"
	.string "the ultimate Heart unto you as well.\p"
	.string "The Master Heart can never fail.\n"
	.string "Use it wisely, my good friend!$"

WaddleDeeTown_Lab_EventScript_Book1_Text_0:
# 964 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Kawasaki's Chef Training: Curry\p"
	.string "“The Superspicy Curry is my specialty\n"
	.string "dish! It's so delicious, you'll beg\l"
	.string "for dozens of drinks to savor it with!\p"
	.string "Ingredients: rice, beef, broth, cumin,\n"
	.string "coriander, cinnamon, garlic, sesame,\l"
	.string "hot sauce, jalapeno, tabasco, cayenne,\l"
	.string "hot sauce, habanero, hot sauce, \l"
	.string "ghost pepper, hot sauce, hot sauce,\l"
	.string "hot sauce, hot sauce, hot sauce,\l"
	.string "hot sauce, hot sauce, hot sauce,\l"
	.string "hot sauce, hot sauce, hot sauce,”\p"
	.string "You close the book concernedly.$"

WaddleDeeTown_Lab_EventScript_Book2_Text_0:
# 986 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Kawasaki's Chef Training: Ice Pops\p"
	.string "“This treat is perfect for cooling off\n"
	.string "after a hot summer day… or after eating\l"
	.string "my famous Superspicy Curry!\p"
	.string "Ingredients: water, sticks\p"
	.string "Step 1: Pour water into a cube or tube\n"
	.string "tray.\p"
	.string "Step 2: Place sticks in tray slots,\n"
	.string "partially submerged into water.\p"
	.string "Step 3: Place in freezer until ready.\p"
	.string "… \p"
	.string "I know what you're thinking. That's it?\n"
	.string "This barely counts as a recipe!\p"
	.string "But that's exactly the point! Even\n"
	.string "head chefs like me started somewhere!\p"
	.string "Anyone can learn to cook as good as I\n"
	.string "do, if only you apply yourself right.\l"
	.string "So don't let yourself be intimidated!”$"

WaddleDeeTown_Lab_EventScript_Book3_Text_0:
# 1019 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "On The Making Of A King: Part 1\p"
	.string "“Ya might be wonderin': why write a\n"
	.string "series on how I serve as king?\p"
	.string "Is this even useful to a citizenry\n"
	.string "full of a bunch of illiterate folks?\p"
	.string "Well, I think so! And here, I'll\n"
	.string "tell y'all why!\p"
	.string "Number one: I'm a great enough king\n"
	.string "to deserve havin' my accomplishments\l"
	.string "immortalized in a fancy book!\p"
	.string "Number two: if the population learns to\n"
	.string "read later on, they should know the\l"
	.string "best king there was and ever will be!\p"
	.string "Number three: Proofreadin' all dis is\n"
	.string "gonna make me a better reader too!”$"

WaddleDeeTown_Lab_EventScript_Book4_Text_0:
# 1046 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "On The Making Of A King: Part 4\p"
	.string "“Lemme let y'all in on a little secret,\n"
	.string "from generous king to feeble subject.\p"
	.string "Ya do NOT want a guy like Meta Knight\n"
	.string "rulin' over you. Yeesh!\p"
	.string "He's so stern and tough! What a killjoy!\n"
	.string "Doesn't he get the vibe of this place?\p"
	.string "And all of his orders are about trainin'\n"
	.string "and fightin' and whatnot! It's tirin'!\p"
	.string "My orders are easy things! Like strokin'\n"
	.string "my ego or grabbin' me some grub!\p"
	.string "Kirby stopped that knucklehead from\n"
	.string "takin' over Dream Land once… huh,\l"
	.string "what do I think of Kirby bein' king?\p"
	.string "Hrmmm… nope. He's got no shot.”$"

WaddleDeeTown_Lab_EventScript_Book5_Text_0:
# 1074 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "On The Making of a King: Part 13\p"
	.string "“Notice: The accounts you are about to\n"
	.string "read are products of their time.\p"
	.string "They reflect behavior that was wrong\n"
	.string "then and now, but nonetheless was\l"
	.string "commonplace in the distant past.\p"
	.string "The events have been preserved here\n"
	.string "so as not to erase their existence.”\p"
	.string "…it then describes several of King\n"
	.string "Dedede's misadventures in Dream Land.$"

WaddleDeeTown_Lab_EventScript_Book6_Text_0:
# 1094 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "This book is currently empty…\p"
	.string "“The pages are blank.”$"

WaddleDeeTown_Lab_EventScript_Book8_Text_0:
# 1112 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Diary of a Waddle Dee\p"
	.string "“I've never seen a library this big in\n"
	.string "my life before. It's huge!\p"
	.string "I was wondering, would they notice if\n"
	.string "one extra book came in or out of here?\p"
	.string "So I figured, for fun, I'd write a little\n"
	.string "diary, sneak it into the library, and\l"
	.string "then hide it among the shelves.\p"
	.string "If it gets noticed and removed, well,\n"
	.string "I guess I won't know if that happens…\p"
	.string "But if someone happens to be reading\n"
	.string "this, please tell me if it's still there!\p"
	.string "I live around Grape Garden, so I can't\n"
	.string "visit the library in town so often…”$"

WaddleDeeTown_Lab_EventScript_Book12_Text_0:
# 1160 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "DREAM LAND: ULTIMATE JOKE BOOK!\p"
	.string "“Q: What do Waddle Dees carry their\n"
	.string "drinks in?\p"
	.string "A: Waddle bottles!\p"
	.string "Q: When the Great King was in school,\n"
	.string "what did his report card look like?\p"
	.string "A: D, D, D!\p"
	.string "Q: What did the grumpy tourist say\n"
	.string "after visiting Popstar?\p"
	.string "A: I rate this planet one star!”\p"
	.string "…\p"
	.string "You'd probably be laughing if you could\n"
	.string "read.$"

WaddleDeeTown_Lab_EventScript_Book13_Text_0:
# 1187 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Artifactual: Volume 2\p"
	.string "“The Fountain of Dreams is powered by\n"
	.string "the Star Rod (see volume 1), which some\l"
	.string "say also created the fountain itself.\p"
	.string "Hopes and dreams gather to and flow\n"
	.string "from the fountain's waters.\p"
	.string "Dreams that flow from the fountain can\n"
	.string "enter the minds of the slumbering.\p"
	.string "These dreams are normally pleasant,\n"
	.string "but can be corrupted when sinister\l"
	.string "intentions soak in the springs.\p"
	.string "Fountains of Dreams can be found\n"
	.string "on several different planets.”$"

WaddleDeeTown_Lab_EventScript_Book14_Text_0:
# 1211 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Popstar Chronicle: Volume X4\p"
	.string "“A dark cloud has covered the planet,\n"
	.string "possessing all who encounter it.\p"
	.string "Its appearance and behavior calls to\n"
	.string "mind the Dark Matter that appeared\l"
	.string "at the Rainbow Islands not long ago.\p"
	.string "Dark Matter attacked Dream Land out\n"
	.string "of loneliness-induced frustration…\p"
	.string "So why does this cloud, which hosts \n"
	.string "all kind of Dark Matter in it, fight?\p"
	.string "Is surrounding oneself with others not\n"
	.string "enough to dispel loneliness? What is?”$"

WaddleDeeTown_Lab_EventScript_Book15_Text_0:
# 1234 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "This book is very worn and tattered.\n"
	.string "You can't make out the cover's title…\p"
	.string "“The castle of the king who fell to\n"
	.string "ruin.\p"
	.string "The castle of the king who will soon\n"
	.string "follow in his footsteps.\p"
	.string "The forest where the wind is silent.\p"
	.string "The cave where the wind howls.\p"
	.string "The treasure buried by pirates.\p"
	.string "The treasure shining with crystals.\p"
	.string "The plains eclipsed by eternal night.\p"
	.string "The king of ghosts, his soul shattered\n"
	.string "into shards, awaits your arrival.”$"

WaddleDeeTown_Lab_EventScript_Book16_Text_0:
# 1261 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Artifactual: Volume 25\p"
	.string "“Dream Rods can be found in palaces\n"
	.string "across several different planets.\p"
	.string "They bring dreams to life, which make\n"
	.string "them similar to wish-granting items.\p"
	.string "However, their creations are merely\n"
	.string "visualizations made of dream energy,\l"
	.string "rather than original items.\p"
	.string "As such, the Dream Rod struggles to\n"
	.string "conceptualize abstract dreams.”$"

WaddleDeeTown_Lab_EventScript_Book18_Text_0:
# 1281 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Popstar Chronicle: Volume XA\p"
	.string "“It was all too brief, but for a moment,\n"
	.string "Popstar was in grave danger once more.\p"
	.string "This time, a shroud of tangled vines\n"
	.string "ensnared the planet, trapping its\l"
	.string "residents in an inescapable bind.\p"
	.string "Victims of the incident noted they felt\n"
	.string "their vitality being drained.\p"
	.string "The source of these vines is as of yet\n"
	.string "unidentified, but seemed to be high\l"
	.string "above the clouds…\p"
	.string "What sort of dangerous threats could\n"
	.string "lurk just outside our sights?”$"

WaddleDeeTown_Lab_EventScript_Book19_Text_0:
# 1305 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Popstar Chronicle: Volume XB\p"
	.string "“A mysterious spaceship docked on our\n"
	.string "planet. Unlike last time, this one was\l"
	.string "large enough to overshadow the planet.\p"
	.string "From this vessel, a large workforce\n"
	.string "emerged and immediately took over.\p"
	.string "Large-scale mechanical terraforming\n"
	.string "urbanized the natural surroundings.\p"
	.string "With the vessel's explosion, the damage\n"
	.string "has mostly been done, but one wonders…\p"
	.string "For all the chaos and disruption, it also\n"
	.string "introduced new modernizations and\l"
	.string "technologies to the planet.\p"
	.string "Will they ever see the light of day in\n"
	.string "a form that can coexist with nature?”$"

WaddleDeeTown_Lab_EventScript_Book20_Text_0:
# 1332 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Artifactual: Volume 67\p"
	.string "“The Master Crown was a device said to\n"
	.string "grant limitless power to its wearer.\p"
	.string "It was known as the legendary treasure\n"
	.string "of Planet Halcandra, which fell into\l"
	.string "ruin long ago.\p"
	.string "How such a powerful item was unable to\n"
	.string "prevent the grim fate of Halcandra is\l"
	.string "a mystery to scholars…”$"

WaddleDeeTown_Lab_EventScript_Book21_Text_0:
# 1350 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Helper Handbook: Stats\p"
	.string "“Helpers have six unique stats that\n"
	.string "define their abilities in combat.\p"
	.string "Their HP is the amount of damage they\n"
	.string "can take before being defeated.\p"
	.string "Attack and Special Attack marks the\n"
	.string "power of physical and special moves…\p"
	.string "…and Defense and Special Defense is\n"
	.string "their resistance to those moves.\p"
	.string "Incidentally, moves are classified as\n"
	.string "physical or special individually, rather\l"
	.string "than by other metrics such as type.\p"
	.string "Lastly, Helpers with higher Speed\n"
	.string "move before those with lower Speed.”$"

WaddleDeeTown_Lab_EventScript_Book22_Text_0:
# 1376 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Helper Handbook: Status Conditions\p"
	.string "“Helpers can be afflicted by several\n"
	.string "malignant statuses.\p"
	.string "Poison whittles a Helper's HP away\n"
	.string "after each turn in battle.\p"
	.string "Burns deal less damage than poison, but\n"
	.string "they also weaken physical blows.\p"
	.string "Paralysis slows Helper movement and\n"
	.string "renders them immobile occasionally.\p"
	.string "Sleep and freezing also incapacitate\n"
	.string "Helpers temporarily, but certain moves\l"
	.string "can cure the afflicted specimens.$"

WaddleDeeTown_Lab_EventScript_Book23_Text_0:
# 1399 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Helper Handbook: Types\p"
	.string "“Please consult the following graph on\n"
	.string "the intricacies of the type chart.”\p"
	.string "… … …\p"
	.string "It's too complicated to describe in\n"
	.string "text boxes this small…\p"
	.string "Thankfully, battles will tell you how\n"
	.string "effective moves are on an enemy.\l"
	.string "Just rely on that instead, okay?$"

WaddleDeeTown_Lab_EventScript_Book25_Text_0:
# 1427 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Helper Handbook: Experience\p"
	.string "“Helpers gain experience through\n"
	.string "battling and befriending others.\p"
	.string "The experience a Helper recieves\n"
	.string "changes depending on its level.\p"
	.string "Battling and catching Helpers that\n"
	.string "are stronger than it will yield\l"
	.string "significantly more experience.\p"
	.string "Likewise, the opposite is true.\n"
	.string "Helpers grow best with challenges.”$"

WaddleDeeTown_Lab_EventScript_Book26_Text_0:
# 1447 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Helper Handbook: Exp. Share\p"
	.string "“When Helpers work together to defeat\n"
	.string "another Helper, that experience is\l"
	.string "split between all the contributors.\p"
	.string "It made us wonder… is there a way for\n"
	.string "a whole team to share experience?\p"
	.string "With some quick work, we've devised a\n"
	.string "new tool: the Experience Share.\p"
	.string "As usual, all Helpers that participate\n"
	.string "in battle share their experience…\p"
	.string "Now, though, that experience sum is\n"
	.string "copied and distributed to all Helpers\l"
	.string "who remain passive in the party too.\p"
	.string "It may not be the intended experience\n"
	.string "for the Royal Royale, but it should\l"
	.string "make managing large teams easier!”$"

WaddleDeeTown_Lab_EventScript_Book27_Text_0:
# 1475 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Helper Handbook: Evolution Cancel\p"
	.string "“Many helpers evolve simply through\n"
	.string "gaining experience in battle.\p"
	.string "However, we've found there are certain\n"
	.string "advantages to not evolving Helpers!\p"
	.string "Helpers gain experience faster when\n"
	.string "unevolved past their evolution level.\p"
	.string "Furthermore, they typically learn\n"
	.string "moves faster when unevolved.\p"
	.string "This news is of great relief to the\n"
	.string "researchers who love small Helpers…”$"

WaddleDeeTown_Lab_EventScript_Book28_Text_0:
# 1497 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Helper Handbook: Evolution Stars\p"
	.string "“Some Helpers evolve into new species\n"
	.string "when exposed to certain starry items.\p"
	.string "However, there is a catch: most of\n"
	.string "these Helpers will appear to stop\l"
	.string "learning new moves upon evolution.\p"
	.string "They'll only begin to learn new moves\n"
	.string "at the level at which the unevolved\l"
	.string "Helper would have mastered its moves.\p"
	.string "As an aside…\p"
	.string "If a Helper learns a move that its\n"
	.string "evolved form doesn't get, don't fret.\p"
	.string "That move still exists deep in the\n"
	.string "evolved Helper's egg movepool,\l"
	.string "and can be learned by other means.”$"

WaddleDeeTown_Lab_ReceivedHelperBoxLink::
# 382 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Obtained the {COLOR BLUE}Helper Box Link{COLOR DARK_GRAY}!$"

WaddleDeeTown_Lab_ReceivedExpShare::
# 387 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Obtained the {COLOR BLUE}Exp. Share{COLOR DARK_GRAY}!$"

WaddleDeeTown_Lab_ReceivedDowsingMachine::
# 392 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Obtained the {COLOR BLUE}Dowsing Machine{COLOR DARK_GRAY}!$"

WaddleDeeTown_Lab_ReceivedOvalCharm::
# 397 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Obtained the {COLOR BLUE}Oval Charm{COLOR DARK_GRAY}!$"

WaddleDeeTown_Lab_ReceivedCatchingCharm::
# 402 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Obtained the {COLOR BLUE}Catching Charm{COLOR DARK_GRAY}!$"

WaddleDeeTown_Lab_ReceivedMachBike::
# 407 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Obtained the {COLOR BLUE}Turbo Warp Star{COLOR DARK_GRAY}!$"

WaddleDeeTown_Lab_ReceivedShinyCharm::
# 412 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Obtained the {COLOR BLUE}Shiny Charm{COLOR DARK_GRAY}!$"

WaddleDeeTown_Lab_ReceivedExpCharm::
# 417 "data/maps/WaddleDeeTown_Lab/scripts.pory"
	.string "Obtained the {COLOR BLUE}Exp. Charm{COLOR DARK_GRAY}!$"
