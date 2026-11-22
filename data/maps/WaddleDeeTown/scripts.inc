# 1 "data/maps/WaddleDeeTown/scripts.pory"

# 2 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_MapScripts::
# 3 "data/maps/WaddleDeeTown/scripts.pory"
    map_script MAP_SCRIPT_ON_LOAD, WaddleDeeTown_OnLoad
# 4 "data/maps/WaddleDeeTown/scripts.pory"
    map_script MAP_SCRIPT_ON_FRAME_TABLE, WaddleDeeTown_OnFrame
# 5 "data/maps/WaddleDeeTown/scripts.pory"
    .byte 
# 6 "data/maps/WaddleDeeTown/scripts.pory"
    
# 7 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_OnFrame::
# 8 "data/maps/WaddleDeeTown/scripts.pory"
	map_script_2 VAR_WADDLE_DEE_TOWN_STATE, 2, WaddleDeeTown_EventScript_LabIsOpen
# 9 "data/maps/WaddleDeeTown/scripts.pory"
	.2byte 0
# 10 "data/maps/WaddleDeeTown/scripts.pory"

# 11 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_OnTransition:
# 12 "data/maps/WaddleDeeTown/scripts.pory"
    end
# 13 "data/maps/WaddleDeeTown/scripts.pory"

# 14 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_OnLoad:
# 15 "data/maps/WaddleDeeTown/scripts.pory"
	call_if_unset FLAG_WADDLE_DEE_TOWN_BLOCK_NORTHERN_HALF, WaddleDeeTown_EventScript_Avalanche
# 16 "data/maps/WaddleDeeTown/scripts.pory"
	end

WaddleDeeTown_EventScript_Avalanche::
# 21 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 6, 35, METATILE_Rustboro_Blockade, TRUE
# 22 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 7, 35, METATILE_Rustboro_Blockade, TRUE
# 23 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 8, 35, METATILE_Rustboro_Blockade, TRUE
# 24 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 9, 35, METATILE_Rustboro_Blockade, TRUE
# 25 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 10, 35, METATILE_Rustboro_Blockade, TRUE
# 26 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 11, 35, METATILE_Rustboro_Blockade, TRUE
# 27 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 12, 35, METATILE_Rustboro_Blockade, TRUE
# 28 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 13, 35, METATILE_Rustboro_Blockade, TRUE
# 29 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 14, 35, METATILE_Rustboro_Blockade, TRUE
# 30 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 15, 35, METATILE_Rustboro_Blockade, TRUE
# 31 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 16, 35, METATILE_Rustboro_Blockade, TRUE
# 32 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 17, 35, METATILE_Rustboro_Blockade, TRUE
# 33 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 18, 35, METATILE_Rustboro_Blockade, TRUE
# 34 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 41, 24, METATILE_Rustboro_Blockade, TRUE
# 35 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 42, 24, METATILE_Rustboro_Blockade, TRUE
# 36 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 43, 24, METATILE_Rustboro_Blockade, TRUE
# 37 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 44, 24, METATILE_Rustboro_Blockade, TRUE
# 38 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 45, 24, METATILE_Rustboro_Blockade, TRUE
# 39 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 46, 24, METATILE_Rustboro_Blockade, TRUE
# 40 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 47, 24, METATILE_Rustboro_Blockade, TRUE
# 41 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 48, 24, METATILE_Rustboro_Blockade, TRUE
# 42 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 49, 24, METATILE_Rustboro_Blockade, TRUE
# 43 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 50, 24, METATILE_Rustboro_Blockade, TRUE
# 44 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 51, 24, METATILE_Rustboro_Blockade, TRUE
# 45 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 52, 24, METATILE_Rustboro_Blockade, TRUE
# 46 "data/maps/WaddleDeeTown/scripts.pory"
	setmetatile 53, 24, METATILE_Rustboro_Blockade, TRUE
	return


WaddleDeeTown_EventScript_LabIsOpen::
# 52 "data/maps/WaddleDeeTown/scripts.pory"
	lockall
# 53 "data/maps/WaddleDeeTown/scripts.pory"
	checkobjectat 29, 34
# 54 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne WaddleDeeTown_EventScript_LabIsOpen_2
# 61 "data/maps/WaddleDeeTown/scripts.pory"
	addobject LOCALID_TOWN_BWD
# 62 "data/maps/WaddleDeeTown/scripts.pory"
	setobjectxy LOCALID_TOWN_BWD, 30, 41
WaddleDeeTown_EventScript_LabIsOpen_1:
# 64 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_EventScript_LabIsOpen_Movement_0
# 65 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 66 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_LabIsOpen_Text_0
# 68 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 69 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_LEDGE
# 70 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_EventScript_LabIsOpen_Movement_1
# 71 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 72 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_LabIsOpen_Text_1
# 83 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 84 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_EventScript_LabIsOpen_Movement_2
# 85 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 86 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_TOWN_BWD
# 87 "data/maps/WaddleDeeTown/scripts.pory"
	setvar VAR_WADDLE_DEE_TOWN_STATE, 3
# 88 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return

WaddleDeeTown_EventScript_LabIsOpen_2:
# 56 "data/maps/WaddleDeeTown/scripts.pory"
	addobject LOCALID_TOWN_BWD
# 57 "data/maps/WaddleDeeTown/scripts.pory"
	setobjectxy LOCALID_TOWN_BWD, 29, 41
	goto WaddleDeeTown_EventScript_LabIsOpen_1


WaddleDeeTown_EventScript_TownSign::
# 93 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_TownSign_Text_0, MSGBOX_SIGN
# 95 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
	return


WaddleDeeTown_EventScript_CafeSign::
# 100 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_CafeSign_Text_0, MSGBOX_SIGN
# 102 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
	return


WaddleDeeTown_EventScript_ArcadeSign::
# 107 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_ArcadeSign_Text_0, MSGBOX_SIGN
# 109 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
	return


WaddleDeeTown_EventScript_ShopSign::
# 114 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_ShopSign_Text_0, MSGBOX_SIGN
# 116 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
	return


WaddleDeeTown_EventScript_DaycareSign::
# 121 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DaycareSign_Text_0, MSGBOX_SIGN
# 123 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
	return


WaddleDeeTown_EventScript_StoreSign::
# 128 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_StoreSign_Text_0, MSGBOX_SIGN
# 130 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
	return


WaddleDeeTown_EventScript_LabSign::
# 135 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_LabSign_Text_0, MSGBOX_SIGN
# 137 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
	return


WaddleDeeTown_EventScript_ParkSign::
# 142 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_ParkSign_Text_0, MSGBOX_SIGN
# 143 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
	return


WaddleDeeTown_EventScript_ArenaSign::
# 148 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_ArenaSign_Text_0, MSGBOX_SIGN
# 150 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
	return


WaddleDeeTown_EventScript_Fisherman::
# 155 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 156 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 157 "data/maps/WaddleDeeTown/scripts.pory"
	setvar VAR_0x8004, SPECIES_BLING_BLIPPER
# 158 "data/maps/WaddleDeeTown/scripts.pory"
	specialvar VAR_RESULT, DoesPlayerPartyContainSpecies
# 159 "data/maps/WaddleDeeTown/scripts.pory"
	goto_if_unset FLAG_RECEIVED_SUPER_ROD, WaddleDeeTown_EventScript_Fisherman_2
# 179 "data/maps/WaddleDeeTown/scripts.pory"
	goto_if_set FLAG_RECEIVED_SUPER_ROD, WaddleDeeTown_EventScript_Fisherman_12
WaddleDeeTown_EventScript_Fisherman_8:
# 189 "data/maps/WaddleDeeTown/scripts.pory"
	goto_if_set FLAG_RECEIVED_SUPER_ROD, WaddleDeeTown_EventScript_Fisherman_7
WaddleDeeTown_EventScript_Fisherman_5:
# 253 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Fisherman_Text_8
WaddleDeeTown_EventScript_Fisherman_1:
# 259 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_FISHERMAN_WADDLE_DEE, DIR_SOUTH
# 260 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return

WaddleDeeTown_EventScript_Fisherman_2:
# 161 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Fisherman_Text_0
# 169 "data/maps/WaddleDeeTown/scripts.pory"
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
# 170 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Fisherman_Text_1
# 171 "data/maps/WaddleDeeTown/scripts.pory"
	waitfanfare
# 172 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Fisherman_Text_2
# 174 "data/maps/WaddleDeeTown/scripts.pory"
	additem ITEM_SUPER_ROD
# 175 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Fisherman_Text_3
# 177 "data/maps/WaddleDeeTown/scripts.pory"
	setflag FLAG_RECEIVED_SUPER_ROD
	goto WaddleDeeTown_EventScript_Fisherman_1

WaddleDeeTown_EventScript_Fisherman_3:
# 181 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Fisherman_Text_4
	goto WaddleDeeTown_EventScript_Fisherman_1

WaddleDeeTown_EventScript_Fisherman_4:
# 191 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Fisherman_Text_5
# 192 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_PIN
# 193 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_FISHERMAN_WADDLE_DEE, Common_Movement_ExclamationMark
# 194 "data/maps/WaddleDeeTown/scripts.pory"
	delay 60
# 195 "data/maps/WaddleDeeTown/scripts.pory"
	getobjectfacingdirection LOCALID_FISHERMAN_WADDLE_DEE, VAR_RESULT
# 196 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, DIR_NORTH
	goto_if_eq WaddleDeeTown_EventScript_Fisherman_18
# 204 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, DIR_WEST
	goto_if_eq WaddleDeeTown_EventScript_Fisherman_19
# 212 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, DIR_SOUTH
	goto_if_eq WaddleDeeTown_EventScript_Fisherman_20
# 220 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, DIR_EAST
	goto_if_eq WaddleDeeTown_EventScript_Fisherman_21
WaddleDeeTown_EventScript_Fisherman_17:
# 228 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Fisherman_Text_6
# 242 "data/maps/WaddleDeeTown/scripts.pory"
	giveitem ITEM_BIG_NUGGET, 10
# 243 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Fisherman_Text_7
# 249 "data/maps/WaddleDeeTown/scripts.pory"
	setflag FLAG_SHOWN_BLING_BLIPPER
	goto WaddleDeeTown_EventScript_Fisherman_1

WaddleDeeTown_EventScript_Fisherman_6:
# 189 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne WaddleDeeTown_EventScript_Fisherman_4
	goto WaddleDeeTown_EventScript_Fisherman_5

WaddleDeeTown_EventScript_Fisherman_7:
# 189 "data/maps/WaddleDeeTown/scripts.pory"
	goto_if_unset FLAG_SHOWN_BLING_BLIPPER, WaddleDeeTown_EventScript_Fisherman_6
	goto WaddleDeeTown_EventScript_Fisherman_5

WaddleDeeTown_EventScript_Fisherman_11:
# 179 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq WaddleDeeTown_EventScript_Fisherman_3
	goto WaddleDeeTown_EventScript_Fisherman_8

WaddleDeeTown_EventScript_Fisherman_12:
# 179 "data/maps/WaddleDeeTown/scripts.pory"
	goto_if_unset FLAG_SHOWN_BLING_BLIPPER, WaddleDeeTown_EventScript_Fisherman_11
	goto WaddleDeeTown_EventScript_Fisherman_8

WaddleDeeTown_EventScript_Fisherman_18:
# 198 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_FISHERMAN_WADDLE_DEE, WaddleDeeTown_EventScript_Fisherman_Movement_0
# 199 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 200 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_LEDGE
# 201 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_FISHERMAN_WADDLE_DEE, WaddleDeeTown_EventScript_LabIsOpen_Movement_1
# 202 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
	goto WaddleDeeTown_EventScript_Fisherman_17

WaddleDeeTown_EventScript_Fisherman_19:
# 206 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_FISHERMAN_WADDLE_DEE, WaddleDeeTown_EventScript_Fisherman_Movement_1
# 207 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 208 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_LEDGE
# 209 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_FISHERMAN_WADDLE_DEE, WaddleDeeTown_EventScript_Fisherman_Movement_2
# 210 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
	goto WaddleDeeTown_EventScript_Fisherman_17

WaddleDeeTown_EventScript_Fisherman_20:
# 214 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_FISHERMAN_WADDLE_DEE, WaddleDeeTown_EventScript_Fisherman_Movement_3
# 215 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 216 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_LEDGE
# 217 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_FISHERMAN_WADDLE_DEE, WaddleDeeTown_EventScript_Fisherman_Movement_4
# 218 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
	goto WaddleDeeTown_EventScript_Fisherman_17

WaddleDeeTown_EventScript_Fisherman_21:
# 222 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_FISHERMAN_WADDLE_DEE, WaddleDeeTown_EventScript_Fisherman_Movement_5
# 223 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 224 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_LEDGE
# 225 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_FISHERMAN_WADDLE_DEE, WaddleDeeTown_EventScript_Fisherman_Movement_6
# 226 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
	goto WaddleDeeTown_EventScript_Fisherman_17


WaddleDeeTown_EventScript_ParkWaddleDee::
# 265 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 266 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 267 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_ParkWaddleDee_Text_0
# 272 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_BorderWaddleDee::
# 277 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 278 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 279 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_BorderWaddleDee_Text_0, MSGBOX_YESNO
# 281 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_BorderWaddleDee_Text_1
# 289 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_LabWaddleDee::
# 294 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 295 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 296 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_LabWaddleDee_Text_0
# 310 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_CastleGuardLeft::
# 315 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 316 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 317 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_CastleGuardLeft_Text_0
# 323 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_CastleGuardRight::
# 328 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 329 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 330 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_CastleGuardRight_Text_0
# 335 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_CafeClosed::
# 340 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 341 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 342 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_CafeClosed_Text_0
# 345 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_ArcadeClosed::
# 350 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 351 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 352 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_ArcadeClosed_Text_0
# 355 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_StoreClosed::
# 360 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 361 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 362 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_StoreClosed_Text_0
# 367 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_Gentleman::
# 372 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 373 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 374 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Gentleman_Text_0
# 380 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_Socialite::
# 385 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 386 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 387 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Socialite_Text_0
# 392 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_HeadChef::
# 397 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 398 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 399 "data/maps/WaddleDeeTown/scripts.pory"
	goto_if_unset FLAG_OBTAINED_ORAN_BERRIES, WaddleDeeTown_EventScript_HeadChef_2
# 413 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_HeadChef_Text_2
WaddleDeeTown_EventScript_HeadChef_1:
# 419 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return

WaddleDeeTown_EventScript_HeadChef_2:
# 401 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_HeadChef_Text_0
# 406 "data/maps/WaddleDeeTown/scripts.pory"
	giveitem ITEM_ORAN_BERRY, 10
# 407 "data/maps/WaddleDeeTown/scripts.pory"
	setflag FLAG_OBTAINED_ORAN_BERRIES
# 408 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_HeadChef_Text_1
	goto WaddleDeeTown_EventScript_HeadChef_1


WaddleDeeTown_EventScript_Astronomer::
# 424 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 425 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 426 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_Astronomer_Text_0
# 434 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_WorkerLeft::
# 439 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 440 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 441 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_WorkerLeft_Text_0
# 447 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_WorkerRight::
# 452 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 453 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 454 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_WorkerRight_Text_0
# 462 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_TagGirl1::
# 467 "data/maps/WaddleDeeTown/scripts.pory"
	lockall
# 468 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_TagGirl1_Text_0
# 470 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_TagGirl2::
# 475 "data/maps/WaddleDeeTown/scripts.pory"
	lockall
# 476 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_TagGirl2_Text_0
# 477 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_EggDealer::
# 482 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 483 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 484 "data/maps/WaddleDeeTown/scripts.pory"
	goto_if_unset FLAG_RECEIVED_CHICK_EGG, WaddleDeeTown_EventScript_EggDealer_1
# 553 "data/maps/WaddleDeeTown/scripts.pory"
	goto_if_set FLAG_RECEIVED_CHICK_EGG, WaddleDeeTown_EventScript_EggDealer_2
	return

WaddleDeeTown_EventScript_EggDealer_1:
# 486 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_EggDealer_Text_0, MSGBOX_YESNO
# 502 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq WaddleDeeTown_EventScript_EggDealer_5
# 546 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, NO
	goto_if_eq WaddleDeeTown_EventScript_EggDealer_6
	return

WaddleDeeTown_EventScript_EggDealer_2:
# 555 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_EggDealer_Text_6
# 566 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return

WaddleDeeTown_EventScript_EggDealer_5:
# 504 "data/maps/WaddleDeeTown/scripts.pory"
	getpartysize
# 505 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, 6
	goto_if_ge WaddleDeeTown_EventScript_EggDealer_9
# 516 "data/maps/WaddleDeeTown/scripts.pory"
	giveegg SPECIES_CHICK
# 517 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PARTY
	goto_if_eq WaddleDeeTown_EventScript_EggDealer_12
# 528 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, MON_GIVEN_TO_PC
	goto_if_eq WaddleDeeTown_EventScript_EggDealer_13
# 539 "data/maps/WaddleDeeTown/scripts.pory"
	compare VAR_RESULT, MON_CANT_GIVE
	goto_if_eq WaddleDeeTown_EventScript_EggDealer_14
	return

WaddleDeeTown_EventScript_EggDealer_6:
# 548 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_EggDealer_Text_5
# 550 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return

WaddleDeeTown_EventScript_EggDealer_9:
# 507 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_EggDealer_Text_1
# 512 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return

WaddleDeeTown_EventScript_EggDealer_12:
# 519 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_EggDealer_Text_2
# 520 "data/maps/WaddleDeeTown/scripts.pory"
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
# 521 "data/maps/WaddleDeeTown/scripts.pory"
	message WaddleDeeTown_EventScript_EggDealer_Text_3
# 522 "data/maps/WaddleDeeTown/scripts.pory"
	waitmessage
# 523 "data/maps/WaddleDeeTown/scripts.pory"
	waitfanfare
# 524 "data/maps/WaddleDeeTown/scripts.pory"
	setflag FLAG_RECEIVED_CHICK_EGG
# 525 "data/maps/WaddleDeeTown/scripts.pory"
	call Common_EventScript_GetGiftMonPartySlot
# 526 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return

WaddleDeeTown_EventScript_EggDealer_13:
# 530 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_EggDealer_Text_2
# 531 "data/maps/WaddleDeeTown/scripts.pory"
	playfanfare MUS_RG_OBTAIN_KEY_ITEM
# 532 "data/maps/WaddleDeeTown/scripts.pory"
	message WaddleDeeTown_EventScript_EggDealer_Text_4
# 533 "data/maps/WaddleDeeTown/scripts.pory"
	waitmessage
# 534 "data/maps/WaddleDeeTown/scripts.pory"
	waitfanfare
# 535 "data/maps/WaddleDeeTown/scripts.pory"
	setflag FLAG_RECEIVED_CHICK_EGG
# 536 "data/maps/WaddleDeeTown/scripts.pory"
	call Common_EventScript_TransferredToPC
# 537 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return

WaddleDeeTown_EventScript_EggDealer_14:
# 541 "data/maps/WaddleDeeTown/scripts.pory"
	call Common_EventScript_NoMoreRoomForPokemon
# 542 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_Trigger_FirstCutscene::
# 572 "data/maps/WaddleDeeTown/scripts.pory"
	lockall
# 573 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_Trigger_FirstCutscene_Movement_0
# 574 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_Trigger_FirstCutscene_Movement_1
# 575 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 576 "data/maps/WaddleDeeTown/scripts.pory"
	delay 15
# 577 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_Trigger_FirstCutscene_Text_0
# 579 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 580 "data/maps/WaddleDeeTown/scripts.pory"
	setvar VAR_WADDLE_DEE_TOWN_STATE, 1
# 581 "data/maps/WaddleDeeTown/scripts.pory"
	goto WaddleDeeTown_EventScript_DededeSpeech
	return


WaddleDeeTown_EventScript_Bandana::
# 586 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 587 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 588 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_Trigger_FirstCutscene_Text_0
# 590 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 591 "data/maps/WaddleDeeTown/scripts.pory"
	setvar VAR_WADDLE_DEE_TOWN_STATE, 1
# 592 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_Trigger_FirstCutscene_Movement_1
# 593 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_EventScript_Bandana_Movement_0
# 594 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 595 "data/maps/WaddleDeeTown/scripts.pory"
	goto WaddleDeeTown_EventScript_DededeSpeech
	return


WaddleDeeTown_EventScript_DededeSpeech::
# 600 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_EventScript_DededeSpeech_Movement_0
# 601 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_EventScript_DededeSpeech_Movement_0
# 602 "data/maps/WaddleDeeTown/scripts.pory"
	delay 12
# 608 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 609 "data/maps/WaddleDeeTown/scripts.pory"
	delay 20
# 610 "data/maps/WaddleDeeTown/scripts.pory"
	special SpawnCameraObject
# 611 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, WaddleDeeTown_EventScript_DededeSpeech_Movement_1
# 612 "data/maps/WaddleDeeTown/scripts.pory"
	fadeoutbgm 2
# 613 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 614 "data/maps/WaddleDeeTown/scripts.pory"
	delay 15
# 615 "data/maps/WaddleDeeTown/scripts.pory"
	playbgm MUS_ENCOUNTER_INTERVIEWER, FALSE
# 616 "data/maps/WaddleDeeTown/scripts.pory"
	delay 15
# 617 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_0
# 622 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 623 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_KING_DEDEDE, WaddleDeeTown_EventScript_DededeSpeech_Movement_2
# 624 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 625 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_1
# 639 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 640 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_KING_DEDEDE, WaddleDeeTown_EventScript_DededeSpeech_Movement_3
# 641 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 642 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_2
# 643 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 644 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_APPLAUSE
# 646 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_2, WaddleDeeTown_EventScript_DededeSpeech_Movement_4
# 647 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_3, WaddleDeeTown_EventScript_DededeSpeech_Movement_5
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_8, WaddleDeeTown_EventScript_DededeSpeech_Movement_6
# 649 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_1, DIR_WEST
# 650 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_4, DIR_SOUTH
# 651 "data/maps/WaddleDeeTown/scripts.pory"
	delay 6
# 652 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_5, WaddleDeeTown_Trigger_FirstCutscene_Movement_0
# 653 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_6, WaddleDeeTown_Trigger_FirstCutscene_Movement_1
# 654 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_9, WaddleDeeTown_EventScript_LabIsOpen_Movement_1
# 655 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_7, DIR_EAST
# 656 "data/maps/WaddleDeeTown/scripts.pory"
	delay 30
# 657 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_7, DIR_SOUTH
# 658 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_4, DIR_WEST
# 659 "data/maps/WaddleDeeTown/scripts.pory"
	delay 30
# 660 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_1, DIR_EAST
# 661 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_9, WaddleDeeTown_EventScript_LabIsOpen_Movement_1
# 662 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_7, DIR_WEST
# 663 "data/maps/WaddleDeeTown/scripts.pory"
	delay 30
# 664 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_7, DIR_NORTH
# 665 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_5, WaddleDeeTown_EventScript_DededeSpeech_Movement_7
# 666 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_6, WaddleDeeTown_EventScript_DededeSpeech_Movement_7
# 667 "data/maps/WaddleDeeTown/scripts.pory"
	delay 15
# 668 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_9, WaddleDeeTown_EventScript_LabIsOpen_Movement_1
# 669 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_4, DIR_NORTH
# 670 "data/maps/WaddleDeeTown/scripts.pory"
	delay 15
# 671 "data/maps/WaddleDeeTown/scripts.pory"
	turnobject LOCALID_CROWD_1, DIR_NORTH
# 672 "data/maps/WaddleDeeTown/scripts.pory"
	delay 15
# 673 "data/maps/WaddleDeeTown/scripts.pory"
	message WaddleDeeTown_EventScript_DededeSpeech_Text_3
# 675 "data/maps/WaddleDeeTown/scripts.pory"
	delay 140
# 676 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_1, WaddleDeeTown_EventScript_DededeSpeech_Movement_8
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_2, WaddleDeeTown_EventScript_DededeSpeech_Movement_9
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_5, WaddleDeeTown_EventScript_DededeSpeech_Movement_10
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_6, WaddleDeeTown_EventScript_DededeSpeech_Movement_11
# 681 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_9, WaddleDeeTown_EventScript_DededeSpeech_Movement_12
# 682 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_8, WaddleDeeTown_EventScript_DededeSpeech_Movement_13
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_7, WaddleDeeTown_EventScript_DededeSpeech_Movement_14
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_10, WaddleDeeTown_EventScript_DededeSpeech_Movement_15
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_4, WaddleDeeTown_EventScript_DededeSpeech_Movement_16
# 686 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_3, WaddleDeeTown_EventScript_DededeSpeech_Movement_17
# 687 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 688 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_LEDGE
# 689 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_3, WaddleDeeTown_EventScript_DededeSpeech_Movement_18
# 690 "data/maps/WaddleDeeTown/scripts.pory"
	waitse
# 691 "data/maps/WaddleDeeTown/scripts.pory"
	delay 20
# 692 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_3, WaddleDeeTown_Trigger_FirstCutscene_Movement_0
# 693 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 694 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_3, WaddleDeeTown_Trigger_FirstCutscene_Movement_1
# 695 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 696 "data/maps/WaddleDeeTown/scripts.pory"
	delay 20
# 697 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_3, WaddleDeeTown_EventScript_DededeSpeech_Movement_19
# 698 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 699 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_3, Common_Movement_ExclamationMark
# 700 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_PIN
# 701 "data/maps/WaddleDeeTown/scripts.pory"
	delay 60
# 702 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 703 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_CROWD_3, WaddleDeeTown_EventScript_DededeSpeech_Movement_20
# 704 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 705 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement OBJ_EVENT_ID_CAMERA, WaddleDeeTown_EventScript_DededeSpeech_Movement_21
# 706 "data/maps/WaddleDeeTown/scripts.pory"
	fadeoutbgm 1
# 707 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 708 "data/maps/WaddleDeeTown/scripts.pory"
	delay 15
# 709 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_Trigger_FirstCutscene_Movement_0
# 710 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_Trigger_FirstCutscene_Movement_1
# 711 "data/maps/WaddleDeeTown/scripts.pory"
	playbgm MUS_RUSTBORO, FALSE
# 712 "data/maps/WaddleDeeTown/scripts.pory"
	setflag FLAG_HIDE_CROWD_WADDLE_DEE_TOWN
# 713 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_1
# 714 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_2
# 715 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_3
# 716 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_4
# 717 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_5
# 718 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_6
# 719 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_7
# 720 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_8
# 721 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_9
# 722 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_CROWD_10
# 723 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 724 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_4
# 729 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_KING_DEDEDE, WaddleDeeTown_EventScript_DededeSpeech_Movement_22
# 730 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_5
# 732 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_EventScript_DededeSpeech_Movement_7
# 733 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_EventScript_DededeSpeech_Movement_7
# 734 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 735 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_PIN
# 736 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, Common_Movement_ExclamationMark
# 737 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 738 "data/maps/WaddleDeeTown/scripts.pory"
	delay 20
# 739 "data/maps/WaddleDeeTown/scripts.pory"
	playbgm MUS_ENCOUNTER_BRENDAN, FALSE
# 740 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_6
# 744 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_EventScript_DededeSpeech_Movement_23
# 745 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_7
# 753 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_KING_DEDEDE, WaddleDeeTown_EventScript_DededeSpeech_Movement_24
# 754 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_8
# 761 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_LEDGE
# 762 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_KING_DEDEDE, WaddleDeeTown_EventScript_Fisherman_Movement_4
# 763 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 764 "data/maps/WaddleDeeTown/scripts.pory"
	setvar VAR_0x8004, 2
# 765 "data/maps/WaddleDeeTown/scripts.pory"
	setvar VAR_0x8005, 0
# 766 "data/maps/WaddleDeeTown/scripts.pory"
	setvar VAR_0x8006, 2
# 767 "data/maps/WaddleDeeTown/scripts.pory"
	setvar VAR_0x8007, 3
# 768 "data/maps/WaddleDeeTown/scripts.pory"
	special ShakeCamera
# 769 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_9
# 773 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 774 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_KING_DEDEDE, WaddleDeeTown_EventScript_DededeSpeech_Movement_25
# 775 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 776 "data/maps/WaddleDeeTown/scripts.pory"
	delay 20
# 777 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_10
# 785 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 786 "data/maps/WaddleDeeTown/scripts.pory"
	delay 20
# 787 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_KING_DEDEDE, WaddleDeeTown_EventScript_DededeSpeech_Movement_19
# 788 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_11
# 801 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 802 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_EventScript_DededeSpeech_Movement_26
# 803 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_EventScript_DededeSpeech_Movement_27
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_KING_DEDEDE, WaddleDeeTown_EventScript_DededeSpeech_Movement_28
# 805 "data/maps/WaddleDeeTown/scripts.pory"
	fadeoutbgm 1
# 806 "data/maps/WaddleDeeTown/scripts.pory"
	delay 30
# 807 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_EventScript_DededeSpeech_Movement_29
# 808 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_EventScript_DededeSpeech_Movement_30
# 809 "data/maps/WaddleDeeTown/scripts.pory"
	delay 60
# 810 "data/maps/WaddleDeeTown/scripts.pory"
	playbgm MUS_RUSTBORO, FALSE
# 811 "data/maps/WaddleDeeTown/scripts.pory"
	special RemoveCameraObject
# 812 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_12
# 817 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_Trigger_FirstCutscene_Movement_0
# 818 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_Trigger_FirstCutscene_Movement_1
# 819 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_DededeSpeech_Text_13
# 831 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_BWD, WaddleDeeTown_EventScript_DededeSpeech_Movement_31
# 833 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 834 "data/maps/WaddleDeeTown/scripts.pory"
	setflag FLAG_HIDE_DEDEDE_WADDLE_DEE_TOWN
# 835 "data/maps/WaddleDeeTown/scripts.pory"
	setflag FLAG_HIDE_BWD_WADDLE_DEE_TOWN
# 836 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_TOWN_BWD
# 837 "data/maps/WaddleDeeTown/scripts.pory"
	removeobject LOCALID_TOWN_KING_DEDEDE
# 838 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_EastGuard::
# 843 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 844 "data/maps/WaddleDeeTown/scripts.pory"
	faceplayer
# 845 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_EastGuard_Text_0
# 851 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


WaddleDeeTown_EventScript_EastExitBlocked::
# 856 "data/maps/WaddleDeeTown/scripts.pory"
	lock
# 857 "data/maps/WaddleDeeTown/scripts.pory"
	playse SE_PIN
# 858 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_EAST_GUARD_ONE, Common_Movement_ExclamationMark
# 859 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_EAST_GUARD_TWO, Common_Movement_ExclamationMark
# 860 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 861 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_EAST_GUARD_ONE, WaddleDeeTown_EventScript_DededeSpeech_Movement_19
# 862 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_TOWN_EAST_GUARD_TWO, WaddleDeeTown_EventScript_DededeSpeech_Movement_7
# 863 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 864 "data/maps/WaddleDeeTown/scripts.pory"
	msgbox WaddleDeeTown_EventScript_EastExitBlocked_Text_0
# 872 "data/maps/WaddleDeeTown/scripts.pory"
	closemessage
# 873 "data/maps/WaddleDeeTown/scripts.pory"
	applymovement LOCALID_PLAYER, WaddleDeeTown_EventScript_EastExitBlocked_Movement_0
# 874 "data/maps/WaddleDeeTown/scripts.pory"
	waitmovement
# 875 "data/maps/WaddleDeeTown/scripts.pory"
	release
	return


# 64 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_LabIsOpen_Movement_0:
# 64 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 64 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 64 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 64 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 64 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 64 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
	step_end

# 70 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_LabIsOpen_Movement_1:
# 70 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_up
	step_end

# 84 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_LabIsOpen_Movement_2:
# 84 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 84 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 84 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 84 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 84 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 84 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
	step_end

# 198 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_Fisherman_Movement_0:
# 198 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 198 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 198 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 198 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 198 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_up
# 198 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_up
# 198 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_up
# 198 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_up
	step_end

# 206 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_Fisherman_Movement_1:
# 206 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_left
# 206 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_left
# 206 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_left
# 206 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_left
# 206 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_left
# 206 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_left
# 206 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_left
# 206 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_left
	step_end

# 209 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_Fisherman_Movement_2:
# 209 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_left
	step_end

# 214 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_Fisherman_Movement_3:
# 214 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_down
# 214 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_down
# 214 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_down
# 214 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_down
# 214 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_down
# 214 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_down
# 214 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_down
# 214 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_down
	step_end

# 217 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_Fisherman_Movement_4:
# 217 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_down
	step_end

# 222 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_Fisherman_Movement_5:
# 222 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_right
# 222 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_right
# 222 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_right
# 222 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_right
# 222 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_right
# 222 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_right
# 222 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_right
# 222 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_faster_right
	step_end

# 225 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_Fisherman_Movement_6:
# 225 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_right
	step_end

# 573 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_Trigger_FirstCutscene_Movement_0:
# 573 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_right
	step_end

# 574 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_Trigger_FirstCutscene_Movement_1:
# 574 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_left
	step_end

# 593 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_Bandana_Movement_0:
# 593 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 593 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
	step_end

# 600 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_0:
# 600 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 600 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 600 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 600 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 600 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 600 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 600 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
	step_end

# 611 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_1:
# 611 "data/maps/WaddleDeeTown/scripts.pory"
	walk_slow_up
# 611 "data/maps/WaddleDeeTown/scripts.pory"
	walk_slow_up
	step_end

# 623 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_2:
# 623 "data/maps/WaddleDeeTown/scripts.pory"
	walk_slow_right
# 623 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_slow_down
	step_end

# 640 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_3:
# 640 "data/maps/WaddleDeeTown/scripts.pory"
	walk_slow_left
# 640 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_slow_down
	step_end

# 646 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_4:
# 646 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_up
# 646 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_up
# 646 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_up
# 646 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_up
# 646 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_up
# 646 "data/maps/WaddleDeeTown/scripts.pory"
	jump_in_place_up
	step_end

# 647 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_5:
# 647 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_up
# 647 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_up
# 647 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_up
# 647 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_up
# 647 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_up
	step_end

# 648 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_6:
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
# 648 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_fast_up
	step_end

# 665 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_7:
# 665 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_up
	step_end

# 677 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_8:
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 677 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
	step_end

# 678 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_9:
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 678 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
	step_end

# 679 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_10:
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 679 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
	step_end

# 680 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_11:
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 680 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
	step_end

# 681 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_12:
# 681 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 681 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 681 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 681 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 681 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 681 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 681 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 681 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
	step_end

# 682 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_13:
# 682 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 682 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 682 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 682 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 682 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 682 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 682 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
	step_end

# 683 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_14:
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 683 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
	step_end

# 684 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_15:
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 684 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
	step_end

# 685 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_16:
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 685 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
	step_end

# 686 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_17:
# 686 "data/maps/WaddleDeeTown/scripts.pory"
	walk_slow_right
	step_end

# 689 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_18:
# 689 "data/maps/WaddleDeeTown/scripts.pory"
	jump_left
	step_end

# 697 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_19:
# 697 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_down
	step_end

# 703 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_20:
# 703 "data/maps/WaddleDeeTown/scripts.pory"
	walk_fast_right
# 703 "data/maps/WaddleDeeTown/scripts.pory"
	walk_fast_down
# 703 "data/maps/WaddleDeeTown/scripts.pory"
	walk_fast_down
# 703 "data/maps/WaddleDeeTown/scripts.pory"
	walk_fast_down
# 703 "data/maps/WaddleDeeTown/scripts.pory"
	walk_fast_down
# 703 "data/maps/WaddleDeeTown/scripts.pory"
	walk_fast_down
# 703 "data/maps/WaddleDeeTown/scripts.pory"
	walk_fast_down
# 703 "data/maps/WaddleDeeTown/scripts.pory"
	walk_fast_down
	step_end

# 705 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_21:
# 705 "data/maps/WaddleDeeTown/scripts.pory"
	walk_slow_down
# 705 "data/maps/WaddleDeeTown/scripts.pory"
	walk_slow_down
	step_end

# 729 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_22:
# 729 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 729 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
	step_end

# 744 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_23:
# 744 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_up
# 744 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_up
	step_end

# 753 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_24:
# 753 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_slow_down
	step_end

# 774 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_25:
# 774 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_slow_up
	step_end

# 802 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_26:
# 802 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 802 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 802 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_right
	step_end

# 803 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_27:
# 803 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 803 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 803 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_left
	step_end

# 804 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_28:
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
# 804 "data/maps/WaddleDeeTown/scripts.pory"
	walk_down
	step_end

# 807 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_29:
# 807 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 807 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 807 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_down
	step_end

# 808 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_30:
# 808 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 808 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
# 808 "data/maps/WaddleDeeTown/scripts.pory"
	walk_in_place_down
	step_end

# 832 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_DededeSpeech_Movement_31:
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_up
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
# 832 "data/maps/WaddleDeeTown/scripts.pory"
	walk_right
	step_end

# 873 "data/maps/WaddleDeeTown/scripts.pory"
WaddleDeeTown_EventScript_EastExitBlocked_Movement_0:
# 873 "data/maps/WaddleDeeTown/scripts.pory"
	walk_left
	step_end

WaddleDeeTown_EventScript_LabIsOpen_Text_0:
# 66 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}There you are, Kirby! What were you…\n"
	.string "Wait, what's that you've got there?$"

WaddleDeeTown_EventScript_LabIsOpen_Text_1:
# 72 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Is that a Brooch?!\n"
	.string "So you already cleared an Arena…\p"
	.string "You're really something, Kirby!\n"
	.string "Congratulations!\p"
	.string "I saw Wise Waddle Dee return to his lab,\n"
	.string "so he asked me to call you over.\p"
	.string "It's the building on the right side of\n"
	.string "town. Let's catch up there!$"

WaddleDeeTown_EventScript_TownSign_Text_0:
# 93 "data/maps/WaddleDeeTown/scripts.pory"
	.string "WADDLE DEE TOWN\n"
	.string "A castle town for the king's subjects.$"

WaddleDeeTown_EventScript_CafeSign_Text_0:
# 100 "data/maps/WaddleDeeTown/scripts.pory"
	.string "WADDLE DEE CAFÉ\n"
	.string "Delicious Times, Precious Memories$"

WaddleDeeTown_EventScript_ArcadeSign_Text_0:
# 107 "data/maps/WaddleDeeTown/scripts.pory"
	.string "MERRY MAGOCADE\n"
	.string "Enjoy various subgames here!$"

WaddleDeeTown_EventScript_ShopSign_Text_0:
# 114 "data/maps/WaddleDeeTown/scripts.pory"
	.string "MACHINE SHOP\n"
	.string "Offering new wares and repairs.$"

WaddleDeeTown_EventScript_DaycareSign_Text_0:
# 121 "data/maps/WaddleDeeTown/scripts.pory"
	.string "HELPER DAY CARE\n"
	.string "We'll help raise your Helpers!$"

WaddleDeeTown_EventScript_StoreSign_Text_0:
# 128 "data/maps/WaddleDeeTown/scripts.pory"
	.string "MAGOLOR'S DEPARTMENT STORE\n"
	.string "One-stop shop for all your item needs!$"

WaddleDeeTown_EventScript_LabSign_Text_0:
# 135 "data/maps/WaddleDeeTown/scripts.pory"
	.string "WADDLE DEE LIBRARY\n"
	.string "Please use your indoor voice.$"

WaddleDeeTown_EventScript_ParkSign_Text_0:
# 142 "data/maps/WaddleDeeTown/scripts.pory"
	.string "DEDEDE PARK$"

WaddleDeeTown_EventScript_ArenaSign_Text_0:
# 148 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Newly-opened: WADDLE DEE ARENA\n"
	.string "Conquer it and win a Waddle Dee Brooch!$"

WaddleDeeTown_EventScript_Fisherman_Text_0:
# 161 "data/maps/WaddleDeeTown/scripts.pory"
	.string "I've heard rumors of a glimmering golden\n"
	.string "fish living in this humble pond.\p"
	.string "I haven't caught a glimpse of it yet,\n"
	.string "but that's alright. Fishing is relaxing…\p"
	.string "You wanna try, Kirby? Here, I'll lend\n"
	.string "you one of my spare rods.$"

WaddleDeeTown_EventScript_Fisherman_Text_1:
# 170 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Kirby received a {COLOR RED}Fishing Rod{COLOR DARK_GRAY}!$"

WaddleDeeTown_EventScript_Fisherman_Text_2:
# 172 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Kirby put away the Fishing Rod\n"
	.string "in the KEY ITEMS POCKET.$"

WaddleDeeTown_EventScript_Fisherman_Text_3:
# 175 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Cast your line into any body of water,\n"
	.string "and you might hook up something.$"

WaddleDeeTown_EventScript_Fisherman_Text_4:
# 181 "data/maps/WaddleDeeTown/scripts.pory"
	.string "How's fishing treating you, Kirby?\p"
	.string "Me? Well, that golden catch I'm looking\n"
	.string "for still eludes me, I'm afraid.\p"
	.string "Oh, what I'd give to see for myself\n"
	.string "if the rumors are true…$"

WaddleDeeTown_EventScript_Fisherman_Text_5:
# 191 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Huh? Is that…?$"

WaddleDeeTown_EventScript_Fisherman_Text_6:
# 228 "data/maps/WaddleDeeTown/scripts.pory"
	.string "No! It c-can't be...! Kirby, you CAUGHT\n"
	.string "the legendary golden fish?!\p"
	.string "Unbelievable! It's HUGE! And that sheen\n"
	.string "is even shinier than I imagined!\p"
	.string "Ahaha… it's real! The glimmering\n"
	.string "golden Bling Blipper is actually real!\p"
	.string "I may not have caught one myself, but\n"
	.string "just seeing it is enough to satisfy me.\p"
	.string "Here, let me give you a little\n"
	.string "token of my appreciation.$"

WaddleDeeTown_EventScript_Fisherman_Text_7:
# 243 "data/maps/WaddleDeeTown/scripts.pory"
	.string "It might seem like a lot, but trust me:\n"
	.string "this gold is nothing compared to the \l"
	.string "legendary Bling Blipper.\p"
	.string "You can put the treasure I've fished\n"
	.string "up to better use than I could.$"

WaddleDeeTown_EventScript_Fisherman_Text_8:
# 253 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Thank you, Kirby. Seeing that Bling\n"
	.string "Blipper has given me peace of mind.\p"
	.string "And fishing is already peaceful… I\n"
	.string "couldn't be more relaxed if I tried!$"

WaddleDeeTown_EventScript_ParkWaddleDee_Text_0:
# 267 "data/maps/WaddleDeeTown/scripts.pory"
	.string "The Great King made this garden for us\n"
	.string "to enjoy with his own two hands.\p"
	.string "I heard he's thinking about building a\n"
	.string "playground here too. I'd love that!$"

WaddleDeeTown_EventScript_BorderWaddleDee_Text_0:
# 279 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Oooooh, yes! Do you know how long I've\n"
	.string "been waiting for someone to talk to me?$"

WaddleDeeTown_EventScript_BorderWaddleDee_Text_1:
# 281 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Amazing! My new menu border\n"
	.string "looks so stylish!\p"
	.string "Huh? You can't see what I mean?\n"
	.string "Have you checked your options?\p"
	.string "There's so many types to choose from!\n"
	.string "Try giving your border a makeover!$"

WaddleDeeTown_EventScript_LabWaddleDee_Text_0:
# 296 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Oh, hello, Kirby!\n"
	.string "I've been expecting you!\p"
	.string "Wise Waddle Dee's lab is inside. He\n"
	.string "mentioned you were likely to pass by.\p"
	.string "He thought you would be a bit longer,\n"
	.string "though, so he's handling more errands.\p"
	.string "I'm sorry to ask, but do you mind\n"
	.string "waiting until he comes back?\p"
	.string "I'll let you know when he returns, so\n"
	.string "feel free to wander the town for now.$"

WaddleDeeTown_EventScript_CastleGuardLeft_Text_0:
# 317 "data/maps/WaddleDeeTown/scripts.pory"
	.string "The Great King doesn't visit often;\n"
	.string "this is like a vacation home to him.\p"
	.string "In exchange for maintaining the place\n"
	.string "while he's gone, we're allowed to\l"
	.string "reside within the castle walls.$"

WaddleDeeTown_EventScript_CastleGuardRight_Text_0:
# 330 "data/maps/WaddleDeeTown/scripts.pory"
	.string "The Great King has all sorts of castles,\n"
	.string "but his favorite is up on Mt. Dedede.\p"
	.string "Must be nice to serve as a guard there.\n"
	.string "You'd get a great view of Dream Land!$"

WaddleDeeTown_EventScript_CafeClosed_Text_0:
# 342 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Our sincerest apologies. Waddle Dee\n"
	.string "Café is currently under renovation.\l"
	.string "We hope to open our doors again soon.$"

WaddleDeeTown_EventScript_ArcadeClosed_Text_0:
# 352 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Sorry, Kirby! We're getting some new\n"
	.string "games in the arcade set up right now.\l"
	.string "Check back in a bit later!$"

WaddleDeeTown_EventScript_StoreClosed_Text_0:
# 362 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Magolor helped us build a department\n"
	.string "store. Our grand opening will be soon.\p"
	.string "We're still setting up inventory, so\n"
	.string "please wait a little longer, alright?$"

WaddleDeeTown_EventScript_Gentleman_Text_0:
# 374 "data/maps/WaddleDeeTown/scripts.pory"
	.string "First, a game shop…\n"
	.string "Then, a luxury department store…\p"
	.string "He's a skilled craftsman, but soon this\n"
	.string "place will be more Magolor than Dedede!\l"
	.string "Does no one else find this concerning?$"

WaddleDeeTown_EventScript_Socialite_Text_0:
# 387 "data/maps/WaddleDeeTown/scripts.pory"
	.string "I think it's rather nice seeing\n"
	.string "Waddle Dee Town develop and flourish.\p"
	.string "Why would I be worried about Magolor?\n"
	.string "He's such a hardworking, honest fellow!$"

WaddleDeeTown_EventScript_HeadChef_Text_0:
# 401 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Why are you looking at me like that?\n"
	.string "Oh… is it these snacks I'm holding?\p"
	.string "I got them from the café the other day.\n"
	.string "Here, I'll share some with you!$"

WaddleDeeTown_EventScript_HeadChef_Text_1:
# 408 "data/maps/WaddleDeeTown/scripts.pory"
	.string "That should be enough for you and your\n"
	.string "Helpers to not go hungry, okay?$"

WaddleDeeTown_EventScript_HeadChef_Text_2:
# 413 "data/maps/WaddleDeeTown/scripts.pory"
	.string "I heard the café's head chef is out\n"
	.string "on an ingredient-gathering voyage.\p"
	.string "What kind of ingredients? My tummy's\n"
	.string "rumbling again just thinking about it…$"

WaddleDeeTown_EventScript_Astronomer_Text_0:
# 426 "data/maps/WaddleDeeTown/scripts.pory"
	.string "So the Waddle Dee Arena was built in the\n"
	.string "back room of the town's castle, huh?\p"
	.string "It was blocked off before. Last I saw,\n"
	.string "there was a strange teleporter inside.\p"
	.string "Do you think it had to be moved\n"
	.string "elsewhere to make way for the Arena?$"

WaddleDeeTown_EventScript_WorkerLeft_Text_0:
# 441 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Just our luck… right as the Great King\n"
	.string "opens his tournament, our town gets hit\l"
	.string "with an avalanche of garbage blocks!\p"
	.string "It'll be a while before we can clean\n"
	.string "it all up. Sorry, kiddo.$"

WaddleDeeTown_EventScript_WorkerRight_Text_0:
# 454 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Supposedly the Great King gave out an\n"
	.string "order to restrict the town's north exit.\p"
	.string "But when he saw all these Star Blocks,\n"
	.string "he cried out, “this is way too far!”\p"
	.string "Does he think we're the ones who\n"
	.string "caused this mess…?$"

WaddleDeeTown_EventScript_TagGirl1_Text_0:
# 468 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Heeey! Come here! I've got a heart\n"
	.string "for you!$"

WaddleDeeTown_EventScript_TagGirl2_Text_0:
# 476 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Eeek! I'm gonna be caught! Ha ha ha!$"

WaddleDeeTown_EventScript_EggDealer_Text_0:
# 486 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Kirby! You're helping fill out Info Cards\n"
	.string "for Wise Waddle Dee, isn't that right?\l"
	.string "Could I ask you for a favor?\p"
	.string "I found this egg caught in the rubble\n"
	.string "cutting off the north half of town.\l"
	.string "I think it might be a Helper's egg.\p"
	.string "There's just one problem… Helper eggs\n"
	.string "incubate as you travel with them.\p"
	.string "I couldn't possibly hatch this egg\n"
	.string "when I'm cooped up in a lab all day!\p"
	.string "Do you think you could take this\n"
	.string "egg off my hands for me?$"

WaddleDeeTown_EventScript_EggDealer_Text_1:
# 507 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Oh, Kirby… it looks like you've got too\n"
	.string "many Helpers on you to carry this egg.\p"
	.string "Free up a space and come back when\n"
	.string "you're ready to take it.$"

WaddleDeeTown_EventScript_EggDealer_Text_2:
# 519 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Oh, thank you! Here you go, then!$"

WaddleDeeTown_EventScript_EggDealer_Text_3:
# 521 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Kirby received the egg.$"

WaddleDeeTown_EventScript_EggDealer_Text_4:
# 532 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Kirby received the egg in the PC.$"

WaddleDeeTown_EventScript_EggDealer_Text_5:
# 548 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Oh, alright… I guess this egg will stay\n"
	.string "unhatched for a long time then…$"

WaddleDeeTown_EventScript_EggDealer_Text_6:
# 555 "data/maps/WaddleDeeTown/scripts.pory"
	.string "There's a lot we're still learning about\n"
	.string "how Helpers propagate.\p"
	.string "Thanks to the newly opened Day Care, we\n"
	.string "know that Helpers can hatch from eggs…\p"
	.string "But there haven't been any signs of\n"
	.string "eggs from outside this town.\p"
	.string "It begs the question; do the original\n"
	.string "Helpers come from something else?$"

WaddleDeeTown_Trigger_FirstCutscene_Text_0:
# 577 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}The Great King's up ahead, Kirby.\n"
	.string "Let's hurry!$"

WaddleDeeTown_EventScript_DededeSpeech_Text_0:
# 617 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}Looks like some of you have already got\n"
	.string "your own Helpers! Not bad, not bad!\p"
	.string "Now, I can't really stop 'ya if you'd\n"
	.string "rather keep 'em as companions…$"

WaddleDeeTown_EventScript_DededeSpeech_Text_1:
# 625 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}…but what I really wanna see are\n"
	.string "leaders and teams pushed to the limit!\p"
	.string "And so, I'm proud to cut the ribbon for\n"
	.string "this town's very own Waddle Dee Arena!\p"
	.string "This here castle behind me has a new\n"
	.string "room in the back where the Arena is at.\p"
	.string "If 'ya choose to enter, you'd better be\n"
	.string "ready for a gauntlet of Helper battles!\p"
	.string "Only tournament winners get to go home\n"
	.string "with a shiny new Brooch to their name.$"

WaddleDeeTown_EventScript_DededeSpeech_Text_2:
# 642 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}Now then, you're all dismissed!$"

WaddleDeeTown_EventScript_DededeSpeech_Text_3:
# 673 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Yes, Great King!\n"
	.string "Thank you, Great King!$"

WaddleDeeTown_EventScript_DededeSpeech_Text_4:
# 724 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Ah, looks like we only caught the end of\n"
	.string "the Great King's speech…\p"
	.string "I wonder how tough the challengers at\n"
	.string "the Arena here will be?$"

WaddleDeeTown_EventScript_DededeSpeech_Text_5:
# 730 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}Well, well, well!\n"
	.string "If it isn't my favorite lil' nuisance!$"

WaddleDeeTown_EventScript_DededeSpeech_Text_6:
# 740 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}G-Great King!\p"
	.string "{SPEAKER NAME_DEDEDE}And ol' Bandana too! Well? How about it?\n"
	.string "'Ya enjoying the Royal Royale so far?$"

WaddleDeeTown_EventScript_DededeSpeech_Text_7:
# 745 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Um, it's… you really put your all into\n"
	.string "this game, Great King! It's impressive!\p"
	.string "I'm still learning all sorts of things\n"
	.string "as I go, but I'm enjoying it.\p"
	.string "Wise Waddle Dee taught us the basics,\n"
	.string "so now we're helping him in exchange…$"

WaddleDeeTown_EventScript_DededeSpeech_Text_8:
# 754 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}Ohh, filling out the Info Cards, ain't\n"
	.string "'ya? That's some real great news!\l"
	.string "Even I don't know all the Helpers yet!\p"
	.string "{SPEAKER NAME_BANDANA}That reminds me, Wise Waddle Dee said he\n"
	.string "didn't know where Helpers came from.\l"
	.string "Great King, do you…?$"

WaddleDeeTown_EventScript_DededeSpeech_Text_9:
# 769 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}Nope! Nuh uh! Couldn't tell ya!\p"
	.string "Don't sweat the small details, yeah?\n"
	.string "The most important thing is having fun!$"

WaddleDeeTown_EventScript_DededeSpeech_Text_10:
# 777 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}The road to becoming a Great King isn't\n"
	.string "easy. I don't expect most to make it.\p"
	.string "But I wanted to put something together\n"
	.string "that could be enjoyed regardless.\p"
	.string "I want my subjects to come away from\n"
	.string "this with something new…$"

WaddleDeeTown_EventScript_DededeSpeech_Text_11:
# 788 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_DEDEDE}So, Kirby, huh? Why, I shudder to think\n"
	.string "what HE would be like as king!\p"
	.string "I can picture it now... he'd order all\n"
	.string "of Dream Land's food be for himself!\p"
	.string "Ha ha haaaa! Whew…\p"
	.string "Well, that was entertaining enough.\n"
	.string "I'm a busy king, with places to be.\l"
	.string "You'll have to excuse me for now.\p"
	.string "Peace!$"

WaddleDeeTown_EventScript_DededeSpeech_Text_12:
# 812 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}I hate having to say this, but…\n"
	.string "He's definitely hiding something, right?\p"
	.string "Looks like it's up to us to figure out\n"
	.string "why Dream Land is full of Helpers…$"

WaddleDeeTown_EventScript_DededeSpeech_Text_13:
# 819 "data/maps/WaddleDeeTown/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}I'm gonna ask around town and see if I\n"
	.string "can figure anything out for myself.\p"
	.string "Kirby, why don't you check out the\n"
	.string "Waddle Dee Arena?\p"
	.string "You're better at battling than I am, so\n"
	.string "you might have a shot at victory there.\p"
	.string "If you can score some Brooches, I'm\n"
	.string "sure the Great King'll recognize you\l"
	.string "as a real contender for the crown!$"

WaddleDeeTown_EventScript_EastGuard_Text_0:
# 845 "data/maps/WaddleDeeTown/scripts.pory"
	.string "I'm sorry, but I can't let you pass\n"
	.string "through to Vegetable Valley just yet.\p"
	.string "We're doing inspections in the area\n"
	.string "to make sure it's safe for traversal\l"
	.string "following the recent avalanche.$"

WaddleDeeTown_EventScript_EastExitBlocked_Text_0:
# 864 "data/maps/WaddleDeeTown/scripts.pory"
	.string "Excuse me!\p"
	.string "I'm sorry, but we can't let you pass\n"
	.string "through to Vegetable Valley just yet.\p"
	.string "We're doing inspections in the area\n"
	.string "to make sure it's safe for traversal\l"
	.string "following the recent avalanche.$"
