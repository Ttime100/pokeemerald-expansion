# 1 "data/maps/SootopolisCity/scripts.pory"

# 2 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_MapScripts::
# 3 "data/maps/SootopolisCity/scripts.pory"
	map_script MAP_SCRIPT_ON_LOAD, SootopolisCity_OnLoad
# 4 "data/maps/SootopolisCity/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, SootopolisCity_OnTransition
# 5 "data/maps/SootopolisCity/scripts.pory"
	map_script MAP_SCRIPT_ON_RESUME, SootopolisCity_OnResume
# 6 "data/maps/SootopolisCity/scripts.pory"
	map_script MAP_SCRIPT_ON_FRAME_TABLE, SootopolisCity_OnFrame
# 7 "data/maps/SootopolisCity/scripts.pory"
	map_script MAP_SCRIPT_ON_WARP_INTO_MAP_TABLE, SootopolisCity_OnWarp
# 8 "data/maps/SootopolisCity/scripts.pory"
	.byte 0
# 9 "data/maps/SootopolisCity/scripts.pory"

# 10 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_OnLoad:
# 11 "data/maps/SootopolisCity/scripts.pory"
	call_if_unset FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, SootopolisCity_EventScript_LockGymDoor
# 12 "data/maps/SootopolisCity/scripts.pory"
	goto_if_unset FLAG_KYOGRE_ESCAPED_SEAFLOOR_CAVERN, SootopolisCity_EventScript_LegendariesNotArrived
# 13 "data/maps/SootopolisCity/scripts.pory"
	call_if_unset FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, SootopolisCity_EventScript_LockHouseDoors
# 14 "data/maps/SootopolisCity/scripts.pory"
	end
# 15 "data/maps/SootopolisCity/scripts.pory"

# 16 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_LegendariesNotArrived::
# 17 "data/maps/SootopolisCity/scripts.pory"
	end
# 18 "data/maps/SootopolisCity/scripts.pory"

# 19 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_LockHouseDoors::
# 20 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 10, 6, METATILE_Sootopolis_Door_Closed, TRUE
# 21 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 10, 17, METATILE_Sootopolis_Door_Closed, TRUE
# 22 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 10, 26, METATILE_Sootopolis_Door_Closed, TRUE
# 23 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 45, 17, METATILE_Sootopolis_Door_Closed, TRUE
# 24 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 9, 35, METATILE_Sootopolis_Door_Closed, TRUE
# 25 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 54, 28, METATILE_Sootopolis_Door_Closed, TRUE
# 26 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 46, 6, METATILE_Sootopolis_Door_Closed, TRUE
# 27 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 49, 25, METATILE_Sootopolis_Door_Closed, TRUE
# 28 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 52, 36, METATILE_Sootopolis_Door_Closed, TRUE
# 29 "data/maps/SootopolisCity/scripts.pory"
	return
# 30 "data/maps/SootopolisCity/scripts.pory"

# 31 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_LockGymDoor::
# 32 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 32, 32, METATILE_Sootopolis_GymDoor_Closed, TRUE
# 33 "data/maps/SootopolisCity/scripts.pory"
	return
# 34 "data/maps/SootopolisCity/scripts.pory"

# 35 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_OnTransition:
# 36 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_VISITED_SOOTOPOLIS_CITY
# 37 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 1, SootopolisCity_EventScript_HideMapNamePopup
# 38 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SKY_PILLAR_STATE, 1, SootopolisCity_EventScript_HideMapNamePopup
# 39 "data/maps/SootopolisCity/scripts.pory"
	call SootopolisCity_EventScript_SetWeather
# 40 "data/maps/SootopolisCity/scripts.pory"
	call SootopolisCity_EventScript_SetLayout
# 41 "data/maps/SootopolisCity/scripts.pory"
	call_if_between VAR_SOOTOPOLIS_CITY_STATE, 1, 5, SootopolisCity_EventScript_SetBattleSpectators
# 42 "data/maps/SootopolisCity/scripts.pory"
	call_if_between VAR_SOOTOPOLIS_CITY_STATE, 2, 3, SootopolisCity_EventScript_CheckSetEnterCaveOfOriginObjPos
# 43 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 4, SootopolisCity_EventScript_SetExitCaveOfOriginObjPos
# 44 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_SetOutsideGymObjPos
# 45 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SOOTOPOLIS_CITY_STATE, 6, SootopolisCity_EventScript_SetExpertBlockCaveEntrance
# 46 "data/maps/SootopolisCity/scripts.pory"
	end
# 47 "data/maps/SootopolisCity/scripts.pory"

# 48 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_HideMapNamePopup::
# 49 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_HIDE_MAP_NAME_POPUP
# 50 "data/maps/SootopolisCity/scripts.pory"
	return
# 51 "data/maps/SootopolisCity/scripts.pory"

# 52 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetBattleSpectators::
# 53 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_KIRI, 14, 48
# 54 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_BOY_1, 47, 32
# 55 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_NINJA_BOY, 51, 42
# 56 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_WOMAN_1, 46, 44
# 57 "data/maps/SootopolisCity/scripts.pory"
	setobjectmovementtype LOCALID_KIRI, MOVEMENT_TYPE_FACE_UP
# 58 "data/maps/SootopolisCity/scripts.pory"
	setobjectmovementtype LOCALID_SOOTOPOLIS_BOY_1, MOVEMENT_TYPE_FACE_LEFT
# 59 "data/maps/SootopolisCity/scripts.pory"
	setobjectmovementtype LOCALID_SOOTOPOLIS_NINJA_BOY, MOVEMENT_TYPE_FACE_LEFT
# 60 "data/maps/SootopolisCity/scripts.pory"
	setobjectmovementtype LOCALID_SOOTOPOLIS_WOMAN_1, MOVEMENT_TYPE_FACE_LEFT
# 61 "data/maps/SootopolisCity/scripts.pory"
	return
# 62 "data/maps/SootopolisCity/scripts.pory"

# 63 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetLayout::
# 64 "data/maps/SootopolisCity/scripts.pory"
	goto_if_notbetween VAR_SOOTOPOLIS_CITY_STATE, 1, 5, SootopolisCity_EventScript_SetNormalLayout
# 65 "data/maps/SootopolisCity/scripts.pory"
	goto_if_between VAR_SOOTOPOLIS_CITY_STATE, 1, 4, SootopolisCity_EventScript_SetLegendariesLayout
# 66 "data/maps/SootopolisCity/scripts.pory"
	goto_if_le VAR_SKY_PILLAR_STATE, 1, SootopolisCity_EventScript_SetLegendariesLayout
# 67 "data/maps/SootopolisCity/scripts.pory"
	return
# 68 "data/maps/SootopolisCity/scripts.pory"

# 69 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetNormalLayout::
# 70 "data/maps/SootopolisCity/scripts.pory"
	return
# 71 "data/maps/SootopolisCity/scripts.pory"

# 72 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetLegendariesLayout::
# 73 "data/maps/SootopolisCity/scripts.pory"
	setmaplayoutindex LAYOUT_SOOTOPOLIS_CITY_LEGENDS_BATTLE
# 74 "data/maps/SootopolisCity/scripts.pory"
	return
# 75 "data/maps/SootopolisCity/scripts.pory"

# 76 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetWeather::
# 77 "data/maps/SootopolisCity/scripts.pory"
	goto_if_notbetween VAR_SOOTOPOLIS_CITY_STATE, 1, 5, SootopolisCity_EventScript_SetNormalWeather
# 78 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 1, SootopolisCity_EventScript_SetDownpour
# 79 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SKY_PILLAR_STATE, 1, SootopolisCity_EventScript_SetDownpour
# 80 "data/maps/SootopolisCity/scripts.pory"
	goto_if_le VAR_SKY_PILLAR_STATE, 1, Common_EventScript_SetAbnormalWeather
# 81 "data/maps/SootopolisCity/scripts.pory"
	return
# 82 "data/maps/SootopolisCity/scripts.pory"

# 83 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetNormalWeather::
# 84 "data/maps/SootopolisCity/scripts.pory"
	return
# 85 "data/maps/SootopolisCity/scripts.pory"

# 86 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetDownpour::
# 87 "data/maps/SootopolisCity/scripts.pory"
	setweather WEATHER_DOWNPOUR
# 88 "data/maps/SootopolisCity/scripts.pory"
	return
# 89 "data/maps/SootopolisCity/scripts.pory"

# 90 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_CheckSetEnterCaveOfOriginObjPos::
# 91 "data/maps/SootopolisCity/scripts.pory"
	goto_if_set FLAG_STEVEN_GUIDES_TO_CAVE_OF_ORIGIN, SootopolisCity_EventScript_SetEnterCaveOfOriginObjPos
# 92 "data/maps/SootopolisCity/scripts.pory"
	return
# 93 "data/maps/SootopolisCity/scripts.pory"

# 94 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetEnterCaveOfOriginObjPos::
# 95 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_EXPERT, 31, 18
# 96 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_STEVEN, 33, 18
# 97 "data/maps/SootopolisCity/scripts.pory"
	return
# 98 "data/maps/SootopolisCity/scripts.pory"

# 99 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetExitCaveOfOriginObjPos::
# 100 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_EXPERT, 31, 18
# 101 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_WALLACE, 32, 18
# 102 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_STEVEN, 33, 18
# 103 "data/maps/SootopolisCity/scripts.pory"
	end
# 104 "data/maps/SootopolisCity/scripts.pory"

# 105 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetOutsideGymObjPos::
# 106 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_EXPERT, 32, 18
# 107 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_STEVEN, 30, 33
# 108 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_MAXIE, 33, 35
# 109 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_ARCHIE, 35, 35
# 110 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SOOTOPOLIS_WALLACE_STATE, 0, SootopolisCity_EventScript_SetWallaceMiddle
# 111 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SOOTOPOLIS_WALLACE_STATE, 1, SootopolisCity_EventScript_SetWallaceRight
# 112 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SOOTOPOLIS_WALLACE_STATE, 2, SootopolisCity_EventScript_SetWallaceLeft
# 113 "data/maps/SootopolisCity/scripts.pory"
	return
# 114 "data/maps/SootopolisCity/scripts.pory"

# 115 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetWallaceMiddle::
# 116 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_WALLACE, 32, 33
# 117 "data/maps/SootopolisCity/scripts.pory"
	setobjectmovementtype LOCALID_SOOTOPOLIS_WALLACE, MOVEMENT_TYPE_FACE_DOWN
# 118 "data/maps/SootopolisCity/scripts.pory"
	return
# 119 "data/maps/SootopolisCity/scripts.pory"

# 120 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetWallaceRight::
# 121 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_WALLACE, 33, 33
# 122 "data/maps/SootopolisCity/scripts.pory"
	setobjectmovementtype LOCALID_SOOTOPOLIS_WALLACE, MOVEMENT_TYPE_FACE_DOWN
# 123 "data/maps/SootopolisCity/scripts.pory"
	return
# 124 "data/maps/SootopolisCity/scripts.pory"

# 125 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetWallaceLeft::
# 126 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_WALLACE, 31, 33
# 127 "data/maps/SootopolisCity/scripts.pory"
	setobjectmovementtype LOCALID_SOOTOPOLIS_WALLACE, MOVEMENT_TYPE_FACE_DOWN
# 128 "data/maps/SootopolisCity/scripts.pory"
	return
# 129 "data/maps/SootopolisCity/scripts.pory"

# 130 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetExpertBlockCaveEntrance::
# 131 "data/maps/SootopolisCity/scripts.pory"
	setobjectxyperm LOCALID_SOOTOPOLIS_EXPERT, 32, 18
# 132 "data/maps/SootopolisCity/scripts.pory"
	return
# 133 "data/maps/SootopolisCity/scripts.pory"

# 134 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_OnWarp:
# 135 "data/maps/SootopolisCity/scripts.pory"
	map_script_2 VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_PlayerFaceLegendaries
# 136 "data/maps/SootopolisCity/scripts.pory"
	.2byte 0
# 137 "data/maps/SootopolisCity/scripts.pory"

# 138 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_PlayerFaceLegendaries::
# 139 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SKY_PILLAR_STATE, 1, SootopolisCity_EventScript_PlayerFaceLegendaries1
# 140 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_SKY_PILLAR_STATE, 2, SootopolisCity_EventScript_PlayerFaceLegendaries2
# 141 "data/maps/SootopolisCity/scripts.pory"
	end
# 142 "data/maps/SootopolisCity/scripts.pory"

# 143 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_PlayerFaceLegendaries1::
# 144 "data/maps/SootopolisCity/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
# 145 "data/maps/SootopolisCity/scripts.pory"
	return
# 146 "data/maps/SootopolisCity/scripts.pory"

# 147 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_PlayerFaceLegendaries2::
# 148 "data/maps/SootopolisCity/scripts.pory"
	turnobject LOCALID_PLAYER, DIR_NORTH
# 149 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_SKY_PILLAR_STATE, 3
# 150 "data/maps/SootopolisCity/scripts.pory"
	return
# 151 "data/maps/SootopolisCity/scripts.pory"

# 152 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_OnResume:
# 153 "data/maps/SootopolisCity/scripts.pory"
	setdivewarp MAP_UNDERWATER_SOOTOPOLIS_CITY, 9, 6
# 154 "data/maps/SootopolisCity/scripts.pory"
	end
# 155 "data/maps/SootopolisCity/scripts.pory"

# 156 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_OnFrame:
# 157 "data/maps/SootopolisCity/scripts.pory"
    map_script_2 VAR_SOOTOPOLIS_CITY_STATE, 1, SootopolisCity_EventScript_StartLegendariesScene
# 158 "data/maps/SootopolisCity/scripts.pory"
    map_script_2 VAR_SKY_PILLAR_STATE, 1, SootopolisCity_EventScript_StartRayquazaScene
# 159 "data/maps/SootopolisCity/scripts.pory"
    map_script_2 VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_RoamerCallOnFrame
# 160 "data/maps/SootopolisCity/scripts.pory"
	map_script_2 VAR_SOOTOPOLIS_CITY_STATE, 6, SootopolisCity_EventScript_TryStevenCallOnFrame
# 161 "data/maps/SootopolisCity/scripts.pory"
    .2byte 0
# 162 "data/maps/SootopolisCity/scripts.pory"

# 163 "data/maps/SootopolisCity/scripts.pory"
@ If not at PokeCenter, assumed to have arrived via Dive
# 164 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_StartLegendariesScene::
# 165 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 166 "data/maps/SootopolisCity/scripts.pory"
	special StorePlayerCoordsInVars
# 167 "data/maps/SootopolisCity/scripts.pory"
	goto_if_ne VAR_0x8004, 44, SootopolisCity_EventScript_LegendariesSceneFromDive
# 168 "data/maps/SootopolisCity/scripts.pory"
	goto_if_ne VAR_0x8005, 32, SootopolisCity_EventScript_LegendariesSceneFromDive
# 169 "data/maps/SootopolisCity/scripts.pory"
	goto SootopolisCity_EventScript_LegendariesSceneFromPokeCenter
# 170 "data/maps/SootopolisCity/scripts.pory"
	end
# 171 "data/maps/SootopolisCity/scripts.pory"

# 172 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_LegendariesSceneFromPokeCenter::
# 173 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 174 "data/maps/SootopolisCity/scripts.pory"
	special SpawnCameraObject
# 175 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_CAMERA, SootopolisCity_Movement_PanToActionFromPokeCenter
# 176 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 177 "data/maps/SootopolisCity/scripts.pory"
	special RemoveCameraObject
# 178 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 179 "data/maps/SootopolisCity/scripts.pory"
	fadescreenspeed FADE_TO_BLACK, 8
# 180 "data/maps/SootopolisCity/scripts.pory"
	setweather WEATHER_ABNORMAL
# 181 "data/maps/SootopolisCity/scripts.pory"
	doweather
# 182 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, FALSE @ Just do Groudon/Kyogre fight scene
# 183 "data/maps/SootopolisCity/scripts.pory"
	special Script_DoRayquazaScene
# 184 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Common_Movement_WalkInPlaceFasterLeft
# 185 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Common_Movement_WalkInPlaceFasterRight
# 186 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 187 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 188 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 189 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
# 190 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreAttack
# 191 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonDefend
# 192 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 193 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 194 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 1  @ horizontal pan
# 195 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 196 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 5  @ shake delay
# 197 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 198 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 199 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreMoveBack
# 200 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonMoveBack
# 201 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 202 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 203 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_GROUDON, CRY_MODE_ENCOUNTER
# 204 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreDefend
# 205 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonAttack
# 206 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 207 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 208 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 1  @ horizontal pan
# 209 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 210 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 5  @ shake delay
# 211 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 212 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 213 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreMoveBack
# 214 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonMoveBack
# 215 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 216 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 217 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
# 218 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreAttack
# 219 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonDefend
# 220 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 221 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 222 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 1  @ horizontal pan
# 223 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 224 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 5  @ shake delay
# 225 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 226 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 227 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreMoveBack
# 228 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonMoveBack
# 229 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 230 "data/maps/SootopolisCity/scripts.pory"
	special SpawnCameraObject
# 231 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreIdle
# 232 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonIdle
# 233 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_CAMERA, SootopolisCity_Movement_PanBackToPokeCenter
# 234 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 235 "data/maps/SootopolisCity/scripts.pory"
	special RemoveCameraObject
# 236 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_SOOTOPOLIS_CITY_STATE, 2
# 237 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_HIDE_MAP_NAME_POPUP
# 238 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 239 "data/maps/SootopolisCity/scripts.pory"
	end
# 240 "data/maps/SootopolisCity/scripts.pory"

# 241 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PanToActionFromPokeCenter:
# 242 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 243 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 244 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 245 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 246 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 247 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 248 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 249 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 250 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 251 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 252 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 253 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 254 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 255 "data/maps/SootopolisCity/scripts.pory"

# 256 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PanBackToPokeCenter:
# 257 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 258 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 259 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 260 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 261 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 262 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 263 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 264 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 265 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 266 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 267 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 268 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 269 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 270 "data/maps/SootopolisCity/scripts.pory"

# 271 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_LegendariesSceneFromDive::
# 272 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 273 "data/maps/SootopolisCity/scripts.pory"
	special SpawnCameraObject
# 274 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_CAMERA, SootopolisCity_Movement_PanToActionFromDive
# 275 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 276 "data/maps/SootopolisCity/scripts.pory"
	special RemoveCameraObject
# 277 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 278 "data/maps/SootopolisCity/scripts.pory"
	fadescreenspeed FADE_TO_BLACK, 8
# 279 "data/maps/SootopolisCity/scripts.pory"
	setweather WEATHER_ABNORMAL
# 280 "data/maps/SootopolisCity/scripts.pory"
	doweather
# 281 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, FALSE @ Just do Groudon/Kyogre fight scene
# 282 "data/maps/SootopolisCity/scripts.pory"
	special Script_DoRayquazaScene
# 283 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, Common_Movement_WalkInPlaceFasterLeft
# 284 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, Common_Movement_WalkInPlaceFasterRight
# 285 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 286 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 287 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 288 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
# 289 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreAttack
# 290 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonDefend
# 291 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 292 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 293 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 1  @ horizontal pan
# 294 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 295 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 5  @ shake delay
# 296 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 297 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 298 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreMoveBack
# 299 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonMoveBack
# 300 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 301 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 302 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_GROUDON, CRY_MODE_ENCOUNTER
# 303 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreDefend
# 304 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonAttack
# 305 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 306 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 307 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 1  @ horizontal pan
# 308 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 309 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 5  @ shake delay
# 310 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 311 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 312 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreMoveBack
# 313 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonMoveBack
# 314 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 315 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 316 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_KYOGRE, CRY_MODE_ENCOUNTER
# 317 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreAttack
# 318 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonDefend
# 319 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 320 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 321 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 1  @ horizontal pan
# 322 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 323 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 5  @ shake delay
# 324 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 325 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 326 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreMoveBack
# 327 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonMoveBack
# 328 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 329 "data/maps/SootopolisCity/scripts.pory"
	special SpawnCameraObject
# 330 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_KYOGRE, SootopolisCity_Movement_KyogreIdle
# 331 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GROUDON, SootopolisCity_Movement_GroudonIdle
# 332 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_CAMERA, SootopolisCity_Movement_PanBackToDive
# 333 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 334 "data/maps/SootopolisCity/scripts.pory"
	special RemoveCameraObject
# 335 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_SOOTOPOLIS_CITY_STATE, 2
# 336 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_HIDE_MAP_NAME_POPUP
# 337 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 338 "data/maps/SootopolisCity/scripts.pory"
	end
# 339 "data/maps/SootopolisCity/scripts.pory"

# 340 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PanToActionFromDive:
# 341 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 342 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 343 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 344 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 345 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 346 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 347 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 348 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 349 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 350 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 351 "data/maps/SootopolisCity/scripts.pory"

# 352 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PanBackToDive:
# 353 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 354 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 355 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 356 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 357 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 358 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 359 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 360 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 361 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 362 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 363 "data/maps/SootopolisCity/scripts.pory"

# 364 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_KyogreAttack:
# 365 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_left
# 366 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_left
# 367 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_left
# 368 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 369 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 370 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 371 "data/maps/SootopolisCity/scripts.pory"
	init_affine_anim
# 372 "data/maps/SootopolisCity/scripts.pory"
	walk_left_affine
# 373 "data/maps/SootopolisCity/scripts.pory"
	clear_affine_anim
# 374 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 375 "data/maps/SootopolisCity/scripts.pory"

# 376 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_KyogreDefend:
# 377 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 378 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 379 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 380 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 381 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 382 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 383 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 384 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 385 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 386 "data/maps/SootopolisCity/scripts.pory"
	init_affine_anim
# 387 "data/maps/SootopolisCity/scripts.pory"
	walk_left_affine
# 388 "data/maps/SootopolisCity/scripts.pory"
	clear_affine_anim
# 389 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 390 "data/maps/SootopolisCity/scripts.pory"

# 391 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_KyogreMoveBack:
# 392 "data/maps/SootopolisCity/scripts.pory"
	lock_facing_direction
# 393 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 394 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 395 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 396 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 397 "data/maps/SootopolisCity/scripts.pory"
	unlock_facing_direction
# 398 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 399 "data/maps/SootopolisCity/scripts.pory"

# 400 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_KyogreIdle:
# 401 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_left
# 402 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_left
# 403 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_left
# 404 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_left
# 405 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_left
# 406 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_left
# 407 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 408 "data/maps/SootopolisCity/scripts.pory"

# 409 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_GroudonAttack:
# 410 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_right
# 411 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_right
# 412 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_right
# 413 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 414 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 415 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 416 "data/maps/SootopolisCity/scripts.pory"
	walk_fast_right
# 417 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 418 "data/maps/SootopolisCity/scripts.pory"

# 419 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_GroudonDefend:
# 420 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 421 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 422 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 423 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 424 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 425 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 426 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 427 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 428 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 429 "data/maps/SootopolisCity/scripts.pory"
	walk_fast_right
# 430 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 431 "data/maps/SootopolisCity/scripts.pory"

# 432 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_GroudonMoveBack:
# 433 "data/maps/SootopolisCity/scripts.pory"
	lock_facing_direction
# 434 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 435 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 436 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 437 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 438 "data/maps/SootopolisCity/scripts.pory"
	unlock_facing_direction
# 439 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 440 "data/maps/SootopolisCity/scripts.pory"

# 441 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_GroudonIdle:
# 442 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_right
# 443 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_right
# 444 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_right
# 445 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_right
# 446 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_right
# 447 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_slow_right
# 448 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 449 "data/maps/SootopolisCity/scripts.pory"

# 450 "data/maps/SootopolisCity/scripts.pory"
@ If not at PokeCenter, assumed to have arrived via Dive
# 451 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_StartRayquazaScene::
# 452 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 453 "data/maps/SootopolisCity/scripts.pory"
	special StorePlayerCoordsInVars
# 454 "data/maps/SootopolisCity/scripts.pory"
	goto_if_ne VAR_0x8004, 44, SootopolisCity_EventScript_RayquazaSceneFromDive
# 455 "data/maps/SootopolisCity/scripts.pory"
	goto_if_ne VAR_0x8005, 32, SootopolisCity_EventScript_RayquazaSceneFromDive
# 456 "data/maps/SootopolisCity/scripts.pory"
	goto SootopolisCity_EventScript_RayquazaSceneFromPokeCenter
# 457 "data/maps/SootopolisCity/scripts.pory"
	end
# 458 "data/maps/SootopolisCity/scripts.pory"

# 459 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_RayquazaSceneFromPokeCenter::
# 460 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 461 "data/maps/SootopolisCity/scripts.pory"
	special SpawnCameraObject
# 462 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_CAMERA, SootopolisCity_Movement_PanToActionFromPokeCenter
# 463 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 464 "data/maps/SootopolisCity/scripts.pory"
	special RemoveCameraObject
# 465 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 466 "data/maps/SootopolisCity/scripts.pory"
	fadescreenspeed FADE_TO_BLACK, 8
# 467 "data/maps/SootopolisCity/scripts.pory"
	call SootopolisCity_EventScript_SetRoughWater
# 468 "data/maps/SootopolisCity/scripts.pory"
	removeobject LOCALID_SOOTOPOLIS_GROUDON
# 469 "data/maps/SootopolisCity/scripts.pory"
	removeobject LOCALID_SOOTOPOLIS_KYOGRE
# 470 "data/maps/SootopolisCity/scripts.pory"
	addobject LOCALID_SOOTOPOLIS_RAYQUAZA
# 471 "data/maps/SootopolisCity/scripts.pory"
	hideobjectat LOCALID_SOOTOPOLIS_RAYQUAZA, MAP_SOOTOPOLIS_CITY
# 472 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, TRUE
# 473 "data/maps/SootopolisCity/scripts.pory"
	special Script_DoRayquazaScene
# 474 "data/maps/SootopolisCity/scripts.pory"
	playse SE_THUNDER
# 475 "data/maps/SootopolisCity/scripts.pory"
	special SpawnCameraObject
# 476 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_CAMERA, SootopolisCity_Movement_PanUp
# 477 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 478 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 479 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
# 480 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 481 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 1  @ horizontal pan
# 482 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 483 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 3  @ shake delay
# 484 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 485 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 486 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 487 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
# 488 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 489 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 2  @ horizontal pan
# 490 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 491 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 5  @ shake delay
# 492 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 493 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 494 "data/maps/SootopolisCity/scripts.pory"
	waitmoncry
# 495 "data/maps/SootopolisCity/scripts.pory"
	setweather WEATHER_NONE
# 496 "data/maps/SootopolisCity/scripts.pory"
	doweather
# 497 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_RAYQUAZA, SootopolisCity_Movement_RayquazaFlyOff
# 498 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 499 "data/maps/SootopolisCity/scripts.pory"
	removeobject LOCALID_SOOTOPOLIS_RAYQUAZA
# 500 "data/maps/SootopolisCity/scripts.pory"
	special WaitWeather
# 501 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_SYS_WEATHER_CTRL
# 502 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_SKY_PILLAR_STATE, 3
# 503 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_LEGENDARIES_IN_SOOTOPOLIS
# 504 "data/maps/SootopolisCity/scripts.pory"
	fadenewbgm MUS_SOOTOPOLIS
# 505 "data/maps/SootopolisCity/scripts.pory"
	delay 120
# 506 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_HIDE_MAP_NAME_POPUP
# 507 "data/maps/SootopolisCity/scripts.pory"
	warpwhitefade MAP_SOOTOPOLIS_CITY, 44, 32
# 508 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 509 "data/maps/SootopolisCity/scripts.pory"
	end
# 510 "data/maps/SootopolisCity/scripts.pory"

# 511 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_RayquazaSceneFromDive::
# 512 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 513 "data/maps/SootopolisCity/scripts.pory"
	special SpawnCameraObject
# 514 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_CAMERA, SootopolisCity_Movement_PanToActionFromDive
# 515 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 516 "data/maps/SootopolisCity/scripts.pory"
	special RemoveCameraObject
# 517 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 518 "data/maps/SootopolisCity/scripts.pory"
	fadescreenspeed FADE_TO_BLACK, 8
# 519 "data/maps/SootopolisCity/scripts.pory"
	call SootopolisCity_EventScript_SetRoughWater
# 520 "data/maps/SootopolisCity/scripts.pory"
	removeobject LOCALID_SOOTOPOLIS_GROUDON
# 521 "data/maps/SootopolisCity/scripts.pory"
	removeobject LOCALID_SOOTOPOLIS_KYOGRE
# 522 "data/maps/SootopolisCity/scripts.pory"
	addobject LOCALID_SOOTOPOLIS_RAYQUAZA
# 523 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, TRUE
# 524 "data/maps/SootopolisCity/scripts.pory"
	special Script_DoRayquazaScene
# 525 "data/maps/SootopolisCity/scripts.pory"
	special SpawnCameraObject
# 526 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_CAMERA, SootopolisCity_Movement_PanUp
# 527 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_PLAYER, SootopolisCity_Movement_PlayerApproachLegendaries
# 528 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 529 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 530 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
# 531 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 532 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 1  @ horizontal pan
# 533 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 534 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 3  @ shake delay
# 535 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 536 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 537 "data/maps/SootopolisCity/scripts.pory"
	waitse
# 538 "data/maps/SootopolisCity/scripts.pory"
	playmoncry SPECIES_RAYQUAZA, CRY_MODE_ENCOUNTER
# 539 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8004, 1  @ vertical pan
# 540 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8005, 2  @ horizontal pan
# 541 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8006, 8  @ num shakes
# 542 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_0x8007, 5  @ shake delay
# 543 "data/maps/SootopolisCity/scripts.pory"
	special ShakeCamera
# 544 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 545 "data/maps/SootopolisCity/scripts.pory"
	waitmoncry
# 546 "data/maps/SootopolisCity/scripts.pory"
	setweather WEATHER_NONE
# 547 "data/maps/SootopolisCity/scripts.pory"
	doweather
# 548 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_RAYQUAZA, SootopolisCity_Movement_RayquazaFlyOff
# 549 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 550 "data/maps/SootopolisCity/scripts.pory"
	removeobject LOCALID_SOOTOPOLIS_RAYQUAZA
# 551 "data/maps/SootopolisCity/scripts.pory"
	special WaitWeather
# 552 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_SYS_WEATHER_CTRL
# 553 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_SKY_PILLAR_STATE, 2
# 554 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_LEGENDARIES_IN_SOOTOPOLIS
# 555 "data/maps/SootopolisCity/scripts.pory"
	fadenewbgm MUS_SURF
# 556 "data/maps/SootopolisCity/scripts.pory"
	delay 120
# 557 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_HIDE_MAP_NAME_POPUP
# 558 "data/maps/SootopolisCity/scripts.pory"
	warpwhitefade MAP_SOOTOPOLIS_CITY, 29, 53
# 559 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 560 "data/maps/SootopolisCity/scripts.pory"
	end
# 561 "data/maps/SootopolisCity/scripts.pory"

# 562 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_SetRoughWater::
# 563 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 28, 43, METATILE_Sootopolis_RoughWater, FALSE
# 564 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 29, 43, METATILE_Sootopolis_RoughWater, FALSE
# 565 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 30, 43, METATILE_Sootopolis_RoughWater, FALSE
# 566 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 31, 43, METATILE_Sootopolis_RoughWater, FALSE
# 567 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 28, 44, METATILE_Sootopolis_RoughWater, FALSE
# 568 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 29, 44, METATILE_Sootopolis_RoughWater, FALSE
# 569 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 30, 44, METATILE_Sootopolis_RoughWater, FALSE
# 570 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 31, 44, METATILE_Sootopolis_RoughWater, FALSE
# 571 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 28, 45, METATILE_Sootopolis_RoughWater, FALSE
# 572 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 29, 45, METATILE_Sootopolis_RoughWater, FALSE
# 573 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 30, 45, METATILE_Sootopolis_RoughWater, FALSE
# 574 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 31, 45, METATILE_Sootopolis_RoughWater, FALSE
# 575 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 33, 43, METATILE_Sootopolis_RoughWater, FALSE
# 576 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 34, 43, METATILE_Sootopolis_RoughWater, FALSE
# 577 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 35, 43, METATILE_Sootopolis_RoughWater, FALSE
# 578 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 36, 43, METATILE_Sootopolis_RoughWater, FALSE
# 579 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 33, 44, METATILE_Sootopolis_RoughWater, FALSE
# 580 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 34, 44, METATILE_Sootopolis_RoughWater, FALSE
# 581 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 35, 44, METATILE_Sootopolis_RoughWater, FALSE
# 582 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 36, 44, METATILE_Sootopolis_RoughWater, FALSE
# 583 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 33, 45, METATILE_Sootopolis_RoughWater, FALSE
# 584 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 34, 45, METATILE_Sootopolis_RoughWater, FALSE
# 585 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 35, 45, METATILE_Sootopolis_RoughWater, FALSE
# 586 "data/maps/SootopolisCity/scripts.pory"
	setmetatile 36, 45, METATILE_Sootopolis_RoughWater, FALSE
# 587 "data/maps/SootopolisCity/scripts.pory"
	return
# 588 "data/maps/SootopolisCity/scripts.pory"

# 589 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_RayquazaFlyOff:
# 590 "data/maps/SootopolisCity/scripts.pory"
	walk_fast_up
# 591 "data/maps/SootopolisCity/scripts.pory"
	walk_faster_up
# 592 "data/maps/SootopolisCity/scripts.pory"
	walk_faster_up
# 593 "data/maps/SootopolisCity/scripts.pory"
	walk_faster_up
# 594 "data/maps/SootopolisCity/scripts.pory"
	walk_faster_up
# 595 "data/maps/SootopolisCity/scripts.pory"
	walk_faster_up
# 596 "data/maps/SootopolisCity/scripts.pory"
	walk_faster_up
# 597 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 598 "data/maps/SootopolisCity/scripts.pory"

# 599 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PanUp:
# 600 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 601 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 602 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 603 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 604 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 605 "data/maps/SootopolisCity/scripts.pory"

# 606 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PlayerApproachLegendaries:
# 607 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 608 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 609 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 610 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 611 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 612 "data/maps/SootopolisCity/scripts.pory"

# 613 "data/maps/SootopolisCity/scripts.pory"
@ Unused
# 614 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PlayerApproachLegendariesDown:
# 615 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 616 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 617 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 618 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 619 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 620 "data/maps/SootopolisCity/scripts.pory"

# 621 "data/maps/SootopolisCity/scripts.pory"
@ Unused
# 622 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_UnusedPanUp:
# 623 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 624 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 625 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 626 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 627 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 628 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 629 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 630 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_northeast
# 631 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 632 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 633 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 634 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 635 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 636 "data/maps/SootopolisCity/scripts.pory"

# 637 "data/maps/SootopolisCity/scripts.pory"
@ Unused
# 638 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_UnusedPanBack:
# 639 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 640 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 641 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 642 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 643 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 644 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 645 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 646 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 647 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 648 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 649 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 650 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 651 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_diag_southwest
# 652 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 653 "data/maps/SootopolisCity/scripts.pory"

# 654 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_CaveOfOriginExpert::
# 655 "data/maps/SootopolisCity/scripts.pory"
	lock
# 656 "data/maps/SootopolisCity/scripts.pory"
	faceplayer
# 657 "data/maps/SootopolisCity/scripts.pory"
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, SootopolisCity_EventScript_ExpertPostLegendaries
# 658 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_ExpertLegendaries
# 659 "data/maps/SootopolisCity/scripts.pory"
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 2, SootopolisCity_EventScript_ExpertLeadToCave
# 660 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_CaveOfOriginPleaseLeave, MSGBOX_DEFAULT
# 661 "data/maps/SootopolisCity/scripts.pory"
	release
# 662 "data/maps/SootopolisCity/scripts.pory"
	end
# 663 "data/maps/SootopolisCity/scripts.pory"

# 664 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_ExpertLeadToCave::
# 665 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_LeadSuperiorTrainerToCave, MSGBOX_DEFAULT
# 666 "data/maps/SootopolisCity/scripts.pory"
	release
# 667 "data/maps/SootopolisCity/scripts.pory"
	end
# 668 "data/maps/SootopolisCity/scripts.pory"

# 669 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_ExpertPostLegendaries::
# 670 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_CaveOfOriginSleepsToo, MSGBOX_DEFAULT
# 671 "data/maps/SootopolisCity/scripts.pory"
	release
# 672 "data/maps/SootopolisCity/scripts.pory"
	end
# 673 "data/maps/SootopolisCity/scripts.pory"

# 674 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_ExpertLegendaries::
# 675 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_AwakenedPokemonClash, MSGBOX_DEFAULT
# 676 "data/maps/SootopolisCity/scripts.pory"
	release
# 677 "data/maps/SootopolisCity/scripts.pory"
	end
# 678 "data/maps/SootopolisCity/scripts.pory"

# 679 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Kiri::
# 680 "data/maps/SootopolisCity/scripts.pory"
	lock
# 681 "data/maps/SootopolisCity/scripts.pory"
	faceplayer
# 682 "data/maps/SootopolisCity/scripts.pory"
	goto_if_notbetween VAR_SOOTOPOLIS_CITY_STATE, 2, 5, SootopolisCity_EventScript_KiriGiveBerry
# 683 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_KiriRayquaza
# 684 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_BigPokemonFighting, MSGBOX_DEFAULT
# 685 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 686 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_KIRI, Common_Movement_FaceOriginalDirection
# 687 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 688 "data/maps/SootopolisCity/scripts.pory"
	release
# 689 "data/maps/SootopolisCity/scripts.pory"
	end
# 690 "data/maps/SootopolisCity/scripts.pory"

# 691 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_KiriRayquaza::
# 692 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_PrettyMonCameFromSky, MSGBOX_DEFAULT
# 693 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 694 "data/maps/SootopolisCity/scripts.pory"
	release
# 695 "data/maps/SootopolisCity/scripts.pory"
	end
# 696 "data/maps/SootopolisCity/scripts.pory"

# 697 "data/maps/SootopolisCity/scripts.pory"
@ Gives 2 berries daily. First ranges from BERRY_ID_POMEG to BERRY_ID_NOMEL, second is always Figy or Iapapa
# 698 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_KiriGiveBerry::
# 699 "data/maps/SootopolisCity/scripts.pory"
	dotimebasedevents
# 700 "data/maps/SootopolisCity/scripts.pory"
	special GetPlayerBigGuyGirlString
# 701 "data/maps/SootopolisCity/scripts.pory"
	goto_if_set FLAG_DAILY_SOOTOPOLIS_RECEIVED_BERRY, SootopolisCity_EventScript_KiriReceivedBerry
# 702 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_NameIsKiriHaveOneOfThese, MSGBOX_DEFAULT
# 703 "data/maps/SootopolisCity/scripts.pory"
	giverandomberry BERRY_ID_POMEG, BERRY_ID_NOMEL
# 704 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 705 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_DAILY_SOOTOPOLIS_RECEIVED_BERRY
# 706 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_GiveYouThisBerryToo, MSGBOX_DEFAULT
# 707 "data/maps/SootopolisCity/scripts.pory"
	random 2
# 708 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_RESULT, 0, SootopolisCity_EventScript_GiveFigyBerry
# 709 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_RESULT, 1, SootopolisCity_EventScript_GiveIapapaBerry
# 710 "data/maps/SootopolisCity/scripts.pory"
	end
# 711 "data/maps/SootopolisCity/scripts.pory"

# 712 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_GiveFigyBerry::
# 713 "data/maps/SootopolisCity/scripts.pory"
	giveitem ITEM_FIGY_BERRY
# 714 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 715 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_WhatKindOfWishInYourName, MSGBOX_DEFAULT
# 716 "data/maps/SootopolisCity/scripts.pory"
	release
# 717 "data/maps/SootopolisCity/scripts.pory"
	end
# 718 "data/maps/SootopolisCity/scripts.pory"

# 719 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_GiveIapapaBerry::
# 720 "data/maps/SootopolisCity/scripts.pory"
	giveitem ITEM_IAPAPA_BERRY
# 721 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 722 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_WhatKindOfWishInYourName, MSGBOX_DEFAULT
# 723 "data/maps/SootopolisCity/scripts.pory"
	release
# 724 "data/maps/SootopolisCity/scripts.pory"
	end
# 725 "data/maps/SootopolisCity/scripts.pory"

# 726 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_KiriReceivedBerry::
# 727 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_LikeSeasonBornIn, MSGBOX_YESNO
# 728 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_RESULT, YES, SootopolisCity_EventScript_KiriLikeSeasonBornIn
# 729 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_OhDoesntMatter, MSGBOX_DEFAULT
# 730 "data/maps/SootopolisCity/scripts.pory"
	release
# 731 "data/maps/SootopolisCity/scripts.pory"
	end
# 732 "data/maps/SootopolisCity/scripts.pory"

# 733 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_KiriLikeSeasonBornIn::
# 734 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_ThenILoveAutumn, MSGBOX_DEFAULT
# 735 "data/maps/SootopolisCity/scripts.pory"
	release
# 736 "data/maps/SootopolisCity/scripts.pory"
	end
# 737 "data/maps/SootopolisCity/scripts.pory"

# 738 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Woman2::
# 739 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 740 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_WOMAN_2, Common_Movement_FacePlayer
# 741 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 742 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_Woman2Rayquaza
# 743 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_WeatherWentWild, MSGBOX_DEFAULT
# 744 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 745 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_WOMAN_2, Common_Movement_FaceOriginalDirection
# 746 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 747 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 748 "data/maps/SootopolisCity/scripts.pory"
	end
# 749 "data/maps/SootopolisCity/scripts.pory"

# 750 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Woman2Rayquaza::
# 751 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_YouBroughtFlyingMon, MSGBOX_DEFAULT
# 752 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 753 "data/maps/SootopolisCity/scripts.pory"
	end
# 754 "data/maps/SootopolisCity/scripts.pory"

# 755 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Man::
# 756 "data/maps/SootopolisCity/scripts.pory"
	lock
# 757 "data/maps/SootopolisCity/scripts.pory"
	faceplayer
# 758 "data/maps/SootopolisCity/scripts.pory"
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, SootopolisCity_EventScript_ManPostLegendaries
# 759 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_NoOrdinaryTourist, MSGBOX_DEFAULT
# 760 "data/maps/SootopolisCity/scripts.pory"
	release
# 761 "data/maps/SootopolisCity/scripts.pory"
	end
# 762 "data/maps/SootopolisCity/scripts.pory"

# 763 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_ManPostLegendaries::
# 764 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_CityRegainedCalm, MSGBOX_DEFAULT
# 765 "data/maps/SootopolisCity/scripts.pory"
	release
# 766 "data/maps/SootopolisCity/scripts.pory"
	end
# 767 "data/maps/SootopolisCity/scripts.pory"

# 768 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Woman1::
# 769 "data/maps/SootopolisCity/scripts.pory"
	lock
# 770 "data/maps/SootopolisCity/scripts.pory"
	faceplayer
# 771 "data/maps/SootopolisCity/scripts.pory"
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 6, SootopolisCity_EventScript_Woman1PostLegendaries
# 772 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_Woman1Rayquaza
# 773 "data/maps/SootopolisCity/scripts.pory"
	goto_if_ge VAR_SOOTOPOLIS_CITY_STATE, 2, SootopolisCity_EventScript_Woman1Legendaries
# 774 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_SootopolisSkyBeautiful, MSGBOX_DEFAULT
# 775 "data/maps/SootopolisCity/scripts.pory"
	release
# 776 "data/maps/SootopolisCity/scripts.pory"
	end
# 777 "data/maps/SootopolisCity/scripts.pory"

# 778 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Woman1Legendaries::
# 779 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_GiganticPokemonFight, MSGBOX_DEFAULT
# 780 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 781 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_WOMAN_1, Common_Movement_FaceOriginalDirection
# 782 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 783 "data/maps/SootopolisCity/scripts.pory"
	release
# 784 "data/maps/SootopolisCity/scripts.pory"
	end
# 785 "data/maps/SootopolisCity/scripts.pory"

# 786 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Woman1PostLegendaries::
# 787 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_NightSkyFavoriteScenery, MSGBOX_DEFAULT
# 788 "data/maps/SootopolisCity/scripts.pory"
	release
# 789 "data/maps/SootopolisCity/scripts.pory"
	end
# 790 "data/maps/SootopolisCity/scripts.pory"

# 791 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Woman1Rayquaza::
# 792 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_FearedWorstWhenPokemonFlewDown, MSGBOX_DEFAULT
# 793 "data/maps/SootopolisCity/scripts.pory"
	release
# 794 "data/maps/SootopolisCity/scripts.pory"
	end
# 795 "data/maps/SootopolisCity/scripts.pory"

# 796 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_NinjaBoy::
# 797 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 798 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_NINJA_BOY, Common_Movement_FacePlayer
# 799 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 800 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_NinjaBoyRayquaza
# 801 "data/maps/SootopolisCity/scripts.pory"
	goto_if_notbetween VAR_SOOTOPOLIS_CITY_STATE, 2, 5, SootopolisCity_EventScript_NinjaBoyNormal
# 802 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_ThisIsWicked, MSGBOX_DEFAULT
# 803 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 804 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_NINJA_BOY, Common_Movement_FaceOriginalDirection
# 805 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 806 "data/maps/SootopolisCity/scripts.pory"
	release
# 807 "data/maps/SootopolisCity/scripts.pory"
	end
# 808 "data/maps/SootopolisCity/scripts.pory"

# 809 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_NinjaBoyNormal::
# 810 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_WonderWhatWorldIsLike, MSGBOX_DEFAULT
# 811 "data/maps/SootopolisCity/scripts.pory"
	release
# 812 "data/maps/SootopolisCity/scripts.pory"
	end
# 813 "data/maps/SootopolisCity/scripts.pory"

# 814 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_NinjaBoyRayquaza::
# 815 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_ThatWasWicked, MSGBOX_DEFAULT
# 816 "data/maps/SootopolisCity/scripts.pory"
	release
# 817 "data/maps/SootopolisCity/scripts.pory"
	end
# 818 "data/maps/SootopolisCity/scripts.pory"

# 819 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Boy1::
# 820 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 821 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_BOY_1, Common_Movement_FacePlayer
# 822 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 823 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_Boy1Rayquaza
# 824 "data/maps/SootopolisCity/scripts.pory"
	goto_if_set FLAG_SYS_GAME_CLEAR, SootopolisCity_EventScript_Boy1GameClear
# 825 "data/maps/SootopolisCity/scripts.pory"
	goto_if_notbetween VAR_SOOTOPOLIS_CITY_STATE, 2, 5, SootopolisCity_EventScript_Boy1Normal
# 826 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_GiantPokemonSuddenlyAppeared, MSGBOX_DEFAULT
# 827 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 828 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_BOY_1, Common_Movement_FaceOriginalDirection
# 829 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 830 "data/maps/SootopolisCity/scripts.pory"
	release
# 831 "data/maps/SootopolisCity/scripts.pory"
	end
# 832 "data/maps/SootopolisCity/scripts.pory"

# 833 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Boy1Rayquaza::
# 834 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_WhatIsThatGreenPokemon, MSGBOX_DEFAULT
# 835 "data/maps/SootopolisCity/scripts.pory"
	release
# 836 "data/maps/SootopolisCity/scripts.pory"
	end
# 837 "data/maps/SootopolisCity/scripts.pory"

# 838 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Boy1GameClear::
# 839 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_WhereDidLegendariesGo, MSGBOX_DEFAULT
# 840 "data/maps/SootopolisCity/scripts.pory"
	release
# 841 "data/maps/SootopolisCity/scripts.pory"
	end
# 842 "data/maps/SootopolisCity/scripts.pory"

# 843 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Boy1Normal::
# 844 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_PhysicallyFitLivingHere, MSGBOX_DEFAULT
# 845 "data/maps/SootopolisCity/scripts.pory"
	release
# 846 "data/maps/SootopolisCity/scripts.pory"
	end
# 847 "data/maps/SootopolisCity/scripts.pory"

# 848 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_GymSign::
# 849 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_GymSign, MSGBOX_SIGN
# 850 "data/maps/SootopolisCity/scripts.pory"
	end
# 851 "data/maps/SootopolisCity/scripts.pory"

# 852 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_CitySign::
# 853 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_CitySign, MSGBOX_SIGN
# 854 "data/maps/SootopolisCity/scripts.pory"
	end
# 855 "data/maps/SootopolisCity/scripts.pory"

# 856 "data/maps/SootopolisCity/scripts.pory"
EventScript_ClosedSootopolisDoor::
# 857 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_DoorIsClosed, MSGBOX_SIGN
# 858 "data/maps/SootopolisCity/scripts.pory"
	end
# 859 "data/maps/SootopolisCity/scripts.pory"

# 860 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Steven::
# 861 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 862 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_STEVEN, Common_Movement_FacePlayer
# 863 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 864 "data/maps/SootopolisCity/scripts.pory"
	call_if_unset FLAG_STEVEN_GUIDES_TO_CAVE_OF_ORIGIN, SootopolisCity_EventScript_StevenLeadPlayerCaveOfOrigin
# 865 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 2, SootopolisCity_EventScript_StevenHelpWallace
# 866 "data/maps/SootopolisCity/scripts.pory"
	goto_if_between VAR_SOOTOPOLIS_CITY_STATE, 3, 4, SootopolisCity_EventScript_StevenHelpedWallace
# 867 "data/maps/SootopolisCity/scripts.pory"
	goto_if_set FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, SootopolisCity_EventScript_StevenMaxieArchieLeft
# 868 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_SoThatsRayquaza, MSGBOX_DEFAULT
# 869 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 870 "data/maps/SootopolisCity/scripts.pory"
	end
# 871 "data/maps/SootopolisCity/scripts.pory"

# 872 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_StevenHelpWallace::
# 873 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_KnowWhatsNeededToHelpHim, MSGBOX_DEFAULT
# 874 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 875 "data/maps/SootopolisCity/scripts.pory"
	end
# 876 "data/maps/SootopolisCity/scripts.pory"

# 877 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_StevenMaxieArchieLeft::
# 878 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_MaxieArchieLeft, MSGBOX_DEFAULT
# 879 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 880 "data/maps/SootopolisCity/scripts.pory"
	end
# 881 "data/maps/SootopolisCity/scripts.pory"

# 882 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_StevenHelpedWallace::
# 883 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_NeverBeenToSkyPillar, MSGBOX_DEFAULT
# 884 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 885 "data/maps/SootopolisCity/scripts.pory"
	end
# 886 "data/maps/SootopolisCity/scripts.pory"

# 887 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_StevenLeadPlayerCaveOfOrigin::
# 888 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_InvolvedWithCrisisComeWithMe, MSGBOX_DEFAULT
# 889 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 890 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_WEST, SootopolisCity_EventScript_StartWalkToCaveOfOriginWest
# 891 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_NORTH, SootopolisCity_EventScript_StartWalkToCaveOfOriginNorth
# 892 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_DoesThisMakeYourFearPokemon, MSGBOX_DEFAULT
# 893 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 894 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_STEVEN, SootopolisCity_Movement_StevenWalkToCaveOfOrigin
# 895 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_PLAYER, SootopolisCity_Movement_PlayerWalkToCaveOfOrigin
# 896 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 897 "data/maps/SootopolisCity/scripts.pory"
	delay 120
# 898 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_EXPERT, SootopolisCity_Movement_ExpertMoveAside
# 899 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 900 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_STEVEN, SootopolisCity_Movement_StevenArriveCaveEntrance
# 901 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_PLAYER, SootopolisCity_Movement_PlayerArriveCaveEntrance
# 902 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 903 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_HereWereAreHelpWallace, MSGBOX_DEFAULT
# 904 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 905 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_STEVEN_GUIDES_TO_CAVE_OF_ORIGIN
# 906 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_PLAYER, SootopolisCity_Movement_PlayerEnterCaveOfOrigin
# 907 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 908 "data/maps/SootopolisCity/scripts.pory"
	warp MAP_CAVE_OF_ORIGIN_ENTRANCE, 9, 20
# 909 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 910 "data/maps/SootopolisCity/scripts.pory"
	end
# 911 "data/maps/SootopolisCity/scripts.pory"

# 912 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_StartWalkToCaveOfOriginWest::
# 913 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_STEVEN, SootopolisCity_Movement_StevenStartWalkToCaveOfOrigin
# 914 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_PLAYER, SootopolisCity_Movement_PlayerStartWalkToCaveOfOriginWest
# 915 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 916 "data/maps/SootopolisCity/scripts.pory"
	return
# 917 "data/maps/SootopolisCity/scripts.pory"

# 918 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_StartWalkToCaveOfOriginNorth::
# 919 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_STEVEN, SootopolisCity_Movement_StevenStartWalkToCaveOfOrigin
# 920 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_PLAYER, SootopolisCity_Movement_PlayerStartWalkToCaveOfOriginNorth
# 921 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 922 "data/maps/SootopolisCity/scripts.pory"
	return
# 923 "data/maps/SootopolisCity/scripts.pory"

# 924 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_StevenStartWalkToCaveOfOrigin:
# 925 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 926 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 927 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 928 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 929 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 930 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 931 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 932 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 933 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 934 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 935 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 936 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 937 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 938 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 939 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 940 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 941 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 942 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 943 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 944 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 945 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 946 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 947 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 948 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 949 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 950 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 951 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 952 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 953 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 954 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 955 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 956 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 957 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 958 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 959 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 960 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_faster_down
# 961 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 962 "data/maps/SootopolisCity/scripts.pory"

# 963 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PlayerStartWalkToCaveOfOriginWest:
# 964 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 965 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 966 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 967 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 968 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 969 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 970 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 971 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 972 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 973 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 974 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 975 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 976 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 977 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 978 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 979 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 980 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 981 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 982 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 983 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 984 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 985 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 986 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 987 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 988 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 989 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 990 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 991 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 992 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 993 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 994 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 995 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 996 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 997 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 998 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 999 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1000 "data/maps/SootopolisCity/scripts.pory"

# 1001 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PlayerStartWalkToCaveOfOriginNorth:
# 1002 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1003 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1004 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1005 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1006 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1007 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1008 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1009 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1010 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1011 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1012 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1013 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1014 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1015 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1016 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1017 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1018 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1019 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1020 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1021 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1022 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1023 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1024 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1025 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1026 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1027 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1028 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1029 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1030 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1031 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1032 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1033 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1034 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1035 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1036 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1037 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1038 "data/maps/SootopolisCity/scripts.pory"

# 1039 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_StevenWalkToCaveOfOrigin:
# 1040 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1041 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1042 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1043 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1044 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1045 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1046 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1047 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1048 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1049 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1050 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1051 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1052 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1053 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1054 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1055 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1056 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1057 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1058 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1059 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1060 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1061 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1062 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1063 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1064 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1065 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1066 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1067 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1068 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1069 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1070 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1071 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1072 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1073 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1074 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1075 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1076 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1077 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1078 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1079 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1080 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1081 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1082 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1083 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1084 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1085 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1086 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1087 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1088 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1089 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1090 "data/maps/SootopolisCity/scripts.pory"
	delay_4
# 1091 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_faster_left
# 1092 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 1093 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 1094 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1095 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1096 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1097 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1098 "data/maps/SootopolisCity/scripts.pory"

# 1099 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PlayerWalkToCaveOfOrigin:
# 1100 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1101 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1102 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1103 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1104 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1105 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1106 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1107 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1108 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1109 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1110 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1111 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1112 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1113 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1114 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1115 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1116 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1117 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1118 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1119 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1120 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1121 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1122 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1123 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1124 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1125 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1126 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1127 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1128 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1129 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1130 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1131 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1132 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1133 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1134 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1135 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1136 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1137 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1138 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1139 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1140 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1141 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1142 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1143 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1144 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1145 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1146 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1147 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1148 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1149 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1150 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1151 "data/maps/SootopolisCity/scripts.pory"

# 1152 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_ExpertMoveAside:
# 1153 "data/maps/SootopolisCity/scripts.pory"
	walk_slow_left
# 1154 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_faster_right
# 1155 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1156 "data/maps/SootopolisCity/scripts.pory"

# 1157 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_StevenArriveCaveEntrance:
# 1158 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1159 "data/maps/SootopolisCity/scripts.pory"
	walk_down
# 1160 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1161 "data/maps/SootopolisCity/scripts.pory"
	delay_8
# 1162 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1163 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1164 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1165 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1166 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1167 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_faster_left
# 1168 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1169 "data/maps/SootopolisCity/scripts.pory"

# 1170 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PlayerArriveCaveEntrance:
# 1171 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 1172 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 1173 "data/maps/SootopolisCity/scripts.pory"
	delay_16
# 1174 "data/maps/SootopolisCity/scripts.pory"
	delay_8
# 1175 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1176 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1177 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1178 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1179 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1180 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_faster_right
# 1181 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1182 "data/maps/SootopolisCity/scripts.pory"

# 1183 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_PlayerEnterCaveOfOrigin:
# 1184 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1185 "data/maps/SootopolisCity/scripts.pory"
	walk_up
# 1186 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1187 "data/maps/SootopolisCity/scripts.pory"

# 1188 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Boy2::
# 1189 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 1190 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_BOY_2, Common_Movement_FacePlayer
# 1191 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1192 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_Boy2Rayquaza
# 1193 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_TwoPokemonArentAngry, MSGBOX_DEFAULT
# 1194 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1195 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_BOY_2, Common_Movement_FaceOriginalDirection
# 1196 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1197 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1198 "data/maps/SootopolisCity/scripts.pory"
	end
# 1199 "data/maps/SootopolisCity/scripts.pory"

# 1200 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Boy2Rayquaza::
# 1201 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_FlyingMonStoppedRampage, MSGBOX_DEFAULT
# 1202 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1203 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1204 "data/maps/SootopolisCity/scripts.pory"
	end
# 1205 "data/maps/SootopolisCity/scripts.pory"

# 1206 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_BlackBelt::
# 1207 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 1208 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_BlackBeltRayquaza
# 1209 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_GoRedAndBlueMon, MSGBOX_DEFAULT
# 1210 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1211 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_BLACK_BELT, Common_Movement_FacePlayer
# 1212 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1213 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_DoYouKnowMonNames, MSGBOX_DEFAULT
# 1214 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1215 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_BLACK_BELT, Common_Movement_FaceOriginalDirection
# 1216 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1217 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1218 "data/maps/SootopolisCity/scripts.pory"
	end
# 1219 "data/maps/SootopolisCity/scripts.pory"

# 1220 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_BlackBeltRayquaza::
# 1221 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_BLACK_BELT, Common_Movement_FacePlayer
# 1222 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1223 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_GreenOneSettlesThings, MSGBOX_DEFAULT
# 1224 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1225 "data/maps/SootopolisCity/scripts.pory"
	end
# 1226 "data/maps/SootopolisCity/scripts.pory"

# 1227 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Girl::
# 1228 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 1229 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GIRL, Common_Movement_FacePlayer
# 1230 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1231 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_GirlRayquaza
# 1232 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_SootopolisWillBeWrecked, MSGBOX_DEFAULT
# 1233 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1234 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_GIRL, Common_Movement_FaceOriginalDirection
# 1235 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1236 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1237 "data/maps/SootopolisCity/scripts.pory"
	end
# 1238 "data/maps/SootopolisCity/scripts.pory"

# 1239 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_GirlRayquaza::
# 1240 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_SootopolisDidntGetWrecked, MSGBOX_DEFAULT
# 1241 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1242 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1243 "data/maps/SootopolisCity/scripts.pory"
	end
# 1244 "data/maps/SootopolisCity/scripts.pory"

# 1245 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Maniac::
# 1246 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 1247 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_MANIAC, Common_Movement_FacePlayer
# 1248 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1249 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_ManiacRayquaza
# 1250 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_SeeingLegendWithOwnEyes, MSGBOX_DEFAULT
# 1251 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1252 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_MANIAC, Common_Movement_FaceOriginalDirection
# 1253 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1254 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1255 "data/maps/SootopolisCity/scripts.pory"
	end
# 1256 "data/maps/SootopolisCity/scripts.pory"

# 1257 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_ManiacRayquaza::
# 1258 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_SawLegendWithOwnEyes, MSGBOX_DEFAULT
# 1259 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1260 "data/maps/SootopolisCity/scripts.pory"
	end
# 1261 "data/maps/SootopolisCity/scripts.pory"

# 1262 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Wallace::
# 1263 "data/maps/SootopolisCity/scripts.pory"
	lock
# 1264 "data/maps/SootopolisCity/scripts.pory"
	faceplayer
# 1265 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 4, SootopolisCity_EventScript_GoToSkyPillar
# 1266 "data/maps/SootopolisCity/scripts.pory"
	goto_if_set FLAG_RECEIVED_HM_WATERFALL, SootopolisCity_EventScript_GoToGym
# 1267 "data/maps/SootopolisCity/scripts.pory"
	goto_if_set FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE, SootopolisCity_EventScript_GiveWaterfall
# 1268 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_AquaMagmaDidntMeanHarm, MSGBOX_DEFAULT
# 1269 "data/maps/SootopolisCity/scripts.pory"
	release
# 1270 "data/maps/SootopolisCity/scripts.pory"
	end
# 1271 "data/maps/SootopolisCity/scripts.pory"

# 1272 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_GiveWaterfall::
# 1273 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_ThankYouForHelpAcceptThis, MSGBOX_DEFAULT
# 1274 "data/maps/SootopolisCity/scripts.pory"
	giveitem ITEM_HM_WATERFALL
# 1275 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_RECEIVED_HM_WATERFALL
# 1276 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_ExplainWaterfallGoToGym, MSGBOX_DEFAULT
# 1277 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1278 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_NORTH, SootopolisCity_EventScript_WallaceMoveFromGym
# 1279 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_EAST, SootopolisCity_EventScript_WallaceMoveFromGym
# 1280 "data/maps/SootopolisCity/scripts.pory"
	call_if_eq VAR_FACING, DIR_WEST, SootopolisCity_EventScript_WallaceMoveFromGymWest
# 1281 "data/maps/SootopolisCity/scripts.pory"
	release
# 1282 "data/maps/SootopolisCity/scripts.pory"
	end
# 1283 "data/maps/SootopolisCity/scripts.pory"

# 1284 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_WallaceMoveFromGym::
# 1285 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_WALLACE, SootopolisCity_Movement_WallaceMoveFromGym
# 1286 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1287 "data/maps/SootopolisCity/scripts.pory"
	copyobjectxytoperm LOCALID_SOOTOPOLIS_WALLACE
# 1288 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_SOOTOPOLIS_WALLACE_STATE, 1
# 1289 "data/maps/SootopolisCity/scripts.pory"
	return
# 1290 "data/maps/SootopolisCity/scripts.pory"

# 1291 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_WallaceMoveFromGymWest::
# 1292 "data/maps/SootopolisCity/scripts.pory"
	applymovement LOCALID_SOOTOPOLIS_WALLACE, SootopolisCity_Movement_WallaceMoveFromGymWest
# 1293 "data/maps/SootopolisCity/scripts.pory"
	waitmovement 0
# 1294 "data/maps/SootopolisCity/scripts.pory"
	copyobjectxytoperm LOCALID_SOOTOPOLIS_WALLACE
# 1295 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_SOOTOPOLIS_WALLACE_STATE, 2
# 1296 "data/maps/SootopolisCity/scripts.pory"
	return
# 1297 "data/maps/SootopolisCity/scripts.pory"

# 1298 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_GoToSkyPillar::
# 1299 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_HaventYouScaledSkyPillar, MSGBOX_DEFAULT
# 1300 "data/maps/SootopolisCity/scripts.pory"
	release
# 1301 "data/maps/SootopolisCity/scripts.pory"
	end
# 1302 "data/maps/SootopolisCity/scripts.pory"

# 1303 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_GoToGym::
# 1304 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_DazzledByMentor, MSGBOX_DEFAULT
# 1305 "data/maps/SootopolisCity/scripts.pory"
	release
# 1306 "data/maps/SootopolisCity/scripts.pory"
	end
# 1307 "data/maps/SootopolisCity/scripts.pory"

# 1308 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_WallaceMoveFromGym:
# 1309 "data/maps/SootopolisCity/scripts.pory"
	walk_right
# 1310 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_faster_down
# 1311 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1312 "data/maps/SootopolisCity/scripts.pory"

# 1313 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_WallaceMoveFromGymWest:
# 1314 "data/maps/SootopolisCity/scripts.pory"
	walk_left
# 1315 "data/maps/SootopolisCity/scripts.pory"
	walk_in_place_faster_down
# 1316 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1317 "data/maps/SootopolisCity/scripts.pory"

# 1318 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Maxie::
# 1319 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 1320 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_MaxieRayquaza
# 1321 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_GroudonPleaseStop, MSGBOX_DEFAULT
# 1322 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1323 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1324 "data/maps/SootopolisCity/scripts.pory"
	end
# 1325 "data/maps/SootopolisCity/scripts.pory"

# 1326 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_MaxieRayquaza::
# 1327 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_AfterAllOurScheming, MSGBOX_DEFAULT
# 1328 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_MET_MAXIE_SOOTOPOLIS
# 1329 "data/maps/SootopolisCity/scripts.pory"
	goto_if_set FLAG_MET_ARCHIE_SOOTOPOLIS, SootopolisCity_EventScript_MaxieArchieLeave
# 1330 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1331 "data/maps/SootopolisCity/scripts.pory"
	end
# 1332 "data/maps/SootopolisCity/scripts.pory"

# 1333 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_Archie::
# 1334 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 1335 "data/maps/SootopolisCity/scripts.pory"
	goto_if_eq VAR_SOOTOPOLIS_CITY_STATE, 5, SootopolisCity_EventScript_ArchieRayquaza
# 1336 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_KyogreCalmDown, MSGBOX_DEFAULT
# 1337 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1338 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1339 "data/maps/SootopolisCity/scripts.pory"
	end
# 1340 "data/maps/SootopolisCity/scripts.pory"

# 1341 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_ArchieRayquaza::
# 1342 "data/maps/SootopolisCity/scripts.pory"
	msgbox SootopolisCity_Text_TryingMeaninglessToPokemon, MSGBOX_DEFAULT
# 1343 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_MET_ARCHIE_SOOTOPOLIS
# 1344 "data/maps/SootopolisCity/scripts.pory"
	goto_if_set FLAG_MET_MAXIE_SOOTOPOLIS, SootopolisCity_EventScript_MaxieArchieLeave
# 1345 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1346 "data/maps/SootopolisCity/scripts.pory"
	end
# 1347 "data/maps/SootopolisCity/scripts.pory"

# 1348 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_EventScript_MaxieArchieLeave::
# 1349 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_MAXIE
# 1350 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_HIDE_SOOTOPOLIS_CITY_ARCHIE
# 1351 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_SOOTOPOLIS_ARCHIE_MAXIE_LEAVE
# 1352 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_HIDE_MT_PYRE_SUMMIT_MAXIE
# 1353 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_HIDE_MT_PYRE_SUMMIT_ARCHIE
# 1354 "data/maps/SootopolisCity/scripts.pory"
	clearflag FLAG_HIDE_EXILED_TEAM_MEMBERS
# 1355 "data/maps/SootopolisCity/scripts.pory"
	setvar VAR_MT_PYRE_STATE, 2
# 1356 "data/maps/SootopolisCity/scripts.pory"
	warpsilent MAP_SOOTOPOLIS_CITY, 32, 34
# 1357 "data/maps/SootopolisCity/scripts.pory"
	waitstate
# 1358 "data/maps/SootopolisCity/scripts.pory"
	releaseall
# 1359 "data/maps/SootopolisCity/scripts.pory"
	end
# 1360 "data/maps/SootopolisCity/scripts.pory"

# 1361 "data/maps/SootopolisCity/scripts.pory"
@ Unused
# 1362 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_Levitate::
# 1363 "data/maps/SootopolisCity/scripts.pory"
	levitate
# 1364 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1365 "data/maps/SootopolisCity/scripts.pory"

# 1366 "data/maps/SootopolisCity/scripts.pory"
@ Unused
# 1367 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Movement_DestroyTask::
# 1368 "data/maps/SootopolisCity/scripts.pory"
	destroy_extra_task
# 1369 "data/maps/SootopolisCity/scripts.pory"
	step_end
# 1370 "data/maps/SootopolisCity/scripts.pory"

# 1371 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_GymSign:
# 1372 "data/maps/SootopolisCity/scripts.pory"
	.string "Sootopolis City Pokémon Gym\n"
# 1373 "data/maps/SootopolisCity/scripts.pory"
	.string "Leader: Juan\p"
# 1374 "data/maps/SootopolisCity/scripts.pory"
	.string "“The Gym Leader with the beauty\n"
# 1375 "data/maps/SootopolisCity/scripts.pory"
	.string "of pure water!”$"
# 1376 "data/maps/SootopolisCity/scripts.pory"

# 1377 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_CitySign:
# 1378 "data/maps/SootopolisCity/scripts.pory"
	.string "Sootopolis City\p"
# 1379 "data/maps/SootopolisCity/scripts.pory"
	.string "“The mystical city where history\n"
# 1380 "data/maps/SootopolisCity/scripts.pory"
	.string "slumbers.”$"
# 1381 "data/maps/SootopolisCity/scripts.pory"

# 1382 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_DoorIsClosed:
# 1383 "data/maps/SootopolisCity/scripts.pory"
	.string "The door is closed.$"
# 1384 "data/maps/SootopolisCity/scripts.pory"

# 1385 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_PhysicallyFitLivingHere:
# 1386 "data/maps/SootopolisCity/scripts.pory"
	.string "Diving in the sea. Climbing up and\n"
# 1387 "data/maps/SootopolisCity/scripts.pory"
	.string "down stairs all the time…\p"
# 1388 "data/maps/SootopolisCity/scripts.pory"
	.string "If you live in this town, you end up\n"
# 1389 "data/maps/SootopolisCity/scripts.pory"
	.string "getting physically fit.$"
# 1390 "data/maps/SootopolisCity/scripts.pory"

# 1391 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_GiantPokemonSuddenlyAppeared:
# 1392 "data/maps/SootopolisCity/scripts.pory"
	.string "These giant Pokémon suddenly appeared\n"
# 1393 "data/maps/SootopolisCity/scripts.pory"
	.string "in the middle of the city!\p"
# 1394 "data/maps/SootopolisCity/scripts.pory"
	.string "And, I've never seen them before!\p"
# 1395 "data/maps/SootopolisCity/scripts.pory"
	.string "Why are they smashing into each\n"
# 1396 "data/maps/SootopolisCity/scripts.pory"
	.string "other like that?\p"
# 1397 "data/maps/SootopolisCity/scripts.pory"
	.string "Why can't they be friends, those\n"
# 1398 "data/maps/SootopolisCity/scripts.pory"
	.string "Pokémon?$"
# 1399 "data/maps/SootopolisCity/scripts.pory"

# 1400 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_WhatIsThatGreenPokemon:
# 1401 "data/maps/SootopolisCity/scripts.pory"
	.string "What? What? What?\n"
# 1402 "data/maps/SootopolisCity/scripts.pory"
	.string "What is that green Pokémon?!$"
# 1403 "data/maps/SootopolisCity/scripts.pory"

# 1404 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_WhereDidLegendariesGo:
# 1405 "data/maps/SootopolisCity/scripts.pory"
	.string "Groudon and Kyogre…\n"
# 1406 "data/maps/SootopolisCity/scripts.pory"
	.string "Where did they go?\p"
# 1407 "data/maps/SootopolisCity/scripts.pory"
	.string "Will they cause droughts or downpours\n"
# 1408 "data/maps/SootopolisCity/scripts.pory"
	.string "somewhere else?$"
# 1409 "data/maps/SootopolisCity/scripts.pory"

# 1410 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_TwoPokemonArentAngry:
# 1411 "data/maps/SootopolisCity/scripts.pory"
	.string "I just get this sense somehow that\n"
# 1412 "data/maps/SootopolisCity/scripts.pory"
	.string "the two Pokémon aren't angry.\p"
# 1413 "data/maps/SootopolisCity/scripts.pory"
	.string "I think… They probably can't control\n"
# 1414 "data/maps/SootopolisCity/scripts.pory"
	.string "their own power…$"
# 1415 "data/maps/SootopolisCity/scripts.pory"

# 1416 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_FlyingMonStoppedRampage:
# 1417 "data/maps/SootopolisCity/scripts.pory"
	.string "That flying Pokémon came down from\n"
# 1418 "data/maps/SootopolisCity/scripts.pory"
	.string "the sky and stopped the rampaging\l"
# 1419 "data/maps/SootopolisCity/scripts.pory"
	.string "Pokémon…$"
# 1420 "data/maps/SootopolisCity/scripts.pory"

# 1421 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_WonderWhatWorldIsLike:
# 1422 "data/maps/SootopolisCity/scripts.pory"
	.string "I… I've never been out of this city.\p"
# 1423 "data/maps/SootopolisCity/scripts.pory"
	.string "I wonder what the world is like on\n"
# 1424 "data/maps/SootopolisCity/scripts.pory"
	.string "the other side of this round sky?$"
# 1425 "data/maps/SootopolisCity/scripts.pory"

# 1426 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_ThisIsWicked:
# 1427 "data/maps/SootopolisCity/scripts.pory"
	.string "Wow!\n"
# 1428 "data/maps/SootopolisCity/scripts.pory"
	.string "This is wicked!$"
# 1429 "data/maps/SootopolisCity/scripts.pory"

# 1430 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_ThatWasWicked:
# 1431 "data/maps/SootopolisCity/scripts.pory"
	.string "Wow!\n"
# 1432 "data/maps/SootopolisCity/scripts.pory"
	.string "That was wicked!$"
# 1433 "data/maps/SootopolisCity/scripts.pory"

# 1434 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_GoRedAndBlueMon:
# 1435 "data/maps/SootopolisCity/scripts.pory"
	.string "Go for it, red Pokémon!\n"
# 1436 "data/maps/SootopolisCity/scripts.pory"
	.string "Don't back off, blue Pokémon!$"
# 1437 "data/maps/SootopolisCity/scripts.pory"

# 1438 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_DoYouKnowMonNames:
# 1439 "data/maps/SootopolisCity/scripts.pory"
	.string "… … … … … …\p"
# 1440 "data/maps/SootopolisCity/scripts.pory"
	.string "Hi, do you know the names of those\n"
# 1441 "data/maps/SootopolisCity/scripts.pory"
	.string "Pokémon fighting over there?$"
# 1442 "data/maps/SootopolisCity/scripts.pory"

# 1443 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_GreenOneSettlesThings:
# 1444 "data/maps/SootopolisCity/scripts.pory"
	.string "I was wondering which one would win,\n"
# 1445 "data/maps/SootopolisCity/scripts.pory"
	.string "the red one or the blue one, but, oh no,\l"
# 1446 "data/maps/SootopolisCity/scripts.pory"
	.string "it's the green one that settles things!\p"
# 1447 "data/maps/SootopolisCity/scripts.pory"
	.string "Talk about a huge turn of events!$"
# 1448 "data/maps/SootopolisCity/scripts.pory"

# 1449 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_SeeingLegendWithOwnEyes:
# 1450 "data/maps/SootopolisCity/scripts.pory"
	.string "There's an ancient legend that claims\n"
# 1451 "data/maps/SootopolisCity/scripts.pory"
	.string "the land and sea were shaped by\l"
# 1452 "data/maps/SootopolisCity/scripts.pory"
	.string "a colossal battle between Pokémon.\p"
# 1453 "data/maps/SootopolisCity/scripts.pory"
	.string "Well, I'm seeing that happen with\n"
# 1454 "data/maps/SootopolisCity/scripts.pory"
	.string "my very own eyes!\p"
# 1455 "data/maps/SootopolisCity/scripts.pory"
	.string "Whoa! I never expected to be\n"
# 1456 "data/maps/SootopolisCity/scripts.pory"
	.string "witness to something this huge!$"
# 1457 "data/maps/SootopolisCity/scripts.pory"

# 1458 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_SawLegendWithOwnEyes:
# 1459 "data/maps/SootopolisCity/scripts.pory"
	.string "There's an ancient legend that claims\n"
# 1460 "data/maps/SootopolisCity/scripts.pory"
	.string "the land and sea were shaped by\l"
# 1461 "data/maps/SootopolisCity/scripts.pory"
	.string "a colossal battle between Pokémon.\p"
# 1462 "data/maps/SootopolisCity/scripts.pory"
	.string "Well, I saw that happen with\n"
# 1463 "data/maps/SootopolisCity/scripts.pory"
	.string "my very own eyes!\p"
# 1464 "data/maps/SootopolisCity/scripts.pory"
	.string "Whoa! I never expected to be\n"
# 1465 "data/maps/SootopolisCity/scripts.pory"
	.string "witness to something this huge!$"
# 1466 "data/maps/SootopolisCity/scripts.pory"

# 1467 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_BigPokemonFighting:
# 1468 "data/maps/SootopolisCity/scripts.pory"
	.string "A big Pokémon is fighting with\n"
# 1469 "data/maps/SootopolisCity/scripts.pory"
	.string "another big Pokémon!\p"
# 1470 "data/maps/SootopolisCity/scripts.pory"
	.string "Please, someone make them stop!$"
# 1471 "data/maps/SootopolisCity/scripts.pory"

# 1472 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_PrettyMonCameFromSky:
# 1473 "data/maps/SootopolisCity/scripts.pory"
	.string "A pretty Pokémon came down from\n"
# 1474 "data/maps/SootopolisCity/scripts.pory"
	.string "the sky…$"
# 1475 "data/maps/SootopolisCity/scripts.pory"

# 1476 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_SootopolisWillBeWrecked:
# 1477 "data/maps/SootopolisCity/scripts.pory"
	.string "Oh, no!\n"
# 1478 "data/maps/SootopolisCity/scripts.pory"
	.string "Sootopolis City will get wrecked!$"
# 1479 "data/maps/SootopolisCity/scripts.pory"

# 1480 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_SootopolisDidntGetWrecked:
# 1481 "data/maps/SootopolisCity/scripts.pory"
	.string "Hooray!\n"
# 1482 "data/maps/SootopolisCity/scripts.pory"
	.string "Sootopolis City didn't get wrecked!$"
# 1483 "data/maps/SootopolisCity/scripts.pory"

# 1484 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_NoOrdinaryTourist:
# 1485 "data/maps/SootopolisCity/scripts.pory"
	.string "Hm!\n"
# 1486 "data/maps/SootopolisCity/scripts.pory"
	.string "You've come all the way to Sootopolis?\l"
# 1487 "data/maps/SootopolisCity/scripts.pory"
	.string "You're no ordinary tourist.\p"
# 1488 "data/maps/SootopolisCity/scripts.pory"
	.string "But I suppose that doesn't make you\n"
# 1489 "data/maps/SootopolisCity/scripts.pory"
	.string "an extraordinary tourist, either.$"
# 1490 "data/maps/SootopolisCity/scripts.pory"

# 1491 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_CityRegainedCalm:
# 1492 "data/maps/SootopolisCity/scripts.pory"
	.string "The city has regained its calm…$"
# 1493 "data/maps/SootopolisCity/scripts.pory"

# 1494 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_CaveOfOriginPleaseLeave:
# 1495 "data/maps/SootopolisCity/scripts.pory"
	.string "Who might you be?\p"
# 1496 "data/maps/SootopolisCity/scripts.pory"
	.string "This is the Cave Of Origin.\p"
# 1497 "data/maps/SootopolisCity/scripts.pory"
	.string "The spirits of Pokémon, becalmed at\n"
# 1498 "data/maps/SootopolisCity/scripts.pory"
	.string "Mt. Pyre, are said to be revived here.\p"
# 1499 "data/maps/SootopolisCity/scripts.pory"
	.string "Please leave.$"
# 1500 "data/maps/SootopolisCity/scripts.pory"

# 1501 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_LeadSuperiorTrainerToCave:
# 1502 "data/maps/SootopolisCity/scripts.pory"
	.string "A person with a strong will and\n"
# 1503 "data/maps/SootopolisCity/scripts.pory"
	.string "superior talent…\p"
# 1504 "data/maps/SootopolisCity/scripts.pory"
	.string "A Trainer who has knowledge and\n"
# 1505 "data/maps/SootopolisCity/scripts.pory"
	.string "experience of many kinds of Pokémon…\p"
# 1506 "data/maps/SootopolisCity/scripts.pory"
	.string "If such a person were to appear, I was\n"
# 1507 "data/maps/SootopolisCity/scripts.pory"
	.string "instructed by Wallace to lead that\l"
# 1508 "data/maps/SootopolisCity/scripts.pory"
	.string "Trainer to this Cave.$"
# 1509 "data/maps/SootopolisCity/scripts.pory"

# 1510 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_AwakenedPokemonClash:
# 1511 "data/maps/SootopolisCity/scripts.pory"
	.string "Oh, my…\p"
# 1512 "data/maps/SootopolisCity/scripts.pory"
	.string "The clash between the two awakened\n"
# 1513 "data/maps/SootopolisCity/scripts.pory"
	.string "Pokémon was quelled by the awakening\l"
# 1514 "data/maps/SootopolisCity/scripts.pory"
	.string "of a third Pokémon…$"
# 1515 "data/maps/SootopolisCity/scripts.pory"

# 1516 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_CaveOfOriginSleepsToo:
# 1517 "data/maps/SootopolisCity/scripts.pory"
	.string "This is the Cave Of Origin…\p"
# 1518 "data/maps/SootopolisCity/scripts.pory"
	.string "With the passing of the crisis,\n"
# 1519 "data/maps/SootopolisCity/scripts.pory"
	.string "the cave, too, shall sleep…$"
# 1520 "data/maps/SootopolisCity/scripts.pory"

# 1521 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_SootopolisSkyBeautiful:
# 1522 "data/maps/SootopolisCity/scripts.pory"
	.string "Sootopolis sprang up as a town in\n"
# 1523 "data/maps/SootopolisCity/scripts.pory"
	.string "the crater of a volcano.\p"
# 1524 "data/maps/SootopolisCity/scripts.pory"
	.string "If you look up at the sky, the lip of\n"
# 1525 "data/maps/SootopolisCity/scripts.pory"
	.string "the crater is also visible.\l"
# 1526 "data/maps/SootopolisCity/scripts.pory"
	.string "So, all you see is the sky in a circle.\p"
# 1527 "data/maps/SootopolisCity/scripts.pory"
	.string "But that's what makes the sky above\n"
# 1528 "data/maps/SootopolisCity/scripts.pory"
	.string "Sootopolis the most beautiful.$"
# 1529 "data/maps/SootopolisCity/scripts.pory"

# 1530 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_GiganticPokemonFight:
# 1531 "data/maps/SootopolisCity/scripts.pory"
	.string "When two Pokémon that gigantic\n"
# 1532 "data/maps/SootopolisCity/scripts.pory"
	.string "are fighting that savagely, there's\l"
# 1533 "data/maps/SootopolisCity/scripts.pory"
	.string "not much that we can do.$"
# 1534 "data/maps/SootopolisCity/scripts.pory"

# 1535 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_FearedWorstWhenPokemonFlewDown:
# 1536 "data/maps/SootopolisCity/scripts.pory"
	.string "When that third Pokémon flew down,\n"
# 1537 "data/maps/SootopolisCity/scripts.pory"
	.string "I feared the worst.$"
# 1538 "data/maps/SootopolisCity/scripts.pory"

# 1539 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_NightSkyFavoriteScenery:
# 1540 "data/maps/SootopolisCity/scripts.pory"
	.string "A circle of a night sky framed by\n"
# 1541 "data/maps/SootopolisCity/scripts.pory"
	.string "the crater of a volcano…\p"
# 1542 "data/maps/SootopolisCity/scripts.pory"
	.string "And in that ring, stars flicker and\n"
# 1543 "data/maps/SootopolisCity/scripts.pory"
	.string "blink as if they were alive…\l"
# 1544 "data/maps/SootopolisCity/scripts.pory"
	.string "It's my favorite scenery.$"
# 1545 "data/maps/SootopolisCity/scripts.pory"

# 1546 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_WeatherWentWild:
# 1547 "data/maps/SootopolisCity/scripts.pory"
	.string "The weather was clear this morning,\n"
# 1548 "data/maps/SootopolisCity/scripts.pory"
	.string "but…\p"
# 1549 "data/maps/SootopolisCity/scripts.pory"
	.string "All of a sudden, dark clouds brewed up,\n"
# 1550 "data/maps/SootopolisCity/scripts.pory"
	.string "rain started falling in sheets, and\l"
# 1551 "data/maps/SootopolisCity/scripts.pory"
	.string "there was thunder and lightning, too.\p"
# 1552 "data/maps/SootopolisCity/scripts.pory"
	.string "The weather just went completely\n"
# 1553 "data/maps/SootopolisCity/scripts.pory"
	.string "wild!\p"
# 1554 "data/maps/SootopolisCity/scripts.pory"
	.string "Is all of this because of those\n"
# 1555 "data/maps/SootopolisCity/scripts.pory"
	.string "Pokémon?$"
# 1556 "data/maps/SootopolisCity/scripts.pory"

# 1557 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_YouBroughtFlyingMon:
# 1558 "data/maps/SootopolisCity/scripts.pory"
	.string "Oh?\p"
# 1559 "data/maps/SootopolisCity/scripts.pory"
	.string "It was you who brought that flying\n"
# 1560 "data/maps/SootopolisCity/scripts.pory"
	.string "Pokémon here?\p"
# 1561 "data/maps/SootopolisCity/scripts.pory"
	.string "Well, aren't you amazing!$"
# 1562 "data/maps/SootopolisCity/scripts.pory"

# 1563 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_GroudonPleaseStop:
# 1564 "data/maps/SootopolisCity/scripts.pory"
	.string "Maxie: G… Groudon…\n"
# 1565 "data/maps/SootopolisCity/scripts.pory"
	.string "Please! Stop what you're doing!\p"
# 1566 "data/maps/SootopolisCity/scripts.pory"
	.string "I know the extent of your power now!\p"
# 1567 "data/maps/SootopolisCity/scripts.pory"
	.string "If you keep going, all Hoenn, not just\n"
# 1568 "data/maps/SootopolisCity/scripts.pory"
	.string "Sootopolis, will be utterly ruined!$"
# 1569 "data/maps/SootopolisCity/scripts.pory"

# 1570 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_AfterAllOurScheming:
# 1571 "data/maps/SootopolisCity/scripts.pory"
	.string "Maxie: So the super-ancient Pokémon\n"
# 1572 "data/maps/SootopolisCity/scripts.pory"
	.string "weren't only Groudon and Kyogre…\p"
# 1573 "data/maps/SootopolisCity/scripts.pory"
	.string "After all our fruitless scheming and\n"
# 1574 "data/maps/SootopolisCity/scripts.pory"
	.string "frantic efforts, that one Pokémon's\l"
# 1575 "data/maps/SootopolisCity/scripts.pory"
	.string "simple action puts everything right\l"
# 1576 "data/maps/SootopolisCity/scripts.pory"
	.string "again as if nothing had happened…\p"
# 1577 "data/maps/SootopolisCity/scripts.pory"
	.string "Fu…\n"
# 1578 "data/maps/SootopolisCity/scripts.pory"
	.string "Fuhahaha…$"
# 1579 "data/maps/SootopolisCity/scripts.pory"

# 1580 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_KyogreCalmDown:
# 1581 "data/maps/SootopolisCity/scripts.pory"
	.string "Archie: Kyogre! What's wrong?!\n"
# 1582 "data/maps/SootopolisCity/scripts.pory"
	.string "Look over here! It's the Red Orb!\l"
# 1583 "data/maps/SootopolisCity/scripts.pory"
	.string "Calm down! Kyogre!\p"
# 1584 "data/maps/SootopolisCity/scripts.pory"
	.string "… … … … … …\n"
# 1585 "data/maps/SootopolisCity/scripts.pory"
	.string "… … … … … …\p"
# 1586 "data/maps/SootopolisCity/scripts.pory"
	.string "It's no good!\n"
# 1587 "data/maps/SootopolisCity/scripts.pory"
	.string "It's not responding at all!$"
# 1588 "data/maps/SootopolisCity/scripts.pory"

# 1589 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_TryingMeaninglessToPokemon:
# 1590 "data/maps/SootopolisCity/scripts.pory"
	.string "Archie: Kyogre and Groudon both\n"
# 1591 "data/maps/SootopolisCity/scripts.pory"
	.string "flew off to who knows where.\p"
# 1592 "data/maps/SootopolisCity/scripts.pory"
	.string "The weather in Hoenn has returned\n"
# 1593 "data/maps/SootopolisCity/scripts.pory"
	.string "to its normal state…\p"
# 1594 "data/maps/SootopolisCity/scripts.pory"
	.string "Haha…\n"
# 1595 "data/maps/SootopolisCity/scripts.pory"
	.string "Hahaha…\p"
# 1596 "data/maps/SootopolisCity/scripts.pory"
	.string "Maybe what we were trying to do was\n"
# 1597 "data/maps/SootopolisCity/scripts.pory"
	.string "something small, even meaningless,\l"
# 1598 "data/maps/SootopolisCity/scripts.pory"
	.string "to Pokémon…$"
# 1599 "data/maps/SootopolisCity/scripts.pory"

# 1600 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_InvolvedWithCrisisComeWithMe:
# 1601 "data/maps/SootopolisCity/scripts.pory"
	.string "Steven: Those Pokémon fighting…\n"
# 1602 "data/maps/SootopolisCity/scripts.pory"
	.string "Groudon… And Kyogre…\p"
# 1603 "data/maps/SootopolisCity/scripts.pory"
	.string "The two super-ancient Pokémon\n"
# 1604 "data/maps/SootopolisCity/scripts.pory"
	.string "were awakened from a long sleep…\p"
# 1605 "data/maps/SootopolisCity/scripts.pory"
	.string "And now they are smashing each other\n"
# 1606 "data/maps/SootopolisCity/scripts.pory"
	.string "with their uncontrollable energy…\p"
# 1607 "data/maps/SootopolisCity/scripts.pory"
	.string "…{PLAYER}{KUN}.\p"
# 1608 "data/maps/SootopolisCity/scripts.pory"
	.string "You being here now I'll take to mean\n"
# 1609 "data/maps/SootopolisCity/scripts.pory"
	.string "that you're prepared to become\l"
# 1610 "data/maps/SootopolisCity/scripts.pory"
	.string "involved in this crisis.\p"
# 1611 "data/maps/SootopolisCity/scripts.pory"
	.string "Well, then, there's someone that\n"
# 1612 "data/maps/SootopolisCity/scripts.pory"
	.string "I'd like you to meet.\p"
# 1613 "data/maps/SootopolisCity/scripts.pory"
	.string "Come with me, please.$"
# 1614 "data/maps/SootopolisCity/scripts.pory"

# 1615 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_DoesThisMakeYourFearPokemon:
# 1616 "data/maps/SootopolisCity/scripts.pory"
	.string "Steven: Listen, {PLAYER}{KUN}.\p"
# 1617 "data/maps/SootopolisCity/scripts.pory"
	.string "Does seeing Groudon and Kyogre make\n"
# 1618 "data/maps/SootopolisCity/scripts.pory"
	.string "you think Pokémon are to be feared?\p"
# 1619 "data/maps/SootopolisCity/scripts.pory"
	.string "But that's not true.\n"
# 1620 "data/maps/SootopolisCity/scripts.pory"
	.string "Pokémon are really more…\p"
# 1621 "data/maps/SootopolisCity/scripts.pory"
	.string "…Why am I asking you this?\n"
# 1622 "data/maps/SootopolisCity/scripts.pory"
	.string "You already know.$"
# 1623 "data/maps/SootopolisCity/scripts.pory"

# 1624 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_HereWereAreHelpWallace:
# 1625 "data/maps/SootopolisCity/scripts.pory"
	.string "Steven: Okay, here we are!\p"
# 1626 "data/maps/SootopolisCity/scripts.pory"
	.string "Inside here you'll find someone named\n"
# 1627 "data/maps/SootopolisCity/scripts.pory"
	.string "Wallace.\p"
# 1628 "data/maps/SootopolisCity/scripts.pory"
	.string "I think you have what's needed to\n"
# 1629 "data/maps/SootopolisCity/scripts.pory"
	.string "help him…$"
# 1630 "data/maps/SootopolisCity/scripts.pory"

# 1631 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_KnowWhatsNeededToHelpHim:
# 1632 "data/maps/SootopolisCity/scripts.pory"
	.string "Steven: I think you have what's\n"
# 1633 "data/maps/SootopolisCity/scripts.pory"
	.string "needed to help him…$"
# 1634 "data/maps/SootopolisCity/scripts.pory"

# 1635 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_NeverBeenToSkyPillar:
# 1636 "data/maps/SootopolisCity/scripts.pory"
	.string "Steven: The Sky Pillar…\p"
# 1637 "data/maps/SootopolisCity/scripts.pory"
	.string "I've never been there.\n"
# 1638 "data/maps/SootopolisCity/scripts.pory"
	.string "I wonder where it could be?$"
# 1639 "data/maps/SootopolisCity/scripts.pory"

# 1640 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_SoThatsRayquaza:
# 1641 "data/maps/SootopolisCity/scripts.pory"
	.string "Steven: So that's Rayquaza…\p"
# 1642 "data/maps/SootopolisCity/scripts.pory"
	.string "It's incredible how the two rampaging\n"
# 1643 "data/maps/SootopolisCity/scripts.pory"
	.string "Pokémon would flee from it in fear…$"
# 1644 "data/maps/SootopolisCity/scripts.pory"

# 1645 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_MaxieArchieLeft:
# 1646 "data/maps/SootopolisCity/scripts.pory"
	.string "Steven: It looks like both Maxie and\n"
# 1647 "data/maps/SootopolisCity/scripts.pory"
	.string "Archie have gone away somewhere.\p"
# 1648 "data/maps/SootopolisCity/scripts.pory"
	.string "Perhaps they've gone to Mt. Pyre to\n"
# 1649 "data/maps/SootopolisCity/scripts.pory"
	.string "return those Orbs…$"
# 1650 "data/maps/SootopolisCity/scripts.pory"

# 1651 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_HaventYouScaledSkyPillar:
# 1652 "data/maps/SootopolisCity/scripts.pory"
	.string "Wallace: Oh?\n"
# 1653 "data/maps/SootopolisCity/scripts.pory"
	.string "{PLAYER}{KUN}?\p"
# 1654 "data/maps/SootopolisCity/scripts.pory"
	.string "Haven't you scaled the Sky Pillar\n"
# 1655 "data/maps/SootopolisCity/scripts.pory"
	.string "yet?\p"
# 1656 "data/maps/SootopolisCity/scripts.pory"
	.string "I'm sure that you can make it to\n"
# 1657 "data/maps/SootopolisCity/scripts.pory"
	.string "the top of the Sky Pillar…$"
# 1658 "data/maps/SootopolisCity/scripts.pory"

# 1659 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_AquaMagmaDidntMeanHarm:
# 1660 "data/maps/SootopolisCity/scripts.pory"
	.string "Wallace: {PLAYER}{KUN}…\p"
# 1661 "data/maps/SootopolisCity/scripts.pory"
	.string "The leaders of Team Magma and Aqua,\n"
# 1662 "data/maps/SootopolisCity/scripts.pory"
	.string "I don't think they meant harm.\p"
# 1663 "data/maps/SootopolisCity/scripts.pory"
	.string "It wouldn't hurt to hear what they\n"
# 1664 "data/maps/SootopolisCity/scripts.pory"
	.string "have to say for themselves.$"
# 1665 "data/maps/SootopolisCity/scripts.pory"

# 1666 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_ThankYouForHelpAcceptThis:
# 1667 "data/maps/SootopolisCity/scripts.pory"
	.string "Wallace: {PLAYER}{KUN}…\n"
# 1668 "data/maps/SootopolisCity/scripts.pory"
	.string "My eyes didn't deceive me.\p"
# 1669 "data/maps/SootopolisCity/scripts.pory"
	.string "Thanks to your help, Sootopolis…\n"
# 1670 "data/maps/SootopolisCity/scripts.pory"
	.string "No, all of Hoenn was saved.\p"
# 1671 "data/maps/SootopolisCity/scripts.pory"
	.string "On behalf of the people, I thank you.\p"
# 1672 "data/maps/SootopolisCity/scripts.pory"
	.string "This is a gift from me.\n"
# 1673 "data/maps/SootopolisCity/scripts.pory"
	.string "Please accept it.$"
# 1674 "data/maps/SootopolisCity/scripts.pory"

# 1675 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_ExplainWaterfallGoToGym:
# 1676 "data/maps/SootopolisCity/scripts.pory"
	.string "That Hidden Machine contains\n"
# 1677 "data/maps/SootopolisCity/scripts.pory"
	.string "Waterfall.\p"
# 1678 "data/maps/SootopolisCity/scripts.pory"
	.string "If you have the Rain Badge, a Pokémon\n"
# 1679 "data/maps/SootopolisCity/scripts.pory"
	.string "that has learned that HM move can\l"
# 1680 "data/maps/SootopolisCity/scripts.pory"
	.string "force its way up waterfalls.\p"
# 1681 "data/maps/SootopolisCity/scripts.pory"
	.string "And where does one get the Rain Badge?\n"
# 1682 "data/maps/SootopolisCity/scripts.pory"
	.string "You know, don't you?\p"
# 1683 "data/maps/SootopolisCity/scripts.pory"
	.string "That's right! You have to beat\n"
# 1684 "data/maps/SootopolisCity/scripts.pory"
	.string "the Sootopolis Gym Leader.\p"
# 1685 "data/maps/SootopolisCity/scripts.pory"
	.string "When you're all set to go, step through\n"
# 1686 "data/maps/SootopolisCity/scripts.pory"
	.string "that door.$"
# 1687 "data/maps/SootopolisCity/scripts.pory"

# 1688 "data/maps/SootopolisCity/scripts.pory"
SootopolisCity_Text_DazzledByMentor:
# 1689 "data/maps/SootopolisCity/scripts.pory"
	.string "Wallace: I'm sure that you will be\n"
# 1690 "data/maps/SootopolisCity/scripts.pory"
	.string "dazzled by my mentor's breathtakingly\l"
# 1691 "data/maps/SootopolisCity/scripts.pory"
	.string "elegant battle style.$"

SootopolisCity_EventScript_RoamerCallOnFrame::
# 1695 "data/maps/SootopolisCity/scripts.pory"
	goto_if_unset FLAG_RECEIVED_ROAMER_CALL, SootopolisCity_EventScript_RoamerCallOnFrame_2
SootopolisCity_EventScript_RoamerCallOnFrame_1:
	end

SootopolisCity_EventScript_RoamerCallOnFrame_2:
# 1696 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 1697 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 1698 "data/maps/SootopolisCity/scripts.pory"
	pokenavcall SootopolisCity_Text_BirchRoamerCallPrompt
# 1699 "data/maps/SootopolisCity/scripts.pory"
	waitmessage
# 1700 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1701 "data/maps/SootopolisCity/scripts.pory"
	special InitRoamer
# 1702 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_RECEIVED_ROAMER_CALL
# 1703 "data/maps/SootopolisCity/scripts.pory"
	releaseall
	goto SootopolisCity_EventScript_RoamerCallOnFrame_1


SootopolisCity_EventScript_TryStevenCallOnFrame::
# 1732 "data/maps/SootopolisCity/scripts.pory"
	goto_if_set FLAG_BADGE08_GET, SootopolisCity_EventScript_TryStevenCallOnFrame_3
SootopolisCity_EventScript_TryStevenCallOnFrame_1:
	end

SootopolisCity_EventScript_TryStevenCallOnFrame_2:
# 1733 "data/maps/SootopolisCity/scripts.pory"
	call SootopolisCity_EventScript_StevenMeltanCall
	goto SootopolisCity_EventScript_TryStevenCallOnFrame_1

SootopolisCity_EventScript_TryStevenCallOnFrame_3:
# 1732 "data/maps/SootopolisCity/scripts.pory"
	goto_if_unset FLAG_RECEIVED_MELTAN_CALL, SootopolisCity_EventScript_TryStevenCallOnFrame_2
	goto SootopolisCity_EventScript_TryStevenCallOnFrame_1


SootopolisCity_EventScript_StevenMeltanCall::
# 1739 "data/maps/SootopolisCity/scripts.pory"
	goto_if_unset FLAG_RECEIVED_MELTAN_CALL, SootopolisCity_EventScript_StevenMeltanCall_2
SootopolisCity_EventScript_StevenMeltanCall_1:
	end

SootopolisCity_EventScript_StevenMeltanCall_2:
# 1740 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 1741 "data/maps/SootopolisCity/scripts.pory"
	delay 60
# 1742 "data/maps/SootopolisCity/scripts.pory"
	pokenavcall SootopolisCity_Text_StevenMeltanCall
# 1743 "data/maps/SootopolisCity/scripts.pory"
	waitmessage
# 1744 "data/maps/SootopolisCity/scripts.pory"
	closemessage
# 1745 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_RECEIVED_MELTAN_CALL
# 1746 "data/maps/SootopolisCity/scripts.pory"
	releaseall
	goto SootopolisCity_EventScript_StevenMeltanCall_1


SootopolisCity_EventScript_GenesectCall::
# 1765 "data/maps/SootopolisCity/scripts.pory"
	lockall
# 1766 "data/maps/SootopolisCity/scripts.pory"
	pokenavcall SootopolisCity_Text_GenesectCall
# 1767 "data/maps/SootopolisCity/scripts.pory"
	waitmessage
# 1768 "data/maps/SootopolisCity/scripts.pory"
	setflag FLAG_RECEIVED_GENESECT_CALL
# 1769 "data/maps/SootopolisCity/scripts.pory"
	releaseall
	end


SootopolisCity_Text_BirchRoamerCallPrompt::
# 1708 "data/maps/SootopolisCity/scripts.pory"
	.string "… … … … … …\n"
	.string "… … … … … BZZZT!\p"
	.string "Prof. Birch: {PLAYER}!\n"
	.string "Thank goodness!\p"
	.string "I watched the whole thing on TV!\p"
	.string "When Rayquaza roared, my equipment\n"
	.string "went absolutely off the charts!\p"
	.string "It seems that massive burst of\n"
	.string "ancient energy has stirred up\l"
	.string "legendary forces all across\l"
	.string "the Hoenn region!\p"
	.string "My sensors are detecting powerful,\n"
	.string "roaming energy all over the map.\p"
	.string "Keep your eyes peeled while\n"
	.string "exploring, {PLAYER}.\p"
	.string "You might just encounter\n"
	.string "something magnificent out there!\p"
	.string "Good luck, and stay safe!\p"
	.string "… … … … … …\l"
	.string "… … … … … Click!$"

SootopolisCity_Text_StevenMeltanCall::
# 1751 "data/maps/SootopolisCity/scripts.pory"
	.string "… … … … … …\n"
	.string "… … … … … BZZZT!\p"
	.string "Steven: Hello, {PLAYER}?\n"
	.string "It's Steven.\p"
	.string "Congratulations on defeating\n"
	.string "the Sootopolis Gym!\p"
	.string "Listen, I've left something special\n"
	.string "at my home in Mossdeep City.\p"
	.string "It's a bit unusual, but I think you're\n"
	.string "just the trainer to take care of it.\p"
	.string "Please stop by my home\n"
	.string "when you have a moment.\p"
	.string "I think you'll find it well worth the\n"
	.string "trip!\p"
	.string "… … … … … …\l"
	.string "… … … … … Click!$"

SootopolisCity_Text_GenesectCall::
# 1773 "data/maps/SootopolisCity/scripts.pory"
	.string "… … … … … …\n"
	.string "… … … … … BZZZT!\p"
	.string "DEVON PRIORITY OVERRIDE\p"
	.string "???: You've grown quite strong,\n"
	.string "{PLAYER}… stronger than I expected.\p"
	.string "Return to the Devon Corporation.\n"
	.string "There is something you need to see.\p"
	.string "Come alone.\p"
	.string "… … … … … …\n"
	.string "… … … … … Click!$"
