/* Editor icons drawn with the game's own UI art: /api/asset/ui/<IMAGE_ID>.png, cut from the OBB atlases by
 * obb_assets.py.  Without the game files the server answers with a 1x1 transparent picture, so every icon sits next
 * to a text label or has a title. */
const PINATA = "IMAGE_UI_STORE_STORE_PINATA_ICONS_";
const DECO = "IMAGE_UI_CALENDAR_TIMER_DECO_";
const CHALLENGE = "IMAGE_UI_HUD_INGAME_CHALLENGE_";
const MODIFIER = "IMAGE_UI_PENNY_PURSUITS_DIFFICULTY_MODIFIER_ICONS_DIFFICULTY_MODIFIER_";
const LEVEL_TYPE = "IMAGE_UI_PENNY_PURSUITS_LEVEL_ICONS_TYPE_ICON_";
const PERK = "IMAGE_UI_PERKS_RIFT_ICON_";
const PACKET = "IMAGE_UI_ALMANAC_PACKETS_ZOMBIES_";

export const ICON = {
  // objective workshop
  workshop: "IMAGE_UI_GENERIC_STAR_ICON",
  recipes: `${PINATA}MINI_ALL`,
  steps: "IMAGE_UI_HUD_SETTINGSBUTTON_BUTTONS_HUD_SETTINGS_NORMAL",
  ideas: "IMAGE_UI_SEASONS_UNCOMPRESSED_PVZ2_SEASONS_UIASSET_CALENDAR_UNKNOWN",
  build: `${LEVEL_TYPE}NORMAL`,
  tour: "IMAGE_UI_MAINMENU_DAVE_WAIST_CROP",
  mystery: "IMAGE_UI_JOUST_AVATARS_AVATAR_MYSTERY",
  almanac: "IMAGE_UI_HUD_ALMANACBUTTON_BUTTONS_HUD_ALMANAC_NORMAL",
  measure: `${LEVEL_TYPE}TIMED`,
  done: `${CHALLENGE}SUCCESS`,
  flag: "IMAGE_UI_HUD_INGAME_PROGRESS_METER_FLAG_DEFAULT",
  event: `${PERK}SHOCKWAVE`,
  remove: "IMAGE_UI_DANGERROOM_RED_X",
  house: "IMAGE_UI_DANGERROOM_MOWER",
  zombie: "IMAGE_UI_HUD_INGAME_PROGRESS_METER_ZOMBIEHEAD",
  star: "IMAGE_UI_GENERIC_STAR_ICON",
  // goals and objective kinds
  protect: `${PERK}SHIELD`,
  mold: "IMAGE_EFFECTS_STAR_OBJECTIVE_MOLD_STAR_OBJECTIVE_MOLD_83X81",
  sunBomb: "IMAGE_EFFECTS_SUN_BOMB_SUN_BOMB_166X166",
  lastStand: `${LEVEL_TYPE}LASTSTAND`,
  grave: "IMAGE_GRAVESTONES_TUTORIAL_GRAVESTONE_TUTORIAL_GRAVESTONE_101X158",
  flowers: "IMAGE_UI_PACKETS_MARIGOLD",
  saveMowers: `${MODIFIER}MOVERS`,
  noPF: `${MODIFIER}NO_PF`,
  note: "IMAGE_NOTES_ZOMBIENOTE_TUTORIAL",
  // ready-made recipes
  hunt: `${CHALLENGE}ZOMBIE_HEAD`,
  noescape: `${PERK}INHIBITOR`,
  lilypad: "IMAGE_UI_PACKETS_LILYPAD",
  combo: `${LEVEL_TYPE}TIMED`,
  sun: "IMAGE_UI_HUD_INGAME_SUN",
  barehand: `${CHALLENGE}PLANT_LOST_ICON`,
  freeze: `${PERK}APPLYFREEZE`,
  family: `${CHALLENGE}PLANT_COUNT_ICON`,
  // wave events
  sandstorm: "IMAGE_EFFECTS_SANDSTORM_TOP_SANDSTORM_CLOUD",
  snowstorm: "IMAGE_EFFECTS_SNOWSTORM_TOP_SNOWSTORM_TOP_86X66",
  ground: "IMAGE_UI_HUD_INGAME_SHOVEL_ICON",
  imprain: `${PACKET}FUTURE_IMP`,
  parachute: `${PACKET}LOSTCITY_LOSTPILOT`,
  raid: `${PACKET}SWASHBUCKLER`,
  wind: `${PERK}APPLYCHILL`,
  dino: `${PINATA}DINO`,
  // worlds
  frontlawn: "IMAGE_UI_SUNFLOWER",
  egypt: `${PINATA}EGYPT`,
  pirate: `${PINATA}PIRATE`,
  cowboy: `${PINATA}COWBOY`,
  future: `${PINATA}FUTURE`,
  dark: `${PINATA}DARK`,
  beach: `${PINATA}BEACH`,
  iceage: `${PINATA}ICEAGE`,
  lostcity: `${PINATA}LOSTCITY`,
  eighties: `${PINATA}EIGHTIES`,
  marsh: `${PINATA}DINO`,
  feastivus: `${DECO}FEASTIVUS`,
  springening: `${DECO}SPRINGENING`,
  summernights: `${DECO}SUMMERNIGHTS`,
  foodfight: `${DECO}FOODFIGHT`,
  valenbrainz: `${DECO}VALENBRAINZ`,
  stpatrick: `${DECO}LUCKOTHEZOMBIE`,
  // level settings sections
  lawn: "IMAGE_UI_DANGERROOM_MOWER",
  seeds: `${MODIFIER}SEED_PACKET`,
  summary: `${LEVEL_TYPE}ARENA`,
  coin: "IMAGE_UI_QUESTS_COIN_ICON",
  plantfood: "IMAGE_UI_DANGERROOM_PLANTFOOD_ICON",
  dead: `${CHALLENGE}PLANT_LOST_ICON`,
  // sound and the music room
  jukebox: "IMAGE_EFFECTS_80S_SPEAKER_80S_SPEAKER_124X247",
  speaker: "IMAGE_EFFECTS_80S_SPEAKER_80S_SPEAKER_43X64",
  prev: "IMAGE_UI_GENERIC_ARROW_LEFT_GREEN",
  next: "IMAGE_UI_GENERIC_ARROW_RIGHT_GREEN",
  play: "IMAGE_UI_GENERIC_BUTTON_ARROW_RIGHT",
};

export const iconUrl = (name) => `/api/asset/ui/${ICON[name] || name}.png`;

/** an <img> for DOM builders; name is a key of ICON or an IMAGE_ id */
export function gameIcon(name, cls = "") {
  const img = document.createElement("img");
  img.className = cls ? `gico ${cls}` : "gico";
  img.alt = "";
  img.draggable = false;
  img.src = iconUrl(name);
  return img;
}

/** the same for innerHTML templates */
export function gameIconHtml(name, cls = "") {
  return `<img class="gico${cls ? ` ${cls}` : ""}" alt="" draggable="false" src="${iconUrl(name)}">`;
}
