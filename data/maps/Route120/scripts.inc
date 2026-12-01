# 1 "data/maps/Route120/scripts.pory"

# 2 "data/maps/Route120/scripts.pory"
@ LOCALID_BRIDGE_KECLEON_SHADOW is a second object which is identical to LOCALID_BRIDGE_KECLEON but has a reflection palette tag for the bridge shadow
# 3 "data/maps/Route120/scripts.pory"
Route120_MapScripts::
# 4 "data/maps/Route120/scripts.pory"
  map_script MAP_SCRIPT_ON_RESUME, Route120_OnResume
# 5 "data/maps/Route120/scripts.pory"
  map_script MAP_SCRIPT_ON_TRANSITION, Route120_OnTransition
# 6 "data/maps/Route120/scripts.pory"
  map_script MAP_SCRIPT_ON_LOAD, Route120_OnLoad
# 7 "data/maps/Route120/scripts.pory"
  .byte 0
# 8 "data/maps/Route120/scripts.pory"

# 9 "data/maps/Route120/scripts.pory"
Route120_OnResume:
# 10 "data/maps/Route120/scripts.pory"
  call_if_set FLAG_SYS_CTRL_OBJ_DELETE, Route120_EventScript_RemoveKecleonObject
# 11 "data/maps/Route120/scripts.pory"
  end
# 12 "data/maps/Route120/scripts.pory"

# 13 "data/maps/Route120/scripts.pory"
Route120_EventScript_RemoveKecleonObject::
# 14 "data/maps/Route120/scripts.pory"
  call_if_eq VAR_0x8009, 0, Route120_EventScript_RemoveBridgeKecleon
# 15 "data/maps/Route120/scripts.pory"
	call_if_between VAR_0x8009, 1, 5, Route120_EventScript_RemoveKecleon
# 16 "data/maps/Route120/scripts.pory"
	return
# 17 "data/maps/Route120/scripts.pory"

# 18 "data/maps/Route120/scripts.pory"
Route120_EventScript_RemoveBridgeKecleon::
# 19 "data/maps/Route120/scripts.pory"
  specialvar VAR_RESULT, GetBattleOutcome
# 20 "data/maps/Route120/scripts.pory"
  goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
# 21 "data/maps/Route120/scripts.pory"
  removeobject LOCALID_BRIDGE_KECLEON
# 22 "data/maps/Route120/scripts.pory"
  removeobject LOCALID_BRIDGE_KECLEON_SHADOW
# 23 "data/maps/Route120/scripts.pory"
  return
# 24 "data/maps/Route120/scripts.pory"

# 25 "data/maps/Route120/scripts.pory"
Route120_EventScript_RemoveKecleon::
# 26 "data/maps/Route120/scripts.pory"
  specialvar VAR_RESULT, GetBattleOutcome
# 27 "data/maps/Route120/scripts.pory"
  goto_if_ne VAR_RESULT, B_OUTCOME_CAUGHT, Common_EventScript_NopReturn
# 28 "data/maps/Route120/scripts.pory"
  removeobject VAR_LAST_TALKED
# 29 "data/maps/Route120/scripts.pory"
  return
# 30 "data/maps/Route120/scripts.pory"

# 31 "data/maps/Route120/scripts.pory"
Route120_OnLoad:
# 32 "data/maps/Route120/scripts.pory"
  call_if_unset FLAG_REGI_DOORS_OPENED, Route120_EventScript_CloseAncientTomb
# 33 "data/maps/Route120/scripts.pory"
  call_if_set FLAG_RECEIVED_DEVON_SCOPE, Route120_EventScript_SetBridgeClearMetatiles
# 34 "data/maps/Route120/scripts.pory"
  call_if_unset FLAG_RECEIVED_DEVON_SCOPE, Route120_EventScript_SetBridgeKecleonMovement
# 35 "data/maps/Route120/scripts.pory"
  end
# 36 "data/maps/Route120/scripts.pory"

# 37 "data/maps/Route120/scripts.pory"
Route120_EventScript_CloseAncientTomb::
# 38 "data/maps/Route120/scripts.pory"
  setmetatile 7, 54, METATILE_General_RockWall_RockBase, TRUE
# 39 "data/maps/Route120/scripts.pory"
  setmetatile 7, 55, METATILE_General_RockWall_SandBase, TRUE
# 40 "data/maps/Route120/scripts.pory"
  return
# 41 "data/maps/Route120/scripts.pory"

# 42 "data/maps/Route120/scripts.pory"
Route120_EventScript_SetBridgeClearMetatiles::
# 43 "data/maps/Route120/scripts.pory"
  setmetatile 13, 15, METATILE_Fortree_WoodBridge1_Top, FALSE
# 44 "data/maps/Route120/scripts.pory"
  setmetatile 12, 16, METATILE_Fortree_WoodBridge1_Bottom, FALSE
# 45 "data/maps/Route120/scripts.pory"
  setmetatile 12, 17, METATILE_General_ReflectiveWater, FALSE
# 46 "data/maps/Route120/scripts.pory"
  setmetatile 13, 17, METATILE_General_ReflectiveWater, FALSE
# 47 "data/maps/Route120/scripts.pory"
  return
# 48 "data/maps/Route120/scripts.pory"

# 49 "data/maps/Route120/scripts.pory"
Route120_EventScript_SetBridgeKecleonMovement::
# 50 "data/maps/Route120/scripts.pory"
  setobjectmovementtype LOCALID_BRIDGE_KECLEON_SHADOW, MOVEMENT_TYPE_FACE_RIGHT
# 51 "data/maps/Route120/scripts.pory"
  return
# 52 "data/maps/Route120/scripts.pory"

# 53 "data/maps/Route120/scripts.pory"
Route120_OnTransition:
# 54 "data/maps/Route120/scripts.pory"
  call GabbyAndTy_EventScript_UpdateLocation
# 55 "data/maps/Route120/scripts.pory"
  call Route120_EventScript_SetWeather
# 56 "data/maps/Route120/scripts.pory"
  end
# 57 "data/maps/Route120/scripts.pory"

# 58 "data/maps/Route120/scripts.pory"
Route120_EventScript_SetWeather::
# 59 "data/maps/Route120/scripts.pory"
  getplayerxy VAR_TEMP_0, VAR_TEMP_1
# 60 "data/maps/Route120/scripts.pory"
  goto_if_le VAR_TEMP_1, 14, Route120_EventScript_SetSunnyWeather
# 61 "data/maps/Route120/scripts.pory"
  goto_if_le VAR_TEMP_1, 60, Route120_EventScript_TrySetRainyWeather
# 62 "data/maps/Route120/scripts.pory"
  goto_if_ge VAR_TEMP_1, 61, Route120_EventScript_SetCloudyWeather
# 63 "data/maps/Route120/scripts.pory"
  return
# 64 "data/maps/Route120/scripts.pory"

# 65 "data/maps/Route120/scripts.pory"
Route120_EventScript_SetCloudyWeather::
# 66 "data/maps/Route120/scripts.pory"
  setweather WEATHER_SUNNY_CLOUDS
# 67 "data/maps/Route120/scripts.pory"
  return
# 68 "data/maps/Route120/scripts.pory"

# 69 "data/maps/Route120/scripts.pory"
Route120_EventScript_SetSunnyWeather::
# 70 "data/maps/Route120/scripts.pory"
  setweather WEATHER_SUNNY
# 71 "data/maps/Route120/scripts.pory"
  return
# 72 "data/maps/Route120/scripts.pory"

# 73 "data/maps/Route120/scripts.pory"
Route120_EventScript_TrySetRainyWeather::
# 74 "data/maps/Route120/scripts.pory"
  goto_if_le VAR_TEMP_0, 7, Route120_EventScript_SetRainyWeather
# 75 "data/maps/Route120/scripts.pory"
  goto_if_le VAR_TEMP_0, 19, Route120_EventScript_SetSunnyWeather
# 76 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_SetRainyWeather
# 77 "data/maps/Route120/scripts.pory"
  end
# 78 "data/maps/Route120/scripts.pory"

# 79 "data/maps/Route120/scripts.pory"
Route120_EventScript_SetRainyWeather::
# 80 "data/maps/Route120/scripts.pory"
  setweather WEATHER_RAIN
# 81 "data/maps/Route120/scripts.pory"
  return
# 82 "data/maps/Route120/scripts.pory"

# 83 "data/maps/Route120/scripts.pory"
Route120_EventScript_BerryBeauty::
# 84 "data/maps/Route120/scripts.pory"
  lock
# 85 "data/maps/Route120/scripts.pory"
  faceplayer
# 86 "data/maps/Route120/scripts.pory"
  dotimebasedevents
# 87 "data/maps/Route120/scripts.pory"
  goto_if_set FLAG_DAILY_ROUTE_120_RECEIVED_BERRY, Route120_EventScript_ReceivedBerry
# 88 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_BerriesExpressionOfLoveIsntIt, MSGBOX_YESNO
# 89 "data/maps/Route120/scripts.pory"
  call_if_eq VAR_RESULT, YES, Route120_EventScript_BerryLove
# 90 "data/maps/Route120/scripts.pory"
  call_if_eq VAR_RESULT, NO, Route120_EventScript_BerryNotLove
# 91 "data/maps/Route120/scripts.pory"
  specialvar VAR_RESULT, GetPlayerTrainerIdOnesDigit
# 92 "data/maps/Route120/scripts.pory"
  switch VAR_RESULT
# 93 "data/maps/Route120/scripts.pory"
  case 0, Route120_EventScript_GiveFigyBerry
# 94 "data/maps/Route120/scripts.pory"
  case 5, Route120_EventScript_GiveFigyBerry
# 95 "data/maps/Route120/scripts.pory"
  case 1, Route120_EventScript_GiveWikiBerry
# 96 "data/maps/Route120/scripts.pory"
  case 6, Route120_EventScript_GiveWikiBerry
# 97 "data/maps/Route120/scripts.pory"
  case 2, Route120_EventScript_GiveMagoBerry
# 98 "data/maps/Route120/scripts.pory"
  case 7, Route120_EventScript_GiveMagoBerry
# 99 "data/maps/Route120/scripts.pory"
  case 3, Route120_EventScript_GiveAguavBerry
# 100 "data/maps/Route120/scripts.pory"
  case 8, Route120_EventScript_GiveAguavBerry
# 101 "data/maps/Route120/scripts.pory"
  case 4, Route120_EventScript_GiveIapapaBerry
# 102 "data/maps/Route120/scripts.pory"
  case 9, Route120_EventScript_GiveIapapaBerry
# 103 "data/maps/Route120/scripts.pory"
  end
# 104 "data/maps/Route120/scripts.pory"

# 105 "data/maps/Route120/scripts.pory"
Route120_EventScript_GiveFigyBerry::
# 106 "data/maps/Route120/scripts.pory"
  setvar VAR_0x8004, ITEM_FIGY_BERRY
# 107 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_GiveBerry
# 108 "data/maps/Route120/scripts.pory"
  end
# 109 "data/maps/Route120/scripts.pory"

# 110 "data/maps/Route120/scripts.pory"
Route120_EventScript_GiveWikiBerry::
# 111 "data/maps/Route120/scripts.pory"
  setvar VAR_0x8004, ITEM_WIKI_BERRY
# 112 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_GiveBerry
# 113 "data/maps/Route120/scripts.pory"
  end
# 114 "data/maps/Route120/scripts.pory"

# 115 "data/maps/Route120/scripts.pory"
Route120_EventScript_GiveMagoBerry::
# 116 "data/maps/Route120/scripts.pory"
  setvar VAR_0x8004, ITEM_MAGO_BERRY
# 117 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_GiveBerry
# 118 "data/maps/Route120/scripts.pory"
  end
# 119 "data/maps/Route120/scripts.pory"

# 120 "data/maps/Route120/scripts.pory"
Route120_EventScript_GiveAguavBerry::
# 121 "data/maps/Route120/scripts.pory"
  setvar VAR_0x8004, ITEM_AGUAV_BERRY
# 122 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_GiveBerry
# 123 "data/maps/Route120/scripts.pory"
  end
# 124 "data/maps/Route120/scripts.pory"

# 125 "data/maps/Route120/scripts.pory"
Route120_EventScript_GiveIapapaBerry::
# 126 "data/maps/Route120/scripts.pory"
  setvar VAR_0x8004, ITEM_IAPAPA_BERRY
# 127 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_GiveBerry
# 128 "data/maps/Route120/scripts.pory"
  end
# 129 "data/maps/Route120/scripts.pory"

# 130 "data/maps/Route120/scripts.pory"
Route120_EventScript_GiveBerry::
# 131 "data/maps/Route120/scripts.pory"
  giveitem VAR_0x8004
# 132 "data/maps/Route120/scripts.pory"
  goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
# 133 "data/maps/Route120/scripts.pory"
  setflag FLAG_DAILY_ROUTE_120_RECEIVED_BERRY
# 134 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_BerryIsRareRaiseItWithCare, MSGBOX_DEFAULT
# 135 "data/maps/Route120/scripts.pory"
  release
# 136 "data/maps/Route120/scripts.pory"
  end
# 137 "data/maps/Route120/scripts.pory"

# 138 "data/maps/Route120/scripts.pory"
Route120_EventScript_ReceivedBerry::
# 139 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_IllGetMoreBerriesFromBerryMaster, MSGBOX_DEFAULT
# 140 "data/maps/Route120/scripts.pory"
  release
# 141 "data/maps/Route120/scripts.pory"
  end
# 142 "data/maps/Route120/scripts.pory"

# 143 "data/maps/Route120/scripts.pory"
Route120_EventScript_BerryLove::
# 144 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_YesYouUnderstand, MSGBOX_DEFAULT
# 145 "data/maps/Route120/scripts.pory"
  return
# 146 "data/maps/Route120/scripts.pory"

# 147 "data/maps/Route120/scripts.pory"
Route120_EventScript_BerryNotLove::
# 148 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_MakeYourOwnImpressions, MSGBOX_DEFAULT
# 149 "data/maps/Route120/scripts.pory"
  return
# 150 "data/maps/Route120/scripts.pory"

# 151 "data/maps/Route120/scripts.pory"
Route120_EventScript_Steven::
# 152 "data/maps/Route120/scripts.pory"
  lock
# 153 "data/maps/Route120/scripts.pory"
  faceplayer
# 154 "data/maps/Route120/scripts.pory"
  goto_if_set FLAG_NOT_READY_FOR_BATTLE_ROUTE_120, Route120_EventScript_StevenAskReadyForBattle
# 155 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_StevenGreeting, MSGBOX_YESNO
# 156 "data/maps/Route120/scripts.pory"
  goto_if_eq VAR_RESULT, NO, Route120_EventScript_StevenNotReady
# 157 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_StevenBattleKecleon
# 158 "data/maps/Route120/scripts.pory"
  end
# 159 "data/maps/Route120/scripts.pory"

# 160 "data/maps/Route120/scripts.pory"
Route120_EventScript_StevenNotReady::
# 161 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_StevenIllWaitHere, MSGBOX_DEFAULT
# 162 "data/maps/Route120/scripts.pory"
  setflag FLAG_NOT_READY_FOR_BATTLE_ROUTE_120
# 163 "data/maps/Route120/scripts.pory"
  release
# 164 "data/maps/Route120/scripts.pory"
  end
# 165 "data/maps/Route120/scripts.pory"

# 166 "data/maps/Route120/scripts.pory"
Route120_EventScript_StevenAskReadyForBattle::
# 167 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_StevenReadyForBattle, MSGBOX_YESNO
# 168 "data/maps/Route120/scripts.pory"
  goto_if_eq VAR_RESULT, NO, Route120_EventScript_StevenNotReady
# 169 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_StevenBattleKecleon
# 170 "data/maps/Route120/scripts.pory"
  end
# 171 "data/maps/Route120/scripts.pory"

# 172 "data/maps/Route120/scripts.pory"
Route120_EventScript_StevenBattleKecleon::
# 173 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_StevenShowMeYourPower, MSGBOX_DEFAULT
# 174 "data/maps/Route120/scripts.pory"
  closemessage
# 175 "data/maps/Route120/scripts.pory"
  call_if_eq VAR_FACING, DIR_NORTH, Route120_EventScript_PlayerApproachKecleonNorth
# 176 "data/maps/Route120/scripts.pory"
  call_if_eq VAR_FACING, DIR_WEST, Route120_EventScript_PlayerApproachKecleonWest
# 177 "data/maps/Route120/scripts.pory"
  applymovement LOCALID_ROUTE120_STEVEN, Common_Movement_WalkInPlaceFasterLeft
# 178 "data/maps/Route120/scripts.pory"
  waitmovement 0
# 179 "data/maps/Route120/scripts.pory"
  delay 20
# 180 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_StevenUsedDevonScope, MSGBOX_DEFAULT
# 181 "data/maps/Route120/scripts.pory"
  closemessage
# 182 "data/maps/Route120/scripts.pory"
  applymovement LOCALID_BRIDGE_KECLEON, Common_Movement_WalkInPlaceFasterRight
# 183 "data/maps/Route120/scripts.pory"
  waitmovement 0
# 184 "data/maps/Route120/scripts.pory"
  applymovement LOCALID_BRIDGE_KECLEON, Movement_KecleonAppears
# 185 "data/maps/Route120/scripts.pory"
  waitmovement 0
# 186 "data/maps/Route120/scripts.pory"
  waitse
# 187 "data/maps/Route120/scripts.pory"
  playmoncry SPECIES_KECLEON, CRY_MODE_ENCOUNTER
# 188 "data/maps/Route120/scripts.pory"
  delay 40
# 189 "data/maps/Route120/scripts.pory"
  waitmoncry
# 190 "data/maps/Route120/scripts.pory"
  setwildbattle SPECIES_KECLEON, 30
# 191 "data/maps/Route120/scripts.pory"
  setvar VAR_0x8009, 0
# 192 "data/maps/Route120/scripts.pory"
  setflag FLAG_SYS_CTRL_OBJ_DELETE
# 193 "data/maps/Route120/scripts.pory"
  dowildbattle
# 194 "data/maps/Route120/scripts.pory"
  clearflag FLAG_SYS_CTRL_OBJ_DELETE
# 195 "data/maps/Route120/scripts.pory"
  specialvar VAR_RESULT, GetBattleOutcome
# 196 "data/maps/Route120/scripts.pory"
  goto_if_eq VAR_RESULT, B_OUTCOME_WON, Route120_EventScript_RemoveBridgeKecleonPostBattle
# 197 "data/maps/Route120/scripts.pory"
  goto_if_eq VAR_RESULT, B_OUTCOME_RAN, Route120_EventScript_RemoveBridgeKecleonPostBattle
# 198 "data/maps/Route120/scripts.pory"
  goto_if_eq VAR_RESULT, B_OUTCOME_PLAYER_TELEPORTED, Route120_EventScript_RemoveBridgeKecleonPostBattle
# 199 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_StevenGiveDeconScope
# 200 "data/maps/Route120/scripts.pory"
  end
# 201 "data/maps/Route120/scripts.pory"

# 202 "data/maps/Route120/scripts.pory"
Route120_EventScript_RemoveBridgeKecleonPostBattle::
# 203 "data/maps/Route120/scripts.pory"
  fadescreenswapbuffers FADE_TO_BLACK
# 204 "data/maps/Route120/scripts.pory"
  removeobject LOCALID_BRIDGE_KECLEON
# 205 "data/maps/Route120/scripts.pory"
  removeobject LOCALID_BRIDGE_KECLEON_SHADOW
# 206 "data/maps/Route120/scripts.pory"
  fadescreenswapbuffers FADE_FROM_BLACK
# 207 "data/maps/Route120/scripts.pory"
  goto Route120_EventScript_StevenGiveDeconScope
# 208 "data/maps/Route120/scripts.pory"
  end
# 209 "data/maps/Route120/scripts.pory"

# 210 "data/maps/Route120/scripts.pory"
Route120_EventScript_StevenGiveDeconScope::
# 211 "data/maps/Route120/scripts.pory"
  applymovement LOCALID_ROUTE120_STEVEN, Common_Movement_WalkInPlaceFasterDown
# 212 "data/maps/Route120/scripts.pory"
  applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterUp
# 213 "data/maps/Route120/scripts.pory"
  waitmovement 0
# 214 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_StevenGiveDevonScope, MSGBOX_DEFAULT
# 215 "data/maps/Route120/scripts.pory"
  giveitem ITEM_DEVON_SCOPE
# 216 "data/maps/Route120/scripts.pory"
  setflag FLAG_RECEIVED_DEVON_SCOPE
# 217 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_StevenGoodbye, MSGBOX_DEFAULT
# 218 "data/maps/Route120/scripts.pory"
  closemessage
# 219 "data/maps/Route120/scripts.pory"
  applymovement LOCALID_ROUTE120_STEVEN, Common_Movement_WalkInPlaceFasterDown
# 220 "data/maps/Route120/scripts.pory"
  waitmovement 0
# 221 "data/maps/Route120/scripts.pory"
  delay 50
# 222 "data/maps/Route120/scripts.pory"
  setfieldeffectargument 0, 1
# 223 "data/maps/Route120/scripts.pory"
  dofieldeffect FLDEFF_NPCFLY_OUT
# 224 "data/maps/Route120/scripts.pory"
  delay 15
# 225 "data/maps/Route120/scripts.pory"
  removeobject LOCALID_ROUTE120_STEVEN
# 226 "data/maps/Route120/scripts.pory"
  waitfieldeffect FLDEFF_NPCFLY_OUT
# 227 "data/maps/Route120/scripts.pory"
  setmetatile 13, 15, METATILE_Fortree_WoodBridge1_Top, FALSE
# 228 "data/maps/Route120/scripts.pory"
  setmetatile 12, 16, METATILE_Fortree_WoodBridge1_Bottom, FALSE
# 229 "data/maps/Route120/scripts.pory"
  setmetatile 12, 17, METATILE_General_ReflectiveWater, FALSE
# 230 "data/maps/Route120/scripts.pory"
  setmetatile 13, 17, METATILE_General_ReflectiveWater, FALSE
# 231 "data/maps/Route120/scripts.pory"
  special DrawWholeMapView
# 232 "data/maps/Route120/scripts.pory"
  release
# 233 "data/maps/Route120/scripts.pory"
  end
# 234 "data/maps/Route120/scripts.pory"

# 235 "data/maps/Route120/scripts.pory"
Route120_EventScript_PlayerApproachKecleonNorth::
# 236 "data/maps/Route120/scripts.pory"
  applymovement LOCALID_PLAYER, Common_Movement_WalkInPlaceFasterLeft
# 237 "data/maps/Route120/scripts.pory"
  waitmovement 0
# 238 "data/maps/Route120/scripts.pory"
  return
# 239 "data/maps/Route120/scripts.pory"

# 240 "data/maps/Route120/scripts.pory"
Route120_EventScript_PlayerApproachKecleonWest::
# 241 "data/maps/Route120/scripts.pory"
  applymovement LOCALID_PLAYER, Route120_Movement_ApproachKecleonWest
# 242 "data/maps/Route120/scripts.pory"
  waitmovement 0
# 243 "data/maps/Route120/scripts.pory"
  return
# 244 "data/maps/Route120/scripts.pory"

# 245 "data/maps/Route120/scripts.pory"
Route120_Movement_ApproachKecleonWest:
# 246 "data/maps/Route120/scripts.pory"
  walk_down
# 247 "data/maps/Route120/scripts.pory"
  walk_left
# 248 "data/maps/Route120/scripts.pory"
  step_end
# 249 "data/maps/Route120/scripts.pory"

# 250 "data/maps/Route120/scripts.pory"
Route120_EventScript_BridgeKecleon::
# 251 "data/maps/Route120/scripts.pory"
  msgbox Kecleon_Text_SomethingUnseeable, MSGBOX_NPC
# 252 "data/maps/Route120/scripts.pory"
  end
# 253 "data/maps/Route120/scripts.pory"

# 254 "data/maps/Route120/scripts.pory"
Route120_EventScript_RouteSignFortree::
# 255 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_RouteSignFortree, MSGBOX_SIGN
# 256 "data/maps/Route120/scripts.pory"
  end
# 257 "data/maps/Route120/scripts.pory"

# 258 "data/maps/Route120/scripts.pory"
Route120_EventScript_RouteSign121::
# 259 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_RouteSign121, MSGBOX_SIGN
# 260 "data/maps/Route120/scripts.pory"
  end
# 261 "data/maps/Route120/scripts.pory"

# 262 "data/maps/Route120/scripts.pory"
Route120_EventScript_Colin::
# 263 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_COLIN, Route120_Text_ColinIntro, Route120_Text_ColinDefeat
# 264 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_ColinPostBattle, MSGBOX_AUTOCLOSE
# 265 "data/maps/Route120/scripts.pory"
  end
# 266 "data/maps/Route120/scripts.pory"

# 267 "data/maps/Route120/scripts.pory"
Route120_EventScript_Robert::
# 268 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_ROBERT_1, Route120_Text_RobertIntro, Route120_Text_RobertDefeat, Route120_EventScript_RegisterRobert
# 269 "data/maps/Route120/scripts.pory"
  specialvar VAR_RESULT, ShouldTryRematchBattle
# 270 "data/maps/Route120/scripts.pory"
  goto_if_eq VAR_RESULT, TRUE, Route120_EventScript_RematchRobert
# 271 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_RobertPostBattle, MSGBOX_DEFAULT
# 272 "data/maps/Route120/scripts.pory"
  release
# 273 "data/maps/Route120/scripts.pory"
  end
# 274 "data/maps/Route120/scripts.pory"

# 275 "data/maps/Route120/scripts.pory"
Route120_EventScript_RegisterRobert::
# 276 "data/maps/Route120/scripts.pory"
  special PlayerFaceTrainerAfterBattle
# 277 "data/maps/Route120/scripts.pory"
  waitmovement 0
# 278 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_RobertRegister, MSGBOX_DEFAULT
# 279 "data/maps/Route120/scripts.pory"
  register_matchcall TRAINER_ROBERT_1
# 280 "data/maps/Route120/scripts.pory"
  release
# 281 "data/maps/Route120/scripts.pory"
  end
# 282 "data/maps/Route120/scripts.pory"

# 283 "data/maps/Route120/scripts.pory"
Route120_EventScript_RematchRobert::
# 284 "data/maps/Route120/scripts.pory"
  trainerbattle_rematch TRAINER_ROBERT_1, Route120_Text_RobertRematchIntro, Route120_Text_RobertRematchDefeat
# 285 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_RobertPostRematch, MSGBOX_AUTOCLOSE
# 286 "data/maps/Route120/scripts.pory"
  end
# 287 "data/maps/Route120/scripts.pory"

# 288 "data/maps/Route120/scripts.pory"
Route120_EventScript_Lorenzo::
# 289 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_LORENZO, Route120_Text_LorenzoIntro, Route120_Text_LorenzoDefeat
# 290 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_LorenzoPostBattle, MSGBOX_AUTOCLOSE
# 291 "data/maps/Route120/scripts.pory"
  end
# 292 "data/maps/Route120/scripts.pory"

# 293 "data/maps/Route120/scripts.pory"
Route120_EventScript_Jenna::
# 294 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_JENNA, Route120_Text_JennaIntro, Route120_Text_JennaDefeat
# 295 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_JennaPostBattle, MSGBOX_AUTOCLOSE
# 296 "data/maps/Route120/scripts.pory"
  end
# 297 "data/maps/Route120/scripts.pory"

# 298 "data/maps/Route120/scripts.pory"
Route120_EventScript_Jeffrey::
# 299 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_JEFFREY_1, Route120_Text_JeffreyIntro, Route120_Text_JeffreyDefeat, Route120_EventScript_RegisterJeffrey
# 300 "data/maps/Route120/scripts.pory"
  specialvar VAR_RESULT, ShouldTryRematchBattle
# 301 "data/maps/Route120/scripts.pory"
  goto_if_eq VAR_RESULT, TRUE, Route120_EventScript_RematchJeffrey
# 302 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_JeffreyPostBattle, MSGBOX_DEFAULT
# 303 "data/maps/Route120/scripts.pory"
  release
# 304 "data/maps/Route120/scripts.pory"
  end
# 305 "data/maps/Route120/scripts.pory"

# 306 "data/maps/Route120/scripts.pory"
Route120_EventScript_RegisterJeffrey::
# 307 "data/maps/Route120/scripts.pory"
  special PlayerFaceTrainerAfterBattle
# 308 "data/maps/Route120/scripts.pory"
  waitmovement 0
# 309 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_JeffreyRegister, MSGBOX_DEFAULT
# 310 "data/maps/Route120/scripts.pory"
  register_matchcall TRAINER_JEFFREY_1
# 311 "data/maps/Route120/scripts.pory"
  release
# 312 "data/maps/Route120/scripts.pory"
  end
# 313 "data/maps/Route120/scripts.pory"

# 314 "data/maps/Route120/scripts.pory"
Route120_EventScript_RematchJeffrey::
# 315 "data/maps/Route120/scripts.pory"
  trainerbattle_rematch TRAINER_JEFFREY_1, Route120_Text_JeffreyRematchIntro, Route120_Text_JeffreyRematchDefeat
# 316 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_JeffreyPostRematch, MSGBOX_AUTOCLOSE
# 317 "data/maps/Route120/scripts.pory"
  end
# 318 "data/maps/Route120/scripts.pory"

# 319 "data/maps/Route120/scripts.pory"
Route120_EventScript_Jennifer::
# 320 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_JENNIFER, Route120_Text_JenniferIntro, Route120_Text_JenniferDefeat
# 321 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_JenniferPostBattle, MSGBOX_AUTOCLOSE
# 322 "data/maps/Route120/scripts.pory"
  end
# 323 "data/maps/Route120/scripts.pory"

# 324 "data/maps/Route120/scripts.pory"
Route120_EventScript_Chip::
# 325 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_CHIP, Route120_Text_ChipIntro, Route120_Text_ChipDefeat
# 326 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_ChipPostBattle, MSGBOX_AUTOCLOSE
# 327 "data/maps/Route120/scripts.pory"
  end
# 328 "data/maps/Route120/scripts.pory"

# 329 "data/maps/Route120/scripts.pory"
Route120_EventScript_Clarissa::
# 330 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_CLARISSA, Route120_Text_ClarissaIntro, Route120_Text_ClarissaDefeat
# 331 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_ClarissaPostBattle, MSGBOX_AUTOCLOSE
# 332 "data/maps/Route120/scripts.pory"
  end
# 333 "data/maps/Route120/scripts.pory"

# 334 "data/maps/Route120/scripts.pory"
Route120_EventScript_Angelica::
# 335 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_ANGELICA, Route120_Text_AngelicaIntro, Route120_Text_AngelicaDefeat
# 336 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_AngelicaPostBattle, MSGBOX_AUTOCLOSE
# 337 "data/maps/Route120/scripts.pory"
  end
# 338 "data/maps/Route120/scripts.pory"

# 339 "data/maps/Route120/scripts.pory"
Route120_EventScript_Keigo::
# 340 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_KEIGO, Route120_Text_KeigoIntro, Route120_Text_KeigoDefeat
# 341 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_KeigoPostBattle, MSGBOX_AUTOCLOSE
# 342 "data/maps/Route120/scripts.pory"
  end
# 343 "data/maps/Route120/scripts.pory"

# 344 "data/maps/Route120/scripts.pory"
Route120_EventScript_Riley::
# 345 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_RILEY, Route120_Text_RileyIntro, Route120_Text_RileyDefeat
# 346 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_RileyPostBattle, MSGBOX_AUTOCLOSE
# 347 "data/maps/Route120/scripts.pory"
  end
# 348 "data/maps/Route120/scripts.pory"

# 349 "data/maps/Route120/scripts.pory"
Route120_EventScript_Leonel::
# 350 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_LEONEL, Route120_Text_LeonelIntro, Route120_Text_LeonelDefeat
# 351 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_LeonelPostBattle, MSGBOX_AUTOCLOSE
# 352 "data/maps/Route120/scripts.pory"
  end
# 353 "data/maps/Route120/scripts.pory"

# 354 "data/maps/Route120/scripts.pory"
Route120_EventScript_Callie::
# 355 "data/maps/Route120/scripts.pory"
  trainerbattle_single TRAINER_CALLIE, Route120_Text_CallieIntro, Route120_Text_CallieDefeat
# 356 "data/maps/Route120/scripts.pory"
  msgbox Route120_Text_CalliePostBattle, MSGBOX_AUTOCLOSE
# 357 "data/maps/Route120/scripts.pory"
  end
# 358 "data/maps/Route120/scripts.pory"

# 359 "data/maps/Route120/scripts.pory"
Route120_Text_StevenGreeting:
# 360 "data/maps/Route120/scripts.pory"
  .string "Steven: Hm? {PLAYER}{KUN}, hi.\n"
# 361 "data/maps/Route120/scripts.pory"
  .string "It's been a while.\p"
# 362 "data/maps/Route120/scripts.pory"
  .string "There's something here that you can't\n"
# 363 "data/maps/Route120/scripts.pory"
  .string "see, right?\p"
# 364 "data/maps/Route120/scripts.pory"
  .string "Now, if I were to use this device on\n"
# 365 "data/maps/Route120/scripts.pory"
  .string "the invisible obstacle…\p"
# 366 "data/maps/Route120/scripts.pory"
  .string "No, no. Rather than describing it,\n"
# 367 "data/maps/Route120/scripts.pory"
  .string "I should just show you.\l"
# 368 "data/maps/Route120/scripts.pory"
  .string "That would be more fun.\p"
# 369 "data/maps/Route120/scripts.pory"
  .string "{PLAYER}{KUN}, are your Pokémon ready for\n"
# 370 "data/maps/Route120/scripts.pory"
  .string "battle?$"
# 371 "data/maps/Route120/scripts.pory"

# 372 "data/maps/Route120/scripts.pory"
Route120_Text_StevenIllWaitHere:
# 373 "data/maps/Route120/scripts.pory"
  .string "Steven: No?\p"
# 374 "data/maps/Route120/scripts.pory"
  .string "I'll wait here, so you can get ready.$"
# 375 "data/maps/Route120/scripts.pory"

# 376 "data/maps/Route120/scripts.pory"
Route120_Text_StevenReadyForBattle:
# 377 "data/maps/Route120/scripts.pory"
  .string "Steven: {PLAYER}{KUN}, are your Pokémon\n"
# 378 "data/maps/Route120/scripts.pory"
  .string "ready for battle?$"
# 379 "data/maps/Route120/scripts.pory"

# 380 "data/maps/Route120/scripts.pory"
Route120_Text_StevenShowMeYourPower:
# 381 "data/maps/Route120/scripts.pory"
  .string "Steven: {PLAYER}{KUN}, show me your true\n"
# 382 "data/maps/Route120/scripts.pory"
  .string "power as a Trainer!$"
# 383 "data/maps/Route120/scripts.pory"

# 384 "data/maps/Route120/scripts.pory"
Route120_Text_StevenUsedDevonScope:
# 385 "data/maps/Route120/scripts.pory"
  .string "Steven used the Devon Scope.\p"
# 386 "data/maps/Route120/scripts.pory"
  .string "An invisible Pokémon became completely\n"
# 387 "data/maps/Route120/scripts.pory"
  .string "visible!\p"
# 388 "data/maps/Route120/scripts.pory"
  .string "The startled Pokémon attacked!$"
# 389 "data/maps/Route120/scripts.pory"

# 390 "data/maps/Route120/scripts.pory"
Route120_Text_StevenGiveDevonScope:
# 391 "data/maps/Route120/scripts.pory"
  .string "Steven: I see…\n"
# 392 "data/maps/Route120/scripts.pory"
  .string "Your battle style is intriguing.\p"
# 393 "data/maps/Route120/scripts.pory"
  .string "Your Pokémon have obviously grown\n"
# 394 "data/maps/Route120/scripts.pory"
  .string "since I first met you in Dewford.\p"
# 395 "data/maps/Route120/scripts.pory"
  .string "I'd like you to have this\n"
# 396 "data/maps/Route120/scripts.pory"
  .string "Devon Scope.\p"
# 397 "data/maps/Route120/scripts.pory"
  .string "Who knows, there may be other\n"
# 398 "data/maps/Route120/scripts.pory"
  .string "concealed Pokémon.$"
# 399 "data/maps/Route120/scripts.pory"

# 400 "data/maps/Route120/scripts.pory"
Route120_Text_StevenGoodbye:
# 401 "data/maps/Route120/scripts.pory"
  .string "Steven: {PLAYER}{KUN}.\p"
# 402 "data/maps/Route120/scripts.pory"
  .string "I enjoy seeing Pokémon and Trainers\n"
# 403 "data/maps/Route120/scripts.pory"
  .string "who strive together.\p"
# 404 "data/maps/Route120/scripts.pory"
  .string "I think you're doing great.\p"
# 405 "data/maps/Route120/scripts.pory"
  .string "Well, let's meet again somewhere.$"
# 406 "data/maps/Route120/scripts.pory"

# 407 "data/maps/Route120/scripts.pory"
Kecleon_Text_SomethingUnseeable:
# 408 "data/maps/Route120/scripts.pory"
  .string "Something unseeable is in the way.$"
# 409 "data/maps/Route120/scripts.pory"

# 410 "data/maps/Route120/scripts.pory"
Kecleon_Text_WantToUseDevonScope:
# 411 "data/maps/Route120/scripts.pory"
  .string "Something unseeable is in the way.\p"
# 412 "data/maps/Route120/scripts.pory"
  .string "Want to use the Devon Scope?$"
# 413 "data/maps/Route120/scripts.pory"

# 414 "data/maps/Route120/scripts.pory"
Kecleon_Text_UseDevonScopeMonAttacked:
# 415 "data/maps/Route120/scripts.pory"
  .string "{PLAYER} used the Devon Scope.\p"
# 416 "data/maps/Route120/scripts.pory"
  .string "An invisible Pokémon became completely\n"
# 417 "data/maps/Route120/scripts.pory"
  .string "visible!\p"
# 418 "data/maps/Route120/scripts.pory"
  .string "The startled Pokémon attacked!$"
# 419 "data/maps/Route120/scripts.pory"

# 420 "data/maps/Route120/scripts.pory"
Route120_Text_RouteSignFortree:
# 421 "data/maps/Route120/scripts.pory"
  .string "Route 120\n"
# 422 "data/maps/Route120/scripts.pory"
  .string "{LEFT_ARROW} Fortree City$"
# 423 "data/maps/Route120/scripts.pory"

# 424 "data/maps/Route120/scripts.pory"
Route120_Text_RouteSign121:
# 425 "data/maps/Route120/scripts.pory"
  .string "{RIGHT_ARROW} Route 121\n"
# 426 "data/maps/Route120/scripts.pory"
  .string "{LEFT_ARROW} Route 120$"

_Route120_EventScript_Steven::
# 430 "data/maps/Route120/scripts.pory"
	lock
# 431 "data/maps/Route120/scripts.pory"
	faceplayer
# 432 "data/maps/Route120/scripts.pory"
	goto_if_unset FLAG_BADGE06_GET, _Route120_EventScript_Steven_2
# 442 "data/maps/Route120/scripts.pory"
	goto_if_unset FLAG_SPOKE_TO_STEVEN_ROUTE_120, _Route120_EventScript_Steven_5
_Route120_EventScript_Steven_4:
# 456 "data/maps/Route120/scripts.pory"
	goto_if_unset FLAG_NOT_READY_FOR_BATTLE_ROUTE_120, _Route120_EventScript_Steven_12
_Route120_EventScript_Steven_11:
# 463 "data/maps/Route120/scripts.pory"
	msgbox Route120_Text_StevenReadyForBattle, MSGBOX_YESNO
# 464 "data/maps/Route120/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq _Route120_EventScript_Steven_18
_Route120_EventScript_Steven_17:
# 467 "data/maps/Route120/scripts.pory"
	goto Route120_EventScript_StevenBattleKecleon
	return

_Route120_EventScript_Steven_2:
# 433 "data/maps/Route120/scripts.pory"
	goto_if_unset FLAG_SPOKE_TO_STEVEN_ROUTE_120, _Route120_EventScript_Steven_8
# 437 "data/maps/Route120/scripts.pory"
	msgbox _Route120_EventScript_Steven_Text_1
_Route120_EventScript_Steven_7:
# 439 "data/maps/Route120/scripts.pory"
	release
	end

_Route120_EventScript_Steven_5:
# 443 "data/maps/Route120/scripts.pory"
	goto_if_unset FLAG_NOT_READY_FOR_BATTLE_ROUTE_120, _Route120_EventScript_Steven_15
_Route120_EventScript_Steven_14:
# 450 "data/maps/Route120/scripts.pory"
	msgbox Route120_Text_StevenReadyForBattle, MSGBOX_YESNO
# 451 "data/maps/Route120/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq _Route120_EventScript_Steven_24
_Route120_EventScript_Steven_23:
# 454 "data/maps/Route120/scripts.pory"
	goto Route120_EventScript_StevenBattleKecleon
	goto _Route120_EventScript_Steven_4

_Route120_EventScript_Steven_8:
# 434 "data/maps/Route120/scripts.pory"
	msgbox _Route120_EventScript_Steven_Text_0
# 435 "data/maps/Route120/scripts.pory"
	setflag FLAG_SPOKE_TO_STEVEN_ROUTE_120
	goto _Route120_EventScript_Steven_7

_Route120_EventScript_Steven_12:
# 457 "data/maps/Route120/scripts.pory"
	msgbox _Route120_EventScript_Steven_Text_2, MSGBOX_YESNO
# 458 "data/maps/Route120/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq _Route120_EventScript_Steven_21
_Route120_EventScript_Steven_20:
# 461 "data/maps/Route120/scripts.pory"
	goto Route120_EventScript_StevenBattleKecleon
	goto _Route120_EventScript_Steven_11

_Route120_EventScript_Steven_15:
# 444 "data/maps/Route120/scripts.pory"
	msgbox Route120_Text_StevenGreeting, MSGBOX_YESNO
# 445 "data/maps/Route120/scripts.pory"
	compare VAR_RESULT, 0
	goto_if_eq _Route120_EventScript_Steven_27
_Route120_EventScript_Steven_26:
# 448 "data/maps/Route120/scripts.pory"
	goto Route120_EventScript_StevenBattleKecleon
	goto _Route120_EventScript_Steven_14

_Route120_EventScript_Steven_18:
# 465 "data/maps/Route120/scripts.pory"
	goto Route120_EventScript_StevenNotReady
	goto _Route120_EventScript_Steven_17

_Route120_EventScript_Steven_21:
# 459 "data/maps/Route120/scripts.pory"
	goto Route120_EventScript_StevenNotReady
	goto _Route120_EventScript_Steven_20

_Route120_EventScript_Steven_24:
# 452 "data/maps/Route120/scripts.pory"
	goto Route120_EventScript_StevenNotReady
	goto _Route120_EventScript_Steven_23

_Route120_EventScript_Steven_27:
# 446 "data/maps/Route120/scripts.pory"
	goto Route120_EventScript_StevenNotReady
	goto _Route120_EventScript_Steven_26


_Route120_EventScript_Steven_Text_0:
# 434 "data/maps/Route120/scripts.pory"
	.string "Steven: Hm? {PLAYER}, hi.\n"
	.string "It's been a while.\p"
	.string "There's something here that you can't\n"
	.string "see, right?\p"
	.string "Now, if I were to use a certain device on\n"
	.string "the invisible obstacle…\p"
	.string "No, no. Rather than describing it,\n"
	.string "I should just show you, that would be\l"
	.string "more fun.\p"
	.string "While I go get the device, I think you\n"
	.string "should challenge the Gym in Fortree.\p"
	.string "It's a better use of your time than\n"
	.string "sitting around and waiting for me.$"

_Route120_EventScript_Steven_Text_1:
# 437 "data/maps/Route120/scripts.pory"
	.string "Steven: You should challenge\n"
	.string "Winona's Gym in Fortree City.\p"
	.string "It's a better use of your time than\n"
	.string "sitting around and waiting for me.$"

_Route120_EventScript_Steven_Text_2:
# 457 "data/maps/Route120/scripts.pory"
	.string "Steven: Hm? {PLAYER}! That's a nice\n"
	.string "Feather Badge you have there,\l"
	.string "congratulations on your success.\p"
	.string "I have the device that will solve our\n"
	.string "mystery here with me now.\p"
	.string "{PLAYER}, are you ready to have some\n"
	.string "fun?\p"
	.string "Are your Pokémon ready for battle?$"
