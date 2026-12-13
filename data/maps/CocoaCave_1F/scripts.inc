# 1 "data/maps/CocoaCave_1F/scripts.pory"

# 2 "data/maps/CocoaCave_1F/scripts.pory"
CocoaCave_1F_MapScripts::
# 3 "data/maps/CocoaCave_1F/scripts.pory"
	.byte 0

CocoaCave_1F_EventScript_Spinni::
# 8 "data/maps/CocoaCave_1F/scripts.pory"
	lock
# 9 "data/maps/CocoaCave_1F/scripts.pory"
	faceplayer
# 10 "data/maps/CocoaCave_1F/scripts.pory"
	compare VAR_SPINNI_QUEST_STATE, 0
	goto_if_eq CocoaCave_1F_EventScript_Spinni_2
# 24 "data/maps/CocoaCave_1F/scripts.pory"
	compare VAR_SPINNI_QUEST_STATE, 1
	goto_if_eq CocoaCave_1F_EventScript_Spinni_3
CocoaCave_1F_EventScript_Spinni_1:
# 38 "data/maps/CocoaCave_1F/scripts.pory"
	release
	return

CocoaCave_1F_EventScript_Spinni_2:
# 12 "data/maps/CocoaCave_1F/scripts.pory"
	msgbox CocoaCave_1F_EventScript_Spinni_Text_0
	goto CocoaCave_1F_EventScript_Spinni_1

CocoaCave_1F_EventScript_Spinni_3:
# 26 "data/maps/CocoaCave_1F/scripts.pory"
	msgbox CocoaCave_1F_EventScript_Spinni_Text_1
	goto CocoaCave_1F_EventScript_Spinni_1


CocoaCave_1F_EventScript_Spinni_Text_0:
# 12 "data/maps/CocoaCave_1F/scripts.pory"
	.string "'Sup? The name's Spinni. I'm looking for\n"
	.string "treasure on behalf of the Squeaks.\p"
	.string "If you're planning on going further, let\n"
	.string "me warn you: it's dark. Real dark.\p"
	.string "You probably won't get very far unless\n"
	.string "you can find a way to see down there.\p"
	.string "And remember: if you run into trouble,\n"
	.string "there's no shame in making an escape!$"

CocoaCave_1F_EventScript_Spinni_Text_1:
# 26 "data/maps/CocoaCave_1F/scripts.pory"
	.string "You got any leads with that feather of\n"
	.string "yours yet? No? That makes two of us.\p"
	.string "I'd heard of a Big Boss Helper with\n"
	.string "very rare and valuable feathers.\p"
	.string "Since there's two of these, does that\n"
	.string "mean there's two different Helpers?\p"
	.string "Can you find them together? Assuming\n"
	.string "you even know where to find them…$"
