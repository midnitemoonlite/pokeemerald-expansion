# 1 "data/maps/CocoaCave_B4F/scripts.pory"

# 2 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_MapScripts::
# 3 "data/maps/CocoaCave_B4F/scripts.pory"
    map_script MAP_SCRIPT_ON_TRANSITION, CocoaCave_B4F_OnTransition
# 4 "data/maps/CocoaCave_B4F/scripts.pory"
	.byte 0
# 5 "data/maps/CocoaCave_B4F/scripts.pory"

# 6 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_OnTransition:
# 7 "data/maps/CocoaCave_B4F/scripts.pory"
	call CocoaCave_B4F_EventScript_SetFlashLevel
# 8 "data/maps/CocoaCave_B4F/scripts.pory"
	end
# 9 "data/maps/CocoaCave_B4F/scripts.pory"

# 10 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_EventScript_SetFlashLevel::
# 11 "data/maps/CocoaCave_B4F/scripts.pory"
	goto_if_ge VAR_SPINNI_QUEST_STATE, 1, CocoaCave_B4F_EventScript_SetFlashLevelBright
# 12 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_SetFlashLevelDim
# 13 "data/maps/CocoaCave_B4F/scripts.pory"

# 14 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_EventScript_SetFlashLevelDim::
# 15 "data/maps/CocoaCave_B4F/scripts.pory"
	setflashlevel 7
# 16 "data/maps/CocoaCave_B4F/scripts.pory"
	return
# 17 "data/maps/CocoaCave_B4F/scripts.pory"

# 18 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_EventScript_SetFlashLevelBright::
# 19 "data/maps/CocoaCave_B4F/scripts.pory"
	setflashlevel 0
# 20 "data/maps/CocoaCave_B4F/scripts.pory"
	return

CocoaCave_B4F_EventScript_HotWingsEncounter::
# 25 "data/maps/CocoaCave_B4F/scripts.pory"
	lockall
# 26 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_HotWingsEncounter_Text_0
# 28 "data/maps/CocoaCave_B4F/scripts.pory"
	setwildbattle SPECIES_HOT_WINGS, 37
# 29 "data/maps/CocoaCave_B4F/scripts.pory"
	playmoncry SPECIES_HOT_WINGS, CRY_MODE_ENCOUNTER
# 30 "data/maps/CocoaCave_B4F/scripts.pory"
	waitmoncry
# 31 "data/maps/CocoaCave_B4F/scripts.pory"
	dowildbattle
# 32 "data/maps/CocoaCave_B4F/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_RAN
	goto_if_eq CocoaCave_B4F_EventScript_HotWingsEncounter_1
# 32 "data/maps/CocoaCave_B4F/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED
	goto_if_eq CocoaCave_B4F_EventScript_HotWingsEncounter_1
# 32 "data/maps/CocoaCave_B4F/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_MON_FLED
	goto_if_eq CocoaCave_B4F_EventScript_HotWingsEncounter_1
# 32 "data/maps/CocoaCave_B4F/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_MON_TELEPORTED
	goto_if_eq CocoaCave_B4F_EventScript_HotWingsEncounter_1
# 32 "data/maps/CocoaCave_B4F/scripts.pory"
	compare VAR_RESULT, B_OUTCOME_FORFEITED
	goto_if_eq CocoaCave_B4F_EventScript_HotWingsEncounter_1
# 41 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_EncounterConclusion
	return

CocoaCave_B4F_EventScript_HotWingsEncounter_1:
# 34 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_HotWingsEncounter_Text_1
# 36 "data/maps/CocoaCave_B4F/scripts.pory"
	warp MAP_COCOA_CAVE_B4F, 0
# 37 "data/maps/CocoaCave_B4F/scripts.pory"
	release
	return


CocoaCave_B4F_EventScript_EncounterConclusion::
# 47 "data/maps/CocoaCave_B4F/scripts.pory"
	addobject LOCALID_B4F_SPINNI
# 48 "data/maps/CocoaCave_B4F/scripts.pory"
	playse SE_SWITCH
# 49 "data/maps/CocoaCave_B4F/scripts.pory"
	animateflash 0
# 50 "data/maps/CocoaCave_B4F/scripts.pory"
	setflashlevel 0
# 51 "data/maps/CocoaCave_B4F/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
# 52 "data/maps/CocoaCave_B4F/scripts.pory"
	applymovement LOCALID_B4F_SPINNI, CocoaCave_B4F_EventScript_EncounterConclusion_Movement_0
# 53 "data/maps/CocoaCave_B4F/scripts.pory"
	waitmovement
# 54 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_EncounterConclusion_Text_0
# 59 "data/maps/CocoaCave_B4F/scripts.pory"
	closemessage
# 60 "data/maps/CocoaCave_B4F/scripts.pory"
	applymovement LOCALID_PLAYER, CocoaCave_B4F_EventScript_EncounterConclusion_Movement_1
# 61 "data/maps/CocoaCave_B4F/scripts.pory"
	waitmovement
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	applymovement LOCALID_B4F_SPINNI, CocoaCave_B4F_EventScript_EncounterConclusion_Movement_2
# 63 "data/maps/CocoaCave_B4F/scripts.pory"
	waitmovement
# 64 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_EncounterConclusion_Text_1
# 71 "data/maps/CocoaCave_B4F/scripts.pory"
	closemessage
# 72 "data/maps/CocoaCave_B4F/scripts.pory"
	applymovement LOCALID_B4F_SPINNI, CocoaCave_B4F_EventScript_EncounterConclusion_Movement_3
# 73 "data/maps/CocoaCave_B4F/scripts.pory"
	waitmovement
# 74 "data/maps/CocoaCave_B4F/scripts.pory"
	message CocoaCave_B4F_EventScript_EncounterConclusion_Text_2
# 83 "data/maps/CocoaCave_B4F/scripts.pory"
	waitmessage
# 84 "data/maps/CocoaCave_B4F/scripts.pory"
	dynmultichoice 20, 8, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, CocoaCave_Text_MetalFeather, CocoaCave_Text_CloudFeather
# 85 "data/maps/CocoaCave_B4F/scripts.pory"
	switch VAR_RESULT
# 86 "data/maps/CocoaCave_B4F/scripts.pory"
	case 0, CocoaCave_B4F_EventScript_EncounterConclusion_2
# 88 "data/maps/CocoaCave_B4F/scripts.pory"
	case 1, CocoaCave_B4F_EventScript_EncounterConclusion_3
	return

CocoaCave_B4F_EventScript_EncounterConclusion_2:
# 87 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_ChooseMetalFeather
	return

CocoaCave_B4F_EventScript_EncounterConclusion_3:
# 89 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_ChooseCloudFeather
	return


CocoaCave_B4F_EventScript_RechooseFeather::
# 95 "data/maps/CocoaCave_B4F/scripts.pory"
	message CocoaCave_B4F_EventScript_RechooseFeather_Text_0
# 97 "data/maps/CocoaCave_B4F/scripts.pory"
	waitmessage
# 98 "data/maps/CocoaCave_B4F/scripts.pory"
	dynmultichoice 20, 8, TRUE, 2, 0, DYN_MULTICHOICE_CB_NONE, CocoaCave_Text_MetalFeather, CocoaCave_Text_CloudFeather
# 99 "data/maps/CocoaCave_B4F/scripts.pory"
	switch VAR_RESULT
# 100 "data/maps/CocoaCave_B4F/scripts.pory"
	case 0, CocoaCave_B4F_EventScript_RechooseFeather_2
# 102 "data/maps/CocoaCave_B4F/scripts.pory"
	case 1, CocoaCave_B4F_EventScript_RechooseFeather_3
	return

CocoaCave_B4F_EventScript_RechooseFeather_2:
# 101 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_ChooseMetalFeather
	return

CocoaCave_B4F_EventScript_RechooseFeather_3:
# 103 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_ChooseCloudFeather
	return


CocoaCave_B4F_EventScript_ChooseMetalFeather::
# 109 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_ChooseMetalFeather_Text_0, MSGBOX_YESNO
# 111 "data/maps/CocoaCave_B4F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CocoaCave_B4F_EventScript_ChooseMetalFeather_1
# 120 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_ChooseMetalFeather_Text_2
# 122 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_RechooseFeather
	return

CocoaCave_B4F_EventScript_ChooseMetalFeather_1:
# 113 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_ChooseMetalFeather_Text_1
# 115 "data/maps/CocoaCave_B4F/scripts.pory"
	giveitem_msg CocoaCave_B4F_Text_ReceivedMetalFeather, ITEM_KEY_TO_ROOM_1, 1, MUS_RG_OBTAIN_KEY_ITEM
# 116 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_ConcludeSpinni
	return


CocoaCave_B4F_EventScript_ChooseCloudFeather::
# 128 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_ChooseCloudFeather_Text_0, MSGBOX_YESNO
# 130 "data/maps/CocoaCave_B4F/scripts.pory"
	compare VAR_RESULT, YES
	goto_if_eq CocoaCave_B4F_EventScript_ChooseCloudFeather_1
# 139 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_ChooseMetalFeather_Text_2
# 141 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_RechooseFeather
	return

CocoaCave_B4F_EventScript_ChooseCloudFeather_1:
# 132 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_ChooseCloudFeather_Text_1
# 134 "data/maps/CocoaCave_B4F/scripts.pory"
	giveitem_msg CocoaCave_B4F_Text_ReceivedCloudFeather, ITEM_KEY_TO_ROOM_2, 1, MUS_RG_OBTAIN_KEY_ITEM
# 135 "data/maps/CocoaCave_B4F/scripts.pory"
	goto CocoaCave_B4F_EventScript_ConcludeSpinni
	return


CocoaCave_B4F_EventScript_ConcludeSpinni::
# 147 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_ConcludeSpinni_Text_0
# 158 "data/maps/CocoaCave_B4F/scripts.pory"
	closemessage
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	applymovement LOCALID_B4F_SPINNI, CocoaCave_B4F_EventScript_ConcludeSpinni_Movement_0
# 160 "data/maps/CocoaCave_B4F/scripts.pory"
	waitmovement
# 161 "data/maps/CocoaCave_B4F/scripts.pory"
	removeobject LOCALID_B4F_SPINNI
# 162 "data/maps/CocoaCave_B4F/scripts.pory"
	setvar VAR_SPINNI_QUEST_STATE, 1
	return


CocoaCave_B4F_EventScript_Lantern::
# 177 "data/maps/CocoaCave_B4F/scripts.pory"
	lockall
# 178 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_Text_LanternKindles
# 179 "data/maps/CocoaCave_B4F/scripts.pory"
	releaseall
	return


CocoaCave_B4F_EventScript_Altar::
# 184 "data/maps/CocoaCave_B4F/scripts.pory"
	lockall
# 185 "data/maps/CocoaCave_B4F/scripts.pory"
	compare VAR_SPINNI_QUEST_STATE, 0
	goto_if_eq CocoaCave_B4F_EventScript_Altar_2
# 192 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_Altar_Text_1
CocoaCave_B4F_EventScript_Altar_1:
# 195 "data/maps/CocoaCave_B4F/scripts.pory"
	releaseall
	return

CocoaCave_B4F_EventScript_Altar_2:
# 187 "data/maps/CocoaCave_B4F/scripts.pory"
	msgbox CocoaCave_B4F_EventScript_Altar_Text_0
	goto CocoaCave_B4F_EventScript_Altar_1


# 52 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_EventScript_EncounterConclusion_Movement_0:
# 52 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 52 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 52 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
	step_end

# 60 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_EventScript_EncounterConclusion_Movement_1:
# 60 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_down
# 60 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_in_place_up
	step_end

# 62 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_EventScript_EncounterConclusion_Movement_2:
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_left
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_left
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_in_place_fast_up
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_right
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_right
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_right
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_right
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_in_place_fast_up
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_left
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_left
# 62 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_in_place_fast_down
	step_end

# 72 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_EventScript_EncounterConclusion_Movement_3:
# 72 "data/maps/CocoaCave_B4F/scripts.pory"
	face_up
# 72 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 72 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 72 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 72 "data/maps/CocoaCave_B4F/scripts.pory"
	delay_16
# 72 "data/maps/CocoaCave_B4F/scripts.pory"
	face_down
	step_end

# 159 "data/maps/CocoaCave_B4F/scripts.pory"
CocoaCave_B4F_EventScript_ConcludeSpinni_Movement_0:
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_left
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_right
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
# 159 "data/maps/CocoaCave_B4F/scripts.pory"
	walk_fast_down
	step_end

CocoaCave_B4F_EventScript_HotWingsEncounter_Text_0:
# 26 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "You can feel an intense presence\n"
	.string "watching you in the dark…!$"

CocoaCave_B4F_EventScript_HotWingsEncounter_Text_1:
# 34 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "You couldn't subdue the cave guardian!\n"
	.string "It drove you away!$"

CocoaCave_B4F_EventScript_EncounterConclusion_Text_0:
# 54 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "Hey, where do you think you're going,\n"
	.string "stumbling around in the dark like that?\p"
	.string "I did you the favor of turning on the\n"
	.string "lights. Now, 'scuse me!$"

CocoaCave_B4F_EventScript_EncounterConclusion_Text_1:
# 64 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "I had heard that the precious feathers\n"
	.string "of a Big Boss Helper were hidden here…\p"
	.string "But there's two kinds! I got more than\n"
	.string "I bargained for! Normally, that's good.\p"
	.string "In this case, though… hmm…$"

CocoaCave_B4F_EventScript_EncounterConclusion_Text_2:
# 74 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "Hey, listen up. You're a pal of the boss,\n"
	.string "so I think I can trust you with this.\p"
	.string "Let's split these feathers, 'k? Between\n"
	.string "the two of us, we'll figure out how to\l"
	.string "track down their source twice as fast!\p"
	.string "How about it? Which one of these\n"
	.string "feathers would you like to take?$"

CocoaCave_B4F_EventScript_RechooseFeather_Text_0:
# 95 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "Come on now. Which one of these\n"
	.string "feathers would you like to take?$"

CocoaCave_B4F_EventScript_ChooseMetalFeather_Text_0:
# 109 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "The Metal Feather? You sure that's\n"
	.string "the one you want?$"

CocoaCave_B4F_EventScript_ChooseMetalFeather_Text_1:
# 113 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "Alright, then the Cloud Feather's mine\n"
	.string "for the keeping. Here you go.$"

CocoaCave_B4F_EventScript_ChooseMetalFeather_Text_2:
# 120 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "Hey, I'm trying to be nice here. Quit\n"
	.string "wasting my time and make a choice!$"

CocoaCave_B4F_EventScript_ChooseCloudFeather_Text_0:
# 128 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "The Cloud Feather? You sure that's\n"
	.string "the one you want?$"

CocoaCave_B4F_EventScript_ChooseCloudFeather_Text_1:
# 132 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "Alright, then the Metal Feather's mine\n"
	.string "for the keeping. Here you go.$"

CocoaCave_B4F_EventScript_ConcludeSpinni_Text_0:
# 147 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "Those feathers don't seem to belong\n"
	.string "to the guardian of this cave.\p"
	.string "It didn't even seem like a particularly\n"
	.string "noteworthy Helper, to be honest.\p"
	.string "There must be more to this. If you learn\n"
	.string "anything new, let me know.\p"
	.string "I'll be waiting back at the entrance\n"
	.string "to Cocoa Cave. And now, I'm off!$"

CocoaCave_B4F_EventScript_Altar_Text_0:
# 187 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "It's an old, crumbling altar.\n"
	.string "A single feather rests on it.$"

CocoaCave_B4F_EventScript_Altar_Text_1:
# 192 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "It's an old, crumbling altar.\n"
	.string "There's nothing to be found here.$"

CocoaCave_Text_MetalFeather::
# 165 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "METAL FEATHER$"

CocoaCave_Text_CloudFeather::
# 170 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "CLOUD FEATHER$"

CocoaCave_B4F_Text_ReceivedMetalFeather::
# 198 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "Obtained the {COLOR BLUE}Metal Feather{COLOR DARK_GRAY}!$"

CocoaCave_B4F_Text_ReceivedCloudFeather::
# 203 "data/maps/CocoaCave_B4F/scripts.pory"
	.string "Obtained the {COLOR BLUE}Cloud Feather{COLOR DARK_GRAY}!$"
