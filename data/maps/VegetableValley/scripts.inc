# 1 "data/maps/VegetableValley/scripts.pory"

# 2 "data/maps/VegetableValley/scripts.pory"
VegetableValley_MapScripts::
# 3 "data/maps/VegetableValley/scripts.pory"
	.byte 0

VegetableValley_EventScript_Sign::
# 8 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_EventScript_Sign_Text_0, MSGBOX_SIGN
# 10 "data/maps/VegetableValley/scripts.pory"
	closemessage
	return


VegetableValley_EventScript_ForestSign::
# 15 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_EventScript_ForestSign_Text_0, MSGBOX_SIGN
# 17 "data/maps/VegetableValley/scripts.pory"
	closemessage
	return


VegetableValley_EventScript_Nurse::
# 22 "data/maps/VegetableValley/scripts.pory"
	lock
# 23 "data/maps/VegetableValley/scripts.pory"
	faceplayer
# 24 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_EventScript_Nurse_Text_0
# 26 "data/maps/VegetableValley/scripts.pory"
	closemessage
# 27 "data/maps/VegetableValley/scripts.pory"
	fadescreenswapbuffers FADE_TO_BLACK
# 28 "data/maps/VegetableValley/scripts.pory"
	playfanfare MUS_HEAL
# 29 "data/maps/VegetableValley/scripts.pory"
	waitfanfare
# 30 "data/maps/VegetableValley/scripts.pory"
	special HealPlayerParty
# 31 "data/maps/VegetableValley/scripts.pory"
	fadescreenswapbuffers FADE_FROM_BLACK
# 32 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_EventScript_Nurse_Text_1
# 34 "data/maps/VegetableValley/scripts.pory"
	release
	return


VegetableValley_EventScript_OpenHALRoom::
# 39 "data/maps/VegetableValley/scripts.pory"
	setvar VAR_TEMP_6, 86
# 40 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 4, METATILE_General_SmallTree_Nest, TRUE
# 41 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 5, METATILE_General_SmallTree_Nest, TRUE
# 42 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 5, METATILE_General_SmallTree_Nest, TRUE
# 43 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 5, METATILE_General_SmallTree_Nest, TRUE
# 44 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 6, METATILE_General_SmallTree_Nest, TRUE
# 45 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 6, METATILE_General_SmallTree_Nest, TRUE
# 46 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 7, METATILE_General_SmallTree_Nest, TRUE
# 47 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 7, METATILE_General_SmallTree_Nest, TRUE
# 48 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 8, METATILE_General_SmallTree_Nest, TRUE
# 49 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 8, METATILE_General_SmallTree_Nest, TRUE
# 50 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 9, METATILE_Rustboro_DarkSmallTree_Bottom, TRUE
# 51 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 9, METATILE_Rustboro_DarkSmallTree_Bottom, TRUE
# 52 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 10, METATILE_Rustboro_ForestWarp_Top, FALSE
# 53 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 10, METATILE_Rustboro_ForestWarp_Top, FALSE
# 54 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 11, METATILE_Rustboro_ForestWarp_Bottom, FALSE
# 55 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 11, METATILE_Rustboro_ForestWarp_Bottom, FALSE
# 56 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 12, METATILE_General_Grass, FALSE
# 57 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 12, METATILE_General_Grass, FALSE
# 58 "data/maps/VegetableValley/scripts.pory"
	setmetatile 5, 13, METATILE_General_Grass_TreeLeft, FALSE
# 59 "data/maps/VegetableValley/scripts.pory"
	setmetatile 6, 13, METATILE_General_Grass_TreeRight, FALSE
	end


VegetableValley_EventScript_WaddleDee::
# 65 "data/maps/VegetableValley/scripts.pory"
	lock
# 66 "data/maps/VegetableValley/scripts.pory"
	faceplayer
# 67 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_EventScript_WaddleDee_Text_0
# 73 "data/maps/VegetableValley/scripts.pory"
	release
	return


VegetableValley_EventScript_Trainer1::
# 78 "data/maps/VegetableValley/scripts.pory"
	trainerbattle_single TRAINER_GRUNT_WEATHER_INST_3, VegetableValley_Text_Trainer1Intro, VegetableValley_Text_Trainer1Defeated
# 79 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_Text_Trainer1Post, MSGBOX_AUTOCLOSE
	return


VegetableValley_EventScript_Trainer2::
# 104 "data/maps/VegetableValley/scripts.pory"
	trainerbattle_single TRAINER_GRUNT_MUSEUM_1, VegetableValley_Text_Trainer2Intro, VegetableValley_Text_Trainer2Defeated
# 105 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_Text_Trainer2Post, MSGBOX_AUTOCLOSE
	return


VegetableValley_EventScript_Trainer3::
# 128 "data/maps/VegetableValley/scripts.pory"
	trainerbattle_single TRAINER_GRUNT_MUSEUM_2, VegetableValley_Text_Trainer3Intro, VegetableValley_Text_Trainer3Defeated
# 129 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_Text_Trainer3Post, MSGBOX_AUTOCLOSE
	return


VegetableValley_EventScript_Trainer4::
# 150 "data/maps/VegetableValley/scripts.pory"
	trainerbattle_single TRAINER_GRUNT_SPACE_CENTER_1, VegetableValley_Text_Trainer4Intro, VegetableValley_Text_Trainer4Defeated
# 151 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_Text_Trainer4Post, MSGBOX_AUTOCLOSE
	return


VegetableValley_EventScript_Trainer5::
# 177 "data/maps/VegetableValley/scripts.pory"
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_1, VegetableValley_Text_Trainer5Intro, VegetableValley_Text_Trainer5Defeated
# 178 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_Text_Trainer5Post, MSGBOX_AUTOCLOSE
	return


VegetableValley_EventScript_Trainer6::
# 201 "data/maps/VegetableValley/scripts.pory"
	trainerbattle_single TRAINER_GRUNT_MT_PYRE_2, VegetableValley_Text_Trainer6Intro, VegetableValley_Text_Trainer6Defeated
# 202 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_Text_Trainer6Post, MSGBOX_AUTOCLOSE
	return


VegetableValley_EventScript_TriggerLeft::
# 227 "data/maps/VegetableValley/scripts.pory"
	lock
# 228 "data/maps/VegetableValley/scripts.pory"
	playbgm MUS_ENCOUNTER_MAY, TRUE
# 229 "data/maps/VegetableValley/scripts.pory"
	addobject LOCALID_BWD_VEGETABLE
# 230 "data/maps/VegetableValley/scripts.pory"
	applymovement LOCALID_BWD_VEGETABLE, VegetableValley_EventScript_TriggerLeft_Movement_0
# 231 "data/maps/VegetableValley/scripts.pory"
	waitmovement
# 232 "data/maps/VegetableValley/scripts.pory"
	goto VegetableValley_EventScript_BandanaWaddleDee
	return


VegetableValley_EventScript_TriggerRight::
# 237 "data/maps/VegetableValley/scripts.pory"
	lock
# 238 "data/maps/VegetableValley/scripts.pory"
	playbgm MUS_ENCOUNTER_MAY, TRUE
# 239 "data/maps/VegetableValley/scripts.pory"
	addobject LOCALID_BWD_VEGETABLE
# 240 "data/maps/VegetableValley/scripts.pory"
	applymovement LOCALID_BWD_VEGETABLE, VegetableValley_EventScript_TriggerRight_Movement_0
# 241 "data/maps/VegetableValley/scripts.pory"
	waitmovement
# 242 "data/maps/VegetableValley/scripts.pory"
	goto VegetableValley_EventScript_BandanaWaddleDee
	return


VegetableValley_EventScript_BandanaWaddleDee::
# 247 "data/maps/VegetableValley/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_SOUTH
# 248 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_EventScript_BandanaWaddleDee_Text_0
# 261 "data/maps/VegetableValley/scripts.pory"
	closemessage
# 262 "data/maps/VegetableValley/scripts.pory"
	switch VAR_STARTER_MON
# 263 "data/maps/VegetableValley/scripts.pory"
	case 0, VegetableValley_EventScript_BandanaWaddleDee_3
# 265 "data/maps/VegetableValley/scripts.pory"
	case 1, VegetableValley_EventScript_BandanaWaddleDee_4
# 267 "data/maps/VegetableValley/scripts.pory"
	case 2, VegetableValley_EventScript_BandanaWaddleDee_5
VegetableValley_EventScript_BandanaWaddleDee_1:
# 270 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_EventScript_BandanaWaddleDee_Text_1
# 272 "data/maps/VegetableValley/scripts.pory"
	setspeaker NULL
# 273 "data/maps/VegetableValley/scripts.pory"
	giveitem_msg VegetableValley_Text_ReceivedEscapeRope, ITEM_ESCAPE_ROPE, 1, MUS_RG_OBTAIN_KEY_ITEM
# 274 "data/maps/VegetableValley/scripts.pory"
	msgbox VegetableValley_EventScript_BandanaWaddleDee_Text_2
# 282 "data/maps/VegetableValley/scripts.pory"
	closemessage
# 283 "data/maps/VegetableValley/scripts.pory"
	checkobjectat 59, 9
# 284 "data/maps/VegetableValley/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_ne VegetableValley_EventScript_BandanaWaddleDee_7
# 291 "data/maps/VegetableValley/scripts.pory"
	applymovement LOCALID_BWD_VEGETABLE, VegetableValley_EventScript_BandanaWaddleDee_Movement_1
# 292 "data/maps/VegetableValley/scripts.pory"
	waitmovement
VegetableValley_EventScript_BandanaWaddleDee_6:
# 294 "data/maps/VegetableValley/scripts.pory"
	removeobject LOCALID_BWD_VEGETABLE
# 295 "data/maps/VegetableValley/scripts.pory"
	playse SE_EXIT
# 296 "data/maps/VegetableValley/scripts.pory"
	waitse
# 297 "data/maps/VegetableValley/scripts.pory"
	setvar VAR_VEGETABLE_VALLEY_STATE, 1
# 298 "data/maps/VegetableValley/scripts.pory"
	savebgm MUS_DUMMY
# 299 "data/maps/VegetableValley/scripts.pory"
	fadedefaultbgm
# 300 "data/maps/VegetableValley/scripts.pory"
	release
	return

VegetableValley_EventScript_BandanaWaddleDee_3:
# 264 "data/maps/VegetableValley/scripts.pory"
	trainerbattle_no_intro TRAINER_GRUNT_MT_PYRE_3, VegetableValley_Text_BandanaWaddleDeeDefeat
	goto VegetableValley_EventScript_BandanaWaddleDee_1

VegetableValley_EventScript_BandanaWaddleDee_4:
# 266 "data/maps/VegetableValley/scripts.pory"
	trainerbattle_no_intro TRAINER_GRUNT_WEATHER_INST_4, VegetableValley_Text_BandanaWaddleDeeDefeat
	goto VegetableValley_EventScript_BandanaWaddleDee_1

VegetableValley_EventScript_BandanaWaddleDee_5:
# 268 "data/maps/VegetableValley/scripts.pory"
	trainerbattle_no_intro TRAINER_GRUNT_AQUA_HIDEOUT_5, VegetableValley_Text_BandanaWaddleDeeDefeat
	goto VegetableValley_EventScript_BandanaWaddleDee_1

VegetableValley_EventScript_BandanaWaddleDee_7:
# 286 "data/maps/VegetableValley/scripts.pory"
	applymovement LOCALID_BWD_VEGETABLE, VegetableValley_EventScript_BandanaWaddleDee_Movement_0
# 287 "data/maps/VegetableValley/scripts.pory"
	waitmovement
	goto VegetableValley_EventScript_BandanaWaddleDee_6


# 230 "data/maps/VegetableValley/scripts.pory"
VegetableValley_EventScript_TriggerLeft_Movement_0:
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_up
# 230 "data/maps/VegetableValley/scripts.pory"
	walk_up
	step_end

# 240 "data/maps/VegetableValley/scripts.pory"
VegetableValley_EventScript_TriggerRight_Movement_0:
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_faster_right
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_up
# 240 "data/maps/VegetableValley/scripts.pory"
	walk_up
	step_end

# 286 "data/maps/VegetableValley/scripts.pory"
VegetableValley_EventScript_BandanaWaddleDee_Movement_0:
# 286 "data/maps/VegetableValley/scripts.pory"
	walk_right
# 286 "data/maps/VegetableValley/scripts.pory"
	walk_up
# 286 "data/maps/VegetableValley/scripts.pory"
	walk_up
# 286 "data/maps/VegetableValley/scripts.pory"
	walk_up
# 286 "data/maps/VegetableValley/scripts.pory"
	walk_up
	step_end

# 291 "data/maps/VegetableValley/scripts.pory"
VegetableValley_EventScript_BandanaWaddleDee_Movement_1:
# 291 "data/maps/VegetableValley/scripts.pory"
	walk_left
# 291 "data/maps/VegetableValley/scripts.pory"
	walk_up
# 291 "data/maps/VegetableValley/scripts.pory"
	walk_up
# 291 "data/maps/VegetableValley/scripts.pory"
	walk_up
# 291 "data/maps/VegetableValley/scripts.pory"
	walk_up
	step_end

VegetableValley_EventScript_Sign_Text_0:
# 8 "data/maps/VegetableValley/scripts.pory"
	.string "VEGETABLE VALLEY\n"
	.string "A verdant farmland with fresh crops.$"

VegetableValley_EventScript_ForestSign_Text_0:
# 15 "data/maps/VegetableValley/scripts.pory"
	.string "Now approaching: FRUITY FOREST\n"
	.string "Be mindful of the forest's guardian.$"

VegetableValley_EventScript_Nurse_Text_0:
# 24 "data/maps/VegetableValley/scripts.pory"
	.string "It's easy to get lost in the forest\n"
	.string "ahead. Are your Helpers rested?$"

VegetableValley_EventScript_Nurse_Text_1:
# 32 "data/maps/VegetableValley/scripts.pory"
	.string "There you go! You and your Helpers look\n"
	.string "like they could take on anything now!$"

VegetableValley_EventScript_WaddleDee_Text_0:
# 67 "data/maps/VegetableValley/scripts.pory"
	.string "Between Vegetable Valley and Fruity\n"
	.string "Forest, harvests are plentiful here!\p"
	.string "If you're looking to grow locally, you\n"
	.string "might be able to find some seeds\l"
	.string "left over in the dirt patches.$"

VegetableValley_EventScript_BandanaWaddleDee_Text_0:
# 248 "data/maps/VegetableValley/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Looks like I caught up to you just in\n"
	.string "time, Kirby!\p"
	.string "Check it out! I got a Brooch from the\n"
	.string "Waddle Dee Arena!\p"
	.string "I'm really proud of my Helpers. They're\n"
	.string "a cut above the rest!\p"
	.string "Say, now that we both have a Brooch,\n"
	.string "why don't we have another battle?\p"
	.string "This time, I'm confident I can win!$"

VegetableValley_EventScript_BandanaWaddleDee_Text_1:
# 270 "data/maps/VegetableValley/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Oh yeah, I almost forgot. Here, Kirby,\n"
	.string "this is for you!$"

VegetableValley_EventScript_BandanaWaddleDee_Text_2:
# 274 "data/maps/VegetableValley/scripts.pory"
	.string "{SPEAKER NAME_BANDANA}Gooey came all the way over to town to\n"
	.string "give this to me. I guess he could tell\l"
	.string "you'll be gone for a while.\p"
	.string "If you get lost in the forest, put in a\n"
	.string "call for an emergency exit, alright?\p"
	.string "Catch you later, Kirby!$"

VegetableValley_Text_Trainer1Intro::
# 82 "data/maps/VegetableValley/scripts.pory"
	.string "Phew, I'm bushed! Hey, how about a\n"
	.string "battle on my break?$"

VegetableValley_Text_Trainer1Defeated::
# 88 "data/maps/VegetableValley/scripts.pory"
	.string "So much for unwinding… that was tense!$"

VegetableValley_Text_Trainer1Post::
# 93 "data/maps/VegetableValley/scripts.pory"
	.string "After the avalanche in Waddle Dee Town,\n"
	.string "we did inspections in the nearby areas.\p"
	.string "I can confirm this place is unscatched.\n"
	.string "Safe travels!$"

VegetableValley_Text_Trainer2Intro::
# 108 "data/maps/VegetableValley/scripts.pory"
	.string "I'm all about Bug-type Helpers!\n"
	.string "Let's go!$"

VegetableValley_Text_Trainer2Defeated::
# 114 "data/maps/VegetableValley/scripts.pory"
	.string "My brilliant bugs…!$"

VegetableValley_Text_Trainer2Post::
# 119 "data/maps/VegetableValley/scripts.pory"
	.string "It seems Bug-types aren't very\n"
	.string "popular… I wish I knew someone\l"
	.string "else who liked them like I do!$"

VegetableValley_Text_Trainer3Intro::
# 132 "data/maps/VegetableValley/scripts.pory"
	.string "La la la! Let's play in the fields!$"

VegetableValley_Text_Trainer3Defeated::
# 137 "data/maps/VegetableValley/scripts.pory"
	.string "Ha ha ha! That was so much fun!$"

VegetableValley_Text_Trainer3Post::
# 142 "data/maps/VegetableValley/scripts.pory"
	.string "Isn't running around all this greenery\n"
	.string "soooo relaxing?$"

VegetableValley_Text_Trainer4Intro::
# 154 "data/maps/VegetableValley/scripts.pory"
	.string "I heard it from the forest! A new Arena\n"
	.string "has opened up in Waddle Dee Town!\p"
	.string "Before I challenge it, I'll be taking\n"
	.string "you on!$"

VegetableValley_Text_Trainer4Defeated::
# 163 "data/maps/VegetableValley/scripts.pory"
	.string "Wait… you already got a Brooch from\n"
	.string "that Arena?$"

VegetableValley_Text_Trainer4Post::
# 169 "data/maps/VegetableValley/scripts.pory"
	.string "Well, no wonder I lost! You're plenty\n"
	.string "strong, it seems!$"

VegetableValley_Text_Trainer5Intro::
# 181 "data/maps/VegetableValley/scripts.pory"
	.string "Yowza! I just hooked a snazzy-looking\n"
	.string "Helper! Wanna see what it can do?$"

VegetableValley_Text_Trainer5Defeated::
# 187 "data/maps/VegetableValley/scripts.pory"
	.string "Maybe freshly-caught isn't the best\n"
	.string "when it comes to Helper battles…$"

VegetableValley_Text_Trainer5Post::
# 193 "data/maps/VegetableValley/scripts.pory"
	.string "I'm sure with enough love and care,\n"
	.string "my Blipper will grow big and strong!$"

VegetableValley_Text_Trainer6Intro::
# 205 "data/maps/VegetableValley/scripts.pory"
	.string "You're planning to go into the forest?\n"
	.string "I'd be careful if I were you…$"

VegetableValley_Text_Trainer6Defeated::
# 211 "data/maps/VegetableValley/scripts.pory"
	.string "Don't say I didn't warn you!$"

VegetableValley_Text_Trainer6Post::
# 216 "data/maps/VegetableValley/scripts.pory"
	.string "It may sound nice, but that forest is\n"
	.string "dark and murky and easy to get lost in.\p"
	.string "Plus, I heard there's a scary guardian\n"
	.string "in there who punishes trespassers!$"

VegetableValley_Text_ReceivedEscapeRope::
# 303 "data/maps/VegetableValley/scripts.pory"
	.string "Obtained the {COLOR BLUE}Cell Phone{COLOR DARK_GRAY}!$"

VegetableValley_Text_BandanaWaddleDeeDefeat::
# 308 "data/maps/VegetableValley/scripts.pory"
	.string "Aww… I thought things would be\n"
	.string "different this time. Good battle, Kirby!$"
