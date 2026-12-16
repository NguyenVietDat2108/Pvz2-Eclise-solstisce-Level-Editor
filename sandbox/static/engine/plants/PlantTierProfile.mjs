/**
 * PlantTierProfile.mjs
 * Resolves Solstice 1.0.2 Tier I / Tier II / Tier III plant statistics by merging
 * PLANTTYPES.json -> PLANTPROPERTIES.json -> PLANTLEVELS.json (FloatStats & StringStats).
 */

export function resolvePlantTierProfile(catalogRecord, requestedTier = 1) {
  const tierNum = Math.max(1, Math.min(3, Math.round(Number(requestedTier) || 1)));
  const tiers = Array.isArray(catalogRecord && catalogRecord.tiers) ? catalogRecord.tiers : [];
  const tierEntry =
    tiers.find((t) => Number(t.tier) === tierNum) ||
    tiers[tierNum - 1] ||
    tiers[0] ||
    null;

  const rawProps =
    (catalogRecord && catalogRecord.obb && catalogRecord.obb.props && catalogRecord.obb.props.objdata) || {};
  const tierProps = (tierEntry && tierEntry.props) || {};
  const floatStats = (tierEntry && tierEntry.floatStats) || {};
  const stringStats = (tierEntry && tierEntry.stringStats) || {};
  const actions = Array.isArray(catalogRecord && catalogRecord.actions) ? catalogRecord.actions : [];

  // Build suffix lookup (e.g. "Squash_PlantfoodZombiesToTarget" -> "PlantfoodZombiesToTarget")
  const suffixStats = {};
  for (const [k, v] of Object.entries(floatStats)) {
    const idx = k.indexOf("_");
    if (idx > 0 && idx + 1 < k.length) {
      suffixStats[k.slice(idx + 1)] = Number(v);
    }
  }

  const pickStat = (keys, fallback) => {
    const keyList = Array.isArray(keys) ? keys : [keys];
    for (const key of keyList) {
      if (tierProps[key] !== undefined && tierProps[key] !== null) return Number(tierProps[key]);
      if (floatStats[key] !== undefined && floatStats[key] !== null) return Number(floatStats[key]);
      if (suffixStats[key] !== undefined && suffixStats[key] !== null) return Number(suffixStats[key]);
      if (rawProps[key] !== undefined && rawProps[key] !== null) return Number(rawProps[key]);
    }
    return fallback;
  };

  const cost = Math.max(0, pickStat(["Cost"], Number((catalogRecord && catalogRecord.cost) ?? 100)));
  const hp = Math.max(1, pickStat(["Hitpoints", "Health"], Number((catalogRecord && catalogRecord.hp) ?? 300)));
  const cooldown = Math.max(
    0.25,
    pickStat(["PacketCooldown"], Number((catalogRecord && catalogRecord.cooldown) ?? 5.0))
  );
  const startingCooldown = Math.max(
    0,
    pickStat(["StartingCooldown"], Number((catalogRecord && catalogRecord.startingCooldown) ?? 0))
  );

  // Select tier-specific action when multi-tier actions are authored (e.g. Peashooter T3 Cosmic Pea)
  const primaryAction = actions[0] || {};
  const minFireCd = pickStat(
    ["ActionCooldownMin", "Cooldown", "CooldownTimeMin"],
    Number(primaryAction.CooldownTimeMin ?? 1.4)
  );
  const maxFireCd = pickStat(
    ["ActionCooldownMax", "CooldownMax", "CooldownTimeMax"],
    Number(primaryAction.CooldownTimeMax ?? minFireCd)
  );

  const actionDamage = pickStat(
    ["ActionDamageNormal", "ActionDamage", "AttackDamage"],
    Number(primaryAction.Damage ?? 0)
  );
  const actionProjectileDamage = pickStat(["ActionDamageProjectile"], actionDamage);
  const actionSplashDamage = pickStat(["ActionSplashDamage", "AttackSplashDamage"], 0);
  const actionDamagePf = pickStat(["ActionDamagePF", "ActionDamagePlantfood"], 0);
  const projectileVelocityX = pickStat(["ActionXVelocity", "AttackXVelocity"], 0);

  const plantFoodDuration = Math.max(
    0,
    pickStat(
      ["PlantFoodDurationSeconds"],
      Number((catalogRecord && catalogRecord.plantFoodDurationSeconds) ?? 2.0)
    )
  );
  const plantFoodPlayCount = Math.max(
    0,
    Math.round(
      pickStat(["PlantFoodPlayCount"], Number((catalogRecord && catalogRecord.plantFoodPlayCount) ?? 0))
    )
  );
  const plantFoodProjectileCount = Math.max(
    0,
    Math.round(
      pickStat(
        [
          "PlantFoodProjectileCount",
          "Bloomerang_PlantfoodProjectileCount",
          "XShot_PlantFoodProjectileCount",
          "PlantFoodForwardProjectileCount",
          "PFProjectileSpawnCount",
        ],
        Number(rawProps.PlantFoodProjectileCount ?? 60)
      )
    )
  );

  // Sun-shroom tier-capped growth stages (T1 -> Stage 2 [50 sun], T2 -> Stage 3 [75 sun], T3 -> Stage 1 [25 sun])
  let sunshroomMaxStage = 2;
  let sunshroomGrowTimes = [160, 999999];
  if (catalogRecord && catalogRecord.id === "sunshroom") {
    const phase1 = pickStat(["Almanac_Phase1GrowthTime"], tierNum === 1 ? 160 : tierNum === 2 ? 120 : 0);
    const phase2 = pickStat(["Almanac_Phase2GrowthTime"], tierNum === 2 ? 240 : 0);
    if (tierNum === 1) {
      sunshroomMaxStage = 2;
      sunshroomGrowTimes = [phase1 > 0 ? phase1 : 160, 999999];
    } else if (tierNum === 2) {
      sunshroomMaxStage = 3;
      sunshroomGrowTimes = [phase1 > 0 ? phase1 : 120, phase2 > 0 ? phase2 : 240];
    } else {
      sunshroomMaxStage = 1;
      sunshroomGrowTimes = [999999, 999999];
    }
  }

  return {
    tier: tierNum,
    cost,
    hp,
    cooldown,
    startingCooldown,
    fireCooldownMin: Math.max(0.08, minFireCd),
    fireCooldownMax: Math.max(0.08, Math.max(minFireCd, maxFireCd)),
    actionDamage,
    actionProjectileDamage,
    actionSplashDamage,
    actionDamagePf,
    projectileVelocityX,
    plantFoodDuration,
    plantFoodPlayCount,
    plantFoodProjectileCount,
    timeUntilArmed: pickStat(["TimeUntilArmed", "ArmingTime", "ArmTime"], Number(rawProps.TimeUntilArmed ?? 14.0)),
    chewTime: pickStat(["ChewTimeSeconds", "ChewTime"], Number(rawProps.ChewTime ?? 22.0)),
    squashNormalTargets: Math.max(1, Math.round(pickStat(["NormalZombiesToTarget"], 1))),
    squashPlantFoodTargets: Math.max(1, Math.round(pickStat(["PlantfoodZombiesToTarget"], 3))),
    bloomerangHitCount: Math.max(1, Math.round(pickStat(["BoomerangHitCount", "HitCount"], 3))),
    sunshroomMaxStage,
    sunshroomGrowTimes,
    pickStat,
    rawProps,
    tierProps,
    floatStats,
    stringStats,
    suffixStats,
    actions,
  };
}
