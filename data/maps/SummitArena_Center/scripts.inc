# 1 "data/maps/SummitArena_Center/scripts.pory"

# 2 "data/maps/SummitArena_Center/scripts.pory"
SummitArena_Center_MapScripts::
# 3 "data/maps/SummitArena_Center/scripts.pory"
    map_script MAP_SCRIPT_ON_TRANSITION, SummitArena_Center_OnTransition
# 4 "data/maps/SummitArena_Center/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, CableClub_OnResume
# 5 "data/maps/SummitArena_Center/scripts.pory"
	.byte 0
# 6 "data/maps/SummitArena_Center/scripts.pory"

# 7 "data/maps/SummitArena_Center/scripts.pory"
SummitArena_Center_OnTransition:
# 8 "data/maps/SummitArena_Center/scripts.pory"
	setrespawn HEAL_LOCATION_SUMMIT_ARENA
# 9 "data/maps/SummitArena_Center/scripts.pory"
	end

SummitArena_Center_EventScript_Nurse::
# 14 "data/maps/SummitArena_Center/scripts.pory"
	setvar VAR_0x800B, LOCALID_SUMMIT_ARENA_NURSE
# 15 "data/maps/SummitArena_Center/scripts.pory"
	call Common_EventScript_PkmnCenterNurse
# 16 "data/maps/SummitArena_Center/scripts.pory"
	waitmessage
# 17 "data/maps/SummitArena_Center/scripts.pory"
	waitbuttonpress
# 18 "data/maps/SummitArena_Center/scripts.pory"
	release
	end


SummitArena_Center_EventScript_Conductor::
# 24 "data/maps/SummitArena_Center/scripts.pory"
	lock
# 25 "data/maps/SummitArena_Center/scripts.pory"
	faceplayer
# 26 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_Conductor_Text_0
# 28 "data/maps/SummitArena_Center/scripts.pory"
	release
	return


SummitArena_Center_EventScript_Fluff::
# 33 "data/maps/SummitArena_Center/scripts.pory"
	lock
# 34 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_Fluff_Text_0
# 36 "data/maps/SummitArena_Center/scripts.pory"
	release
	return


SummitArena_Center_EventScript_Animal::
# 41 "data/maps/SummitArena_Center/scripts.pory"
	lock
# 42 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_Animal_Text_0
# 46 "data/maps/SummitArena_Center/scripts.pory"
	release
	return


SummitArena_Center_EventScript_Fairy1::
# 51 "data/maps/SummitArena_Center/scripts.pory"
	lock
# 52 "data/maps/SummitArena_Center/scripts.pory"
	faceplayer
# 53 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_Fairy1_Text_0
# 62 "data/maps/SummitArena_Center/scripts.pory"
	release
	return


SummitArena_Center_EventScript_Fairy2::
# 67 "data/maps/SummitArena_Center/scripts.pory"
	lock
# 68 "data/maps/SummitArena_Center/scripts.pory"
	faceplayer
# 69 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_Fairy2_Text_0
# 75 "data/maps/SummitArena_Center/scripts.pory"
	release
	return


SummitArena_Center_EventScript_WaddleDee::
# 80 "data/maps/SummitArena_Center/scripts.pory"
	lock
# 81 "data/maps/SummitArena_Center/scripts.pory"
	faceplayer
# 82 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_WaddleDee_Text_0
# 88 "data/maps/SummitArena_Center/scripts.pory"
	release
	return


SummitArena_Center_EventScript_Camper::
# 93 "data/maps/SummitArena_Center/scripts.pory"
	lock
# 94 "data/maps/SummitArena_Center/scripts.pory"
	faceplayer
# 95 "data/maps/SummitArena_Center/scripts.pory"
	goto_if_unset FLAG_RECEIVED_TM_FLING, SummitArena_Center_EventScript_Camper_2
# 112 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_Camper_Text_2
SummitArena_Center_EventScript_Camper_1:
# 118 "data/maps/SummitArena_Center/scripts.pory"
	release
	return

SummitArena_Center_EventScript_Camper_2:
# 97 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_Camper_Text_0
# 102 "data/maps/SummitArena_Center/scripts.pory"
	giveitem ITEM_TM68
# 103 "data/maps/SummitArena_Center/scripts.pory"
	setflag FLAG_RECEIVED_TM_FLING
# 104 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_Camper_Text_1
	goto SummitArena_Center_EventScript_Camper_1


SummitArena_Center_EventScript_TradeNPC::
# 123 "data/maps/SummitArena_Center/scripts.pory"
	lock
# 124 "data/maps/SummitArena_Center/scripts.pory"
	faceplayer
# 125 "data/maps/SummitArena_Center/scripts.pory"
	goto_if_set FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED, SummitArena_Center_EventScript_TradeNPC_2
# 133 "data/maps/SummitArena_Center/scripts.pory"
	goto_if_unset FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED, SummitArena_Center_EventScript_TradeNPC_3
SummitArena_Center_EventScript_TradeNPC_1:
# 138 "data/maps/SummitArena_Center/scripts.pory"
	release
	return

SummitArena_Center_EventScript_TradeNPC_2:
# 127 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_EventScript_TradeNPC_Text_0
	goto SummitArena_Center_EventScript_TradeNPC_1

SummitArena_Center_EventScript_TradeNPC_3:
# 135 "data/maps/SummitArena_Center/scripts.pory"
	ingame_trade INGAME_TRADE_TOOTLEBAM, SummitArena_Center_TradeMessage, SummitArena_Center_DeclineScript, SummitArena_Center_WrongScript, SummitArena_Center_CompleteMessage
# 136 "data/maps/SummitArena_Center/scripts.pory"
	setflag FLAG_PACIFIDLOG_NPC_TRADE_COMPLETED
	goto SummitArena_Center_EventScript_TradeNPC_1


SummitArena_Center_DeclineScript::
# 155 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_DeclineScript_Text_0
# 157 "data/maps/SummitArena_Center/scripts.pory"
	release
	return


SummitArena_Center_WrongScript::
# 162 "data/maps/SummitArena_Center/scripts.pory"
	msgbox SummitArena_Center_WrongScript_Text_0
# 167 "data/maps/SummitArena_Center/scripts.pory"
	release
	return


SummitArena_Center_EventScript_Conductor_Text_0:
# 26 "data/maps/SummitArena_Center/scripts.pory"
	.string "Everyone here is warming up until it's\n"
	.string "time to taken on the Arena. Join us!$"

SummitArena_Center_EventScript_Fluff_Text_0:
# 34 "data/maps/SummitArena_Center/scripts.pory"
	.string "Alright, my beautiful new Helper! We're\n"
	.string "gonna win this Arena together, okay?$"

SummitArena_Center_EventScript_Animal_Text_0:
# 42 "data/maps/SummitArena_Center/scripts.pory"
	.string "I'm, uh… not really sure this plan will\n"
	.string "work the way I thought anymore…\p"
	.string "I-I mean! Wanya!$"

SummitArena_Center_EventScript_Fairy1_Text_0:
# 53 "data/maps/SummitArena_Center/scripts.pory"
	.string "There was a scary bunch of knights who\n"
	.string "landed here not too long ago…\p"
	.string "Nobody stood a chance against them in\n"
	.string "the Arena, but it wasn't fair at all.\p"
	.string "I mean, they didn't even use Helpers!\n"
	.string "They just started fighting like they\l"
	.string "were trying to scare people!$"

SummitArena_Center_EventScript_Fairy2_Text_0:
# 69 "data/maps/SummitArena_Center/scripts.pory"
	.string "Hey, here's a tip for you if you ever end\n"
	.string "up in a battle against two leaders.\p"
	.string "If you try to take down one side first,\n"
	.string "then you can have a 2-on-1 battle.\l"
	.string "It'll give you a big advantage!$"

SummitArena_Center_EventScript_WaddleDee_Text_0:
# 82 "data/maps/SummitArena_Center/scripts.pory"
	.string "I want to return to my home in Waddle\n"
	.string "Dee Town, but the guards down south\l"
	.string "won't let me pass no matter what…\p"
	.string "I hope the situation clears up soon.\n"
	.string "What could have happened there?$"

SummitArena_Center_EventScript_Camper_Text_0:
# 97 "data/maps/SummitArena_Center/scripts.pory"
	.string "I wanted to do a snowball fight outside,\n"
	.string "but everyone says it's too cold out…\p"
	.string "I'm teaching my Helpers how to toss\n"
	.string "things instead. Here, try it out!$"

SummitArena_Center_EventScript_Camper_Text_1:
# 104 "data/maps/SummitArena_Center/scripts.pory"
	.string "Fling is a move that changes based on\n"
	.string "the item your Helper is holding.\p"
	.string "Don't worry, though! Your Helper will\n"
	.string "pick the item back up after battle.$"

SummitArena_Center_EventScript_Camper_Text_2:
# 112 "data/maps/SummitArena_Center/scripts.pory"
	.string "I'll have to choose the items my Helpers\n"
	.string "hold a bit more wisely, now…\p"
	.string "A snowball fight wouldn't be fair if\n"
	.string "they pelted me with plates or berries.$"

SummitArena_Center_EventScript_TradeNPC_Text_0:
# 127 "data/maps/SummitArena_Center/scripts.pory"
	.string "I found that Tootlebam flying high over\n"
	.string "Dream Land, and it became my friend.\p"
	.string "I'm not sure where else you would go\n"
	.string "to find one. I told you it's special!$"

SummitArena_Center_DeclineScript_Text_0:
# 155 "data/maps/SummitArena_Center/scripts.pory"
	.string "You'd really deny this poor defenseless\n"
	.string "fairy a trade? No fair…$"

SummitArena_Center_WrongScript_Text_0:
# 162 "data/maps/SummitArena_Center/scripts.pory"
	.string "Huh? That's not a Jungle Bomb. I won't\n"
	.string "trade for anything else!\p"
	.string "Jungle Bombs are the Helpers that look\n"
	.string "like pineapples. Bring me one, please!$"

SummitArena_Center_TradeMessage::
# 141 "data/maps/SummitArena_Center/scripts.pory"
	.string "It's freezing here… I wish I had a\n"
	.string "Fire-type Helper to keep me warm!\p"
	.string "Hmm… hey, could you trade me, say,\n"
	.string "a Jungle Bomb? That'd be nice!\p"
	.string "And I'll trade you a rare Helper in\n"
	.string "exchange: Tootlebam! Is that okay?$"

SummitArena_Center_CompleteMessage::
# 170 "data/maps/SummitArena_Center/scripts.pory"
	.string "Thank you! Now I'll be able to stay\n"
	.string "nice and cozy in the frigid cold!\p"
	.string "Huh? You're wondering why I wouldn't\n"
	.string "settle for any Fire-type Helper?\p"
	.string "It's because I thought it could carry\n"
	.string "me around like a bomb! Doesn't it sound\l"
	.string "like having your own personal sauna?$"
