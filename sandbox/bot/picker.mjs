import { describeDeckTier, compareDeckRoles, normalStraightCompatibility } from "./deck_semantics.mjs";
import { strategyState, resolveBotProfile, allowedPlant, allowedTiers, knownBotProgressionLevel, playerVisibleActor } from "./rules.mjs";
// Deck picker: reads what a level gives, forbids and sends, then writes decks and layouts for that level alone.
// Plants won in the S levels are never used (user rule: they are too strong to prove a level is fair).
export const S_REWARDS = new Set(["cherry_bomb", "phatbeet", "stickybombrice", "explodeonut", "missiletoe", "escaperoot", "peanut", "shrinkingviolet", "grapeshot", "wintermelon", "thymewarp", "torchwood", "pokra", "stallia", "shinevine", "hypnoshroom", "witchhazel", "coldsnapdragon", "gumnut", "akee"]);
// First level whose win gives the plant (FirstRewardType "unlock_plant" in the level files): world * 100 + number, so 7-8 = 708.
export const UNLOCK = {peashooter:1,sunflower:1,wallnut:1,lilypad:701,hurrikale:806,hocus:1704,magnifyinggrass:1708,tanglekelp:702,chardguard:704,caulipower:706,banana:708,parsnip:709,splitpea:601,lightningreed:1601,homingthistle:808,electriccurrant:1606,tumbleweed:1608,chomper:603,chilibean:604,tallnut:606,celerystalker:609,puffshroom:301,endurian:310,sunbean:1301,magnetshroom:1303,stickybombrice:1306,sunshroom:302,gravebuster:303,squash:305,sporeshroom:308,primalpeashooter:801,perfumeshroom:1801,peanut:1803,aloe:404,pumpkin:1808,primalsunflower:803,garlic:804,primalpotatomine:809,cabbagepult:101,hotdate:1102,moonflower:1104,coldsnapdragon:1106,cactus:1109,snowpea:103,potatomine:104,bloomerang:105,repeater:106,iceburg:109,electricblueberry:1001,gloomvine:2002,missiletoe:2004,applemortar:2009,redstinger:1003,bloominghearts:1004,peapod:1006,bombegranate:1008,guacodile:1009,laser_bean:901,hypnoshroom:908,powerplant:1905,dandelion:1907,thymewarp:1909,holonut:902,citron:904,coconutcannon:905,intensivecarrot:907,hotpotato:501,bowlingbulb:509,pepperpult:506,lavaguava:1504,stallia:1506,strawburst:1509,sapfling:502,firepeashooter:504,stunion:508,bonkchoy:201,starfruit:210,ghostpepper:1204,twinsunflower:1209,kernelpult:203,spikeweed:205,jalapeno:206,springbean:208,xshot:410,toadstool:1402,nightshade:1404,akee:1407,cherry_bomb:1409,fumeshroom:402,threepeater:405,snapdragon:407,melonpult:409};
// They shoot along the ground: a gravestone in front stops the pea.
export const STRAIGHT = new Set(["peashooter", "repeater", "snowpea", "splitpea", "firepeashooter", "redstinger", "threepeater", "primalpeashooter", "puffshroom", "citron", "xshot"]);
// Rank of a level from its own name. An S level opens once the level its quest names is beaten (QUESTS.json, SpineLevelCompletions), so it ranks just after it.
const S_RANK = {"0":107.5,"1":107.5,"2":110.5,"3":205.5,"4":210.5,"5":305.5,"6":310.5,"7":405.5,"8":410.5,"9":505.5,"10":510.5,"11":605.5,"12":610.5,"13":705.5,"14":710.5,"15":805.5,"16":810.5,"17":905.5,"18":910.5,"19":1005.5,"20":1010.5};
export function levelRank(name) { let m = /^\s*(\d+)-(\d+)(?!\d*X)/.exec(name || ""); if (m) return m[1] * 100 + Number(m[2]); m = /^\s*S-(\d+)/.exec(name || ""); return m ? S_RANK[m[1]] || Math.max(1, Math.ceil(m[1] / 2)) * 100 : 1101; }
// The account a player has on reaching a level: FirstRewardParam of the levels before it. 3-7 +25 sun, 5-5 the 7th slot,
// 6-8 wall-nut first aid, 9-9 mower launch, 10-10 Plant Food (none exists before it), 17-6 +25 sun, 20-7 the 8th slot.
export const CUPS = { starting_sun_lvl1: 307, "7_slots": 505, wallnut_firstaid: 608, manual_mowers_1: 909, world_trophy_modern: 1010, startingsun2: 1706, seedslot2: 2007 };
// Troll decks (one weak gun carries the level) may use the reward of an S level, but only of one that stands before this level on the map.
export const S_OF = { cherry_bomb: 1, torchwood: 2, stallia: 3, shinevine: 4, hypnoshroom: 5, witchhazel: 6, coldsnapdragon: 7, gumnut: 8, akee: 9, phatbeet: 10, stickybombrice: 11, explodeonut: 12, missiletoe: 13, escaperoot: 14, peanut: 15, shrinkingviolet: 16, grapeshot: 17, wintermelon: 18, thymewarp: 19, pokra: 20 };
export const trollMay = (id, name) => id in S_OF && S_RANK[S_OF[id]] < levelRank(name);
export const accountFor = (name) => Object.fromEntries(Object.entries(CUPS).map(([k, r]) => [k, knownBotProgressionLevel(name) && r < levelRank(name)]));
export const unlocked = (id, name) => id in UNLOCK && UNLOCK[id] < levelRank(name) && !S_REWARDS.has(id);
// measured at tier 1 with every animation loaded: [cost, recharge, damage/s on one, on a crowd, reach in cells]
// what the seed chooser itself greys out on this level: the wrong stage (Sun-shroom by day), sun makers, last stand
export const lockedIn = (s, state) => { if (state.__lock) return state.__lock; const pam = s._getPam, img = s._getImg; s._getPam = s._getImg = () => null; try { s._buildChooserPool(state); } finally { s._getPam = pam; s._getImg = img; }
  const l = new Set((s._chooserRawPool || []).filter((p) => p.isBanned).map((p) => String(p.id).toLowerCase())); const only = (state.seedBank?.includePlants || []).map((x) => String(x).toLowerCase()), own = (state.seedBank?.presetPlants || []).map((p) => String(p.id || p).toLowerCase()); if (only.length) for (const id of Object.keys(UNLOCK)) if (!only.includes(id) && !own.includes(id)) l.add(id); Object.defineProperty(state, "__lock", { value: l, enumerable: false }); return l; };
export const GUNS = { dusklobber: [75, 10, 8, 12, 9], peapod: [150, 5, 14, 14, 9] /* one head; five fit on a cell */, peashooter: [100, 3, 17, 17, 9], repeater: [200, 7, 28, 28, 9], cabbagepult: [100, 3, 17, 17, 9], bonkchoy: [150, 3, 45, 45, 1], nightshade: [100, 3, 24, 48, 1], snapdragon: [400, 15, 22, 200, 2], snowpea: [175, 7, 16, 16, 9], bowlingbulb: [300, 20, 16, 327, 3], melonpult: [650, 15, 36, 124, 9], fumeshroom: [300, 20, 20, 100, 4.6], laser_bean: [500, 20, 19, 93, 9], cactus: [375, 10, 20, 100, 4], bloomerang: [250, 15, 14, 40, 9], redstinger: [150, 5, 29, 29, 9], pepperpult: [200, 15, 22, 48, 9], firepeashooter: [400, 14, 42, 56, 9], parsnip: [300, 5, 61, 61, 1], wasabiwhip: [250, 15, 64, 64, 1], citron: [400, 10, 57, 57, 9], threepeater: [325, 10, 28, 42, 9], kernelpult: [100, 10, 9, 9, 9], primalpeashooter: [300, 10, 17, 17, 9], homingthistle: [150, 5, 14, 14, 9] };
// How many zombies of one kind a single plant at the back holds off by itself, measured in duels at tier 1 (tools: duel_table):
// under 1 it is the share of the zombie's health that is gone when it arrives; 8 means it falls the moment it walks in.
// This is what a player knows from experience: butter fells a flying bug at once, a Chomper is no use against a crowd.
// HOLD table
export const HOLD = {"guns":["peashooter","repeater","cabbagepult","bonkchoy","snapdragon","snowpea","bowlingbulb","melonpult","fumeshroom","laser_bean","cactus","bloomerang","redstinger","pepperpult","firepeashooter","parsnip","wasabiwhip","citron","threepeater","kernelpult","primalpeashooter","homingthistle","peapod","nightshade","splitpea","starfruit","electricblueberry"],"rows":{"eighties":[3.4,5.2,3.4,1.1,1.2,3.7,1.3,6.5,1.4,4.0,1.3,3.0,2.9,4.8,5.9,1.0,1.1,3.9,5.4,3.4,5.5,3.4,2.8,1.0,2.6,2.5,3.5],"dark_armor1":[1.2,2.1,1.2,0.9,1.1,1.6,1.2,3.9,0.9,1.5,0.9,1.1,1.1,2.0,2.7,0.9,1.0,3.6,2.7,1.7,4.7,1.5,1.1,1.0,1.1,1.2,3.4],"dino":[2.9,4.0,2.9,1.0,1.2,3.4,1.3,8,1.3,2.9,1.1,2.2,2.3,3.7,5.0,1.0,1.1,3.4,4.9,2.2,4.2,2.9,2.3,1.0,2.2,1.9,2.6],"eighties_armor1":[1.3,2.1,1.2,0.9,1.0,1.7,0.9,3.9,0.9,1.5,0.9,1.1,1.2,2.0,2.7,0.9,1,3.9,2.6,2.1,4.6,1.7,1.0,0.9,1.0,1.0,3.3],"lostcity_armor1":[1.3,2.0,1.3,0.9,1.0,1.8,0.9,3.7,0.9,1.5,0.9,1.1,1.1,2,2.9,0.9,1.0,3.9,2.6,1.4,2.4,1.5,1.0,0.9,1.0,1.2,3.4],"dino_imp":[3.1,4.6,3.9,1.1,1.3,4.1,1.3,4.7,1.5,3.4,1.2,2.7,2.9,4.4,6.0,1.0,1.2,2.4,5.7,2.4,5.0,3.0,3.1,1.0,3.0,2.8,2.0],"mummy_armor2":[0.6,0.9,0.6,0.5,0.8,0.9,0.7,1.8,0.4,0.7,0.4,0.6,0.9,0.9,1.3,0.5,0.7,1.8,1.4,1,1.6,0.5,0.5,0.6,0.5,0.6,3.1],"dark_imp_dragon":[3.2,5.0,3.2,1.1,0,4.0,1.3,7.1,1.4,3.7,1.3,2.9,2.8,0,0,1.0,0,3.5,5.8,4.8,5.3,3.1,2.7,1.0,2.7,2.3,3.3],"dino_armor2":[0.6,0.9,0.6,0.5,0.9,0.8,0.6,2.0,0.4,0.7,0.5,0.5,0.9,0.9,1.3,0.5,0.7,1.9,1.3,0.5,1.8,0.5,0.5,0.6,0.5,0.7,3.3],"lostcity_bug":[0.9,0,1.0,0.9,1.0,0,0,2.4,0.9,1.0,0.7,0.9,0.9,1.4,2.2,0,1.0,0,1.4,7.1,1.6,0.9,0,0.9,0,0,1.6],"pharaoh":[0,1.4,2.7,1.0,1.2,1.1,1.3,8.0,1.3,2.9,0.7,2.6,0.9,3.5,5.2,1,1.2,1.4,1.4,2.7,2,0.5,0,1.0,0,0,1.4],"ra":[0.4,0.7,0.4,0,0,0.4,0,4.0,0,0.5,0,0.4,0.4,0.7,3.8,0.8,0,5.7,3.8,0.3,0.4,0.7,0.4,0,0.4,0.3,4.2],"eighties_punk":[2.2,3.1,2.1,1.0,1.1,2.8,1.2,5.2,1.1,2.0,1.0,1.7,1.8,3.3,3.8,0.9,1.1,2.8,3.9,4.6,3.8,2.5,1.8,1.0,1.7,1.5,2.8],"eighties_glitter":[1.3,1.8,1.3,0.9,1.0,1.7,1.2,3.7,0.9,1.3,0.9,1.1,1.1,2.2,2.7,0.9,1.0,3.4,2.6,2.5,3.8,1.4,1.1,0.9,1.0,1.1,3.3],"dino_armor3":[0.5,0.8,0.6,0.4,0.6,0.6,0.7,1.5,0.3,0.6,0.4,0.5,0.7,0.9,1.1,0.4,0.6,1.5,1.1,1,1,0.1,0.4,0.4,0.4,0.5,3.0],"iceage_hunter":[1.0,2.2,1.8,0,1,2.0,0,4.9,0.3,1.8,0.1,0.9,0.8,2.4,3.5,0,0.9,5.4,3.5,2.1,6.1,2.1,0.8,1,0.8,0.7,4.8],"lostcity_jane":[0.9,1.4,0,0.8,0.9,1.1,1.1,0,0.8,0.9,0.8,0.9,0.9,0,2.1,0.9,0.9,3.0,2.0,0,3.8,1.1,0.8,0.9,0.9,0.9,2.5],"egypt_imp":[2.7,3.8,2.9,1.0,1.2,3.4,1.2,6.8,1.3,3.2,1.2,2.3,2.5,3.4,4.8,1,1.2,3,4.5,2.5,4.0,2.8,2.2,1.0,2.2,2.0,2.9],"future_jetpack":[1.4,2.3,1.5,0.9,1.1,1.8,0,3.9,1.0,1.5,0.9,1.3,1.3,2.1,3.3,0,1.1,2.8,2.2,1.4,2.7,1.7,0,1.0,1.2,0,2.5],"night_camel":[0,0.9,0,0,0,0,0,1.9,0,0,0,0,0,1.1,1.5,0,0,1.5,1.4,0,2.4,0,0,0,0,0.8,2.1],"seagull":[0.1,1.3,0.1,0.5,0.9,0.9,0,2.1,0.2,0.2,0.2,0,0.9,1.1,1.8,0.2,0.9,1.6,1.6,0.9,1.3,1.0,0.1,0.9,0.1,0,1.3],"lostcity_crystalskull":[2.7,4.0,2.7,0,1.1,3.1,1.3,7.8,1.3,2.6,1.3,2.2,2.4,4.0,4.8,1.3,0,4.0,4.9,5.2,5.2,3.0,2.1,0,2.3,1.9,3.5],"lostcity_excavator":[0,0,1.3,0.9,1.1,0,0,3.3,0.8,1.2,0.8,1.1,0,1.7,0,0.7,1.0,0,0,1.1,0,0.1,0,1,0.9,0.2,2.0],"beach_fem":[3.4,5.2,3.4,1.1,1.2,3.9,1.3,8,1.5,3.7,1.3,2.8,2.9,4.8,6.1,1.0,1.1,3.8,5.7,5.9,6.7,2.7,2.8,1.0,2.9,2.4,3.5],"dino_bully":[0.4,0.7,0.5,0.3,0.5,0.5,1.0,1.4,0.3,0.5,0.3,0.4,0.7,0.7,0.9,0.4,0.5,1.2,1.0,0.6,0.5,0.1,0.3,0.7,0.3,0.5,1.9],"barrel_air":[0.1,0.2,0,0.0,0.3,0.1,0.2,0.1,0.1,0.1,1,0.1,0.1,0.1,0.3,0.1,0.1,0,0.3,0,0.2,0,0.1,0,0.1,0.1,0],"future_imp":[2.1,2.9,1.9,1.0,1.2,2.8,1.2,5.7,1.1,2.3,1.2,1.9,1.9,3.0,3.8,0.9,1.1,3.8,3.8,2.0,4.6,2.8,1.9,1.0,1.6,1.6,2.8],"lostcity_gargantuar":[0.3,0.5,0.3,0.2,0.4,0.4,0.7,0.9,0.2,0.4,0.2,0.3,0.3,0.5,0.7,0.2,0.3,0.9,0.7,1,1,0.0,0.3,0.3,0.3,0.3,1.0],"iceage_armor3":[0.5,0.7,0.5,0.3,0.6,0.6,0.6,1.5,0.3,0.5,0.4,0.4,0.6,0.7,1.0,0.3,0.5,1.3,0.9,1,1,0.0,0.4,0.4,0.4,0.5,2.6],"tomb_raiser":[0.5,0.7,1.3,0.7,0.9,0.6,0.9,3.7,0.6,1.4,0.9,0.9,0.6,1.9,1.0,0.7,0.9,0.9,1.0,1,0.7,1.9,0.3,0.8,0.4,0.5,5.2],"chicken_farmer":[0.4,0.6,0.1,0.9,0.2,0.3,0.8,0.9,1.0,1.0,0.9,0.7,0.3,0.9,0.9,0.1,0.2,0.7,0.5,0.4,0.8,0.4,0.2,0.8,0.0,0.4,3.3],"beach_octopus":[0.3,0.3,0.2,0,0,0.2,0,0.7,0,0.2,0.3,0.1,0.2,0.3,0.5,0,0,0.9,0.5,0.1,0.2,0,0.1,0,0.1,0.1,5.4],"iceage_imp":[3.5,4.7,3.3,1.0,1.2,4.2,1.2,7.1,1.4,3.5,1.3,2.7,3.1,4.3,6,1.0,1.2,3.8,5.8,4.7,6.7,3.5,2.6,1.0,2.6,2.5,3.3],"lostcity_relichunter":[0.9,1.2,0.8,0.9,1.0,0.9,1.1,1.1,0.9,0.9,0.9,0.8,0.9,1.0,1.1,0.9,1.0,1.4,1.1,1.0,1.0,0.9,0.7,0.9,0.8,0.9,1.1],"lostcity_mime":[0.5,0.8,0.5,0,0,0.4,1.2,2.0,0.3,0.5,0.2,0.4,1.2,0.8,1.4,0.4,0,1.7,1.4,0.3,0.5,0.3,0.4,0,0.4,0.5,2.9],"future_protector":[0.2,0.3,0.1,0.8,1.1,0.2,1.3,1.7,0.9,1.3,0.8,1.7,0.9,0.8,0.6,0.9,0.6,1.0,0.5,0.1,0.7,0,0.1,1.0,0.1,0,3.5],"eighties_imp":[2.7,4.2,2.7,1.0,1.2,3.2,1.3,6.2,1.3,3.0,1.2,2.2,2.6,3.6,4.6,1,1.2,3.1,4.7,2.1,4.8,2.9,2.2,1.0,2.2,1.9,2.7],"iceage_troglobite":[0,1,4.2,1,1,1,1,2.1,1,5.7,1,1,1,8,1,1,1,1,1,1,1,3.4,1,1,1,1,8],"lostcity_bug_mime":[0.9,1.5,0.9,0.9,1.1,1.2,0.4,3.1,0.8,1.1,1.0,0.9,0.9,1.4,2,0,1.0,0.9,0.6,2.6,2.7,0.6,0,0.9,0,0,2.5],"cleopatra":[0,0,0,0,1.0,0,0.9,2.8,0.9,1.5,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0],"dark_werewolf":[0.9,1.4,0.9,0.6,1.0,1.9,1.1,2.4,0.6,1.0,0.7,0.8,0.9,1.5,2.1,0.8,1.0,2.8,2.0,2.1,2.5,1.1,0.8,0.9,0.8,0.9,2.8],"cowboy_gargantuar":[0.3,0.5,0.4,0.2,0.4,0.4,0.5,0.9,0.2,0.4,0.2,0.3,0.3,0.6,0.7,0.2,0.3,0.9,0.7,0.3,1,0.0,0.3,0.3,0.3,0.3,1.1],"dino_gargantuar":[0.3,0.5,0.3,0.2,0.4,0.3,0.6,0.8,0.2,0.3,0.2,0.2,0.3,0.5,0.6,0.1,0.3,0.9,0.6,1,0.3,0,0.2,0.2,0.2,0.3,1.1],"football":[0.1,0.2,0.1,0.2,0.4,0.2,0.8,0.6,0.1,0.2,0.1,0.1,0.7,0.2,0.3,0.2,0.2,0.6,0.4,0.2,0.2,0,0.1,0.3,0.1,0.2,0.9],"barrel_cone":[0.7,0.5,0.4,0.4,0.9,0.7,0.5,1.3,0.4,0.4,0.7,0.4,0.7,1.0,1.5,0.5,0.9,1.8,0.9,1,1,0.8,0.4,0.8,0.7,0.4,3.0],"eighties_gargantuar":[0.1,0.1,0.1,0,0,0.1,0,0.2,0,0.1,0,0.1,0.4,0.1,0.2,0.2,0,0,0.2,0.0,0.1,0,0.1,0,0.1,0.1,0],"dummy":[1,1,1,1,1,1,1,1,1,8,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1],"camel_twohump":[0.1,0.2,1.5,1.0,1.2,0.2,1.3,7.8,1.4,3.5,0.3,2.6,0.2,2.9,3.5,1,1.2,0.6,0.4,1,1,0.1,0.1,0.8,0.1,0.2,1.1],"disco_mech":[0,0,0,0,1,0,0,0.2,0.1,0.3,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0.5],"pirate_gargantuar":[0.3,0.5,0.3,0.2,0.5,0.4,0.7,0.9,0.2,0.4,0.2,0.3,0.3,0.5,0.7,0.2,0.3,0.9,0.7,1,1,0,0.3,0.3,0.3,0.3,1.1],"furry":[0.9,1.4,0.9,0.8,1.0,2.0,1.1,2.5,0.6,1.0,0.7,0.8,0.9,1.4,2.1,0.8,1.0,3.3,2.0,1.5,2.8,1.1,0.8,0.9,0.8,0.9,2.6],"hellbird":[0,0,0,0.6,0.9,0,0,0.9,0.6,0.9,0,0,0,0.3,0,0.7,0.9,0,0,0,0.2,0,0,0.9,0,0,1.3],"dark_gargantuar":[0.3,0.5,0.3,0.2,0.4,0.5,0.5,0.9,0.2,0.4,0.2,0.3,0.3,0.5,0.7,0.2,0.3,0.9,0.7,1,1,0.0,0.3,0.3,0.3,0.3,1.1],"iceage_troglobite_cone":[0,1,4.3,1,0,1,2.1,2.0,1,5.5,1,1,1,8,0,1,1,1,1,1,1,2.9,1,1,1,1,8],"iceage_troglobite_bucket":[0,0,4.2,1,0,1,2.1,1.4,1,4.9,1,1,1,8,1,1,1,0,1,1,0,2.9,1,1,1,1,8],"barrel_ambush":[0.3,0.5,0.3,0.3,0.6,0.4,0.5,0.9,0.2,0.4,0.3,0.2,0.3,0.5,0.7,0.3,0.5,0.9,0.7,0.4,0.3,0.1,0.2,0.5,0.4,0.4,0],"groundshield":[5.0,5.1,5.0,1,1,5.0,1,5.2,1,4.9,1,4.9,4.9,5.2,5.0,1,1,5.0,5.2,1,5.8,5.1,4.9,1,5.0,4.7,5.3],"lostcity_lostpilot":[1.9,2.7,2.0,0.9,1.0,2.4,1.2,4.8,1.1,1.8,1.0,1.6,1.5,2.8,4.0,0.9,1.1,3.5,3.6,1.5,4.0,2.0,1.4,1.0,1.5,1.4,3.3],"doublewave":[0,0,0,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3,1.3],"triggerer_once":[8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8],"mummy_flag":[3.5,5.3,3.2,1.1,1.1,4.0,1.2,7.7,1.4,3.7,1.2,2.6,3.1,4.2,5.4,1,1.2,3.9,6.1,3.0,7.4,3.3,2.6,1.0,2.5,2.1,3.2],"lostcity_bug_garg":[1.2,0,1.3,0.9,0,1.6,0.7,2.9,0,1.3,1.0,1.1,1.1,1.5,2.7,0,1.0,0,2.0,2.7,2.4,0,0,1.0,0,0,2.2],"mummy":[3.4,4.9,3.2,1.0,1.2,4.0,1.3,7.7,1.4,3.4,1.3,2.6,2.9,4.8,5.9,1,1.2,3.7,5.3,3.9,5.1,2.8,2.6,1.1,2.6,2.3,3.5],"dino_armor1":[1.1,1.8,1.1,0.9,1.0,1.6,1.1,3.7,0.9,1.3,0.9,1.0,1.0,1.8,2.5,0.9,1.0,3.5,2.5,1.9,3.2,1.4,0.9,0.9,0.9,1.1,3.0],"iceage":[3.0,4.8,2.9,1.0,1.2,3.5,1.3,7.3,1.4,3.5,1.3,2.6,2.5,4.1,5.9,1.0,1.1,4.0,5.3,2.9,5.5,2.6,2.5,1.0,2.5,2.0,3.4],"iceage_armor1":[1.2,1.9,1.1,0.9,1,1.7,1.2,3.5,0.9,1.5,0.9,1.1,1.0,2.0,2.6,0.9,1.0,4.0,2.6,1.4,3.1,1.5,1.0,1.0,1.0,1.0,3.5],"prospector":[3.7,5.6,4,0.9,0.9,4.5,0.9,8,0.6,4.2,0.9,0.8,0.9,5.4,7.4,0.9,0.9,4.4,7.8,5.3,0.9,3.7,0.9,0.9,0.9,0.9,3.6],"lostcity_armor2":[0.6,0.9,0.7,0.5,0.9,0.9,0.8,1.9,0.4,0.7,0.5,0.5,0.9,0.9,1.3,0.5,0.7,2.0,1.3,1,1,0.3,0.5,0.6,0.5,0.7,3.2],"lostcity":[3.4,4.9,3.5,1.0,1.2,3.9,1.3,8,1.4,3.4,1.2,2.6,3.2,4.8,6.2,1.0,1.1,4,5.7,3.0,4.0,2.8,2.8,1.0,2.6,2.6,3.4],"iceage_armor2":[0.6,0.9,0.6,0.5,0.8,0.8,0.7,2.0,0.5,0.7,0.5,0.6,0.9,0.9,1.3,0.5,0.8,2.0,1.4,1,1,0.8,0.5,0.5,0.5,0.7,3.3],"swashbuckler":[1.2,1.4,1.2,1.1,1.2,1.3,1.3,1.6,1.2,1.2,1.3,1.2,1.2,1.3,1.4,1.0,1.2,1.4,1.4,1.2,1.5,1.2,1.1,1.0,1.1,1.3,1.3],"eighties_armor2":[0.7,0.9,0.6,0.4,0.7,0.8,0.9,1.8,0.4,0.7,0.5,0.5,0.9,0.9,1.3,0.5,0.7,2.0,1.4,0.5,2.2,0.5,0.5,0.6,0.5,0.7,2.9],"beach_surfer":[2.0,3.0,2.0,0.9,1.0,2.5,1.1,4.5,1.2,2.0,1.0,1.7,0.9,2.8,4.8,0.9,1.1,3.7,1.7,1.1,4.7,2.0,1.6,1.0,1.7,1.1,3.4],"modern_superfanimp":[1.7,2.8,1.6,1.4,1.4,2.1,1.4,4.3,1.8,1.9,1.4,1.5,1.5,2.4,3.5,1.4,1.8,4.4,3.5,2,7.8,2,1.8,1.8,1.4,1.8,3.7],"west_bull":[0.1,0.3,0.1,0.3,0.9,0.2,1.0,0.9,0.1,0.3,0.2,0.1,0.7,0.4,0.5,0.4,0.7,0.7,0.6,0.0,0.2,0,0.1,0.2,0.2,0.5,1.0],"iceage_dodo":[0.5,0.9,0.6,0.5,0.9,0.7,1.0,1.4,0.4,0.7,0.4,0.5,0.5,0.9,1.1,0.2,0.8,1.4,1.1,0.7,0.9,0.2,0.5,0.9,0.5,0.4,1.1],"explorer":[1.8,2.9,2.0,0.7,1.2,2.3,1.2,5.4,1.1,1.8,1.1,1.6,1.6,2.8,3.6,0.6,1.1,2.8,3.6,1.8,2.9,2.1,1.6,0.9,1.6,1.5,2.5],"beach_snorkel":[2.0,3.1,2.0,1.0,1.1,2.4,1.2,4.5,1.1,2.3,1.1,1.7,1.7,3.1,4.9,0.9,1.1,3.7,3.9,2.8,4.3,2.1,1.6,1,1.6,1.4,3.4],"dark_imp":[3.6,4.9,3.5,1.0,1.2,3.9,1.3,7.4,1.4,3.4,1.3,2.9,2.9,4.7,6.0,1.0,1.2,3.7,6.2,5.9,7.0,3.3,2.5,1.0,2.9,2.2,3.3],"eighties_mc":[2.0,2.9,1.8,0.9,1.1,2.5,1.2,4.9,1.1,2.2,1.0,1.8,1.8,2.7,3.8,0.9,1.1,3.2,3.7,1.8,3.8,1.8,1.6,1.0,1.6,1.4,2.8],"barrelroller":[0.5,0.8,0.5,0.3,1.1,0.7,0.9,1.7,0.9,1.2,0.9,1.1,0.6,0.9,1.1,0.5,0.6,0.7,0.9,0.2,0.5,0.0,0.4,0.7,0.4,0.6,1.6],"amber":[0.9,1.4,0.9,0.9,0.9,1.2,0.9,2.8,0.8,0.9,0.7,0.9,0.9,1.3,2.0,0.9,0.9,2.5,1.8,1,4.2,1.2,0.8,0.7,0.8,0.9,3.8],"lostcity_imp":[2.7,4.0,2.7,1.0,1.2,3.5,1.3,6.4,1.3,2.9,1.2,2.2,2.3,3.7,5.0,1,1.2,3.2,4.8,2.8,3.8,3.0,2.2,1.0,2.3,1.8,2.6],"lostcity_impporter":[1.9,2.8,2.1,0.9,1.1,2.5,1.2,4.8,1.1,2.2,1.0,1.6,1.6,2.7,4.1,0.9,1.1,3.8,2.7,3.1,3.9,2.2,1.4,1.0,1.5,1.4,3.2],"west_bullrider":[3.2,4.1,2.8,1.0,1.2,3.5,1.2,7.7,1.3,3.0,1.1,2.3,2.7,3.9,5.4,1.0,1.2,3.5,5.1,2.0,6.1,2.9,2.3,1.0,2.4,1.9,2.8],"dark_wizard":[0.3,0.5,0.3,0,0,0.3,0,8,0,0.3,0,0.2,0.2,0.5,0.7,0,0,0,0.8,0.3,0.4,0,0.2,0,0.2,0.1,0],"explorer_veteran":[0.4,0.7,0.4,0.1,0.5,0.7,1.1,1.2,0.2,0.4,0.2,0.3,0.4,0.6,1.1,0.2,0.3,1.6,1.1,0.3,0.7,0.3,0.3,0,0.3,0.3,1.3],"mech_cone":[0.2,0.3,0.2,0.1,0.3,0.3,0.6,0.8,0.1,0.2,0.1,0.2,0.3,0.3,0.5,0.1,0.2,0.9,0.5,0.1,1,0.1,0.2,0.2,0.2,0.2,2.6],"rascal_imp":[0.5,0.9,0.1,0.7,0.9,0.4,0.9,1.0,0.4,0.6,0.9,4.1,8,8,0.9,0.8,0.9,0.9,0.9,0.3,0.6,0.6,0.4,0.9,0.4,0.7,0.9],"chicken":[0,0,0.9,1.1,1.1,0,1.1,0.9,1.1,1.1,1.0,0,1.5,1.5,0,1.0,1.3,0.9,2.5,1.6,1.1,1.3,2.5,0.9,0,1.3,0],"pirate_captain":[0.5,1.1,0,0,1.1,0,1.3,3.4,0.9,0.6,1.1,0.5,0.1,3.2,4.5,1.0,1.1,3.1,1.0,0.9,0.1,0.4,0.5,1,0,0,1.7],"modern_balloon":[0,0,1.1,0.9,1.1,0,0,3.2,0.9,1.3,0.7,0,0,1.8,0,0,1.0,0,1.0,2.0,0,1.5,0,1.0,0,0,2.2],"camel_onehump":[0.2,0.3,2.0,1.0,1.2,0.2,1.3,7.8,1.5,3.5,0.3,2.6,0.3,3.6,3.8,1,1.2,0.9,0.5,1.9,1,0.2,0.2,1.0,0.2,0.2,1.6],"dark_armor3":[0.4,0.8,0.5,0.3,0.6,0.7,0.4,1.3,0.3,0.5,0.4,0.4,0.7,0.9,1.0,0.4,0.6,1.3,0.9,1,1,0,0.4,0.4,0.4,0.5,2.7],"eighties_breakdancer":[1.0,1.4,0.8,0.9,1.0,1.2,1.1,2.3,0.9,1.1,0.9,0.9,0.9,1.5,1.9,0.9,0.9,1.5,1.9,1.8,1.2,1.1,0.9,0.9,0.9,1.0,1.3],"pelican":[0.9,1.2,0.6,0.9,0.9,0.9,0,1.5,0.7,0.9,0.6,0.6,0.9,1.0,1.6,0.1,0.9,1.5,1.6,2.2,1.0,0.9,0.7,0.9,0.7,0,1.3],"beach_imp":[3.4,5.0,3.4,1.0,1.2,4.3,1.3,8,1.4,3.5,1.2,2.7,3.1,4.7,6.1,1.0,1.2,3.7,6.0,3.8,4.7,2.9,2.7,1.0,2.6,2.0,3.4],"cannon":[0.7,0.7,0.5,0.6,1,0.5,1.2,1.4,0.9,0.9,1,0.6,0.6,0.8,0.8,0.5,1,0.6,0.7,0,0.6,0.3,0.3,0,0.6,0.5,1.2],"egypt_gargantuar":[0.3,0.5,0.3,0.2,0.4,0.4,0.7,0.9,0.2,0.4,0.2,0.3,0.3,0.5,0.7,0.2,0.3,0.9,0.7,1,1,0.0,0.3,0.3,0.3,0.3,1.0],"eighties_arcade":[1,1.3,4.4,1,1,1,1,8,1,4.7,1,2.3,1,4.6,2.0,1,1,3.3,1.8,1,1,3.2,1,1,1,1,8],"beach_armor4":[0.4,0.6,0.4,0.2,0.5,1,0.5,0.9,0.3,0.4,0.3,0.3,0.4,0.6,0.9,0.3,0.4,1.3,0.9,0.2,1,0,0.3,0.2,0.3,0.4,3.5],"eighties_boombox":[2.6,3.9,2.4,1.0,1.2,3.5,1.2,7.7,1.2,2.7,1.1,2.2,2.3,3.7,5.1,1.0,1.2,3.9,4.9,2.6,5.2,2.6,2.1,1.0,2.1,1.6,3.7],"football_mech":[0.2,0.3,0.2,0.1,0.2,0.3,0.7,0.7,0.1,0.2,0.1,0.2,0.2,0.3,0.5,0.1,0.2,0.7,0.5,1,1,0.0,0.2,0.2,0.1,0.2,2.2],"iceage_gargantuar":[0.4,0.5,0.3,0.2,0.4,0.4,0.7,0.9,0.2,0.3,0.2,0.3,0.3,0.5,0.6,0.2,0.3,0.6,0.7,1,1,0.1,0.3,0.3,0.3,0.4,0.9],"barrel_basic":[0.9,0.9,0.9,0.8,0.9,0.8,0.9,1.7,0.9,0.9,0.7,0.9,0.8,1.1,1.6,0.9,0.9,1.3,1.1,0.8,1,0.9,0.9,0.8,0.8,0.8,3.2],"vegan":[1.3,2.0,1.4,0.9,1.1,1.6,1.1,3.3,0.9,1.3,0.9,1.1,1.1,1.9,3.1,0.9,1.0,2.5,2.8,0.8,3,1.7,1.1,1.0,1.1,1.1,2.3],"mummy_armor4":[0.3,0.5,0.3,0.3,0.5,0.5,0.4,1.0,0.2,0.4,0.3,0.3,0.5,0.6,0.9,0.3,0.4,1.3,0.8,1,1,0.0,0.3,0.3,0.3,0.3,2.6],"piano":[0.8,1.5,0.8,0.3,1.0,1,1.3,2.8,0.5,0.9,0.5,0.7,0.7,1.4,2.1,0.2,0.6,3.5,2.1,1,1,1.1,0.7,0.3,0.7,0.8,5.4],"future_gargantuar":[0.2,0.1,0.1,0,0.1,0.2,0.4,0.9,0,0.5,0,0.4,0.4,0.6,0.2,0.2,0,0.8,0.8,1,0.4,0.0,0.3,0.3,0.1,0.2,0.9],"beach_gargantuar":[0.3,0.5,0.3,0.2,0.4,0.4,0.9,0.9,0.2,0.4,0.2,0.3,0.3,0.5,0.7,0.2,0.3,0.9,0.7,0.3,1,0.0,0.2,0.3,0.3,0.3,1.1],"barrel_bucket":[0.3,0.4,0,0,0.9,0,0,0.9,0,0,0.7,0.3,0,1,1.5,0,0.9,1.0,0.8,1,1,0.0,0.3,0.8,0,0,3.1],"beach_fisherman":[8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8],"dark_king":[8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8,8],"gargantuar_mega":[0.0,0.1,0.0,0.0,0.0,0.0,0.2,0.4,0.0,0.0,0.0,0.0,0.0,0.1,0.2,0.0,0.0,0.4,0.2,1,0.0,0,0.0,0.0,0.0,0.0,1.1],"iceage_weaselhoarder":[0.1,1.9,0,0.8,0.9,0.2,0.9,4.5,0.9,1.1,0.9,0.7,0.9,0.5,1.0,0.8,1.0,0.3,1.3,0.5,0.7,0.9,0.1,0.8,0,0.4,4.0],"pirate_imp":[2.6,3.9,2.7,1.0,1.2,3.3,1.2,6.7,1.3,3.0,1.1,2.3,2.4,4,4.9,1,1.1,3.2,4.8,2.0,3.5,3.0,2.3,1.0,2.3,1.9,2.7],"iceage_troglobite_1block":[0,1.4,4.2,1,1,1,1,3.0,1,7.3,1,2.7,1,8,2.1,1,1,1.8,2.0,4.2,1,2.8,1,1,1,1,8],"camel_manyhump":[0.1,0.2,1.1,1.0,1.2,0.1,1.3,7.7,1.4,3.4,0.2,2.6,0.1,2.3,2.5,1,1.2,0.4,0.3,1,1,0.1,0.1,0.5,0.1,0.1,0.7],"pirate_barrel":[1.5,2.3,1.4,1.0,1.1,1.8,1.2,4.1,1.3,2.7,1.1,2.3,1.3,2.6,3.4,1.0,1.1,2.2,3.0,0.9,1.9,1.4,1.2,1.0,1.2,1.2,2.3],"beach_fisherman_land":[8,8,8,1,1,8,1,8,1,8,1,8,8,8,8,1,1,8,8,8,8,8,8,1,8,8,8],"iceage_troglobite_hellbird":[0,0,4.1,1,0,1,1,0,1,4.6,1,1,1,8,0,1,1,0,0,1,0,4.1,1,1,1,1,8],"triggerer_constant":[0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0],"death_cannon":[0,0,0,0,1,0,0,0,1,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0]},"same":{"cowboy":"mummy","cowboy_armor1":"dark_armor1","mummy_armor1":"dark_armor1","dark":"mummy","future_armor1":"dark_armor1","future":"mummy","dark_armor2":"mummy_armor2","cowboy_armor2":"mummy_armor2","pirate":"mummy","future_armor2":"mummy_armor2","pirate_armor2":"mummy_armor2","pirate_armor1":"dark_armor1","beach":"mummy","lostcity_bug_armor1":"lostcity_bug","beach_armor1":"dark_armor1","beach_armor2":"mummy_armor2","beach_fem_armor1":"dark_armor1","lostcity_bug_armor2":"lostcity_bug","beach_fem_armor2":"mummy_armor2","tutorial":"beach_fem","tutorial_armor1":"dark_armor1","tutorial_armor2":"mummy_armor2","pirate_armor4":"mummy_armor4","tutorial_armor4":"mummy_armor4"}};
export const holds = (gun, zombie) => { const i = HOLD.guns.indexOf(gun), row = HOLD.rows[HOLD.same[zombie] || zombie]; return i < 0 || !row ? null : row[i]; };
// The same for everything a level sends: every kind counts by its number, and nobody is held better than six at a time.
export function holdsLevel(gun, kinds) { let a = 0, n = 0; for (const [z, c] of kinds) { const q = holds(gun, z); if (q === null) continue; a += c * Math.min(6, q); n += c; } return n ? a / n : null; }
export function readLevel(s, state, visibility = "solver", profile = "t1-no-s") {
  state = strategyState(state, visibility);
  const intent = readIntent(state, s), hpOf = (id) => { const z = s.zombieMap.get(String(id).toLowerCase()); return z ? (z.hp || 0) + (z.armorHp || 0) : 300; };
  let n = 0, hp = 0, top = 0; const waves = [], kinds = {}; for (const w of state.waves || []) { let k = 0, h = 0; for (const a of w.actions || []) for (const z of a.zombies || []) { const c = Number(z.count) || 1, q = Math.min(20000, hpOf(z.id)); k += c; h += c * q; { const id = String(z.id).toLowerCase(); kinds[id] = (kinds[id] || 0) + c; } top = Math.max(top, q); } waves.push([k, h]); n += k; hp += h; }
  const mods = JSON.stringify((state.meta && state.meta.modules) || state.modules || state.source?.objects?.[0] || {});
  const bans = new Set([...(state.seedBank?.excludePlants || []).map((x) => String(x).toLowerCase()), ...(resolveBotProfile(profile).allowS?[]:S_REWARDS)]), preset = (state.seedBank?.presetPlants || []).map((p) => String(p.id || p).toLowerCase());
  return { ...intent, kinds: Object.entries(kinds), waves, frost: /iceage_hunter|FrostWind/i.test(JSON.stringify(state.waves || [])) || /FrostWind/i.test(mods), dear: preset.find((id) => { const e = s._makePacketEntry && s.plantMap?.has(id) && s._makePacketEntry(id, Number((state.seedBank?.presetPlants || []).find((p) => String(p.id || p).toLowerCase() === id)?.level) || 1, false, null, true); return e && e.cost >= 1000; }) || null, bans, preset, wallet: Number(s.maxSunCurrency) || 9900, sky: /SunDropper/.test(mods), slots: s.maxSeedSlots, zombies: n, hp, top, perWave: n / Math.max(1, waves.length), heavy: hp / Math.max(1, n), sun: Number(state.meta?.startingSun ?? 50),
    open: 45 - new Set((s.gridItems || []).filter((g) => g.col < 9 && g.row < 5 && /zombiepotion|slider/.test(String(g.id))).map((g) => g.col + 9 * g.row)).size,
    water: s.tideCol < 9, graves: (s.gridItems || []).filter((g) => /grave/.test(String(g.id))).length, stand: Boolean(state.challenges?.lastStand), noSunPlants: ["sunshroom", "sunflower"].every((x) => (state.seedBank?.excludePlants || []).map((q) => String(q).toLowerCase()).includes(x)) || Boolean(state.challenges?.lastStand) };
}
// A second sun plant exists to get round the recharge of the first one: more sun later, a slot and some early fire less now.
// It can pay only when the guns are dear and the first waves leave time to grow. Always taking two is no better than one
// (nine levels, 2026-12-30: 0.44 against 0.46), so such a deck is offered next to the plain one and the games decide.
export function roomForTwoSuns(gun, waves) { const hp = waves.map((w) => w[1]), start = hp.slice(0, 4).reduce((a, x) => a + x, 0) / Math.max(1, Math.min(4, hp.length)), peak = Math.max(0, ...hp); return Boolean(gun) && gun[0] >= 300 && hp.length >= 8 && peak > 3 * start; }
export const FLOWERS = { far: 4, want: 18, first: 12, calm: 12, rate: 4, brave: 5 };
// Resolve actual tier data through the same catalog/profile functions as the engine.
// Ranking is a teacher heuristic only: it never masks a legal tier or changes its stats.
// Action explosion Burns uses native 0xA10 (shield AND body, fire, ash).
// Keep the flags resolved from the same normal power/action, not tier-name guesses.
export function botDamageFlags(prof) {
  if(!prof)return [];
  const flags=new Set((prof.actionDamageFlags||[]).map(x=>String(x).toLowerCase()));
  if(prof.primaryAction?.Type==="explode"&&prof.primaryAction?.Burns)
    for(const f of ["hits_shield_and_body","fire","ash_death"])flags.add(f);
  return [...flags];
}
// Threat reduction estimate for ranking only, before special damage gates,
// invulnerability, fire multiplier or exact hit geometry. Native shield+body
// burns apply the full hit to the body even when a shield absorbs it.
// A body kill removes the threat including its remaining armor.
export function botHitValue(damage,flags,z) {
  const hp=Math.max(0,Number(z?.hp)||0), armor=Math.max(0,Number(z?.armorHp??z?.armor)||0);
  const d=Math.max(0,Number(damage)||0);
  if(flags.includes("hits_shield_and_body"))return hp>0&&d>=hp?hp+armor:Math.min(d,hp)+Math.min(d,armor);
  if(flags.includes("bypass_armor")||flags.includes("bypass_shield"))return Math.min(d,hp);
  return Math.min(d,hp+armor);
}
export function botTierMetrics(sim,id,tier) {
  const rec=sim.plantMap?.get(id);
  if(!rec)return null;
  const stat=sim._h1_getTierStat?.(rec,tier)||rec.tiers?.find(x=>x.tier===tier)||rec.tiers?.[tier-1];
  const prof=sim._h2_resolvePlantTierProfile?.(rec,tier);
  if(!stat||!prof)return null;
  const fw=prof.fwChain||rec.frameworkChain||[], has=x=>fw.includes(x);
  const instant=Boolean(sim._h2_isInstantTriggerFramework?.(fw,prof.tierProps)||prof.isInstantSunBurst||stat.isInstant||["explode","instant"].includes(prof.primaryAction?.Type));
  const producer=!has("PlantSolarSage")&&!has("PlantSolarTomato")&&(has("PlantSunflower")||has("PlantTwinSunflower")||has("PlantSunshroom")||has("PlantMarigold")||Number(prof.sunPowerNormal?.Amount)>0);
  const val=x=>typeof x==="number"&&Number.isFinite(x)?Math.max(0,x):0;
  const interval=val(prof.sunInterval), amount=val(prof.sunAmount);
  return {tier,cost:val(sim._h1_computePacketCost?.(rec,stat)??stat.cost),cooldown:val(stat.cooldown),hp:val(prof.hp??stat.hp),
    damage:val(prof.damage),explodeDamage:val(prof.explodeDamage),flags:botDamageFlags(prof),instant,fireInterval:val(prof.fireInterval),
    stun:Math.max(val(prof.stunDuration),val(prof.freezeDuration),val(prof.chillDuration),val(prof.butterDuration)),
    sunRate:producer&&interval>0&&interval<900000?amount/interval:0};
}
export function rankBotTiers(sim,id,tiers,context={}) {
  const metrics=tiers.map(t=>botTierMetrics(sim,id,t));
  if(metrics.some(x=>!x))return tiers.slice(); // absent engine evidence: do not invent comparative stats
  const bank=Number(context.sun??sim.sun??0),cap=context.maxSun??Infinity;
  // Low bank/spend-cap emphasizes cost, limited board and production objective emphasize rate per cell.
  const limited=Number(context.maxPlants)<30||Number(context.open)<15, needSun=Number(context.sunGoal)>0;
  const cheap=Number.isFinite(cap)||(!needSun&&!limited&&bank<100);
  const knownHP=Number(context.visibleThreatHp)||Infinity;
  const score=m=>{
    const recharge=Math.max(1,m.cooldown),cost=Math.max(1,m.cost+25), affordability=cheap?Math.sqrt(cost):cost**0.15;
    if(m.sunRate>0) {
      if(needSun||limited)return m.sunRate*(1+1/recharge)/affordability**0.35;
      if(cheap)return m.sunRate*(1+5/recharge)/cost;
      return m.sunRate*(1+10/recharge);
    }
    const burst=Math.max(m.damage,m.explodeDamage);
    const targets=context.visibleThreats||[];
    const damage=m.instant?(targets.length?targets.reduce((total,z)=>total+botHitValue(burst,m.flags,z),0)/targets.length:Math.min(knownHP,burst)):m.damage;
    if(damage>0)return (m.instant?damage/(recharge+10):damage/Math.max(0.1,m.fireInterval))*(1+0.01*m.stun)/affordability;
    if(m.stun>0)return m.stun/(recharge+1)/affordability;
    if(m.hp>0)return m.hp*(1+1/recharge)/affordability;
    return 0;
  };
  return metrics.slice().sort((a,b)=>score(b)-score(a)||a.tier-b.tier).map(m=>m.tier);
}
// Deck construction is a bounded search heuristic using actual resolved tier
// descriptors. This score is not a win probability. Distinct damage/control
// capabilities earn marginal coverage; multiple attackers remain legal when
// they improve cost, range, burst or sustained output. No authored waves are read.
const deckMetric=(d,k)=>typeof d?.metrics?.[k]==="number"&&Number.isFinite(d.metrics[k])?Math.max(0,d.metrics[k]):0;
const deckHasRole=(d,k)=>Array.isArray(d?.roles)&&d.roles.includes(k);
const deckCost=d=>deckMetric(d,"cost"), deckRecharge=d=>deckMetric(d,"recharge");
const deckDirectDps=d=>deckMetric(d,"directDps"), deckControl=d=>Number.isFinite(d.metrics?.controlPerSecond)?deckMetric(d,"controlPerSecond"):deckMetric(d,"controlDuration")/Math.max(1,deckRecharge(d));
const deckBurst=d=>deckMetric(d,"burstDamage"), deckProduction=d=>deckMetric(d,"sunRate"), deckHp=d=>deckMetric(d,"hitpoints")+deckMetric(d,"shieldHealth");
// Teacher-only footprint: schema5 deck vectors already have a trained ABI.
// Never silently reinterpret those vectors. Derive the chooser heuristic's
// physical reach directly from the currently resolved normal tier profile.
export function teacherDeckDescriptor(sim,id,tier=1){
  const d=describeDeckTier(sim,id,tier),rec=sim.plantMap?.get(id),prof=rec&&sim._h2_resolvePlantTierProfile?.(rec,tier);
  if(!prof)return d;
  const fw=prof.fwChain||rec.frameworkChain||[],act=prof.primaryAction||{},lb=prof.linearBurstNormal;
  let footprint=null;
  const rect=lb?.BoardAreaForDamage;
  if(rect&&[rect.mX,rect.mY,rect.mWidth,rect.mHeight].every(Number.isFinite)&&rect.mWidth>0&&rect.mHeight>0){
    footprint={source:"normal-linear-burst-damage-rect",frontTiles:Math.max(0,rect.mX+rect.mWidth)/64,backTiles:Math.max(0,-rect.mX)/64,rowsTall:rect.mHeight/76};
  }else if(fw.includes("PlantBonkchoy")){
    const r=act.RectTriggerRange;
    if(r&&[r.mX,r.mWidth].every(Number.isFinite)&&r.mWidth>0){
      // PlantBonkchoy native slot75 halves width and queries separately per
      // side in the plant's own row; full rect is not forward firing range.
      const half=Math.trunc(r.mWidth*.5);
      footprint={source:"normal-bonk-side-trigger-rect",frontTiles:Math.max(0,r.mX+2*half)/64,backTiles:Math.max(0,-r.mX)/64,rowsTall:1};
    }
  }
  if(!footprint)return d;
  const short=Math.max(footprint.frontTiles,footprint.backTiles)<=3;
  const roles=short&&lb?Array.from(new Set([...d.roles.filter(x=>x!=="ranged_attack"&&x!=="lane_attack"),"melee_attack",...(footprint.rowsTall>1.5?["area_attack"]:[])])):d.roles;
  return {...d,roles,traits:{...d.traits,teacherFootprint:{...footprint,short}}};
}
const deckRanged=d=>d?.traits?.teacherFootprint? !d.traits.teacherFootprint.short:
  !deckHasRole(d,"melee_attack")&&(deckHasRole(d,"ranged_attack")||deckHasRole(d,"lane_attack")||Number(d?.traits?.rangeTiles)>2.5);

const deckOneShot=d=>Boolean(d?.traits?.isInstant||d?.traits?.consumable||deckHasRole(d,"burst_attack"));
const deckDamage=d=>!deckOneShot(d)&&deckDirectDps(d)>0&&(deckHasRole(d,"ranged_attack")||deckHasRole(d,"melee_attack")||deckHasRole(d,"lane_attack")||deckHasRole(d,"area_attack"));
const deckRankBy=(pool,fn)=>[...pool].sort((a,b)=>fn(b)-fn(a)||a.id.localeCompare(b.id)||a.tier-b.tier);
const deckBookSignature=b=>[...b.deck].sort().map(id=>id+"@"+(b.tiers?.[id]??"?")).join(",");
export function planComplementaryBooks(descriptors,context,gifts=[],limit=8){
  const v=context||{}, slots=Math.max(0,Math.min(8,Math.floor(Number(v.slots)||0)));
  if (!slots||!Array.isArray(descriptors)||!descriptors.length)return [];
  // Unknown cost is not zero: leave the corresponding card for the legacy
  // exploratory picker instead of ranking it on an invented free price.
  const pool=descriptors.filter(d=>d&&typeof d.id==="string"&&d.traits?.exactProfileKnown===true&&Number.isFinite(d.metrics?.cost)&&d.metrics.cost>=0&&d.metrics.cost<=v.wallet);
  const giftSet=new Set(gifts), authored=pool.filter(d=>giftSet.has(d.id));
  const optional=pool.filter(d=>!giftSet.has(d.id));
  if(!optional.length||giftSet.size>=slots)return [];
  const cap=Number.isFinite(v.maxSun)?v.maxSun:Infinity, cheapGame=cap<Infinity||v.wallet<400;
  const restrictive=Number(v.maxLost)<25, few=Number(v.maxPlants)<30||Number(v.open)<15, protects=Boolean(v.line||v.protect?.length);
  const terrain=Boolean(v.water), graves=Number(v.graves)>0, wantSun=!v.noSunPlants&&!v.stand;
  const previewHP=Math.max(0,...(v.preview||[]).map(z=>Number(z.hp||0)+Number(z.armorHp||0)));
  const armored=Boolean((v.preview||[]).some(z=>Number(z.armorHp||0)>0));
  const directPool=optional.filter(d=>deckDamage(d)&&!d.traits?.manualAim&&deckCost(d)<=cap);
  if(!directPool.length&&!authored.some(deckDamage))return [];
  const previewCoverage=d=>{const rows=d.previewCompatibility||[];return rows.length?rows.filter(r=>r.status!=="blocked").length/rows.length:1;};
  const mainScore=d=>previewCoverage(d)*deckDirectDps(d)*(deckRanged(d)?1:.65)*(armored&&d.traits?.antiArmor?1.25:1)*(1+Math.min(v.comboGoal?.45:.25,deckMetric(d,"splashDamage")/Math.max(1,deckMetric(d,"damage"))*.05))/(1+(deckCost(d)/(cheapGame?125:300))**.6);
  // Compare different *opening functions*, not only persistent DPS. Use a
  // short nominal action window for a rough damage/cost comparison and actual
  // preview body/armor when available. This is not a simulation or win chance.
  const bank=Math.max(0,Number(v.sun)||0),preview=(v.preview||[]).filter(z=>Number(z.hp)>0);
  const earlyScore=d=>{
    const oneShot=deckOneShot(d), burst=deckBurst(d), direct=deckDirectDps(d);
    const nominalHit=oneShot?burst:direct*15;
    const flags=d.traits?.projectileFlags||[];
    const effect=preview.length&&nominalHit>0?preview.reduce((sum,z)=>sum+botHitValue(nominalHit,flags,z),0)/preview.length:nominalHit;
    const arm=oneShot?Number(d.traits?.armTime)||0:0, armDelay=oneShot&&Number.isFinite(d.traits?.armTime)?1/(1+arm/12):1;
    const reach=oneShot?(deckHasRole(d,"area_attack")||deckHasRole(d,"lane_attack")?1.1:1):(deckRanged(d)?1:.65);
    const affordable=deckCost(d)<=bank?1:1/(1+(deckCost(d)-bank)/100);
    const repeat=1/Math.sqrt(1+deckRecharge(d)/20);
    const hitScore=previewCoverage(d)*effect*reach*armDelay*repeat*affordable/(deckCost(d)+25);
    // Control can be its own opening candidate. No fabricated HP conversion:
    // it is ranked separately as a complementary response to the carry.
    return hitScore;
  };
  const controlScore=d=>(deckControl(d)+deckMetric(d,"controlDuration")/20)/(1+deckCost(d)/50)*(deckCost(d)<=bank?1:.6);
  const peakDirect=Math.max(0,...directPool.map(deckDirectDps)), earlyLimit=Math.max(100,Math.min(250,(Number(v.sun)||50)+125,v.wallet,cap));
  const covering=directPool.filter(d=>previewCoverage(d)>0), mainPool=covering.length?covering:directPool;
  const coverOutput=d=>previewCoverage(d)*deckDirectDps(d);
  const coveringPeak=Math.max(0,...mainPool.map(coverOutput));
  const carries=mainPool.filter(d=>coverOutput(d)>=coveringPeak*.5&&(!deckHasRole(d,"control")||coverOutput(d)>=coveringPeak*.7));
  const selectableMain=deckRankBy(carries.length?carries:mainPool,mainScore);
  const cheap=deckRankBy(directPool.filter(d=>deckCost(d)<=earlyLimit),earlyScore);
  const affordableResponses=optional.filter(d=>deckCost(d)<=earlyLimit&&deckCost(d)<=cap&&!d.traits?.manualAim&&(!restrictive||!deckOneShot(d)));
  const instantEarly=deckRankBy(affordableResponses.filter(d=>deckOneShot(d)&&deckBurst(d)>0),earlyScore);
  const controlEarly=deckRankBy(affordableResponses.filter(d=>deckHasRole(d,"control")),controlScore);
  const combinedEarly=deckRankBy([...cheap,...instantEarly.filter(d=>!cheap.includes(d))],earlyScore);
  const suns=deckRankBy(optional.filter(d=>deckProduction(d)>0&&deckCost(d)<=cap),d=>deckProduction(d)/Math.sqrt(1+deckCost(d)/50)*(1+4/Math.max(1,deckRecharge(d))));
  const walls=deckRankBy(optional.filter(d=>deckHasRole(d,"barrier")||deckHasRole(d,"armor")),d=>deckHp(d)/(1+deckCost(d)/100)/Math.sqrt(1+deckRecharge(d)));
  const cc=deckRankBy(optional.filter(d=>deckControl(d)>0||deckHasRole(d,"control")),d=>deckControl(d)/(1+deckCost(d)/100)+Math.min(2,deckDirectDps(d)/20));
  const bombs=deckRankBy(optional.filter(d=>deckBurst(d)>0&&deckHasRole(d,"burst_attack")),d=>Math.min(deckBurst(d),previewHP||deckBurst(d))/(1+deckCost(d)/100)/Math.sqrt(1+deckRecharge(d)));
  const pads=optional.filter(d=>d.traits?.isPad||deckHasRole(d,"terrain_support"));
  // Multiple strategies remain searchable. A second economy card only earns
  // priority when the economy/expensive threat profile warrants a separate slot.
  const styles=[
    {name:"balanced",primary:0,order:["economy","terrain","primary","control","wall","burst","utility"],secondSun:false},
    {name:"pressure",primary:1,opening:"persistent",order:["terrain","economy","primary","early","burst","control","wall","utility"],secondSun:false},
    {name:"control-and-damage",primary:0,order:["terrain","economy","primary","control","wall","burst","utility"],secondSun:false},
    {name:"protected-cells",primary:1,order:["terrain","economy","primary","wall","control","utility","burst"],secondSun:false},
    {name:"economy",primary:2,order:["terrain","economy","primary","secondSun","control","wall","burst"],secondSun:true},
    {name:"economy-instant",primary:2,opening:"instant",order:["terrain","economy","primary","early","secondSun","control","wall","burst"],secondSun:true},
    {name:"single-carry",primary:3,order:["economy","terrain","primary","wall","burst","utility","control"],secondSun:false},
    {name:"fast-response",primary:2,opening:"instant",order:["terrain","economy","early","primary","control","burst","wall","utility"],secondSun:false},
    {name:"high-output",primary:0,order:["terrain","economy","primary","burst","wall","utility","control"],secondSun:false,high:true}
  ];
  if(protects||restrictive)styles.unshift(styles.splice(styles.findIndex(x=>x.name==="protected-cells"),1)[0]);
  if(v.conditionGoal)styles.unshift(styles.splice(styles.findIndex(x=>x.name==="control-and-damage"),1)[0]);
  if(Number(v.sunGoal)>0&&!v.stand)styles.unshift(styles.find(x=>x.name==="economy"));
  const out=[],seen=new Set();
  for(const style of styles){
    const selected=[...authored], ids=new Set(gifts);let primary=null,early=null,defender=null,maker=null,controlPlant=null;
    const add=(d)=>{if(!d||ids.has(d.id)||ids.size>=slots||deckCost(d)>cap||(!wantSun&&deckProduction(d)>0))return false;ids.add(d.id);selected.push(d);return true;};
    const pick=(ranked)=>ranked.find(d=>!ids.has(d.id)&&deckCost(d)<=cap);
    const choosePrimary=()=>{
      if(authored.some(deckDamage)&&coverOutput(deckRankBy(authored.filter(deckDamage),mainScore)[0])>=coveringPeak*.7)return deckRankBy(authored.filter(deckDamage),mainScore)[0];
      const ranked=style.high?deckRankBy(carries.length?carries:mainPool,d=>previewCoverage(d)*deckDirectDps(d)*(deckRanged(d)?1:.6)):selectableMain;
      return ranked[style.primary%Math.max(1,ranked.length)]||ranked[0]||cheap[0];
    };
    for(const step of style.order){
      if(step==="terrain"&&terrain){add(pads.find(d=>d.traits?.isPad)||pads[0]);continue;}
      if(step==="economy"&&wantSun){maker=authored.find(d=>deckProduction(d)>0)||pick(suns);add(maker);continue;}
      if(step==="primary"){primary=choosePrimary();add(primary);continue;}
      if(step==="early"){
        // This step exists only in explicit exploratory response variants.
        // Expensive or slow main cards DO NOT imply a required second card.
        if(style.opening){
          const p0=primary||choosePrimary();
          const available=ranked=>ranked.find(d=>d.id!==p0?.id&&!ids.has(d.id));
          const mode=style.opening||"adaptive";
          // Distinct plausible opening variants; persistent gun may win,
          // but no forced duplicate DPS when a cheap timed response covers.
          const rank=mode==="persistent"?[cheap,combinedEarly,controlEarly]:mode==="instant"?[instantEarly,controlEarly,cheap]:mode==="control"?[controlEarly,combinedEarly]:[combinedEarly,controlEarly];
          early=rank.map(available).find(Boolean)||selected.find(d=>d.id!==p0?.id&&affordableResponses.includes(d));
          add(early);
        }
        continue;
      }
      if(step==="wall"){defender=authored.find(d=>deckHasRole(d,"barrier")||deckHasRole(d,"armor"))||pick(walls);add(defender);continue;}
      if(step==="control"){controlPlant=selected.find(d=>deckHasRole(d,"control")&&deckControl(d)>0)||pick(cc);add(controlPlant);continue;}
      if(step==="burst"&&!restrictive){add(pick(bombs));continue;}
      if(step==="secondSun"&&style.secondSun&&wantSun&&(Number(v.sunGoal)>0||deckCost(primary)>250||!v.sky)&&!few){add(pick(suns));continue;}
      if(step==="utility"&&graves){add(optional.find(d=>d.id==="gravebuster"&&!ids.has(d.id)));continue;}
    }
    // Rank remaining slots by marginal observed capabilities, not a whitelist.
    // A second attack card can still win on cell efficiency/splash/anti-armor
    // or a lower opening cost. Weak overlapping cards lose priority.
    while(ids.size<slots){
      const choices=optional.filter(d=>!ids.has(d.id)&&deckCost(d)<=cap&&(wantSun||deckProduction(d)<=0));
      if(!choices.length)break;
      const score=d=>{
        const roles=d.roles||[], comparison=compareDeckRoles(d,selected);
        const novelty=(comparison?.novelRoles?.length||roles.filter(r=>!selected.some(x=>deckHasRole(x,r))).length);
        const bestDps=Math.max(1,...selected.map(deckDirectDps));
        const improve=Math.max(0,deckDirectDps(d)-bestDps)/bestDps;
        const econ=deckProduction(d)>0?(selected.some(x=>deckProduction(x)>0)&&!style.secondSun?-3:1.5):-0;
        const output=deckDamage(d)?1.5*mainScore(d)/Math.max(1,...directPool.map(mainScore)):0;
        const duplication=selected.some(x=>deckDamage(x)&&deckDamage(d)&&deckRanged(x)===deckRanged(d)&&deckControl(x)===0&&deckControl(d)===0&&deckDirectDps(d)<deckDirectDps(x)*1.2&&deckCost(d)>=deckCost(x))?.8:0;
        const carryOverlap=deckDamage(d)&&deckControl(d)<=0&&selected.some(deckDamage)&&deckDirectDps(d)<=Math.max(...selected.filter(deckDamage).map(deckDirectDps))&&!comparison.novelRoles.some(r=>r!=="ranged_attack"&&r!=="melee_attack")?2:0;
        // Overlapping short-front investments compete for scarce safe
        // combat cells. Without an explicit protection/control/combo/line
        // reason, prefer some different reach or complementary other job.
        // Soft ranking only: forced cards and explicit variants are untouched,
        // and no option is removed when all available attackers are close.
        const anotherShort=deckDamage(d)&&!deckRanged(d)&&selected.some(x=>deckDamage(x)&&!deckRanged(x));
        const usefulSpecial=v.conditionGoal||v.comboGoal||protects||v.line||restrictive;
        const closeOverlap=anotherShort&&deckControl(d)<=0&&!usefulSpecial?3.5:0;
        const lossPenalty=restrictive&&deckHasRole(d,"burst_attack")?1.5:0;
        return 2*novelty+2*improve+output+econ+(deckControl(d)>0&&!selected.some(x=>deckControl(x)>0)?1.4:0)+(terrain&&d.traits?.isPad?3:0)+(graves&&d.id==="gravebuster"?2:0)+(armored&&d.traits?.antiArmor&&!selected.some(x=>x.traits?.antiArmor)?1:0)+(v.conditionGoal&&deckHasRole(d,"control")?1:0)+(v.comboGoal&&(deckHasRole(d,"area_attack")||deckHasRole(d,"burst_attack"))?.8:0)-duplication-carryOverlap-closeOverlap-lossPenalty;
      };
      const next=deckRankBy(choices,score)[0];if(!add(next))break;
    }
    if(!selected.some(deckDamage))continue;
    if(primary&&!ids.has(primary.id))primary=null;
    primary=primary||deckRankBy(selected.filter(deckDamage),mainScore)[0];
    if(maker&&!ids.has(maker.id))maker=null;
    if(early&&!ids.has(early.id))early=null;
    if(controlPlant&&!ids.has(controlPlant.id))controlPlant=null;
    if(defender&&!ids.has(defender.id))defender=null;
    const build=[];
    const place=(d,cols,extra={})=>{if(d&&ids.has(d.id)&&!d.traits?.manualAim) build.push({id:d.id,cols,...extra});};
    const wallCol=Math.min(7,Math.max(3,v.line?Math.ceil(v.line)+1:terrain?5:6));
    const opening=early, openingGun=opening&&deckDamage(opening)?opening:primary;
    if(maker)place(maker,[0]);
    // Protected actors get an actual durability role ahead of them if present.
    if(defender)for(const p of v.protect||[])place(defender,[Math.min(8,p.col+1)],{rows:[p.row],wall:1});
    if(openingGun)place(openingGun,deckRanged(openingGun)?[1]:[wallCol-1]);
    if(maker&&!few)place(maker,[1]);
    if(primary&&primary!==openingGun)place(primary,deckRanged(primary)?[2]:[wallCol-1]);
    if(controlPlant&&controlPlant!==primary&&controlPlant!==openingGun&&!deckOneShot(controlPlant))place(controlPlant,deckRanged(controlPlant)?[3]:[wallCol-1]);
    if(defender)place(defender,[wallCol],{wall:1});
    if(primary&&!few)place(primary,deckRanged(primary)?[2,3]:[wallCol-2]);
    const tiers=Object.fromEntries(selected.filter(d=>!giftSet.has(d.id)).map(d=>[d.id,d.tier]));
    const deck=[...ids], book={name:"semantic/"+style.name+"/"+primary.id,deck,tiers,build,wall:defender?.id||null,rescue:opening&&deckDamage(opening)?opening.id:null,rescueReach:opening&&deckRanged(opening)?9:1,wallFirst:protects?1:0,
      semantic:{source:"resolved-tier-capabilities-heuristic",primary:primary.id,early:opening?.id||null,openingKind:!opening?"none":deckOneShot(opening)?"instant-response":deckDamage(opening)?"persistent":"control",control:controlPlant?.id||null,economy:maker?.id||null,descriptorRoles:selected.map(d=>({id:d.id,tier:d.tier,roles:d.roles,normalFootprint:d.traits?.teacherFootprint??null,reachClass:deckDamage(d)?(deckRanged(d)?"long":"short"):null}))}};
    const key=deckBookSignature(book)+"|"+book.semantic.openingKind+"|"+(book.semantic.early||"");if(!seen.has(key)){seen.add(key);out.push(book);}
    if(out.length>=limit)break;
  }
  return out;
}
function semanticPickerBooks(s,state,v,profile,can){
  if(state.seedBank?.mode==="preset"||s.seedMode==="conveyor"||!s.plantMap?.size)return [];
  const bans=lockedIn(s,state), gifts=v.preset||[];
  const visiblePool=s._chooserRawPool||s.chooserPool||[];
  const ids=[...new Set([...gifts,...visiblePool.filter(x=>playerVisibleActor(x)&&!x.isBanned&&x.enabled!==false&&!x.isImitater).map(x=>String(x.id||"").toLowerCase())])].filter(id=>gifts.includes(id)||(!bans.has(id)&&can(id)));
  const preview=(s.streetPreviewZombies||[]).filter(playerVisibleActor).map(z=>s.zombieMap?.get(String(typeof z==="string"?z:z.id||z.type||"").toLowerCase())||z);
  const desc=[];
  for(const id of ids){
    const fixed=gifts.includes(id), given=(s.seedPackets||[]).find(x=>x.id===id);
    if(fixed&&given&&!playerVisibleActor(given))continue; // preserve authored slot, not an actionable role
    const options=fixed?[given?.tier||1]:allowedTiers(s,id,profile);
    // Retain every legal tier option as an experimental candidate; actual
    // selected descriptor is carried in the semantic book without remapping.
    for(const tier of options){
      const d=teacherDeckDescriptor(s,id,tier);
      if(d&&d.metrics&&Array.isArray(d.roles)){
        // Only the publicly previewed type's normal standing base HitRect
        // on a dry non-pirate board. No future water state or live trajectory.
        const dryGround=s.tideCol===99&&!v.water&&!s.stageInfo?.isPirateStage&&!s.m_stageModule?.isKindOf?.("PirateStage")&&!s.railMask?.some?.(col=>col?.some?.(Boolean))&&!s.nativeGroundTypes?.some?.(col=>col?.some?.(v=>v!==1));
        const prof=dryGround?s._h2_resolvePlantTierProfile?.(s.plantMap.get(id),tier):null;
        d.previewCompatibility=preview.map(z=>normalStraightCompatibility(prof,z,{dryGround,standing:true}));
        desc.push(d);
      }
    }
  }
  return planComplementaryBooks(desc,{...v,preview,slots:s.maxSeedSlots,noSunPlants:!!v.stand||!desc.some(d=>deckHasRole(d,"economy")),conditionGoal:Number(state.challenges?.zombieConditionsCount)>0,comboGoal:Number(state.challenges?.killCount)>0},gifts,8);
}

export function pickDecks(s, state, visibility = "solver", profile = "t1-no-s") {
  profile=resolveBotProfile(profile);
  const v = readLevel(s, state, visibility,profile), can = (id) => v.preset.includes(id) || (state.seedBank?.mode !== "preset" && !v.bans.has(id) && !lockedIn(s, state).has(id) && !(id === "puffshroom" && Number(state.challenges?.maxPlantsLost) > 0 && Number(state.challenges.maxPlantsLost) < 25) && allowedPlant(id, state.meta?.name,profile) && allowedTiers(s,id,profile).length>0), S1 = (id, cols, x = {}) => ({ id, cols, ...x }), MID = [2, 1, 3], out = [];
  const semantic=semanticPickerBooks(s,state,v,profile,can);
  const finish = (books) => {
    const slate=[...semantic,...books].slice(0,15);
    return slate.map((b,bi)=>{
    const deck=b.deck.filter(can);
    if(profile.id==="t1-no-s"&&!b.semantic)return {...b,deck};
    const tiers={};
    // Preview types are public. Do not use authored wave composition in player mode.
    const preview=(s.streetPreviewZombies||[]).filter(z=>!z.hidden).map(z=>s.zombieMap?.get(String(z.id||z.type||"").toLowerCase())||z);
    const visibleThreatHp=Math.max(0,...preview.map(z=>Number(z.hp||0)+Number(z.armorHp||0)));
    const optional=deck.filter(id=>!v.preset.includes(id));
    for(const [i,id] of optional.entries()){
      const options=rankBotTiers(s,id,allowedTiers(s,id,profile),{...v,visibleThreatHp,visibleThreats:preview});
      // First book uses the contextual ranking. Alternate books vary ONE tier,
      // including the last-ranked tier, so search can discover exceptions.
      if(b.semantic&&options.includes(b.tiers?.[id]))tiers[id]=b.tiers[id];
      else if(options.length)tiers[id]=options[bi>0&&(bi-1)%Math.max(1,optional.length)===i?(1+(bi-1)%Math.max(1,options.length-1))%options.length:0];
    }
    return {...b,deck,tiers};
    });
  };
  // A gun that costs a fortune (S-9's Akee, 1800) wins once it stands, so every other card has one job: pay for it, carry it
  // from row to row, undo what the level does to plants, hold a row, kill cheaply until then. Which plant does a job best
  // depends on the level and the account, so each job lists whatever is allowed and the games decide between the decks.
  if (v.dear) { const some = (...ids) => ids.filter(can), suns = v.noSunPlants ? [] : some("sunshroom", "sunflower", "primalsunflower", "twinsunflower").slice(0, 2), carry = some("escaperoot"), undo = v.frost ? some("hotpotato") : [], hold = some("wallnut", "tallnut", "primalwallnut", "endurian", "chardguard", "sweetpotato"), kill = some("jalapeno", "squash", "cherry_bomb", "iceburg"), mine = some("potatomine");
    const auto = { mind: 1, sec: 16, slack: 12, nearMax: 5, safe: 2.5, rear: 1, rich: 20, grow: 6, mines: 1, guard: 1, mineAt: [6, 5, 7], guardAt: [5, 6, 4], panic: 16, weak: 4, oven: 400, mineBy: 2, iceMin: 200, burn: 1100, burn0: 2200, patch: 0.35, cap1: suns.length > 1 ? 20 : 18, per: 3, near: 400, tight: 14, wallWave: 1, wallHp: 0, gunHold: 1200, save: 1.1, brave: 0, keep: 18 };
    const deal = (jobs, wall) => { const deck = [...new Set([v.dear, ...jobs.flat().filter(Boolean)])].slice(0, v.slots); if (!out.some((b) => String([...b.deck].sort()) === String([...deck].sort()))) out.push({ name: `${v.dear}/${deck.slice(1).join("+")}`, wall: deck.includes(wall) ? wall : null, rescue: null, wallFirst: 0, deck, build: [], auto }); };
    for (let i = 0; i < Math.max(3, hold.length, kill.length); i++) { const h = hold[i % (hold.length || 1)], k = kill[i % (kill.length || 1)], rest = [...kill, ...hold.slice(0, 1)];
      deal([suns, carry, undo, mine, h, k, rest], h); deal([suns.slice(0, 1), carry, undo, mine, h, k, rest], h); deal([suns, carry, undo, mine, k, rest], hold[0]); }
    return { level: { ...v, waves: undefined, bans: undefined, types: undefined }, books: finish(out.slice(0, 10)) }; }
  // Plants the level hands out take their slots first; what the bot chooses has to fit into the rest, most needed first.
  const gifts = state.seedBank?.mode === "preset" ? [] : v.preset; v.slots = Math.max(1, v.slots - gifts.length);
  const poor = v.wallet < 400 || v.maxSun < 4000, crowd = Math.min(1, v.perWave / 9);
  // how much a plant does for the sun that will really be there; tight limits on plants favour strong ones
  const worth = (id) => { const [cost, cd, one, many, reach] = GUNS[id]; if (!can(id) || cost > v.wallet) return -1; const d0 = one * (1 - crowd) + many * crowd * 0.6, h = holdsLevel(id, v.kinds), d = h === null ? d0 : Math.sqrt(d0 * Math.max(0.05, h) * 12); /* what it does on paper and what it did to these very zombies */ const price = v.maxPlants < 30 ? Math.sqrt(cost) : cost ** (poor || !v.sky ? 0.9 : 0.7); return d / price * (reach < 1.5 ? 0.8 : 1) * (reach > 6 && v.line ? 1.15 : 1) * (STRAIGHT.has(id) ? 1 / (1 + v.graves * 0.35) : 1); };
  const guns = Object.keys(GUNS).sort((a, b) => worth(b) - worth(a)).filter((g) => worth(g) > 0), cheap = guns.filter((g) => GUNS[g][0] <= 150)[0];
  const wall = can("wallnut") && !v.jump ? "wallnut" : "tallnut", maker = v.noSunPlants ? null : ["sunshroom", "primalsunflower", "sunflower"].find(can), maker2 = maker && !v.noSunPlants && v.maxPlants >= 30 && v.maxSun > 6000 && v.slots > 5 ? ["sunflower", "primalsunflower", "twinsunflower"].find((id) => id !== maker && can(id)) : null; // offered where roomForTwoSuns says so
  const W = v.line ? Math.min(8, Math.max(5, Math.ceil(v.line + 0.2))) : v.water ? 5 : 6, answers = [];
  if (v.water) answers.push("lilypad"); if (v.graves > 3) answers.push("gravebuster");
  answers.push(...(v.wallet >= 125 && v.heavy > 350 ? ["jalapeno", "squash"] : ["squash", "jalapeno"]), "potatomine", "iceburg", "guacodile", "chilibean");
  // Few plants may be lost, and a mine that goes off or a Squash that jumps is a lost plant. So the slots go to guns that shoot from
  // afar and stand at the back; of the plants that spend themselves only the one that clears a whole row comes along, for the worst moment.
  if (v.maxLost < 25) { const far = guns.filter((g) => GUNS[g][4] > 3); answers.length = 0; if (v.water) answers.push("lilypad"); answers.push(...far.slice(0, 3), "jalapeno", "tallnut", ...far.slice(3)); }
  // the free shroom (5 s recharge, about 690 damage before it wilts) holds the opening while the sun goes into flowers
  if (can("puffshroom") && !v.water && v.maxPlants >= 30) answers.push("puffshroom");
  const optionalRescue = gifts.find((id) => GUNS[id] && GUNS[id][0] <= 150) /* a gun already in the deck costs no slot */ || (v.maxLost < 25 ? ["peashooter", "cabbagepult"] : ["bonkchoy", "nightshade", "peashooter"]).find((id) => can(id) && GUNS[id][0] <= v.wallet);
  const deck = (...ids) => { const d = [...new Set(ids.filter(Boolean))]; for (const a of answers) if (d.length < v.slots && can(a) && !d.includes(a)) d.push(a); return d.slice(0, v.slots); };
  // Order of the user's own games: flowers first, a cheap puncher per row, a wall in front of it, then the strong gun
  // behind, and at last more guns over the oldest flowers.
  const lofty = v.air > 0.5 * v.zombies, frail = v.maxLost < 25, wall0 = wall, fire = Boolean(v.fire), few = v.maxPlants < 30;
  const kits = [["potatomine", "squash", "jalapeno", "iceburg"], ["jalapeno", "squash", "iceburg", "potatomine"], ["iceburg", "potatomine", "squash", "guacodile"]];
  if (fire) kits.unshift(["iceburg", "squash", "potatomine", "jalapeno"]);
  if (frail) { const far = guns.filter((g) => GUNS[g][4] > 3); kits.length = 0; for (let i = 0; i < 3; i++) kits.push([...far.slice(i, i + 3), "jalapeno"]); }
  if (lofty && !frail) { const g2 = guns.slice(0, 5); kits.length = 0; for (let i = 0; i < 3; i++) kits.push(["jalapeno", ...g2.slice(i, i + 2), "blover"]); } // mines, beans and lettuces wait for feet: against fliers those slots go to more guns
  // Hardly a cell is open: the sun piles up and the cells run out, so what counts is what a gun does for its CELL, not for its sun.
  // A cheap one opens every row, a strong one takes its place when it can be paid, and the next go wherever a cell opens up.
  if (v.open <= 12 && !few) { const strength = (id) => (can(id) && GUNS[id][4] > 6 ? holdsLevel(id, v.kinds) ?? GUNS[id][2] / 12 : -1), per = (g) => strength(g) / GUNS[g][0] ** 0.5, arms = Object.keys(GUNS).filter((g) => strength(g) > 0).sort((a, b) => per(b) - per(a)), start = arms.find((g) => GUNS[g][0] <= 150), mid = arms.find((g) => g !== start && GUNS[g][0] <= 200), strong = arms.filter((g) => GUNS[g][0] > 200).slice(0, 3);
    // Once cells open up it is the sun that runs short again: so one version grows flowers on them, the other goes straight for guns.
    for (const sunny of maker ? [1,0] : [0]) for(const g of strong){
      const d=deck(g,sunny?maker:null,"jalapeno","wallnut","iceburg",...strong);
      out.push({name:g+"/cells-direct"+(sunny?"+sun":""),wall:null,rescue:null,wallFirst:0,deck:d,build:[...(sunny?[S1(maker,[0])]:[]),S1(g,[1,2,3,4])].filter(b=>b.id&&d.includes(b.id))});
    }
    if (start) for (const sunny of maker ? [1, 0] : [0]) for (const g of strong) { const d = [...new Set([start, g, mid, sunny ? maker : null, "jalapeno", ...strong, "wallnut", "iceburg"].filter(Boolean))].filter(can).slice(0, v.slots);
      out.push({ name: g + "/cells" + (sunny ? "+sun" : ""), wall: null, rescue: start, wallFirst: 0, deck: d, build: [S1(start, [0]), ...(sunny ? [S1(maker, [1])] : [S1(g, [0], { up: [start] })]), S1(mid, [1, 2]), S1(g, [0, 1, 2, 3], { up: [start, mid], over: 1 }), S1(mid, [3, 4])].filter((b) => b.id && d.includes(b.id)) }); } }
  const make = (g, kit, tag, x = {}) => { const rescue=x.opening&&optionalRescue!==g?optionalRescue:null; const wall = x.wall || wall0; const reach = GUNS[g][4], near = reach < 2.5, R = few ? { rows: MID } : {}, L = [], flowers = x.flowerCols || [0, 1, 2];
    const guard = () => { for (const p of v.protect) if (!v.protect.some((q) => q.row === p.row && q.col > p.col)) L.push(S1(wall, [Math.min(8, p.col + 1)], { rows: [p.row], wall: 1 })); }; if (!maker) guard();
    if (maker) for (const c of flowers.slice(0, few ? 1 : 2)) { L.push(S1(maker, [c], R)); if (c === flowers[0]) guard(); }
    L.push(S1(wall, [W], { wall: 1, ...R }));
    if (rescue && rescue !== g) L.push(S1(tag === "instants" ? g : rescue, [W - 1], { rows: MID }));
    if (maker && !few && flowers[2] !== undefined) L.push(S1(maker, [flowers[2]]));
    if (rescue && rescue !== g) L.push(S1(rescue, [W - 1], R)); else L.push(S1(g, [W - 1], R));
    const rear = !few && v.rear >= 4 && (reach > 6 ? g : ["cabbagepult", "peashooter", "snowpea", "repeater"].find((x) => can(x) && x !== wall)); if (rear) L.push(S1(rear, [3])); // who lands behind the front meets a gun there too
    L.push(S1(g, [W - 2], { rows: MID }), S1(g, [W - 2], R));
    if (!few) { L.push(S1(g, near ? [W - 1] : [W - 3], { over: 1 }), S1(wall, [Math.min(8, W + 1)], { wall: 1 }), S1(g, [near ? W - 3 : 2], { over: 1 }), S1(g, [1], { over: 1 })); }
    const lone = tag === "instants", d = [...new Set([maker, x.two ? maker2 : null, g, wall, rear || null, rescue, v.water ? "lilypad" : null, v.graves > 3 && !v.water ? "gravebuster" : null].filter(Boolean))].filter((id) => can(id));
    for (const a of [...kit, ...(frail || lofty ? ["jalapeno", "tallnut"] : ["potatomine", "iceburg", "jalapeno", "squash", "chilibean", "celerystalker"]), ...(frail ? ["cabbagepult", "peashooter"] : ["bonkchoy", "cabbagepult", "peashooter"]).filter((x) => !d.includes(x)).slice(0, 2), ...(frail ? [] : ["spikeweed"])]) if (d.length < v.slots && can(a) && !d.includes(a)) d.push(a); // early worlds have few plants: no slot stays empty
    return { ...(v.maxLost < 25 ? { auto: { safe: 4.5, first: 3, nearMax: 2, brave: 14 } } : {}) /* a gun at the front is a plant given away: four and a half cells of room before it goes down */, name: g + "/" + tag + (x.two ? "+2suns" : "") + (rescue?"+optional-response":""), wall, rescue, wallFirst: v.line || v.protect.length ? 1 : 0, deck: d.slice(0, v.slots), build: L.filter((b) => can(b.id)) }; };
  const far = guns.filter((g) => !frail || GUNS[g][4] > 3), top = [...new Set([...far.filter((g) => GUNS[g][0] > 150).slice(0, 4), ...far.slice(0, 2)])].sort((a, b) => worth(b) * (GUNS[b][0] > 150 ? 1.4 : 1) - worth(a) * (GUNS[a][0] > 150 ? 1.4 : 1)).slice(0, 5);
  if (!few && !frail && !lofty) for (const g of top.slice(0, 3)) out.push(make(g, ["potatomine", "squash", "chilibean"], "instants"));
  if (!few && maker2) for (const g of top.filter((g) => roomForTwoSuns(GUNS[g], v.waves)).slice(0, 2)) out.splice(1, 0, make(g, kits[0], kits[0][0], { two: 1 }));
  for (const kit of kits) for (const g of top) out.push(make(g, kit, kit[0]));
  if(optionalRescue)for(const g of top.slice(0,2))out.push(make(g,kits[0],kits[0][0],{opening:true}));
  // Few plants may be lost: the front belongs to the one that wears its attackers down and survives them, the flowers sit out of reach
  // behind it, and the guns between the two are the ones that held these zombies best.
  if (frail && !few && can("endurian")) { const E = "endurian", gs = far.filter((g) => GUNS[g][0] > 150 && GUNS[g][0] <= 300).slice(0, 3), low = far.filter((g) => GUNS[g][0] <= 100)[0];
    out.unshift(...gs.map((g) => { const d = [...new Set([maker, E, g, "jalapeno", ...far, "tallnut"].filter((x) => x && can(x)))].slice(0, v.slots); return { name: g + "/thorns", wall: null, rescue: null, wallFirst: 0, deck: d, build: [...(maker ? [S1(maker, [0])] : []), S1(E, [4]), ...(maker ? [S1(maker, [1])] : []), S1(g, [2]), S1(g, [3]), S1(E, [5])] }; })); }
  // Flowers first: 9-3 with one and the same deck died in wave 9 with 6 flowers and was won with 14. Two kinds of sun plants recharge
  // side by side (Sunflower 12 s, Primal 25 s at tier 1), a dozen stand before the guns are paid, a cheap puncher in front holds meanwhile.
  if (!few && !frail && !lofty && maker) { const two = [...new Set(["primalsunflower", "sunflower", "sunshroom"].filter(can))].slice(0, 2), fist = ["bonkchoy", "nightshade", "wasabiwhip"].find(can), aim = far.filter((g) => GUNS[g][4] > 2.5).sort((a, b) => (holdsLevel(b, v.kinds) || 0) / GUNS[b][0] ** 0.4 - (holdsLevel(a, v.kinds) || 0) / GUNS[a][0] ** 0.4).slice(0, 3);
    const list = [0, 1].flatMap((w) => aim.map((g) => { const d = [...new Set([...two, v.water ? "lilypad" : null, g, w ? wall0 : null, "potatomine", "squash", "jalapeno", "chilibean", "iceburg"].filter((x) => x && can(x)))].slice(0, v.slots); return { name: g + "/flowers" + (w ? "+wall" : ""), deck: d, build: [], auto: { ...FLOWERS }, wall: wall0, rescue: "none", wallFirst: 0 }; }));
    out.unshift(...list); }
  if(profile.allowS&&out.length){
    const learnedS=["cherry_bomb","escaperoot","shrinkingviolet","gumnut","coldsnapdragon","akee","wintermelon"].filter(id=>can(id));
    const extra=[];
    for(const id of learnedS){
      const b=out.find(book=>book.deck.length>0&&!book.deck.includes(id));
      if(!b)continue;
      // Prefer an unused slot; otherwise swap only one non-essential fallback answer.
      const replace=b.deck.findLastIndex(k=>!v.preset.includes(k)&&!GUNS[k]&&!["sunflower","sunshroom","primalsunflower","twinsunflower","lilypad",b.wall].includes(k));
      if(b.deck.length<v.slots)extra.push({...b,name:b.name+"+"+id,deck:[...b.deck,id]});
      else if(replace>=0){const deck=b.deck.slice(), old=deck[replace];deck[replace]=id;extra.push({...b,name:b.name+"+"+id,deck,build:(b.build||[]).filter(q=>q.id!==old)});}
    }
    out.splice(Math.min(3,out.length),0,...extra);
  }
  if (!out.length) out.push({ name: "given", deck: [], build: [], wall: s.seedPackets.map((p) => p.id).find((x) => /wallnut|tallnut|endurian|chardguard|pumpkin/.test(x)), rescue: null, wallFirst: 0 }); // nothing to choose: play what the level hands out
  if (gifts.length) for (const b of out) b.deck = [...new Set([...gifts, ...b.deck])];
  return { level: { ...v, waves: undefined, bans: undefined, types: undefined }, books: finish(out.slice(0, 15)) };
}

