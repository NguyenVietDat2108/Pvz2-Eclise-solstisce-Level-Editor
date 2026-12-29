import { nativePlantActionDamage } from "./PlantConditionTracker.mjs";
/**
 * PlantIceBloom.mjs
 * Pure ES6 implementation of libPVZ2.so PlantIceBloom.
 * RTTI Inheritance: PlantIceBloom -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x247aeb8 (121 virtual slots)
 * Bound Solstice Entities: icebloom
 */
import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework, boxesOverlap600p } from "./PlantFramework.mjs";

function cppResolvePlantEntity(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppGetLayoutMetrics() {
  const shared = typeof window !== "undefined" ? window.PvZ2ApkShared : null;
  const lawnX = Number((shared && shared.LAWN_X) ?? 457.0);
  const lawnY = Number((shared && shared.LAWN_Y) ?? 107.36);
  const cellW = Number((shared && shared.CELL_W) ?? 98.304);
  const cellH = Number((shared && shared.CELL_H) ?? 116.736);
  const cols = Number((shared && shared.COLS) ?? 9);
  const rows = Number((shared && shared.ROWS) ?? 5);
  return { lawnX, lawnY, cellW, cellH, cols, rows };
}

function cppResolveIceBloomProps(board, p, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object" && Object.keys(resolved).length > 0) {
      return resolved;
    }
  }
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    const prof = pcat ? board._h2_resolvePlantTierProfile(pcat, p.tier || 1) : null;
    if (prof && prof.tierProps) {
      return prof.tierProps;
    }
  }
  const rawOd = (p && p.plantCat && p.plantCat.obb && p.plantCat.obb.props && p.plantCat.obb.props.objdata) ||
                (p && p.obb && p.obb.props && p.obb.props.objdata);
  return (rawOd && typeof rawOd === "object") ? rawOd : {};
}

function cppResolveAttack1Timings(board, p) {
  // PlantAnimRig_IceBloom play-attack1 slot (0xf9eb10) plays "attack1" (58f @ 30fps = 1.9333s; f0 Play_Plant_IceBloom_Attack, f18 = 0.60s use_action)
  let durSec = 58.0 / 30.0;
  let useActionSec = 18.0 / 30.0;
  const rigApi = typeof window !== "undefined" ? window.SolsticeAnimRig : null;
  if (board && p && typeof board._getPam === "function" && rigApi) {
    const pamId = typeof board._plantPamId === "function" ? board._plantPamId(p) : p.id;
    const pam = board._getPam("plant", pamId);
    if (pam && pam.clips && pam.clips.attack1) {
      if (typeof rigApi.getClipDuration === "function") {
        const d = Number(rigApi.getClipDuration(pam, "attack1", durSec));
        if (d > 0.1) durSec = d;
      }
      if (typeof rigApi.getClipEventTime === "function") {
        const evT = Number(rigApi.getClipEventTime(pam, "attack1", ["use_action"], useActionSec));
        if (evT > 0.05 && evT < durSec) useActionSec = evT;
      }
    }
  }
  return { durSec, useActionSec };
}

function cppGetPlantBoardCoords600p(p) {
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const bx = (p && typeof p.worldX === "number")
    ? (200.0 + ((p.worldX - lawnX) / cellW) * 64.0)
    : (200.0 + (Number((p && p.col) || 0) + 0.5) * 64.0);
  const rowVal = (p && p.cartRef && typeof p.cartRef.rowPos === "number")
    ? p.cartRef.rowPos
    : Number((p && p.row) || 0);
  const by = 160.0 + rowVal * 76.0 + 62.0;
  return { bx, by, rowVal };
}

function cppZombieOverlapsActionRect(board, p, z, rectSpec) {
  if (!rectSpec || typeof rectSpec.mWidth !== "number" || typeof rectSpec.mHeight !== "number") {
    return true;
  }
  const { lawnX, cellW } = cppGetLayoutMetrics();
  const { bx, by } = cppGetPlantBoardCoords600p(p);
  const actionBox = {
    mX: bx + Number(rectSpec.mX || 0),
    mY: by + Number(rectSpec.mY || 0),
    mWidth: Number(rectSpec.mWidth || 0),
    mHeight: Number(rectSpec.mHeight || 0),
  };
  let zBox = null;
  if (board && typeof board._getZombieCollisionRectBoard === "function") {
    zBox = board._getZombieCollisionRectBoard(z);
  }
  if (!zBox || typeof zBox.mWidth !== "number") {
    const zBx = 200.0 + ((Number(z.x || 0) - lawnX) / cellW) * 64.0;
    const zRow = typeof z.visualRow === "number" ? z.visualRow : Number(z.row || 0);
    const zBy = 160.0 + zRow * 76.0 + 64.0;
    zBox = { mX: zBx - 18.0, mY: zBy - 85.0, mWidth: 36.0, mHeight: 90.0 };
  }
  return boxesOverlap600p(actionBox, zBox);
}

function cppResolveConditionName(board, fallbackName) {
  if (board && typeof board._h2_resolveCondName === "function") {
    return board._h2_resolveCondName(fallbackName) || fallbackName;
  }
  return fallbackName;
}

function cppSpawnIceBlockAtZombie(board, z, iceBlockHp) {
  // IceBloomProps (sub_f9d294 @ 0xf9d294): IceBlockHealth = 100 -> GRIDITEMTYPES.json zombietarget_iceblock
  if (!board || typeof board.spawnGridItem !== "function" || !z) return null;
  const { lawnX, cellW, cols, rows } = cppGetLayoutMetrics();
  const zCol = Math.max(0, Math.min(cols - 1, Math.floor((Number(z.x || 0) - lawnX) / cellW)));
  const zRow = Math.max(0, Math.min(rows - 1, Math.round(Number(z.row || 0))));
  const hasExisting = Array.isArray(board.gridItems) && board.gridItems.some(
    (g) => g && g.col === zCol && g.row === zRow && String(g.id || "").toLowerCase() === "zombietarget_iceblock" && Number(g.hp || 0) > 0
  );
  if (hasExisting) return null;
  const before = new Set(Array.isArray(board.gridItems) ? board.gridItems : []);
  board.spawnGridItem("zombietarget_iceblock", zCol, zRow);
  const created = Array.isArray(board.gridItems)
    ? board.gridItems.find((g) => !before.has(g))
    : null;
  if (created && iceBlockHp > 0) {
    created.hp = iceBlockHp;
    created.maxHp = iceBlockHp;
  }
  return created;
}

export class PlantIceBloom extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247aeb8",
    virtualSlotCount: 121,
    rttiChain: ["PlantIceBloom", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["icebloom"],
    referencedClipsAndEvents: ["Play_Reverse_Explosion"],
  });

  constructor(plantEntity, className = "PlantIceBloom") {
    super(plantEntity, className);
    this.m_actionFired = false;
    this.m_elapsedSec = 0;
    this.m_clipDurSec = 58.0 / 30.0;
    this.m_useActionSec = 18.0 / 30.0;
  }

  // PlantIceBloom::vfunc_7 @ 0xf9d8ac
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // sub_127323c(m_plant): only arm instant sequence on active battle board
    const p = cppResolvePlantEntity(this);
    if (!p) return 0;
    const isBattleActive = !board || !board.mode || board.mode === "battle";
    if (!isBattleActive) return 0;

    const sortOffset = this.getRenderSortOffset();
    const canEat = Boolean(this.canBeTargetedByZombieEat());
    const canDamage = Boolean(this.canBeDamagedByZombies());
    this.isPlantIncapacitated();
    const untargetableLow = Boolean(this.isPlantUntargetableLow());

    const { durSec, useActionSec } = cppResolveAttack1Timings(board, p);
    // sub_5c70e8 @ 0x5c70e8 binds PopAnim "use_action" (f18 = 0.60s) & stop delegates; PlantAnimRig_IceBloom play-attack1 slot (0xf9eb10) plays "attack1" (state 14)
    this.m_actionFired = false;
    this.m_elapsedSec = 0;
    this.m_clipDurSec = durSec;
    this.m_useActionSec = useActionSec;

    p.renderSortOffset = sortOffset;
    p.invulnerable = !canEat && !canDamage;
    p.untargetableLow = untargetableLow;
    p.canPlantfood = false;
    // *(int32_t*)(m_plant + 0xc8) = 0x7f7fffff (FLT_MAX) disables generic weapon cooldown firing
    p.fireTimer = 3.4028235e38;
    // Manage full 58-frame "attack1" lifecycle in updatePlantAbility (0xf9e3c8) instead of generic 0.62s instantFuse splice
    p.instantFuse = 0;
    p.attackClipKey = "attack1";
    p.attackAnimElapsed = 0;
    p.attackAnimTimer = durSec;

    // sub_10b0608(m_plant, "Play_Reverse_Explosion", 0.0f) @ 0xf9d8ac + POPANIM_PLANT_ICE_BLOOM attack1 f0 "Play_Plant_IceBloom_Attack"
    if (board && typeof board._playSfx === "function") {
      board._playSfx("Play_Reverse_Explosion", p.col);
      board._playSfx("Play_Plant_IceBloom_Attack", p.col);
    }
    return 1;
  }

  // PlantIceBloom::vfunc_36 @ 0xf9e3c8
  updatePlantAbility(board = null, dt = 0, tierProps = null, _chillRate = 1) {
    // sub_127323c(m_plant) -> sub_9dc500() (PopAnimRig::IsPlaying): keep playing "attack1", fire use_action at f18, then remove plant via 0x7c8820 when clip finishes
    const p = cppResolvePlantEntity(this);
    if (!p || !board) return 0;
    if (board.mode && board.mode !== "battle") return 0;

    const stepDt = Math.max(0, Number(dt) || 0);
    this.m_elapsedSec += stepDt;
    const remSec = Math.max(0, this.m_clipDurSec - this.m_elapsedSec);
    p.attackClipKey = "attack1";
    p.attackAnimElapsed = this.m_elapsedSec;
    p.attackAnimTimer = remSec;

    // sub_5c70e8 @ 0x5c70e8 delegate invokes action trigger on "use_action" frame 18 (0.60s)
    if (!this.m_actionFired && this.m_elapsedSec + 1e-6 >= this.m_useActionSec) {
      this.m_actionFired = true;
      if (typeof board._executeInstantPlant === "function") {
        board._executeInstantPlant(p);
      } else {
        this.blocksPlantFoodActivation(0, board, tierProps);
        this.blocksPlantFoodActivation(1, board, tierProps);
      }
    }

    if (this.m_elapsedSec + 1e-6 < this.m_clipDurSec) {
      return 1;
    }

    // PlantFramework destroy slot (0x7c8820) removes plant entity once "attack1" finishes at 58f (1.9333s)
    p.hp = 0;
    if (Array.isArray(board.plants)) {
      const idx = board.plants.indexOf(p);
      if (idx !== -1) {
        board.plants.splice(idx, 1);
      }
    }
    return 1;
  }

  // PlantIceBloom::vfunc_57 @ 0xf9e5e4
  getRenderSortOffset() {
    return 15;
  }

  // PlantIceBloom::vfunc_58 @ 0xf9e5ec
  blocksPlantFoodActivation(actionIdx = 0, board = null, tierProps = null) {
    // sub_1272260(m_plant, &Actions[actionIdx], &dmgInfo) @ 0x1272260; ORs 0x200000000000 (frost_whole_stage iceblock-on-kill) when actionIdx == 1
    const p = cppResolvePlantEntity(this);
    const props = cppResolveIceBloomProps(board, p, tierProps);
    const actions = Array.isArray(props.Actions) ? props.Actions : [];
    const idx = Number(actionIdx) === 1 ? 1 : 0;
    const rawAct = actions[idx] || (idx === 1
      ? {
          Type: "explode",
          ExplodeType: "enemy",
          Damage: 200,
          ChillDuration: 8,
          FreezeDuration: 7,
          DieAfterExplode: true,
          TriggerType: "rect",
          RectTriggerRange: { mX: -96, mY: -114, mWidth: 187, mHeight: 223 },
        }
      : {
          Type: "explode",
          ExplodeType: "enemy",
          Damage: 50,
          ChillDuration: 6,
          FreezeDuration: 5,
          DieAfterExplode: true,
        });

    const damage = nativePlantActionDamage(board,p,rawAct.Damage ?? (idx === 1 ? 200 : 50));
    const chillDuration = Number(rawAct.ChillDuration ?? (idx === 1 ? 8 : 6));
    const freezeDuration = Number(rawAct.FreezeDuration ?? (idx === 1 ? 7 : 5));
    const rectRange = (rawAct.TriggerType === "rect" || rawAct.RectTriggerRange)
      ? (rawAct.RectTriggerRange || { mX: -96, mY: -114, mWidth: 187, mHeight: 223 })
      : null;
    const iceBlockOnKill = idx === 1;
    const iceBlockHealth = Number(props.IceBlockHealth ?? 100);

    const spec = {
      actionIndex: idx,
      damage,
      chillDuration,
      freezeDuration,
      rectTriggerRange: rectRange,
      iceBlockOnKill,
      iceBlockHealth,
    };

    if (!board || !p || !Array.isArray(board.zombies)) {
      return spec;
    }

    const freezeCond = cppResolveConditionName(board, "iceblock");
    const chillCond = cppResolveConditionName(board, "chill");
    const dmgFlags = iceBlockOnKill
      ? ["bypass_shield", "frost_whole_stage", "no_flash"]
      : ["bypass_shield"];
    const snapshot = board.zombies.slice();

    for (const z of snapshot) {
      if (!z || z.hypnotized || z.isUnderDancerPiano || Number(z.hp || 0) <= 0 || z.bleedingOut) {
        continue;
      }
      if (rectRange && !cppZombieOverlapsActionRect(board, p, z, rectRange)) {
        continue;
      }
      if (damage > 0 && typeof board._damageZombie === "function") {
        board._damageZombie(z, damage, true, [], false, { damageFlags: dmgFlags });
      }
      const slain = Number(z.hp || 0) <= 0 || Boolean(z.bleedingOut) || !board.zombies.includes(z);
      if (slain) {
        // Action 1 (0x200000000000): encase non-Gargantuar ground zombie killed inside 3x3 center rect into zombietarget_iceblock (IceBlockHealth = 100)
        if (iceBlockOnKill && !z.isGarg && !z.flying) {
          cppSpawnIceBlockAtZombie(board, z, iceBlockHealth);
          const liveIdx = board.zombies.indexOf(z);
          if (liveIdx !== -1) {
            board.zombies.splice(liveIdx, 1);
          }
        }
        continue;
      }
      if (typeof board._applyZombieCondition === "function") {
        if (freezeDuration > 0 && freezeCond) {
          board._applyZombieCondition(z, freezeCond, freezeDuration);
        }
        if (chillDuration > 0 && chillCond) {
          board._applyZombieCondition(z, chillCond, chillDuration);
        }
      }
    }

    return spec;
  }

  // PlantIceBloom::vfunc_60 @ 0x1022d28
  canBeTargetedByZombieEat() {
    return 0;
  }

  // PlantIceBloom::vfunc_61 @ 0x1022d30
  canBeDamagedByZombies() {
    return 0;
  }

  // PlantIceBloom::vfunc_81 @ 0x1022d38
  isPlantIncapacitated() {
    return;
  }

  // PlantIceBloom::vfunc_87 @ 0x1022d3c
  isPlantUntargetableLow() {
    return 1;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantIceBloom } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") {
  setTimeout(_installSelf, 0);
}
