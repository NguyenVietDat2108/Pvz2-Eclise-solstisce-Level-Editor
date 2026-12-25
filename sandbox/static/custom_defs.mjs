/* Zombies and grid items a level defines itself.
 *
 * Forms taken from real levels:
 * - a zombie is a level ZombieType (its own alias) plus a props object, waves name it RTID(alias@CurrentLevel)
 *   (Custom.json w7_/w8_lostcity_*; ELM custom codes "general_template", "magician_template1")
 * - a grid item takes a free slot type of the game whose props the level provides (traptile_N, zombiepotion_N,
 *   gravestone_N...: GRIDITEMTYPES Properties @CurrentLevel); a level GridItemType with the slot's name carries the art
 *   groups (ELM custom code "traptile_1")
 */

const LOCAL = new Set(["CurrentLevel", "."]);
const low = (s) => String(s || "").toLowerCase();
const clone = (v) => (v === undefined ? v : JSON.parse(JSON.stringify(v)));
export const rtid = (v) => {
  const m = /^RTID\((.*)@([^@)]*)\)$/.exec(String(v || ""));
  return m ? { alias: m[1], domain: m[2] } : null;
};
const localRef = (alias) => `RTID(${alias}@CurrentLevel)`;
export const isTemplateId = (id) => /_template\d*$/.test(low(id));

// aliases are case sensitive: a slot type "gravestone_1" and its props "Gravestone_1" are two objects
function aliasMap(objects) {
  const map = new Map();
  for (const o of objects || []) for (const a of (o && o.aliases) || []) if (!map.has(String(a))) map.set(String(a), o);
  return map;
}
const localProps = (map, ref) => {
  const p = rtid(ref);
  return p && LOCAL.has(p.domain) ? map.get(p.alias) || null : null;
};
const typeDataOf = (rec) => (rec && rec.obb && rec.obb.type && rec.obb.type.objdata) || {};
const propsDataOf = (rec) => (rec && rec.obb && rec.obb.props && rec.obb.props.objdata) || null;

/** the game zombie a level type was made from: same class and artwork (preferring the same armour and health, as
 *  several zombies share a rig), else what TypeName names */
function zombieBase(catalog, td, props = {}) {
  const all = catalog.zombies || [];
  const real = all.filter((z) => !isTemplateId(z.id));
  const same = (z) => z.zombieClass === td.ZombieClass && z.popAnim === td.PopAnim;
  const armor = (list) => (list || []).map((r) => (rtid(r) ? rtid(r).alias : String(r))).join();
  const like = (z) => {
    const p = propsDataOf(z) || {};
    return (armor(p.ZombieArmorProps) === armor(props.ZombieArmorProps) ? 2 : 0) + (p.Hitpoints === props.Hitpoints ? 1 : 0) + (low(z.id) === low(td.TypeName) ? 4 : 0);
  };
  const twins = real.filter(same).sort((a, b) => like(b) - like(a));
  return twins[0]
    || real.find((z) => z.popAnim === td.PopAnim)
    || all.find((z) => low(z.id) === low(td.TypeName))
    || real.find((z) => z.zombieClass === td.ZombieClass)
    || null;
}
/** props of a shared (game) alias, read off any catalog record that uses it */
function sharedProps(records, ref) {
  const want = String(ref || "");
  const rec = records.find((r) => String(r.properties || "") === want && propsDataOf(r));
  return rec ? { objclass: rec.obb.props.objclass, objdata: propsDataOf(rec) } : null;
}

/** what the level declares: {zombies, grids}, each {kind, id, typeName, type, typeData, propsAlias, propsObj, props,
 *  propsClass, base, slot} */
export function readDefs(objects, catalog) {
  const map = aliasMap(objects), zombies = [], grids = [];
  const taken = new Set();
  const def = (kind, id, type, typeData, base, slot) => {
    const local = localProps(map, typeData.Properties || (base && base.properties));
    const shared = local ? null : sharedProps(kind === "zombie" ? catalog.zombies || [] : catalog.gridItems || [], typeData.Properties);
    const p = local || shared || null;
    const ref = rtid(typeData.Properties || (base && base.properties));
    return {
      kind, id, typeName: String(typeData.TypeName || id), type, typeData, base, slot,
      propsAlias: ref ? ref.alias : null, propsObj: local, props: (p && p.objdata) || {},
      propsClass: (p && p.objclass) || (base && base.propsClass) || (kind === "zombie" ? "ZombiePropertySheet" : "GridItemPropertySheet"),
    };
  };
  for (const o of objects || []) {
    if (!o || !o.objdata || !Array.isArray(o.aliases) || !o.aliases.length) continue;
    const id = String(o.aliases[0]);
    if (o.objclass === "ZombieType") {
      const own = localProps(map, o.objdata.Properties);
      const base = zombieBase(catalog, o.objdata, (own && own.objdata) || {});
      zombies.push(def("zombie", id, o, o.objdata, base, isTemplateId(id)));
      taken.add(`z:${low(id)}`);
    } else if (o.objclass === "GridItemType") {
      const slotRec = (catalog.gridItems || []).find((g) => low(g.id) === low(id));
      const sameArt = (g) => g.gridClass === o.objdata.GridItemClass && propsDataOf(g);
      const props = localProps(map, o.objdata.Properties);
      const base = (props && (catalog.gridItems || []).find((g) => sameArt(g) && g.popAnim === props.objdata.PopAnim))
        || (catalog.gridItems || []).find((g) => sameArt(g) && low(g.id) === low(o.objdata.TypeName)) || (catalog.gridItems || []).find(sameArt) || slotRec || null;
      grids.push(def("grid", id, o, o.objdata, base, Boolean(slotRec)));
      taken.add(`g:${low(id)}`);
    }
  }
  // game types that leave their props to the level (zombie templates, grid slots) the level filled in
  for (const z of catalog.zombies || []) {
    if (taken.has(`z:${low(z.id)}`) || !localProps(map, z.properties)) continue;
    const td = typeDataOf(z);
    // the zombie it stands in for by name (lostcity_template -> lostcity); a template of its own (general_template) keeps itself
    const stem = z.id.replace(/_template\d*$/i, "");
    zombies.push(def("zombie", z.id, null, td, (catalog.zombies || []).find((x) => low(x.id) === low(stem)) || z, true));
  }
  for (const g of catalog.gridItems || []) {
    if (taken.has(`g:${low(g.id)}`) || !localProps(map, g.properties)) continue;
    const props = localProps(map, g.properties);
    const sameArt = (x) => x.gridClass === g.gridClass && propsDataOf(x);
    const base = (catalog.gridItems || []).find((x) => sameArt(x) && x.popAnim === props.objdata.PopAnim) || (catalog.gridItems || []).find(sameArt) || g;
    grids.push(def("grid", g.id, null, typeDataOf(g), base, true));
  }
  return { zombies, grids };
}

/** catalog-shaped record of a level zombie, for palettes and pickers */
export function zombieRecord(def, catalog, map) {
  const base = def.base || {};
  const armors = [];
  for (const ref of def.props.ZombieArmorProps || []) {
    const p = rtid(ref);
    if (!p) continue;
    const local = map && LOCAL.has(p.domain) ? map.get(p.alias) : null;
    const a = local ? { id: p.alias, type: local.objdata.ArmorType, hp: Number(local.objdata.BaseHealth) || 0, flags: local.objdata.ArmorFlags || [] } : (catalog.armorMap || {})[p.alias];
    if (a) armors.push(a);
  }
  const num = (k, fallback) => (def.props[k] !== undefined ? Number(def.props[k]) : fallback);
  return {
    ...base,
    id: def.id,
    aliases: [def.id],
    typeName: def.typeName,
    name: base.name || def.id,
    zombieClass: def.typeData.ZombieClass || base.zombieClass,
    popAnim: def.typeData.PopAnim || base.popAnim,
    homeWorld: def.typeData.HomeWorld || base.homeWorld,
    properties: def.typeData.Properties || base.properties,
    propsClass: def.propsClass,
    hp: num("Hitpoints", base.hp),
    speed: num("Speed", base.speed),
    eatDps: num("EatDPS", base.eatDps),
    wavePointCost: num("WavePointCost", base.wavePointCost),
    artScale: num("ArtScale", 1),
    armors,
    obb: { type: def.type || (base.obb && base.obb.type), props: def.propsObj || { objclass: def.propsClass, objdata: def.props } },
    custom: true,
    baseId: base.id || def.id,
  };
}
export function gridRecord(def) {
  const base = def.base || {};
  return {
    ...base,
    id: def.id,
    aliases: [def.id],
    typeName: def.typeName,
    name: base.name || def.id,
    gridClass: def.typeData.GridItemClass || base.gridClass,
    propsClass: def.propsClass,
    properties: def.typeData.Properties || base.properties,
    hp: def.props.Hitpoints !== undefined ? Number(def.props.Hitpoints) : base.hp,
    popAnim: def.props.PopAnim || base.popAnim,
    obb: { type: def.type || (base.obb && base.obb.type), props: def.propsObj || { objclass: def.propsClass, objdata: def.props } },
    custom: true,
    baseId: base.id || def.id,
  };
}

let cache = null;
/** records of the level's own types; rebuilt when the object list changes */
export function records(objects, catalog) {
  if (!objects || !catalog || !catalog.zombies) return { zombies: [], grids: [], byId: new Map() };
  if (cache && cache.objects === objects && cache.n === objects.length && cache.catalog === catalog) return cache.out;
  const map = aliasMap(objects), defs = readDefs(objects, catalog);
  const out = { zombies: defs.zombies.map((d) => zombieRecord(d, catalog, map)), grids: defs.grids.map(gridRecord), defs, byId: new Map() };
  for (const r of out.zombies) out.byId.set(`z:${low(r.id)}`, r);
  for (const r of out.grids) out.byId.set(`g:${low(r.id)}`, r);
  cache = { objects, n: objects.length, catalog, out };
  return out;
}
export const forget = () => { cache = null; };

/* ------------------------------------------------------------------ making and changing them */
const usedAliases = (doc, catalog) => {
  const s = new Set([...aliasMap(doc.objects).keys()].map(low));
  for (const z of catalog.zombies || []) s.add(low(z.id));
  for (const g of catalog.gridItems || []) s.add(low(g.id));
  return s;
};
export function freeAlias(doc, catalog, wanted) {
  const used = usedAliases(doc, catalog);
  const stem = String(wanted || "custom").replace(/[^A-Za-z0-9_]+/g, "_").replace(/^_+|_+$/g, "") || "custom";
  if (!used.has(low(stem))) return stem;
  for (let i = 2; ; i++) if (!used.has(low(`${stem}_${i}`))) return `${stem}_${i}`;
}
export const aliasTaken = (doc, catalog, alias) => usedAliases(doc, catalog).has(low(alias));

/** a template TypeName nothing in the level uses, so the zombie counts as its own kind (Custom.json w8_* does this) */
export function freeTypeName(doc, catalog, zombieClass) {
  const map = aliasMap(doc.objects);
  const used = new Set((doc.objects || []).filter((o) => o && o.objclass === "ZombieType").map((o) => low(o.objdata && o.objdata.TypeName)));
  const text = low(JSON.stringify(doc.objects || []));
  const free = (z) => isTemplateId(z.id) && !used.has(low(z.typeName || z.id)) && !map.has(z.id) && !localProps(map, z.properties)
    && !text.includes(`rtid(${low(z.id)}@`) && rtid(z.properties) && LOCAL.has(rtid(z.properties).domain);
  const pool = (catalog.zombies || []).filter(free);
  const best = pool.find((z) => z.zombieClass === zombieClass) || pool[0];
  return best ? String(best.typeName || best.id) : null;
}

/** declares a new zombie made from `from` (a catalog record or a level record); returns its alias */
export function addZombie(doc, catalog, from, { alias, props, distinct }) {
  const id = freeAlias(doc, catalog, alias || `custom_${from.baseId || from.id}`);
  const typeData = clone(typeDataOf(from));
  const propsAlias = freeAlias(doc, catalog, `${id}_props`);
  const typeName = distinct ? freeTypeName(doc, catalog, typeData.ZombieClass) || typeData.TypeName : typeData.TypeName;
  typeData.TypeName = typeName;
  typeData.Properties = localRef(propsAlias);
  const data = clone(props || propsDataOf(from) || {});
  delete data._src;
  doc.objects.push({ aliases: [id], objclass: "ZombieType", objdata: typeData });
  doc.objects.push({ aliases: [propsAlias], objclass: (from.obb && from.obb.props && from.obb.props.objclass) || from.propsClass || "ZombiePropertySheet", objdata: data });
  return id;
}

/** slot types of a grid class that leave their props to the level, and whether this level already uses them */
export function gridSlots(doc, catalog, gridClass) {
  const map = aliasMap(doc.objects);
  return (catalog.gridItems || [])
    .filter((g) => g.gridClass === gridClass && rtid(g.properties) && LOCAL.has(rtid(g.properties).domain))
    .map((g) => ({ id: g.id, rec: g, propsAlias: rtid(g.properties).alias, used: map.has(g.id) || map.has(rtid(g.properties).alias) }));
}

/** fills a free slot of `from`'s grid class with its own stats; returns the slot name, or null when all are taken */
export function addGrid(doc, catalog, from, { props }) {
  const slot = gridSlots(doc, catalog, from.gridClass).find((s) => !s.used);
  if (!slot) return null;
  const typeData = clone(typeDataOf(slot.rec));
  typeData.TypeName = typeData.TypeName || slot.id;
  typeData.GridItemClass = from.gridClass;
  typeData.Properties = localRef(slot.propsAlias);
  const groups = [...(typeData.ResourceGroups || []), ...(typeDataOf(from).ResourceGroups || [])];
  if (groups.length) typeData.ResourceGroups = [...new Set(groups)];
  const data = clone(props || propsDataOf(from) || {});
  delete data._src;
  doc.objects.push({ aliases: [slot.id], objclass: "GridItemType", objdata: typeData });
  doc.objects.push({ aliases: [slot.propsAlias], objclass: (from.obb && from.obb.props && from.obb.props.objclass) || from.propsClass || "GridItemPropertySheet", objdata: data });
  return slot.id;
}

/** new stats for something the level already declares */
export function setProps(doc, def, props) {
  const map = aliasMap(doc.objects);
  const data = clone(props);
  delete data._src;
  const have = def.propsAlias && map.get(def.propsAlias);
  if (have) have.objdata = data;
  else doc.objects.push({ aliases: [def.propsAlias], objclass: def.propsClass, objdata: data });
}

/** removes the declaration (its type object and, when nothing else points at them, its props) */
export function removeDef(doc, def) {
  const map = aliasMap(doc.objects);
  const type = def.type ? map.get(def.id) : null;
  const drop = new Set();
  if (type && (type.objclass === "ZombieType" || type.objclass === "GridItemType")) drop.add(type);
  const props = def.propsAlias && map.get(def.propsAlias);
  if (props) {
    const rest = JSON.stringify(doc.objects.filter((o) => !drop.has(o) && o !== props));
    if (!rest.includes(`RTID(${def.propsAlias}@`)) drop.add(props);
  }
  doc.objects = doc.objects.filter((o) => !drop.has(o));
}

/** where the level uses it: wave numbers, placed cells, other objects */
export function usesOf(state, doc, def) {
  const id = low(def.id), out = { waves: [], cells: 0, other: [] };
  const named = (v) => low(rtid(v) ? rtid(v).alias : v) === id;
  (state.waves || []).forEach((w, i) => {
    let hit = false;
    for (const a of (w && w.actions) || []) {
      if (!a) continue;
      for (const z of a.zombies || []) if (z && named(z.id)) hit = true;
      if (JSON.stringify(a.fields || {}).toLowerCase().includes(def.kind === "zombie" ? `"${id}"` : id)) hit = true;
    }
    if (hit) out.waves.push(i + 1);
  });
  const lawn = state.lawn || {};
  if (def.kind === "grid") out.cells = (lawn.gridItems || []).filter((g) => g && named(g.id)).length;
  for (const z of state.initialZombies || []) if (def.kind === "zombie" && z && named(z.id)) out.cells++;
  // anything else in the file that names it (modules, spawners, challenges, traps)
  const own = new Set([String(def.id), String(def.propsAlias)]);
  for (const o of doc.objects || []) {
    if (!o || (o.aliases || []).some((a) => own.has(String(a)))) continue;
    if (/^(WaveManagerProperties|SpawnZombies\w*WaveActionProps|SpawnGravestonesWaveActionProps|InitialGridItemProperties|InitialZombieProperties)$/.test(o.objclass)) continue;
    const text = JSON.stringify(o.objdata || {}).toLowerCase();
    if (text.includes(`rtid(${id}@`) || text.includes(`"${id}"`)) out.other.push((o.aliases || [o.objclass])[0]);
  }
  return out;
}

if (typeof window !== "undefined") window.SolsticeCustomDefs = { records, forget, readDefs, isTemplateId };
