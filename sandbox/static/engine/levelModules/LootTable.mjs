/**
 * LootTable.mjs
 * Which zombies carry coins, gems and sprouts, and when they drop them.
 *   libPVZ2 sub_894154 rolls the drops of a level from the LootTable "DefaultLootTable",
 *   sub_8d417c hands them to the zombies of the wave lists, picked by WavePointCost,
 *   LootOverrideModuleProperties replaces the loot of a zombie type,
 *   sub_c40910 drops it once: when the zombie dies, is hypnotized or is caught in an ice block.
 */
import { dropLoot, zombieGroundPoint } from "../collectables/LawnCoins.mjs";
import { nativeFloatRange,nativeIntRange } from "../core/NativeRandom.mjs";
import { getZombieMeta } from "../core/UpdateCaches.mjs";

const ICE_BLOCKED_CONDITION = 57;

// LootSaveData is part of the player profile; here it lasts as long as the page
const savedEntries = new Map();

function moduleData(board, alias) {
  const modules = (board.catalog && board.catalog.levelModules) || [];
  const record = Array.isArray(modules) ? modules.find((m) => m && m.id === alias) : modules[alias];
  return (record && record.obb && record.obb.objdata) || null;
}

function wavePointCost(board, zombieId) {
  const meta = getZombieMeta(board, String(zombieId));
  return Number((meta && meta.props && meta.props.WavePointCost) ?? 100);
}

/** sub_894154: per table entry exactly one drop of Min..Max pieces at a random moment of every Period. */
export function rollLevelLoot(entries, lootKey, levelLength) {
  const drops = [];
  for (const entry of entries) {
    const period = Number(entry.Period);
    // world keys (Loot types 4..7) only fall in the game's own levels
    if (!(period > 0) || /Key$/i.test(entry.Type)) continue;
    if (entry.LevelLootKey && entry.LevelLootKey !== lootKey) continue;
    let saved = savedEntries.get(entry.UniqueId);
    if (!saved) {
      saved = { played: 0, nextDrop: Infinity, nextSchedule: 0 };
      savedEntries.set(entry.UniqueId, saved);
    }
    saved.played += levelLength;
    for (;;) {
      if (saved.nextDrop < saved.played) {
        const count = Number(entry.Min) + Math.floor(Math.random() * (Number(entry.Max) - Number(entry.Min) + 1));
        for (let i = 0; i < count; i++) drops.push(entry.Type);
        saved.nextDrop = Infinity;
      }
      if (!(saved.nextSchedule < saved.played)) break;
      saved.nextDrop = saved.nextSchedule + Math.random() * period;
      saved.nextSchedule += period;
    }
  }
  return drops;
}

// Base Zomboss setup 0xb5b13c invokes 0x894154 with null LootConfig
// and length5.0, writing its +0x548 vector. Null config admits only
// entries with empty LevelLootKey (0x892ef0..0x892f00). The supplied
// Solstice DefaultLootTable has no such entries; it makes no loot draws.
// Explicit profile/live-toggle hooks avoid inventing unavailable account state.
export function initNativeZombossLoot(board,z) {
  if(z._nativeZombossLootStack)return z._nativeZombossLootStack;
  const stack=z._nativeZombossLootStack=[];
  const table=moduleData(board,"DefaultLootTable");
  const profile=board.hooks?.nativeLootProfile;
  const eligible=(table?.Entries??[]).filter(e=>!e.LevelLootKey&&Number(e.Period)>0&&
    !/Key$/.test(e.Type)&&e.Type!=="LawnMower"&&(!e.World||e.World===profile?.world)&&
    (!e.EnabledAfter||profile?.completed?.includes(e.EnabledAfter))&&
    (!e.DisableViaLiveToggle||profile?.toggles?.[e.DisableViaLiveToggle]===false)&&
    (e.Type!=="Sprout"||profile?.sproutsAllowed===true));
  const schedules=[];
  for(const entry of eligible){
    let save=savedEntries.get(entry.UniqueId);
    if(!save){save={played:0,nextDrop:3.4028234663852886e38,nextSchedule:0};savedEntries.set(entry.UniqueId,save);}
    save.played+=5;schedules.push({entry,save,periods:0});
  }
  // 0x894204 increments each entry first, then 0x894284..0x8944a0
  // sweeps the entire vector repeatedly. Min/Max use native uniform int,
  // schedule uses the native float range; Gem limits 10 scheduled periods.
  let repeat;
  do{
    repeat=false;
    for(const row of schedules){
      const {entry,save}=row;
      if(entry.Type==="Gem"&&row.periods>=10)continue;
      if(save.nextDrop<save.played){
        const count=nativeIntRange(board,Number(entry.Min)|0,Number(entry.Max)|0);
        for(let i=0;i<count;i++)stack.push(entry.Type);
        save.nextDrop=3.4028234663852886e38;
      }
      if(save.nextSchedule<save.played){
        save.nextDrop=save.nextSchedule+nativeFloatRange(board,0,Number(entry.Period));
        save.nextSchedule+=Number(entry.Period);row.periods++;repeat=true;
      }
    }
  }while(repeat);
  return stack;
}

// Last dropped zombie of each LostCity wave receives the owner stack BACK
// element (bb53c0..bb53e4 -> c4c34c writes Zombie::m_loot +428).
export function transferNativeZombossLoot(z,child) {
  if(!child||!z?._nativeZombossLootStack?.length)return false;
  child.lootType=z._nativeZombossLootStack.pop();
  return true;
}

function planLevelLoot(board) {
  const waves = board.runtimeWaves || [];
  const plan = { waves, pending: [], spawned: 0 };
  board.m_lootPlan = plan;
  const alias = String((board.state && board.state.meta && board.state.meta.loot) || "");
  const config = alias ? moduleData(board, alias) : null;
  const table = moduleData(board, "DefaultLootTable");
  if (!config || config.Disable || !table || !Array.isArray(table.Entries)) return plan;

  let totalCost = 0;
  for (const wave of waves) {
    const listed =
      wave.zombies && wave.zombies.length
        ? wave.zombies
        : (wave.actions || []).flatMap((action) => board._h3_expandActionZombieList(action, action.fields || {}));
    for (const ze of listed) totalCost += wavePointCost(board, ze.id) * Math.max(1, Number(ze.count || 1));
  }
  if (!(totalCost > 0)) return plan;

  // sub_8d417c: LevelLength -1 means (waves - 10) / 3 + 4
  const length = Number(config.LevelLength ?? -1) >= 0 ? Number(config.LevelLength) : (waves.length - 10) / 3 + 4;
  plan.pending = rollLevelLoot(table.Entries, config.LevelLootKey, length)
    .map((type) => ({ type, at: Math.random() * totalCost }))
    .sort((a, b) => a.at - b.at);
  return plan;
}

function overrideFor(board, z) {
  const modules = (board.state && board.state.runtimeModules) || [];
  const type = String(z.id || z.typeName || "").toLowerCase();
  for (const module of modules) {
    if (module.objclass !== "LootOverrideModuleProperties") continue;
    for (const entry of (module.objdata && module.objdata.Overrides) || []) {
      const named = /RTID\(([^@)]+)/.exec(String(entry.ZombieType || ""));
      if (named && named[1].toLowerCase() === type) return String(entry.LootOverride || "");
    }
  }
  return null;
}

/** Called for every zombie that comes onto the board; board.m_waveSpawn marks the ones of the wave lists. */
export function assignZombieLoot(board, z) {
  if (!z) return;
  if (board.m_waveSpawn) {
    let plan = board.m_lootPlan;
    if (!plan || plan.waves !== board.runtimeWaves) plan = planLevelLoot(board);
    plan.spawned += wavePointCost(board, z.id);
    if (plan.pending.length && plan.pending[0].at < plan.spawned) z.lootType = plan.pending.shift().type;
  }
  const override = overrideFor(board, z);
  if (override !== null) z.lootType = override;
}

export function dropZombieLoot(board, z) {
  if (!z || z.m_lootDropped || !z.lootType) return;
  z.m_lootDropped = true;
  dropLoot(board, z.lootType, zombieGroundPoint(board, z));
}

/** A hypnotized or ice blocked zombie drops its loot at that moment. */
export function stepZombieLoot(board) {
  for (const z of board.zombies || []) {
    if (!z || !z.lootType || z.m_lootDropped) continue;
    if (z.hypnotized || board._r4_hasZombieConditionEnum(z, ICE_BLOCKED_CONDITION)) dropZombieLoot(board, z);
  }
}
