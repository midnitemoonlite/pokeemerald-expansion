# 1 "data/maps/Iceberg_1F/scripts.pory"

# 2 "data/maps/Iceberg_1F/scripts.pory"
Iceberg_1F_MapScripts::
# 3 "data/maps/Iceberg_1F/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, Iceberg_1F_OnLoad
# 4 "data/maps/Iceberg_1F/scripts.pory"
	.byte 0
# 5 "data/maps/Iceberg_1F/scripts.pory"

# 6 "data/maps/Iceberg_1F/scripts.pory"
Iceberg_1F_OnLoad:
# 7 "data/maps/Iceberg_1F/scripts.pory"
	call_if_set FLAG_ICEBERG_HIT_BOMB_BLOCK, Iceberg_1F_EventScript_OpenShortcut
# 8 "data/maps/Iceberg_1F/scripts.pory"
	end

Iceberg_1F_EventScript_OpenShortcut::
# 13 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 29, 27, METATILE_Cave_IcebergFloor, FALSE
# 14 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 30, 27, METATILE_Cave_IcebergFloor, FALSE
# 15 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 31, 27, METATILE_Cave_IcebergFloor, FALSE
# 16 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 29, 28, METATILE_Cave_IcebergFloor, FALSE
# 17 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 30, 28, METATILE_Cave_IcebergFloor, FALSE
# 18 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 31, 28, METATILE_Cave_IcebergFloor, FALSE
# 19 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 29, 29, METATILE_Cave_IcebergFloor, FALSE
# 20 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 30, 29, METATILE_Cave_IcebergFloor, FALSE
# 21 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 31, 29, METATILE_Cave_IcebergFloor, FALSE
	return


Iceberg_1F_EventScript_BombBlock::
# 27 "data/maps/Iceberg_1F/scripts.pory"
	lockall
# 28 "data/maps/Iceberg_1F/scripts.pory"
	playse SE_M_DIG
# 29 "data/maps/Iceberg_1F/scripts.pory"
	removeobject LOCALID_ICEBERG_BOMB_BLOCK
# 30 "data/maps/Iceberg_1F/scripts.pory"
	setflag FLAG_ICEBERG_HIT_BOMB_BLOCK
# 31 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8004, 1
# 32 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8005, 0
# 33 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8006, 2
# 34 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8007, 3
# 35 "data/maps/Iceberg_1F/scripts.pory"
	special ShakeCamera
# 36 "data/maps/Iceberg_1F/scripts.pory"
	waitstate
# 37 "data/maps/Iceberg_1F/scripts.pory"
	playse SE_M_DIG
# 38 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 30, 27, METATILE_Cave_IcebergFloor, FALSE
# 39 "data/maps/Iceberg_1F/scripts.pory"
	special DrawWholeMapView
# 40 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8004, 1
# 41 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8005, 0
# 42 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8006, 2
# 43 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8007, 3
# 44 "data/maps/Iceberg_1F/scripts.pory"
	special ShakeCamera
# 45 "data/maps/Iceberg_1F/scripts.pory"
	waitstate
# 46 "data/maps/Iceberg_1F/scripts.pory"
	playse SE_M_DIG
# 47 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 29, 27, METATILE_Cave_IcebergFloor, FALSE
# 48 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 31, 27, METATILE_Cave_IcebergFloor, FALSE
# 49 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 30, 28, METATILE_Cave_IcebergFloor, FALSE
# 50 "data/maps/Iceberg_1F/scripts.pory"
	special DrawWholeMapView
# 51 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8004, 1
# 52 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8005, 0
# 53 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8006, 2
# 54 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8007, 3
# 55 "data/maps/Iceberg_1F/scripts.pory"
	special ShakeCamera
# 56 "data/maps/Iceberg_1F/scripts.pory"
	waitstate
# 57 "data/maps/Iceberg_1F/scripts.pory"
	playse SE_M_DIG
# 58 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 29, 28, METATILE_Cave_IcebergFloor, FALSE
# 59 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 31, 28, METATILE_Cave_IcebergFloor, FALSE
# 60 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 30, 29, METATILE_Cave_IcebergFloor, FALSE
# 61 "data/maps/Iceberg_1F/scripts.pory"
	special DrawWholeMapView
# 62 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8004, 1
# 63 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8005, 0
# 64 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8006, 2
# 65 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8007, 3
# 66 "data/maps/Iceberg_1F/scripts.pory"
	special ShakeCamera
# 67 "data/maps/Iceberg_1F/scripts.pory"
	waitstate
# 68 "data/maps/Iceberg_1F/scripts.pory"
	playse SE_M_DIG
# 69 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 29, 29, METATILE_Cave_IcebergFloor, FALSE
# 70 "data/maps/Iceberg_1F/scripts.pory"
	setmetatile 31, 29, METATILE_Cave_IcebergFloor, FALSE
# 71 "data/maps/Iceberg_1F/scripts.pory"
	special DrawWholeMapView
# 72 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8004, 1
# 73 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8005, 0
# 74 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8006, 2
# 75 "data/maps/Iceberg_1F/scripts.pory"
	setvar VAR_0x8007, 3
# 76 "data/maps/Iceberg_1F/scripts.pory"
	special ShakeCamera
# 77 "data/maps/Iceberg_1F/scripts.pory"
	waitstate
# 78 "data/maps/Iceberg_1F/scripts.pory"
	release
	return


Iceberg_1F_EventScript_WaddleDee::
# 83 "data/maps/Iceberg_1F/scripts.pory"
	lock
# 84 "data/maps/Iceberg_1F/scripts.pory"
	faceplayer
# 85 "data/maps/Iceberg_1F/scripts.pory"
	msgbox Iceberg_1F_EventScript_WaddleDee_Text_0
# 93 "data/maps/Iceberg_1F/scripts.pory"
	release
	return


Iceberg_1F_EventScript_WaddleDee2::
# 98 "data/maps/Iceberg_1F/scripts.pory"
	lock
# 99 "data/maps/Iceberg_1F/scripts.pory"
	faceplayer
# 100 "data/maps/Iceberg_1F/scripts.pory"
	msgbox Iceberg_1F_EventScript_WaddleDee2_Text_0
# 105 "data/maps/Iceberg_1F/scripts.pory"
	release
	return


Iceberg_1F_EventScript_Trainer1::
# 112 "data/maps/Iceberg_1F/scripts.pory"
	trainerbattle_single TRAINER_JODY, Iceberg_1F_Text_Trainer1Intro, Iceberg_1F_Text_Trainer1Defeated
# 113 "data/maps/Iceberg_1F/scripts.pory"
	msgbox Iceberg_1F_Text_Trainer1Post, MSGBOX_AUTOCLOSE
	return


Iceberg_1F_EventScript_Trainer2::
# 135 "data/maps/Iceberg_1F/scripts.pory"
	trainerbattle_single TRAINER_WENDY, Iceberg_1F_Text_Trainer2Intro, Iceberg_1F_Text_Trainer2Defeated
# 136 "data/maps/Iceberg_1F/scripts.pory"
	msgbox Iceberg_1F_Text_Trainer2Post, MSGBOX_AUTOCLOSE
	return


Iceberg_1F_EventScript_Trainer3::
# 159 "data/maps/Iceberg_1F/scripts.pory"
	trainerbattle_double TRAINER_KEIRA, Iceberg_1F_Text_Trainer3Intro, Iceberg_1F_Text_Trainer3Defeated, Generic_NotEnoughHelpers_Text
# 160 "data/maps/Iceberg_1F/scripts.pory"
	msgbox Iceberg_1F_Text_Trainer3Post, MSGBOX_AUTOCLOSE
	return


Iceberg_1F_EventScript_Partner3::
# 182 "data/maps/Iceberg_1F/scripts.pory"
	trainerbattle_single TRAINER_KEIRA, Iceberg_1F_Text_Trainer3Intro, Iceberg_1F_Text_Trainer3Defeated
# 183 "data/maps/Iceberg_1F/scripts.pory"
	msgbox Iceberg_1F_Text_Partner3Post, MSGBOX_AUTOCLOSE
	return


Iceberg_1F_EventScript_Trainer4::
# 194 "data/maps/Iceberg_1F/scripts.pory"
	trainerbattle_single TRAINER_BROOKE_1, Iceberg_1F_Text_Trainer4Intro, Iceberg_1F_Text_Trainer4Defeated
# 195 "data/maps/Iceberg_1F/scripts.pory"
	msgbox Iceberg_1F_Text_Trainer4Post, MSGBOX_AUTOCLOSE
	return


Iceberg_1F_EventScript_Trainer5::
# 218 "data/maps/Iceberg_1F/scripts.pory"
	trainerbattle_single TRAINER_JENNIFER, Iceberg_1F_Text_Trainer5Intro, Iceberg_1F_Text_Trainer5Defeated
# 219 "data/maps/Iceberg_1F/scripts.pory"
	msgbox Iceberg_1F_Text_Trainer5Post, MSGBOX_AUTOCLOSE
	return


Iceberg_1F_EventScript_WaddleDee_Text_0:
# 85 "data/maps/Iceberg_1F/scripts.pory"
	.string "Brrrr!!! It's even c-c-colder inside\n"
	.string "than it was outside…\p"
	.string "Everyone else I've seen here's huddling\n"
	.string "up to keep each other warm…\p"
	.string "They've been battling together too, so\n"
	.string "be careful not to get outnumbered!$"

Iceberg_1F_EventScript_WaddleDee2_Text_0:
# 100 "data/maps/Iceberg_1F/scripts.pory"
	.string "I tried climbing this ledge, but it's\n"
	.string "too tall for me to get over…\p"
	.string "Am I supposed to get to the other side\n"
	.string "from the floor above somehow?$"

Iceberg_1F_Text_Trainer1Intro::
# 116 "data/maps/Iceberg_1F/scripts.pory"
	.string "Oh! Another traveller! Alright, let's all\n"
	.string "huddle together for warmth!$"

Iceberg_1F_Text_Trainer1Defeated::
# 122 "data/maps/Iceberg_1F/scripts.pory"
	.string "Oh… leaving so soon?$"

Iceberg_1F_Text_Trainer1Post::
# 127 "data/maps/Iceberg_1F/scripts.pory"
	.string "This hat's cozy, but I don't feel like\n"
	.string "it's enough to keep me warm.$"

Iceberg_1F_Text_Trainer2Intro::
# 139 "data/maps/Iceberg_1F/scripts.pory"
	.string "Do you think a Helper battle will make\n"
	.string "everything feel less cold?$"

Iceberg_1F_Text_Trainer2Defeated::
# 145 "data/maps/Iceberg_1F/scripts.pory"
	.string "I'm all fired up now!… but I'm still\n"
	.string "mostly cold!$"

Iceberg_1F_Text_Trainer2Post::
# 151 "data/maps/Iceberg_1F/scripts.pory"
	.string "Maybe I shouldn't complain too much.\n"
	.string "There's Waddle Dees here wearing less!$"

Iceberg_1F_Text_Trainer3Intro::
# 163 "data/maps/Iceberg_1F/scripts.pory"
	.string "Whoa! You came sliding by so fast it\n"
	.string "startled me!$"

Iceberg_1F_Text_Trainer3Defeated::
# 169 "data/maps/Iceberg_1F/scripts.pory"
	.string "Phew, caught my breath.$"

Iceberg_1F_Text_Trainer3Post::
# 174 "data/maps/Iceberg_1F/scripts.pory"
	.string "Hey, is sliding on the ice fun? I haven't\n"
	.string "tried it, given that I'm flying and all.$"

Iceberg_1F_Text_Partner3Post::
# 186 "data/maps/Iceberg_1F/scripts.pory"
	.string "Oh, hi! Thanks for stopping and taking\n"
	.string "the time to talk to me! You're so nice!$"

Iceberg_1F_Text_Trainer4Intro::
# 198 "data/maps/Iceberg_1F/scripts.pory"
	.string "Huh? You're expecting me to battle\n"
	.string "alongside the Waddle Dee next to me?\l"
	.string "No way! I hate that guy!$"

Iceberg_1F_Text_Trainer4Defeated::
# 205 "data/maps/Iceberg_1F/scripts.pory"
	.string "Just thinking about them makes me mad…$"

Iceberg_1F_Text_Trainer4Post::
# 210 "data/maps/Iceberg_1F/scripts.pory"
	.string "I'm willing to put aside my grudge, ONLY\n"
	.string "to huddle up and keep myself warm.$"

Iceberg_1F_Text_Trainer5Intro::
# 222 "data/maps/Iceberg_1F/scripts.pory"
	.string "I'm a bit of a lone Dee… I prefer doing\n"
	.string "things by myself.$"

Iceberg_1F_Text_Trainer5Defeated::
# 228 "data/maps/Iceberg_1F/scripts.pory"
	.string "This loss is entirely my own…$"

Iceberg_1F_Text_Trainer5Post::
# 233 "data/maps/Iceberg_1F/scripts.pory"
	.string "Do I know the Waddle Dee next to me? No,\n"
	.string "not really…$"
