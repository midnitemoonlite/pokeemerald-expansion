# 1 "data/maps/Iceberg_3F/scripts.pory"

# 2 "data/maps/Iceberg_3F/scripts.pory"
Iceberg_3F_MapScripts::
# 3 "data/maps/Iceberg_3F/scripts.pory"
	.byte 0

Iceberg_3F_EventScript_WaddleDee::
# 8 "data/maps/Iceberg_3F/scripts.pory"
	lock
# 9 "data/maps/Iceberg_3F/scripts.pory"
	faceplayer
# 10 "data/maps/Iceberg_3F/scripts.pory"
	msgbox Iceberg_3F_EventScript_WaddleDee_Text_0
# 13 "data/maps/Iceberg_3F/scripts.pory"
	release
	return


Iceberg_3F_EventScript_Trainer1::
# 18 "data/maps/Iceberg_3F/scripts.pory"
	trainerbattle_single TRAINER_BROOKE_2, Iceberg_3F_Text_Trainer1Intro, Iceberg_3F_Text_Trainer1Defeated
# 19 "data/maps/Iceberg_3F/scripts.pory"
	msgbox Iceberg_3F_Text_Trainer1Post, MSGBOX_AUTOCLOSE
	return


Iceberg_3F_EventScript_Trainer2::
# 46 "data/maps/Iceberg_3F/scripts.pory"
	trainerbattle_single TRAINER_BROOKE_3, Iceberg_3F_Text_Trainer2Intro, Iceberg_3F_Text_Trainer2Defeated
# 47 "data/maps/Iceberg_3F/scripts.pory"
	msgbox Iceberg_3F_Text_Trainer2Post, MSGBOX_AUTOCLOSE
	return


Iceberg_3F_EventScript_WaddleDee_Text_0:
# 10 "data/maps/Iceberg_3F/scripts.pory"
	.string "A wise Waddle Dee once told me this…\n"
	.string "“Think before you smash”.\l"
	.string "What did they mean by that?$"

Iceberg_3F_Text_Trainer1Intro::
# 22 "data/maps/Iceberg_3F/scripts.pory"
	.string "I bet you've never seen a fairy and a\n"
	.string "Waddle Dee team up before!\l"
	.string "Witness our terrifying power!$"

Iceberg_3F_Text_Trainer1Defeated::
# 29 "data/maps/Iceberg_3F/scripts.pory"
	.string "Not even the combined strength of a\n"
	.string "fairy and Waddle Dee could stop you?!$"

Iceberg_3F_Text_Trainer1Post::
# 35 "data/maps/Iceberg_3F/scripts.pory"
	.string "Hm… they should invent battles with\n"
	.string "three members on each side next!\p"
	.string "You wouldn't stand a chance against\n"
	.string "a Waddle Dee and TWO fairies!$"

Iceberg_3F_Text_Trainer2Intro::
# 51 "data/maps/Iceberg_3F/scripts.pory"
	.string "I don't want to be a Helper anymore.\n"
	.string "I want to be a fairy instead!$"

Iceberg_3F_Text_Trainer2Defeated::
# 57 "data/maps/Iceberg_3F/scripts.pory"
	.string "I've got a long way to go to live up to\n"
	.string "fairy potential…$"

Iceberg_3F_Text_Trainer2Post::
# 63 "data/maps/Iceberg_3F/scripts.pory"
	.string "Well, first, I should probably learn how\n"
	.string "to grow wings, don't you think?$"
