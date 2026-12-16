/**
 * BuildEntityClassModules.mjs
 * Pure ES6 Node.js binary/OBB module synthesizer for PvZ2 / ECLISE Solstice 1.0.2.
 *
 * Reads RTTI inheritance, VTable addresses, virtual slot counts, referenced PopAnim/Wwise strings,
 * and OBB PropertySheets directly from libPVZ2.so, libSnowie.so, and Solstice OBB JSON packages,
 * then writes clean, human-readable, programmer-authored ES6 class modules + live runtime registries:
 *   - sandbox/static/engine/plants/<ClassName>.mjs        (187 classes + PlantRegistry.mjs)
 *   - sandbox/static/engine/zombies/<ClassName>.mjs       (132 classes + ZombieRegistry.mjs)
 *   - sandbox/static/engine/gridItems/<ClassName>.mjs     (60 classes + GridItemRegistry.mjs)
 *   - sandbox/static/engine/projectiles/<ClassName>.mjs   (75 classes + ProjectileRegistry.mjs)
 *   - sandbox/static/engine/zombieActions/<ClassName>.mjs (43 classes + ZombieActionRegistry.mjs)
 */
import fs from "node:fs";
import path from "node:path";
import { fileURLToPath } from "node:url";

const __filename = fileURLToPath(import.meta.url);
const __dirname = path.dirname(__filename);
const ROOT_DIR = path.resolve(__dirname, "../..");
const DECOMP_PVZ_DIR = path.join(ROOT_DIR, "decompiled_apk_obb/apk/libPVZ2_decompiled/cpp_classes");
const DECOMP_SNOWIE_DIR = path.join(ROOT_DIR, "decompiled_apk_obb/apk/libSnowie_decompiled/cpp_classes");
const OBB_PKG_DIR = path.join(ROOT_DIR, "decompiled_apk_obb/obb/compiled/rton_json/PACKAGES");
const ENGINE_DIR = path.join(ROOT_DIR, "sandbox/static/engine");

function readJson(filePath) {
  return JSON.parse(fs.readFileSync(filePath, "utf8"));
}

function parseCppClassHeader(filePath, sourceBinary) {
  const text = fs.readFileSync(filePath, "utf8");
  const clsName = path.basename(filePath, ".cpp");
  const vtMatch = text.match(/\/\/ Class:\s*(\S+)\s*\|\s*VTable:\s*(\S+)\s*\((\d+) virtual slots\)/);
  const inhMatch = text.match(/\/\/ Inheritance[^:\n]*:\s*([^\n]+)/);
  const chain = inhMatch
    ? inhMatch[1].split("->").map((s) => s.trim()).filter(Boolean)
    : [clsName];

  const rawStrings = [];
  for (const m of text.matchAll(/\/\/ strings:\s*\[([^\]]+)\]/g)) {
    try {
      const arr = JSON.parse(`[${m[1]}]`);
      for (const s of arr) {
        if (typeof s === "string" && s !== clsName && /^[\x20-\x7e]{2,80}$/.test(s) && !s.includes("\\")) {
          if (!rawStrings.includes(s)) rawStrings.push(s);
        }
      }
    } catch {
      // Skip malformed non-UTF8 string comments
    }
  }

  return {
    className: clsName,
    sourceBinary,
    vtableAddress: vtMatch ? vtMatch[2] : "0x0",
    virtualSlotCount: vtMatch ? Number(vtMatch[3]) : 0,
    rttiChain: chain,
    rawParent: chain[1] || null,
    binaryStrings: rawStrings.slice(0, 14),
  };
}

function collectBranchMeta(pvzSubdir, filterFn, snowieFilterFn = null) {
  const byName = new Map();
  const pvzDir = path.join(DECOMP_PVZ_DIR, pvzSubdir);
  if (fs.existsSync(pvzDir)) {
    for (const fn of fs.readdirSync(pvzDir).sort()) {
      if (!fn.endsWith(".cpp")) continue;
      const cls = fn.slice(0, -4);
      if (!filterFn(cls)) continue;
      byName.set(cls, parseCppClassHeader(path.join(pvzDir, fn), "libPVZ2.so"));
    }
  }
  if (snowieFilterFn && fs.existsSync(DECOMP_SNOWIE_DIR)) {
    for (const fn of fs.readdirSync(DECOMP_SNOWIE_DIR).sort()) {
      if (!fn.endsWith(".cpp")) continue;
      const cls = fn.slice(0, -4);
      if (!snowieFilterFn(cls)) continue;
      if (!byName.has(cls)) {
        byName.set(cls, parseCppClassHeader(path.join(DECOMP_SNOWIE_DIR, fn), "libSnowie.so"));
      }
    }
  }
  return byName;
}

// Load OBB entity-to-class mappings for factual documentation & defaults
const plantTypesDoc = readJson(path.join(OBB_PKG_DIR, "PLANTTYPES.json")).objects || [];
const zombieTypesDoc = readJson(path.join(OBB_PKG_DIR, "ZOMBIETYPES.json")).objects || [];
const gridTypesDoc = readJson(path.join(OBB_PKG_DIR, "GRIDITEMTYPES.json")).objects || [];
const projectilesDoc = readJson(path.join(OBB_PKG_DIR, "PROJECTILETYPES.json")).objects || [];

const boundPlantsByClass = new Map();
for (const o of plantTypesDoc) {
  const fw = o.objdata?.PlantFramework;
  const tn = o.objdata?.Typename || o.aliases?.[0];
  if (fw && tn) {
    if (!boundPlantsByClass.has(fw)) boundPlantsByClass.set(fw, []);
    boundPlantsByClass.get(fw).push(tn);
  }
}

const boundZombiesByClass = new Map();
for (const o of zombieTypesDoc) {
  const zc = o.objdata?.ZombieClass;
  const tn = o.objdata?.TypeName || o.aliases?.[0];
  if (zc && tn) {
    if (!boundZombiesByClass.has(zc)) boundZombiesByClass.set(zc, []);
    boundZombiesByClass.get(zc).push(tn);
  }
}

const boundGridsByClass = new Map();
for (const o of gridTypesDoc) {
  const gc = o.objdata?.GridItemClass;
  const tn = o.objdata?.TypeName || o.aliases?.[0];
  if (gc && tn) {
    if (!boundGridsByClass.has(gc)) boundGridsByClass.set(gc, []);
    boundGridsByClass.get(gc).push(tn);
  }
}

const boundProjectilesByClass = new Map();
for (const o of projectilesDoc) {
  const pc = o.objdata?.ClassName || "Projectile";
  const tn = o.aliases?.[0];
  if (pc && tn) {
    if (!boundProjectilesByClass.has(pc)) boundProjectilesByClass.set(pc, []);
    boundProjectilesByClass.get(pc).push(tn);
  }
}

// ============================================================================
// 1. BESPOKE PLANT SUBCLASS IMPLEMENTATIONS
// ============================================================================

const PLANT_BODIES = {
  PlantStatefulFramework: `
  constructor(plantEntity, className = "PlantStatefulFramework") {
    super(plantEntity, className);
    this.behaviorState = "idle";
    this.stateTimer = 0;
  }

  enterBehaviorState(nextState, durationSeconds = 0) {
    this.behaviorState = nextState;
    this.stateTimer = Math.max(0, durationSeconds);
  }

  stepStateTimer(dt) {
    if (this.stateTimer > 0) {
      this.stateTimer = Math.max(0, this.stateTimer - dt);
      return this.stateTimer === 0;
    }
    return true;
  }`,

  PlantEmpowermint: `
  canReceivePlantFood() {
    return false;
  }

  onInit(board) {
    const p = this.plant;
    this.remainingLifetime = this.props.readNumber("PlantLifetime", 9.0);
    this.applyMintBoardEffect(board);
    board._playSfx("Play_Plant_PowerMint_Appear");
    p.playTransientClip("plantfood", 0.8);
  }

  applyMintBoardEffect(board) {
    const cls = this.plant.plantFramework.toLowerCase();
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized) continue;
      if (cls.includes("winter")) {
        z.conditions.applyCondition(ZombieCondition.CHILL, 12.0);
      } else if (cls.includes("contain")) {
        z.conditions.applyCondition(ZombieCondition.STUN, 7.5);
      } else if (cls.includes("ail")) {
        z.conditions.applyCondition(ZombieCondition.POISON, 12.0);
      } else if (cls.includes("enforce")) {
        z.conditions.applyCondition(ZombieCondition.SHRUNK, 15.0);
      } else if (cls.includes("reinforce")) {
        z.startBallisticArc(Math.min(820, z.boardX + 120), 80, 0.55);
      } else if (cls.includes("pepper")) {
        z.takeDamage(new DamageInfo({ amount: 320, flags: DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD }), board);
      } else if (cls.includes("fila")) {
        z.takeDamage(new DamageInfo({ amount: 300, flags: DamageFlags.LIGHTNING }), board);
      } else if (cls.includes("bombard")) {
        if (Math.random() < 0.65) {
          z.takeDamage(new DamageInfo({ amount: 1800, flags: DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
    }
    if (cls.includes("reinforce")) {
      for (const pl of board.plants) {
        if (!pl.isDead && pl !== this.plant && /wallnut|tallnut|endurian|peanut|holonut|chardguard|blockoli/i.test(pl.id)) {
          pl.triggerPlantFood(board, true);
        }
      }
    } else if (cls.includes("enlighten")) {
      board.spawnSunCollectable(this.plant.boardX - 18, this.plant.boardY - 32, 75, true);
      board.spawnSunCollectable(this.plant.boardX + 18, this.plant.boardY - 32, 75, true);
    } else if (cls.includes("spear")) {
      for (let r = 0; r < 5; r++) {
        if (board.canPlantAt(8, r, "spikerock")) {
          board.placePlant("spikerock", 8, r, 1, { isPreplacedSetup: true, silent: true });
        }
      }
    }
  }

  onUpdate(dt, _board) {
    this.remainingLifetime -= dt;
    if (this.remainingLifetime <= 0) {
      this.plant.isDead = true;
    }
  }`,

  PlantSquash: `
  constructor(plantEntity, className = "PlantSquash") {
    super(plantEntity, className);
    this.homeCol = plantEntity.col;
    this.homeRow = plantEntity.row;
    this.homeBoardX = plantEntity.boardX;
    this.homeBoardY = plantEntity.boardY;
    this.squashPhase = "idle"; // "idle" | "sizing_up" | "leaping" | "recovering" | "returning_home"
    this.phaseTimer = 0;
    this.leapStartX = plantEntity.boardX;
    this.leapStartY = plantEntity.boardY;
    this.leapTargetX = plantEntity.boardX;
    this.leapTargetY = plantEntity.boardY;
    this.leapDuration = 0.38;
    this.leapElapsed = 0;
    this.lockedZombie = null;
    this.remainingNormalTargets = plantEntity.profile.squashNormalTargets;
    this.remainingPfTargets = 0;
    this.isPfSequence = false;
  }

  canReceivePlantFood() {
    const p = this.plant;
    if (!p || p.isDead || p.pfActive || p.isWizardSheep) return false;
    return this.squashPhase === "idle";
  }

  findSquashCandidate(board, fullBoardSearch = false) {
    const p = this.plant;
    let best = null;
    let bestDist = Infinity;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.isFlying) continue;
      if (!fullBoardSearch) {
        if (z.row !== p.row) continue;
        if (z.boardX < p.boardX - 96 || z.boardX > p.boardX + 128) continue;
      } else if (z.boardX > 835) {
        continue;
      }
      const dist = Math.hypot(z.boardX - p.boardX, (z.row - p.row) * 76);
      if (dist < bestDist) {
        bestDist = dist;
        best = z;
      }
    }
    return best;
  }

  beginLeapToTarget(targetZombie, isPlantFoodLeap = false) {
    const p = this.plant;
    this.lockedZombie = targetZombie;
    this.leapStartX = p.boardX;
    this.leapStartY = p.boardY;
    this.leapTargetX = targetZombie.boardX;
    this.leapTargetY = targetZombie.boardY;
    this.squashPhase = "sizing_up";
    this.phaseTimer = isPlantFoodLeap ? 0.2 : 0.38;
    p.invincible = true;
    p.playTransientClip("size_up", this.phaseTimer);
  }

  executeImpactSmash(board) {
    const p = this.plant;
    const radiusBoard = this.props.readNumber("SquashRadius", 48);
    const smashDamage = p.profile.actionDamage > 0 ? p.profile.actionDamage : 1800;
    const targetRow = Math.max(0, Math.min(4, Math.round((p.boardY - 222) / 76)));
    p.row = targetRow;

    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.isFlying) continue;
      if (z.row === targetRow && Math.abs(z.boardX - p.boardX) <= radiusBoard) {
        z.takeDamage(
          new DamageInfo({
            amount: smashDamage,
            flags: DamageFlags.CRUSHING | DamageFlags.BYPASS_SHIELD,
          }),
          board
        );
      }
    }
    for (const gi of board.gridItems) {
      if (!gi.isDead && gi.isBiteableObstacle && gi.row === targetRow && Math.abs(gi.boardX - p.boardX) <= radiusBoard) {
        gi.takeDamage(smashDamage, DamageFlags.CRUSHING, board);
      }
    }

    const jumpedRight = this.leapTargetX >= this.leapStartX;
    const slamClip = this.isPfSequence
      ? jumpedRight
        ? "plantfood_jump_down_right"
        : "plantfood_jump_down_left"
      : jumpedRight
        ? "jump_down_right"
        : "jump_down_left";
    p.playTransientClip(slamClip, 0.36);
    board._playSfx(this.isPfSequence ? "Play_Plant_Squash_Attack_Nitro" : "Play_Plant_Squash_Thump");
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    this.isPfSequence = true;
    this.remainingPfTargets = p.profile.squashPlantFoodTargets;
    const minPfWindow = (this.remainingPfTargets + 1) * 1.15;
    p.pfTotalDuration = Math.max(p.pfTotalDuration, minPfWindow);
    p.pfTimer = p.pfTotalDuration;
    p.invincible = true;
    const firstTarget = this.findSquashCandidate(board, true);
    if (firstTarget) {
      this.remainingPfTargets--;
      this.beginLeapToTarget(firstTarget, true);
    } else {
      this.leapStartX = p.boardX;
      this.leapStartY = p.boardY;
      this.squashPhase = "returning_home";
      this.leapDuration = 0.32;
      this.leapElapsed = 0;
    }
  }

  onPlantFoodTick(dt, board) {
    this.stepSquashKinematics(dt, board);
  }

  onPlantFoodEnd(_board) {
    const p = this.plant;
    this.isPfSequence = false;
    this.squashPhase = "idle";
    p.col = this.homeCol;
    p.row = this.homeRow;
    p.boardX = this.homeBoardX;
    p.boardY = this.homeBoardY;
    p.plantingOffsetY = 0;
    p.invincible = false;
  }

  onUpdate(dt, board) {
    this.stepSquashKinematics(dt, board);
  }

  stepSquashKinematics(dt, board) {
    const p = this.plant;
    if (this.squashPhase === "idle") {
      if (this.isPfSequence) return;
      const candidate = this.findSquashCandidate(board, false);
      if (candidate) {
        this.remainingNormalTargets--;
        this.beginLeapToTarget(candidate, false);
      }
      return;
    }

    if (this.squashPhase === "sizing_up") {
      this.phaseTimer -= dt;
      if (this.lockedZombie && !this.lockedZombie.isDead && !this.lockedZombie.isDying) {
        this.leapTargetX = this.lockedZombie.boardX;
        this.leapTargetY = this.lockedZombie.boardY;
      }
      if (this.phaseTimer <= 0) {
        this.squashPhase = "leaping";
        this.leapDuration = 0.38;
        this.leapElapsed = 0;
      }
      return;
    }

    if (this.squashPhase === "leaping") {
      this.leapElapsed += dt;
      if (this.lockedZombie && !this.lockedZombie.isDead && !this.lockedZombie.isDying) {
        this.leapTargetX = this.lockedZombie.boardX;
        this.leapTargetY = this.lockedZombie.boardY;
      }
      const u = Math.min(1.0, this.leapElapsed / this.leapDuration);
      p.boardX = this.leapStartX + (this.leapTargetX - this.leapStartX) * u;
      p.boardY = this.leapStartY + (this.leapTargetY - this.leapStartY) * u;
      p.col = Math.max(0, Math.min(8, Math.round((p.boardX - 232) / 64)));
      p.plantingOffsetY = -4.0 * 135.0 * u * (1.0 - u);

      if (u >= 1.0) {
        p.plantingOffsetY = 0;
        this.executeImpactSmash(board);
        this.squashPhase = "recovering";
        this.phaseTimer = 0.28;
      }
      return;
    }

    if (this.squashPhase === "recovering") {
      this.phaseTimer -= dt;
      if (this.phaseTimer > 0) return;

      if (this.isPfSequence) {
        const nextPfTarget = this.remainingPfTargets > 0 ? this.findSquashCandidate(board, true) : null;
        if (nextPfTarget) {
          this.remainingPfTargets--;
          this.beginLeapToTarget(nextPfTarget, true);
        } else {
          this.leapStartX = p.boardX;
          this.leapStartY = p.boardY;
          this.squashPhase = "returning_home";
          this.leapDuration = 0.36;
          this.leapElapsed = 0;
        }
        return;
      }

      if (this.remainingNormalTargets > 0) {
        const nextLaneTarget = this.findSquashCandidate(board, false);
        if (nextLaneTarget) {
          this.remainingNormalTargets--;
          this.beginLeapToTarget(nextLaneTarget, false);
          return;
        }
        this.leapStartX = p.boardX;
        this.leapStartY = p.boardY;
        this.squashPhase = "returning_home";
        this.leapDuration = 0.34;
        this.leapElapsed = 0;
      } else {
        p.isDead = true;
      }
      return;
    }

    if (this.squashPhase === "returning_home") {
      this.leapElapsed = (this.leapElapsed || 0) + dt;
      const dur = this.leapDuration || 0.35;
      const u = Math.min(1.0, this.leapElapsed / dur);
      p.boardX = this.leapStartX + (this.homeBoardX - this.leapStartX) * u;
      p.boardY = this.leapStartY + (this.homeBoardY - this.leapStartY) * u;
      p.plantingOffsetY = -4.0 * 110.0 * u * (1.0 - u);
      if (u >= 1.0) {
        p.col = this.homeCol;
        p.row = this.homeRow;
        p.boardX = this.homeBoardX;
        p.boardY = this.homeBoardY;
        p.plantingOffsetY = 0;
        p.invincible = false;
        const finishedPf = this.isPfSequence;
        this.isPfSequence = false;
        this.squashPhase = "idle";
        if (finishedPf && p.pfActive) {
          p.pfElapsed = p.pfTotalDuration;
        }
      }
    }
  }`,

  PlantSunflower: `
  onUpdate(dt, board) {
    const id = this.plant.id.toLowerCase();
    if (id === "moonflower") {
      const shadowNeighbors = board.countAdjacentShadowPlants(this.plant.col, this.plant.row);
      this.stepPeriodicSunProduction(dt, board, Math.min(100, 25 + shadowNeighbors * 25), 1);
      return;
    }
    if (id === "blastberry") {
      this.stepDefaultActionAttack(dt, board, { isLobber: true });
      return;
    }
    const sunValue = id === "primalsunflower" ? 75 : 50;
    this.stepPeriodicSunProduction(dt, board, sunValue, 1);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const count = this.props.readNumber("PlantFoodSunCount", 5);
    const val = p.id === "primalsunflower" ? 75 : 50;
    for (let k = 0; k < count; k++) {
      board.scheduleDelayedCallback(0.32 + k * 0.1, () => {
        if (!p.isDead) {
          board.spawnSunCollectable(p.boardX + (k - (count - 1) * 0.5) * 16, p.boardY - 36, val, true);
        }
      });
    }
  }`,

  PlantTwinSunflower: `
  onUpdate(dt, board) {
    this.stepPeriodicSunProduction(dt, board, 50, 2);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const count = this.props.readNumber("PlantFoodSunCount", 8);
    for (let k = 0; k < count; k++) {
      board.scheduleDelayedCallback(0.3 + k * 0.09, () => {
        if (!p.isDead) {
          board.spawnSunCollectable(p.boardX + (k - (count - 1) * 0.5) * 14, p.boardY - 38, 50, true);
        }
      });
    }
  }`,

  PlantSunshroom: `
  onUpdate(dt, board) {
    const p = this.plant;
    const maxStage = p.profile.sunshroomMaxStage;
    if (p.growthStage < maxStage) {
      p.growthTimer += dt;
      const growThreshold = p.profile.sunshroomGrowTimes[p.growthStage - 1] || 999999;
      if (p.growthTimer >= growThreshold) {
        p.growthTimer = 0;
        const prevStage = p.growthStage;
        p.growthStage = Math.min(maxStage, p.growthStage + 1);
        p.playTransientClip(\`growth_stage\${prevStage}\`, 40 / 30);
      }
    }
    const sunValue = p.growthStage === 1 ? 25 : p.growthStage === 2 ? 50 : 75;
    this.stepPeriodicSunProduction(dt, board, sunValue, 1);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    p.growthStage = p.profile.sunshroomMaxStage;
    const orbValue = p.growthStage === 1 ? 25 : p.growthStage === 2 ? 50 : 75;
    for (let k = 0; k < 4; k++) {
      board.scheduleDelayedCallback(23 / 30 + k * 0.1, () => {
        if (!p.isDead) {
          board.spawnSunCollectable(p.boardX + (k - 1.5) * 18, p.boardY - 36, orbValue, true);
        }
      });
    }
  }`,

  PlantShineVine: `
  onUpdate(dt, board) {
    this.stepPeriodicSunProduction(dt, board, 25, 1);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(23 / 30, () => {
      if (p.isDead) return;
      this.dealAreaDamage(board, {
        rowRadius: 1,
        halfWidthBoard: 105,
        damage: 100,
        flags: DamageFlags.BYPASS_SHIELD,
        conditions: [{ condition: ZombieCondition.STUN, duration: 4.5 }],
      });
      for (let k = 0; k < 3; k++) {
        board.spawnSunCollectable(p.boardX + (k - 1) * 18, p.boardY - 36, 50, true);
      }
    });
  }`,

  PlantPeashooter: `
  onUpdate(dt, board) {
    this.stepDefaultActionAttack(dt, board, { isLobber: false });
  }

  onPlantFoodStart(board) {
    this.firePlantFoodProjectileStream(board);
  }`,

  PlantRepeater: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: true });
    if (!target) {
      p.fireTimer = 0.12;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    this.spawnActionProjectile(board, { targetEntity: target });
    board.scheduleDelayedCallback(0.16, () => {
      if (!p.isDead) this.spawnActionProjectile(board, { targetEntity: target });
    });
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    this.firePlantFoodProjectileStream(board);
    board.scheduleDelayedCallback(Math.max(1.2, p.pfTotalDuration - 0.15), () => {
      if (p.isDead) return;
      p.playTransientClip("plantfood2", 0.75);
      const actions = p.profile.actions || [];
      const giantAct = actions.find((a) => /giant/i.test(a?.Projectile || "")) || actions[actions.length - 1];
      this.spawnActionProjectile(board, {
        action: giantAct,
        damageOverride: 600,
        fromPlantFood: true,
      });
    });
  }`,

  PlantThreepeater: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const has3LaneTarget = board.zombies.some(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && z.boardX >= p.boardX - 12 && z.boardX <= 840
    );
    if (!has3LaneTarget) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    for (let r = Math.max(0, p.row - 1); r <= Math.min(4, p.row + 1); r++) {
      this.spawnActionProjectile(board, { row: r });
    }
  }

  onPlantFoodStart(board) {
    this.firePlantFoodProjectileStream(board, { spreadAcrossThreeLanes: true });
  }`,

  PlantSplitpea: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const frontTarget = this.findLaneTarget(board, { includeGridObstacles: true });
    const rearTarget = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX < p.boardX
    );
    if (!frontTarget && !rearTarget) {
      p.fireTimer = 0.12;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    if (frontTarget) this.spawnActionProjectile(board, { directionSign: 1 });
    if (rearTarget) {
      this.spawnActionProjectile(board, { directionSign: -1 });
      board.scheduleDelayedCallback(0.16, () => {
        if (!p.isDead) this.spawnActionProjectile(board, { directionSign: -1 });
      });
    }
  }

  onPlantFoodStart(board) {
    const fwd = this.props.readNumber("PlantFoodForwardProjectileCount", 90);
    const bwd = this.props.readNumber("PlantFoodBackwardProjectileCount", 90);
    this.firePlantFoodProjectileStream(board, { projectileCount: fwd, directionSign: 1 });
    this.firePlantFoodProjectileStream(board, { projectileCount: bwd, directionSign: -1 });
  }`,

  PlantPeanut: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: true });
    if (!target) {
      p.fireTimer = 0.12;
      return;
    }
    const bothHeadsAlive = p.hp > p.maxHp * 0.5;
    p.fireTimer = p.profile.fireCooldownMin * (bothHeadsAlive ? 1.0 : 1.75);
    p.playTransientClip("attack", 0.5);
    this.spawnActionProjectile(board, { targetEntity: target });
  }

  onPlantFoodStart(board) {
    this.grantPlantFoodArmor(this.props.readNumber("PlantFoodShieldHitpoints", 8000));
    this.firePlantFoodProjectileStream(board, { projectileCount: 60 });
  }`,

  PlantFirePeashooter: `
  onUpdate(dt, board) {
    if (Math.floor((this.plant.animClock + dt) * 2) !== Math.floor(this.plant.animClock * 2)) {
      board.applyWarmingAuraAround(this.plant.col, this.plant.row);
    }
    this.stepDefaultActionAttack(dt, board);
  }

  onPlantFoodTick(dt, board) {
    this._flameTick = (this._flameTick || 0) + dt;
    if (this._flameTick >= 0.08) {
      this._flameTick = 0;
      const p = this.plant;
      const maxX = p.boardX + this.props.readNumber("FlameThrowerLengthInNumTiles", 5) * 64;
      const tickDmg = (p.profile.actionDamagePf > 0 ? p.profile.actionDamagePf : 80) * 0.25;
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX && z.boardX <= maxX) {
          z.takeDamage(new DamageInfo({ amount: tickDmg, flags: DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
    }
  }

  onPlantFoodStart(board) {
    board._playSfx("Play_Plant_FirePea_Nitro");
  }`,

  PlantBloomerang: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: true });
    if (!target) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    const pr = this.spawnActionProjectile(board, { targetEntity: target });
    if (pr) {
      pr.maxTargetsToHit = p.profile.bloomerangHitCount * 2;
    }
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const volleys = p.profile.plantFoodProjectileCount || 40;
    const dirs = [
      [1, 0, 10, 0],
      [-1, 0, -24, 0],
      [0, -1, 0, -20],
      [0, 1, 0, 20],
    ];
    for (let v = 0; v < volleys; v++) {
      board.scheduleDelayedCallback(0.7 + v * 0.07, () => {
        if (p.isDead) return;
        for (const [dx, dy, ox, oy] of dirs) {
          const pr = this.spawnActionProjectile(board, {
            extraOffsetX: ox,
            extraOffsetY: oy,
            fromPlantFood: true,
          });
          if (pr) {
            pr.trajectoryKind = "straight";
            pr.diesOnImpact = false;
            pr.vx = dx * 390;
            pr.vy = dy * 390;
            pr.spinSpeed = 16.0;
          }
        }
      });
    }
  }`,

  PlantWallnut: `
  onUpdate(_dt, _board) {}

  onPlantFoodStart(_board) {
    this.grantPlantFoodArmor(8000);
  }`,

  PlantTallnut: `
  onPlantFoodStart(_board) {
    this.grantPlantFoodArmor(12000);
  }`,

  PlantPrimalWallnut: `
  onGargantuarSmash(board) {
    const smashCap = this.props.readNumber("SmashDamage", 1500);
    this.plant.takeDamage(smashCap, board);
  }`,

  PlantExplodeONut: `
  triggerBlast(board) {
    if (!board) return;
    this.dealAreaDamage(board, { rowRadius: 1, halfWidthBoard: 112, damage: 1300 });
    board._playSfx("Play_Plant_CherryBomb");
  }

  onPlantFoodArmorBroken(board) {
    this.triggerBlast(board);
  }

  onPlantDeath(board) {
    this.triggerBlast(board);
  }

  onPlantFoodStart(_board) {
    this.grantPlantFoodArmor(4000);
  }`,

  PlantExplodeOVine: `
  onInit(board) {
    if (this.plant.id === "blover") {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && (z.isFlying || z.isHangingPilot || z.boardZ > 18)) {
          z.isDead = true;
        }
      }
      board._playSfx("Play_Plant_Blover");
      this.plant.isDead = true;
      return;
    }
    const initDmg = this.props.readNumber("InitialExplosionDamage", 300);
    this.dealAreaDamage(board, { rowRadius: 1, halfWidthBoard: 105, damage: initDmg });
  }

  onPlantDeath(board) {
    if (this.plant.id === "blover") return;
    const regDmg = this.props.readNumber("RegularExplosionDamage", 1200);
    this.dealAreaDamage(board, { rowRadius: 1, halfWidthBoard: 112, damage: regDmg });
    board._playSfx("Play_Plant_CherryBomb");
  }`,

  PlantEndurian: `
  onUpdate(_dt, _board) {}

  onChewedByZombie(damageAmount, attackerZombie, board) {
    attackerZombie.takeDamage(
      new DamageInfo({ amount: damageAmount * 0.5, flags: DamageFlags.NO_SOUND }),
      board
    );
    this.plant.takeDamage(damageAmount, board);
  }

  onPlantFoodStart(_board) {
    this.grantPlantFoodArmor(this.props.readNumber("PlantFoodShieldHitpoints", 6000));
  }`,

  PlantHolonut: `
  onUpdate(dt, _board) {
    const p = this.plant;
    if (p.hp < p.maxHp && p.hitFlashTimer <= 0) {
      p.hp = Math.min(p.maxHp, p.hp + 95 * dt);
    }
  }

  onPlantFoodStart(board) {
    this.plant.hp = this.plant.maxHp;
    board.spawnInfinutFiveRowHoloShield(this.plant.col);
  }`,

  PlantTorchwood: `
  onUpdate(dt, board) {
    if (Math.floor((this.plant.animClock + dt) * 2) !== Math.floor(this.plant.animClock * 2)) {
      board.applyWarmingAuraAround(this.plant.col, this.plant.row);
    }
  }

  onPlantFoodStart(_board) {
    this.plant.pfTorchBoosted = true;
  }`,

  PlantChomper: `
  onUpdate(dt, board) {
    const p = this.plant;
    if (p.isChewing) {
      p.chewTimer -= dt;
      if (p.chewTimer <= 0) {
        p.isChewing = false;
        p.chewTimer = 0;
      }
      return;
    }

    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;

    const biteMinX = p.boardX - 30;
    const biteMaxX = p.boardX + 100;

    const victim = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && z.boardX >= biteMinX && z.boardX <= biteMaxX
    );
    if (victim) {
      p.playTransientClip("bite", 22 / 30);
      board._playSfx("Play_Plant_Chomper_Bite");
      if (victim.isGarg || victim.isBoss) {
        victim.takeDamage(new DamageInfo({ amount: 200, flags: DamageFlags.BYPASS_SHIELD }), board);
        p.fireTimer = 1.45;
      } else {
        victim.isDead = true;
        p.isChewing = true;
        p.chewTimer = p.profile.chewTime;
      }
      return;
    }

    const obstacle = board.gridItems.find(
      (g) => !g.isDead && g.isBiteableObstacle && g.row === p.row && g.boardX >= biteMinX && g.boardX <= biteMaxX
    );
    if (obstacle) {
      p.playTransientClip("bite", 22 / 30);
      p.fireTimer = 1.45;
      obstacle.takeDamage(200, DamageFlags.CRUSHING, board);
      board._playSfx("Play_Plant_Chomper_Bite");
      return;
    }

    p.fireTimer = 0.15;
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    p.isChewing = false;
    p.chewTimer = 0;
    const maxSwallow = this.props.readNumber("NumberOfPlantfoodTargets", 3);
    const laneEnemies = board.zombies
      .filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX)
      .sort((a, b) => a.boardX - b.boardX);
    let eaten = 0;
    for (const z of laneEnemies) {
      if (eaten >= maxSwallow) break;
      if (z.isGarg || z.isBoss) {
        z.takeDamage(new DamageInfo({ amount: 1000, flags: DamageFlags.BYPASS_SHIELD }), board);
      } else {
        z.isDead = true;
      }
      eaten++;
    }
    for (const z of laneEnemies) {
      if (!z.isDead && !z.isDying) {
        z.startBallisticArc(Math.min(830, z.boardX + 180), 60, 0.55);
      }
    }
    board._playSfx("Play_Plant_Chomper_Bite");
  }`,

  PlantBonkchoy: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;

    const front = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX && z.boardX <= p.boardX + 130
    );
    const back = front.length > 0
      ? []
      : board.zombies.filter(
          (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 130 && z.boardX < p.boardX
        );
    const target = front[0] || back[0];
    if (!target) {
      p.fireTimer = 0.1;
      return;
    }
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 15;
    target.takeDamage(new DamageInfo({ amount: dmg }), board);
    p.playTransientClip("attack", 0.32);
    p.fireTimer = 0.32;
    board._playSfx("Play_Bonk");
  }

  onPlantFoodTick(dt, board) {
    this._flurryTick = (this._flurryTick || 0) + dt;
    if (this._flurryTick >= 0.12) {
      this._flurryTick = 0;
      this.dealAreaDamage(board, {
        rowRadius: 1,
        halfWidthBoard: 105,
        damage: 110,
        flags: DamageFlags.BYPASS_SHIELD,
      });
      board._playSfx("Play_Bonk");
    }
  }

  onPlantFoodStart(_board) {
    this._flurryTick = 0;
  }`,

  PlantPokra: `
  constructor(plantEntity, className = "PlantPokra") {
    super(plantEntity, className);
    this.comboRound = 1;
    this.jabsRemainingInRound = 1;
  }

  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;

    const target = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 16 && z.boardX <= p.boardX + 122
    );
    if (!target) {
      p.fireTimer = 0.12;
      return;
    }

    const jabDmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 35;
    const slowDur = this.props.readNumber("Pokra_StrikeSlowDuration", 5.0);
    target.takeDamage(
      new DamageInfo({
        amount: jabDmg,
        flags: DamageFlags.BYPASS_SHIELD,
        conditions: [{ condition: ZombieCondition.STALL, duration: slowDur }],
      }),
      board
    );
    p.playTransientClip("attack", 0.3);
    board._playSfx("Play_Bonk");

    this.jabsRemainingInRound--;
    if (this.jabsRemainingInRound > 0) {
      p.fireTimer = 0.26;
      return;
    }

    if (this.comboRound < 4) {
      this.comboRound++;
      this.jabsRemainingInRound = this.comboRound;
      p.fireTimer = this.props.readNumber("Pokra_TimeBetweenAttacks", 3.0);
    } else {
      p.playTransientClip("attack3", 0.65);
      const drillPr = this.spawnActionProjectile(board, {
        damageOverride: p.profile.actionProjectileDamage,
      });
      if (drillPr) drillPr.diesOnImpact = false;
      this.comboRound = 1;
      this.jabsRemainingInRound = 1;
      p.fireTimer = this.props.readNumber("RecoveryTime", 5.0);
    }
  }

  onPlantFoodStart(board) {
    const count = Math.max(4, this.plant.profile.plantFoodPlayCount || 6);
    for (let k = 0; k < count; k++) {
      board.scheduleDelayedCallback(0.2 + k * 0.22, () => {
        if (this.plant.isDead) return;
        const pr = this.spawnActionProjectile(board, {
          damageOverride: this.plant.profile.actionDamagePf || 270,
          fromPlantFood: true,
        });
        if (pr) pr.diesOnImpact = false;
      });
    }
  }`,

  PlantPotatomine: `
  detonateMineExplosion(board) {
    const p = this.plant;
    if (p.isDead) return;
    p.isDead = true;
    const isPrimal = p.id.includes("primal");
    this.dealAreaDamage(board, {
      rowRadius: isPrimal ? 1 : 0,
      halfWidthBoard: isPrimal ? 118 : 68,
      damage: p.profile.actionDamage > 0 ? p.profile.actionDamage : isPrimal ? 2400 : 1800,
      includeFlying: false,
    });
    board._playSfx("Play_Plant_PotatoMine_Explode");
  }

  onUpdate(dt, board) {
    const p = this.plant;
    if (p.isUnarmedMine) {
      p.armingTimer -= dt;
      if (p.armingTimer <= 0) {
        p.isUnarmedMine = false;
        p.playTransientClip("up", 0.55);
        board._playSfx("Play_Plant_PotatoMine_Rise");
      }
      return;
    }
    const hitBox = p.getHitRect600p();
    const victim = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && boxesOverlap600p(hitBox, z.getHitRect600p())
    );
    if (victim) {
      this.detonateMineExplosion(board);
    }
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    p.isUnarmedMine = false;
    p.armingTimer = 0;
    this.launchParabolicCloneMines(board, p.id, 2);
  }`,

  PlantEscapeRoot: `
  detonateMineExplosion(board) {
    const p = this.plant;
    if (p.isDead) return;
    p.isDead = true;
    const dmg = this.props.readNumber("EscapeRoot_PotatoMineDamage", p.tier === 3 ? 3600 : p.tier === 2 ? 1800 : 900);
    this.dealAreaDamage(board, {
      rowRadius: 1,
      halfWidthBoard: 96,
      damage: dmg,
      includeFlying: false,
    });
    board._playSfx("Play_Plant_PotatoMine_Explode");
  }

  onGargantuarSmash(board) {
    if (!this.plant.isUnarmedMine) {
      this.detonateMineExplosion(board);
    } else {
      this.plant.takeDamage(3500, board);
    }
  }

  onUpdate(dt, board) {
    const p = this.plant;
    if (p.isUnarmedMine) {
      p.armingTimer -= dt;
      if (p.armingTimer <= 0) {
        p.isUnarmedMine = false;
        p.playTransientClip("up", 0.5);
      }
      return;
    }
    const hitBox = p.getHitRect600p();
    const touching = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && boxesOverlap600p(hitBox, z.getHitRect600p())
    );
    if (touching) {
      this.detonateMineExplosion(board);
    }
  }

  onTapActivate(board, targetCol, targetRow) {
    const p = this.plant;
    if (p.isUnarmedMine) return false;
    const other = board.getPrimaryPlantAt(targetCol, targetRow, p);
    if (!other || other.isInstant) return false;
    const oldCol = p.col;
    const oldRow = p.row;
    p.col = other.col;
    p.row = other.row;
    p.boardX = gridToBoardX(p.col);
    p.boardY = gridToBoardY(p.row);
    other.col = oldCol;
    other.row = oldRow;
    other.boardX = gridToBoardX(oldCol);
    other.boardY = gridToBoardY(oldRow);
    board._playSfx("Play_Plant_PotatoMine_Rise");
    return true;
  }

  onPlantFoodStart(board) {
    const clones = this.props.readNumber("PlantfoodAttackCount", 4);
    this.plant.isUnarmedMine = false;
    this.launchParabolicCloneMines(board, "potatomine", clones);
  }`,

  PlantSpikeweed: `
  onUpdate(dt, board) {
    const p = this.plant;
    if (p.id === "goldbloom") {
      const total = p.tier === 2 ? 300 : p.tier === 3 ? 450 : 375;
      let rem = total;
      while (rem > 0) {
        const chunk = rem >= 75 ? 75 : rem >= 50 ? 50 : 25;
        board.spawnSunCollectable(p.boardX + (Math.random() - 0.5) * 32, p.boardY - 24, chunk, true);
        rem -= chunk;
      }
      board._playSfx("Play_Plant_GoldBloom");
      p.isDead = true;
      return;
    }

    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const trapRect = {
      mX: Math.trunc(p.boardX - 42),
      mY: Math.trunc(p.boardY - 54),
      mWidth: 88,
      mHeight: 64,
    };
    const spikeDmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : p.id.includes("spikerock") ? 20 : 10;
    let hitAny = false;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.isFlying || z.row !== p.row) continue;
      if (boxesOverlap600p(trapRect, z.getHitRect600p())) {
        z.takeDamage(new DamageInfo({ amount: spikeDmg, flags: DamageFlags.BYPASS_SHIELD }), board);
        hitAny = true;
      }
    }
    if (hitAny) {
      p.fireTimer = 0.5;
      p.playTransientClip("attack", 0.45);
    } else {
      p.fireTimer = 0.12;
    }
  }

  onPlantFoodTick(dt, board) {
    this._pfDragTick = (this._pfDragTick || 0) + dt;
    if (this._pfDragTick >= 0.15) {
      this._pfDragTick = 0;
      const p = this.plant;
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row) {
          z.boardX += Math.sign(p.boardX - z.boardX) * 18;
          z.takeDamage(new DamageInfo({ amount: 55, flags: DamageFlags.BYPASS_SHIELD }), board);
        }
      }
    }
  }

  onPlantFoodStart(_board) {
    this._pfDragTick = 0;
  }`,

  PlantSpikerock: `
  onGargantuarSmash(board) {
    this.plant.takeDamage(Math.ceil(this.plant.maxHp / 3) + 1, board);
  }`,

  PlantCeleryStalker: `
  onInit(_board) {
    this.plant.playTransientClip("down", 32 / 30);
  }

  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && z.boardX < p.boardX - 8 && z.boardX >= p.boardX - 78
    );
    if (target) {
      p.fireTimer = 0.55;
      p.playTransientClip("attack", 0.5);
      const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 50;
      target.takeDamage(new DamageInfo({ amount: dmg }), board);
      board._playSfx("Play_Bonk");
    } else {
      p.fireTimer = 0.12;
    }
  }

  onPlantFoodStart(board) {
    const count = this.props.readNumber("PlantFoodPlantsToSpawn", 3);
    this.launchParabolicCloneMines(board, this.plant.id, count);
  }`,

  PlantGuacodile: `
  triggerLaneRush(board) {
    if (this._hasRushed) return;
    this._hasRushed = true;
    const p = this.plant;
    const rushSpec = {
      id: "GuacodileProjectile",
      className: "GuacodileProjectile",
      baseDamage: 300,
      diesOnImpact: false,
      collisionFlags: ["ground_zombies", "off_ground_zombies"],
      initialVelocity: [480, 0, 0],
    };
    const pr = this.spawnActionProjectile(board, {
      action: { Projectile: "GuacodileProjectile", SpawnOffset: { x: 8, y: -12 } },
      damageOverride: 300,
    });
    if (!pr) {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 30) {
          z.takeDamage(new DamageInfo({ amount: 300, flags: DamageFlags.BYPASS_SHIELD }), board);
        }
      }
    }
    p.isDead = true;
  }

  onUpdate(dt, board) {
    const p = this.plant;
    const rushTrigger = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 30 && z.boardX <= p.boardX + 31
    );
    if (rushTrigger) {
      this.triggerLaneRush(board);
      return;
    }
    this.stepDefaultActionAttack(dt, board);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 40 && z.boardX <= p.boardX + 80) {
        z.startBallisticArc(Math.min(830, z.boardX + 128), 70, 0.62);
      }
    }
    for (let k = 0; k < 2; k++) {
      board.scheduleDelayedCallback(0.45 + k * 0.55, () => {
        if (!p.isDead) {
          const pr = this.spawnActionProjectile(board, { damageOverride: 320, fromPlantFood: true });
          if (pr) pr.diesOnImpact = false;
        }
      });
    }
  }`,

  PlantCabbagepult: `
  onUpdate(dt, board) {
    this.stepDefaultActionAttack(dt, board, { isLobber: true });
  }

  onPlantFoodStart(board) {
    this.firePlantFoodMortarBarrage(board, { startDelay: 16 / 30, damageOverride: 200, apexHeightBoard: 340 });
  }`,

  PlantKernelpult: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: false });
    if (!target) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.55);
    const butterChance = this.props.readNumber("ButterChance", 0.25);
    const actions = p.profile.actions || [];
    const chosen = Math.random() < butterChance && actions[1] ? actions[1] : actions[0];
    this.spawnActionProjectile(board, { action: chosen, targetEntity: target, isLobber: true });
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(18 / 30, () => {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized) {
          z.takeDamage(
            new DamageInfo({
              amount: 40,
              flags: DamageFlags.LOBBED | DamageFlags.BYPASS_SHIELD,
              conditions: [{ condition: ZombieCondition.BUTTER, duration: 8.5 }],
            }),
            board
          );
        }
      }
    });
  }`,

  PlantMelonpult: `
  onUpdate(dt, board) {
    this.stepDefaultActionAttack(dt, board, { isLobber: true });
  }

  onPlantFoodStart(board) {
    this.firePlantFoodMortarBarrage(board, { startDelay: 1.0, minVolleys: 12, damageOverride: 200, apexHeightBoard: 360 });
  }`,

  PlantPepperpult: `
  onUpdate(dt, board) {
    if (Math.floor((this.plant.animClock + dt) * 2) !== Math.floor(this.plant.animClock * 2)) {
      board.applyWarmingAuraAround(this.plant.col, this.plant.row);
    }
    this.stepDefaultActionAttack(dt, board, { isLobber: true });
  }

  onPlantFoodStart(board) {
    this.firePlantFoodMortarBarrage(board, { startDelay: 1.0, minVolleys: 4, damageOverride: 300, apexHeightBoard: 350 });
  }`,

  PlantSapfling: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: false });
    if (!target) {
      p.fireTimer = 0.16;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin + Math.random() * (p.profile.fireCooldownMax - p.profile.fireCooldownMin);
    p.playTransientClip("attack", 0.6);
    this.spawnActionProjectile(board, { targetEntity: target, isLobber: true });
  }

  onPlantFoodStart(board) {
    const count = this.props.readNumber("PlantfoodPineconeCount", 12);
    for (let k = 0; k < count; k++) {
      board.scheduleDelayedCallback(0.2 + k * 0.08, () => {
        const col = 2 + (k % 7);
        const row = k % 5;
        board.spawnGridItem("sap", col, row);
      });
    }
  }`,

  PlantSnapdragon: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const isCold = /cold|ice/i.test(p.id);
    if (!isCold && Math.floor((p.animClock + dt) * 2) !== Math.floor(p.animClock * 2)) {
      board.applyWarmingAuraAround(p.col, p.row);
    }
    const targets = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && z.boardX >= p.boardX && z.boardX <= p.boardX + 150
    );
    if (targets.length === 0) {
      p.fireTimer = 0.15;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin;
    p.playTransientClip("attack", 0.65);
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 30;
    for (const z of targets) {
      z.takeDamage(
        new DamageInfo({
          amount: dmg,
          flags: isCold ? DamageFlags.BYPASS_SHIELD : DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD,
          conditions: isCold ? [{ condition: ZombieCondition.CHILL, duration: 10.0 }] : [],
        }),
        board
      );
    }
    board._playSfx("Play_Plant_Snapdragon_Attack");
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const isCold = /cold|ice/i.test(p.id);
    board.scheduleDelayedCallback(0.55, () => {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && z.boardX >= p.boardX - 10 && z.boardX <= p.boardX + 210) {
          z.takeDamage(
            new DamageInfo({
              amount: isCold ? 900 : 1800,
              flags: isCold ? DamageFlags.BYPASS_SHIELD : DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD,
              conditions: isCold ? [{ condition: ZombieCondition.FREEZE, duration: 10.0 }] : [],
            }),
            board
          );
        }
      }
    });
  }`,

  PlantPhatBeet: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const targets = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 108
    );
    if (targets.length === 0) {
      p.fireTimer = 0.15;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 1.05;
    p.playTransientClip("attack", 0.45);
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 15;
    for (const z of targets) {
      z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.BYPASS_SHIELD }), board);
    }
    board._playSfx("Play_Plant_PhatBeet_Thump");
  }

  onPlantFoodStart(board) {
    this.dealAreaDamage(board, { rowRadius: 2, halfWidthBoard: 185, damage: 400, flags: DamageFlags.BYPASS_SHIELD });
  }`,

  PlantElectricBlueberry: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const candidates = board.zombies.filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && z.boardX <= 790);
    if (candidates.length === 0) {
      p.fireTimer = 0.35;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 12.0;
    p.playTransientClip("attack", 0.7);
    const boltDmg = this.props.readNumber("NormalLightningBoltDamage", 800);
    const chosen = candidates[Math.floor(Math.random() * candidates.length)];
    board.spawnOverheadLightningCloud(p, chosen, 1, boltDmg);
  }

  onPlantFoodStart(board) {
    const first = board.zombies.find((z) => !z.isDead && !z.isDying && !z.isHypnotized);
    if (first) {
      const pfTargets = this.props.readNumber("PlantFoodLightningTargets", 13);
      const pfDmg = this.props.readNumber("PlantFoodLightningBoltDamage", 200);
      board.spawnOverheadLightningCloud(this.plant, first, pfTargets, pfDmg);
    }
  }`,

  PlantLaserBean: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const laneZombies = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 8 && z.boardX <= 845
    );
    if (laneZombies.length === 0) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 2.8;
    p.playTransientClip("attack", 0.6);
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 40;
    for (const z of laneZombies) {
      z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.BYPASS_SHIELD }), board);
    }
    board._playSfx("Play_Plant_LaserBean_Shoot");
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    const beamDmg = p.profile.actionDamagePf > 0 ? p.profile.actionDamagePf : 1800;
    board.scheduleDelayedCallback(0.4, () => {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX) {
          z.takeDamage(new DamageInfo({ amount: beamDmg, flags: DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
      board._playSfx("Play_Plant_LaserBean_Nitro");
    });
  }`,

  PlantFumeshroom: `
  onUpdate(dt, board) {
    const p = this.plant;
    if (p.id === "perfumeshroom") {
      for (const dino of board.activeDinos) {
        if (!dino.isDead && dino.row === p.row) dino.charmed = true;
      }
      board._playSfx("Play_Plant_HypnoShroom_Hypnotize");
      p.isDead = true;
      return;
    }
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const targets = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX && z.boardX <= p.boardX + 275
    );
    if (targets.length === 0) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 1.4;
    p.playTransientClip("attack", 0.55);
    const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 40;
    for (const z of targets) {
      z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.BYPASS_SHIELD }), board);
    }
    board._playSfx("Play_Plant_FumeShroom_Attack");
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX) {
        z.takeDamage(new DamageInfo({ amount: 750, flags: DamageFlags.BYPASS_SHIELD }), board);
        z.boardX = Math.min(835, z.boardX + 240);
      }
    }
  }`,

  PlantLightningReed: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const candidates = board.zombies
      .filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && z.boardX >= p.boardX - 10 && z.boardX <= 840)
      .sort((a, b) => a.boardX - b.boardX);
    if (candidates.length === 0) {
      p.fireTimer = 0.14;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 1.45;
    p.playTransientClip("attack", 0.5);
    const bounces = Math.max(1, this.props.readNumber("NumShotBounces", 4));
    const baseDmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 12;
    for (let i = 0; i < Math.min(bounces, candidates.length); i++) {
      candidates[i].takeDamage(
        new DamageInfo({ amount: baseDmg * Math.pow(0.85, i), flags: DamageFlags.LIGHTNING }),
        board
      );
    }
    board._playSfx("Play_Plant_LightningReed_Zap");
  }

  onPlantFoodStart(board) {
    const first = board.zombies.find((z) => !z.isDead && !z.isDying && !z.isHypnotized);
    if (first) {
      board.spawnOverheadLightningCloud(this.plant, first, 6, 320);
    }
  }`,

  PlantCoconutCannon: `
  onUpdate(dt, board) {
    const p = this.plant;
    if (p.id === "goldleaf") {
      board.spawnGridItem("goldtile", p.col, p.row);
      board._playSfx("Play_GoldTile_Sun");
      p.isDead = true;
      return;
    }
    if (p.reloadTimer > 0) {
      p.reloadTimer = Math.max(0, p.reloadTimer - dt);
      return;
    }
    const target = this.findLaneTarget(board, { includeGridObstacles: true });
    if (target) {
      this.fireCannonShot(board);
    }
  }

  fireCannonShot(board) {
    const p = this.plant;
    if (p.reloadTimer > 0) return false;
    p.reloadTimer = Math.max(4.0, p.profile.fireCooldownMin || 12.0);
    p.playTransientClip("attack", 0.65);
    this.spawnActionProjectile(board, {
      damageOverride: p.profile.actionDamage > 0 ? p.profile.actionDamage : 900,
    });
    return true;
  }

  onTapActivate(board) {
    return this.fireCannonShot(board);
  }

  onPlantFoodStart(board) {
    const p = this.plant;
    p.reloadTimer = 0;
    const pr = this.spawnActionProjectile(board, { damageOverride: 1200, fromPlantFood: true });
    if (pr) {
      pr.diesOnImpact = false;
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX) {
          z.boardX = Math.max(z.boardX, 795);
        }
      }
    }
  }`,

  PlantMagnifyingGrass: `
  fireRainbowShot(board) {
    const p = this.plant;
    const shotCost = this.props.readNumber("SunMoneyPerShot", 50);
    if (!board.infSun && board.sun < shotCost) return false;
    const target = this.findLaneTarget(board, { includeGridObstacles: true });
    if (!target) return false;
    if (!board.infSun) {
      board.sun -= shotCost;
      board.sunUsedTotal += shotCost;
    }
    p.playTransientClip("attack", 0.5);
    this.spawnActionProjectile(board, {
      targetEntity: target,
      damageOverride: p.profile.actionDamage > 0 ? p.profile.actionDamage : 550,
    });
    return true;
  }

  onTapActivate(board) {
    return this.fireRainbowShot(board);
  }

  onUpdate(dt, board) {
    if (board.autoSun && (board.infSun || board.sun >= 200)) {
      this.plant.fireTimer -= dt;
      if (this.plant.fireTimer <= 0) {
        this.plant.fireTimer = 1.6;
        this.fireRainbowShot(board);
      }
    }
  }

  onPlantFoodStart(board) {
    const dps = this.props.readNumber("PlantFoodBeamDPS", 1200);
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && z.boardX <= 845) {
        z.takeDamage(new DamageInfo({ amount: dps, flags: DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
      }
    }
  }`,

  PlantCherryBomb: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(0.65, () => {
      if (p.isDead) return;
      this.dealAreaDamage(board, {
        rowRadius: 1,
        halfWidthBoard: 118,
        damage: p.profile.actionDamage > 0 ? p.profile.actionDamage : 1800,
      });
      board._playSfx("Play_Plant_CherryBomb");
      p.isDead = true;
    });
  }
  onUpdate() {}`,

  PlantJalapeno: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(0.65, () => {
      if (p.isDead) return;
      const dmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : 1800;
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row) {
          z.takeDamage(new DamageInfo({ amount: dmg, flags: DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
      for (const gi of board.gridItems) {
        if (!gi.isDead && gi.row === p.row && (gi.isPlantTrapBlock || gi.isZombieIceBlock)) {
          gi.destroyWithEffects(board);
        }
      }
      board._playSfx("Play_Plant_Jalapeno_Explode");
      p.isDead = true;
    });
  }
  onUpdate() {}`,

  PlantGrapeshot: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(0.65, () => {
      if (p.isDead) return;
      this.dealAreaDamage(board, {
        rowRadius: 1,
        halfWidthBoard: 115,
        damage: p.profile.actionDamage > 0 ? p.profile.actionDamage : 1800,
      });
      const dirs = [
        [1, 0], [-1, 0], [0, 1], [0, -1],
        [0.707, 0.707], [-0.707, 0.707], [0.707, -0.707], [-0.707, -0.707],
      ];
      for (const [dx, dy] of dirs) {
        const pr = this.spawnActionProjectile(board, { damageOverride: 200 });
        if (pr) {
          pr.vx = dx * 420;
          pr.vy = dy * 420;
          pr.trajectoryKind = "bowling";
          pr.diesOnImpact = false;
        }
      }
      board._playSfx("Play_Plant_CherryBomb");
      p.isDead = true;
    });
  }
  onUpdate() {}`,

  PlantBombegranate: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.scheduleDelayedCallback(0.65, () => {
      if (p.isDead) return;
      this.dealAreaDamage(board, {
        rowRadius: 1,
        halfWidthBoard: 115,
        damage: p.profile.actionDamage > 0 ? p.profile.actionDamage : 1800,
      });
      for (let dr = -1; dr <= 1; dr++) {
        for (let dc = -1; dc <= 1; dc++) {
          const c = p.col + dc;
          const r = p.row + dr;
          if (c >= 0 && c <= 8 && r >= 0 && r <= 4) {
            board.spawnGridItem("bombegranateseeds", c, r);
          }
        }
      }
      board._playSfx("Play_Plant_CherryBomb");
      p.isDead = true;
    });
  }
  onUpdate() {}`,

  PlantBlover: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && (z.isFlying || z.isHangingPilot || z.boardZ > 18)) {
        z.isDead = true;
      }
    }
    board._playSfx("Play_Plant_Blover");
    board.scheduleDelayedCallback(1.2, () => { this.plant.isDead = true; });
  }
  onUpdate() {}`,

  PlantHurrikale: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    const rightEdgeX = gridToBoardX(8) + 24;
    const chillDur = this.props.readNumber("ChillDuration", 10.0);
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row) {
        if (z.isFlying) z.isDead = true;
        else {
          z.boardX = Math.max(z.boardX, rightEdgeX);
          z.conditions.applyCondition(ZombieCondition.CHILL, chillDur);
        }
      }
    }
    board._playSfx("Play_Plant_Hurrikale");
    board.scheduleDelayedCallback(1.3, () => { p.isDead = true; });
  }
  onUpdate() {}`,

  PlantThymeWarp: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const startX = gridToBoardX(8) + 18;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && !z.isBoss) {
        z.boardX = startX;
        z.hp = z.maxHp;
        z.conditions.clearFrostConditions();
      }
    }
    board._playSfx("Play_Plant_ThymeWarp");
    board.scheduleDelayedCallback(1.25, () => { this.plant.isDead = true; });
  }
  onUpdate() {}`,

  PlantShrinkingViolet: `
  onInit(board) {
    const p = this.plant;
    const shrinkDur = this.props.readNumber("ShrinkTime", 999999);
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 115) {
        if (z.isImp) z.isDead = true;
        else z.conditions.applyCondition(ZombieCondition.SHRUNK, shrinkDur);
      }
    }
    board._playSfx("Play_Plant_ShrinkingViolet");
    board.scheduleDelayedCallback(1.1, () => { p.isDead = true; });
  }
  onUpdate() {}`,

  PlantSolarTomato: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    const stunDur = this.props.readNumber("SolarFlareStunDuration", 8.0);
    const flareDmg = this.props.readNumber("SolarFlareDamage", 0);
    let stunnedCount = 0;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 115) {
        z.takeDamage(
          new DamageInfo({
            amount: flareDmg,
            flags: DamageFlags.BYPASS_SHIELD,
            conditions: [{ condition: ZombieCondition.STUN, duration: stunDur }],
          }),
          board
        );
        stunnedCount++;
      }
    }
    for (let i = 0; i < stunnedCount; i++) {
      board.spawnSunCollectable(p.boardX + (Math.random() - 0.5) * 36, p.boardY - 28, 50, true);
    }
    board._playSfx("Play_Sun_Spawn");
    board.scheduleDelayedCallback(0.95, () => { p.isDead = true; });
  }
  onUpdate() {}`,

  PlantHotPotato: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    this.meltRemaining = this.props.readNumber("BlockMeltingDuration", 2.5);
    board._playSfx("Play_Plant_HotPotato");
  }
  onUpdate(dt, board) {
    const p = this.plant;
    this.meltRemaining -= dt;
    if (this.meltRemaining <= 0) {
      const canRemoveOcto = this.props.readNumber("HotPotato_CanRemoveOctopus", p.tier >= 2 ? 1 : 0) > 0;
      for (const gi of board.gridItems) {
        if (gi.isDead || gi.col !== p.col || gi.row !== p.row) continue;
        if (gi.id === "planttarget_iceblock" || gi.isZombieIceBlock || (canRemoveOcto && gi.id === "planttarget_squid")) {
          gi.destroyWithEffects(board);
        }
      }
      const occupant = board.getPrimaryPlantAt(p.col, p.row, p);
      if (occupant) occupant.chillStacks = 0;
      p.isDead = true;
    }
  }`,

  PlantGraveBuster: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    this.eatRemaining = this.props.readNumber("EatTime", 4.0);
    board._playSfx("Play_Grave_Buster_Chomp");
  }
  onUpdate(dt, board) {
    this.eatRemaining -= dt;
    if (this.eatRemaining <= 0) {
      const p = this.plant;
      for (const gi of board.gridItems) {
        if (!gi.isDead && gi.isGravestone && gi.col === p.col && gi.row === p.row) {
          gi.destroyWithEffects(board);
        }
      }
      p.isDead = true;
    }
  }`,

  PlantChilibean: `
  onUpdate(_dt, _board) {}
  onChewedByZombie(_damageAmount, attackerZombie, board) {
    this.plant.isDead = true;
    attackerZombie.conditions.applyCondition(ZombieCondition.STUN, 2.2);
    board.scheduleDelayedCallback(1.4, () => {
      if (attackerZombie.isDead || attackerZombie.isDying) return;
      attackerZombie.takeDamage(
        new DamageInfo({ amount: 8000, flags: DamageFlags.BYPASS_SHIELD | DamageFlags.BYPASS_ARMOR_INTERNAL }),
        board
      );
      for (const behind of board.zombies) {
        if (behind !== attackerZombie && !behind.isDead && !behind.isDying && !behind.isHypnotized && behind.row === attackerZombie.row && behind.boardX > attackerZombie.boardX) {
          behind.conditions.applyCondition(ZombieCondition.STUN, 7.5);
        }
      }
      board._playSfx("Play_Plant_ChiliBean_Fart");
    });
  }
  onPlantFoodStart(board) {
    this.launchParabolicCloneMines(board, this.plant.id, 3);
  }`,

  PlantHypnoShroom: `
  onUpdate(_dt, _board) {}
  onChewedByZombie(_damageAmount, attackerZombie, board) {
    this.plant.isDead = true;
    if (!attackerZombie.immuneToHypnosis) {
      attackerZombie.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
      attackerZombie.walkingRight = true;
      attackerZombie.hp = attackerZombie.maxHp;
      board._playSfx("Play_Plant_HypnoShroom_Hypnotize");
    }
  }
  onPlantFoodStart(_board) {
    this.plant.pfHypnoGarg = true;
  }`,

  PlantSunBean: `
  onUpdate(_dt, _board) {}
  onChewedByZombie(_damageAmount, attackerZombie, board) {
    this.plant.isDead = true;
    attackerZombie.conditions.applyCondition(ZombieCondition.SUNBEAN, 999999);
    board._playSfx("Play_Sun_Spawn");
  }`,

  PlantShadowShroom: `
  onUpdate(dt, board) {
    if (this.plant.id === "pyrevine") {
      this.stepDefaultActionAttack(dt, board);
    }
  }
  onChewedByZombie(damageAmount, attackerZombie, board) {
    if (this.plant.id === "pyrevine") {
      this.plant.takeDamage(damageAmount, board);
      return;
    }
    this.plant.isDead = true;
    const dur = this.props.readNumber("PoisonDuration", 30.0);
    attackerZombie.conditions.applyCondition(ZombieCondition.POISON, dur);
  }
  onPlantFoodStart(board) {
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.conditions.applyCondition(ZombieCondition.POISON, 35.0);
      }
    }
  }`,

  PlantIceburg: `
  onUpdate(_dt, board) {
    const p = this.plant;
    const hitBox = p.getHitRect600p();
    const z = board.zombies.find(
      (cand) => !cand.isDead && !cand.isDying && !cand.isHypnotized && !cand.isFlying && cand.row === p.row && boxesOverlap600p(hitBox, cand.getHitRect600p())
    );
    if (z) {
      z.conditions.applyCondition(ZombieCondition.FREEZE, 10.0);
      board._playSfx("Play_IcebergLettuce_Freeze");
      p.isDead = true;
    }
  }
  onPlantFoodStart(board) {
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.conditions.applyCondition(ZombieCondition.FREEZE, 12.0);
      }
    }
    board._playSfx("Play_IcebergLettuce_Freeze");
  }`,

  PlantStallia: `
  onUpdate(_dt, board) {
    const p = this.plant;
    const triggered = board.zombies.some(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && Math.abs(z.boardX - p.boardX) <= 44
    );
    if (triggered) {
      const dur = this.props.readNumber("StallDuration", 12.0);
      const kb = this.props.readNumber("Knockback", 0);
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 115) {
          z.conditions.applyCondition(ZombieCondition.STALL, dur);
          if (kb > 0) z.boardX = Math.min(835, z.boardX + kb);
        }
      }
      p.isDead = true;
    }
  }
  onPlantFoodStart(board) {
    const dur = this.props.readNumber("PlantfoodStallDuration", 18.0);
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.conditions.applyCondition(ZombieCondition.STALL, dur);
      }
    }
  }`,

  PlantStunion: `
  onUpdate(_dt, board) {
    const p = this.plant;
    const ahead = board.zombies.filter(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && z.boardX >= p.boardX - 16 && z.boardX <= p.boardX + 100
    );
    if (ahead.length > 0) {
      for (const z of ahead) {
        z.conditions.applyCondition(ZombieCondition.STUN, 12.0);
      }
      p.isDead = true;
    }
  }`,

  PlantSpringbean: `
  onUpdate(dt, board) {
    const p = this.plant;
    if (p.reloadTimer > 0) {
      p.reloadTimer = Math.max(0, p.reloadTimer - dt);
      return;
    }
    const target = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && z.boardX >= p.boardX - 18 && z.boardX <= p.boardX + 54
    );
    if (target) {
      const kb = this.props.readNumber("KnockbackOffset", 96);
      p.playTransientClip("attack", 0.55);
      p.reloadTimer = this.props.readNumber("AttackRecoveryTime", 10.0);
      const nextCol = Math.min(8, Math.floor((target.boardX + kb - 200) / 64));
      if (board.stageModule.isPlanklessPirateAbyss(nextCol, target.row)) {
        target.isDead = true;
      } else {
        target.startBallisticArc(Math.min(835, target.boardX + kb), 80, 0.55);
      }
    }
  }
  onPlantFoodStart(board) {
    this.plant.reloadTimer = 0;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.startBallisticArc(Math.min(835, z.boardX + 115), 95, 0.6);
      }
    }
  }`,

  PlantChardGuard: `
  constructor(plantEntity, className = "PlantChardGuard") {
    super(plantEntity, className);
    this.remainingLeaves = 3;
  }
  onUpdate(dt, board) {
    if (this.remainingLeaves <= 0) return;
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row && z.boardX >= p.boardX - 10 && z.boardX <= p.boardX + 58
    );
    if (target) {
      this.remainingLeaves--;
      p.fireTimer = 1.1;
      p.playTransientClip("attack", 0.5);
      target.startBallisticArc(Math.min(835, target.boardX + 165), 90, 0.65);
      target.takeDamage(new DamageInfo({ amount: 50 }), board);
    } else {
      p.fireTimer = 0.12;
    }
  }
  onPlantFoodStart(board) {
    this.remainingLeaves = 3;
    this.plant.hp = this.plant.maxHp;
    const p = this.plant;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) <= 1 && Math.abs(z.boardX - p.boardX) <= 115) {
        z.startBallisticArc(Math.min(835, z.boardX + 210), 100, 0.65);
      }
    }
  }`,

  PlantLilyPad: `
  onUpdate(_dt, _board) {}
  onPlantFoodStart(board) {
    const p = this.plant;
    p.hp = p.maxHp;
    const dirs = [[1, 0], [-1, 0], [0, 1], [0, -1]];
    board.scheduleDelayedCallback(0.6, () => {
      for (const [dc, dr] of dirs) {
        const c = p.col + dc;
        const r = p.row + dr;
        if (board.canPlantAt(c, r, "lilypad")) {
          board.placePlant("lilypad", c, r, p.tier, { silent: true });
        }
      }
    });
  }`,

  PlantTangleKelp: `
  onUpdate(_dt, board) {
    const p = this.plant;
    const victim = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && z.row === p.row && Math.abs(z.boardX - p.boardX) <= 44
    );
    if (victim) {
      p.playTransientClip("attack", 0.7);
      if (victim.isGarg || victim.isBoss) {
        victim.takeDamage(new DamageInfo({ amount: 1200, flags: DamageFlags.BYPASS_SHIELD }), board);
      } else {
        victim.isDead = true;
      }
      board._playSfx("Play_Plant_Water");
      p.isDead = true;
    }
  }
  onPlantFoodStart(board) {
    const maxPull = this.props.readNumber("MaxPlantfoodWaterKills", 6);
    const victims = board.zombies
      .filter((z) => !z.isDead && !z.isDying && !z.isHypnotized)
      .slice(0, maxPull);
    for (const z of victims) {
      if (z.isGarg || z.isBoss) {
        z.takeDamage(new DamageInfo({ amount: 1800, flags: DamageFlags.BYPASS_SHIELD }), board);
      } else {
        z.isDead = true;
      }
    }
  }`,

  PlantPowerLily: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    board.spawnPlantFoodCollectable(this.plant.boardX, this.plant.boardY - 28);
    board._playSfx("Play_FoodDrop");
    board.scheduleDelayedCallback(1.1, () => { this.plant.isDead = true; });
  }
  onUpdate() {}`,

  PlantPowerPlant: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    board.spawnGridItem("powertile_alpha", this.plant.col, this.plant.row);
    board.tileTurnipPlacedCount = (board.tileTurnipPlacedCount || 0) + 1;
    board.scheduleDelayedCallback(0.45, () => { this.plant.isDead = true; });
  }
  onUpdate() {}`,

  PlantGoldLeaf: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    board.spawnGridItem("goldtile", this.plant.col, this.plant.row);
    board._playSfx("Play_GoldTile_Sun");
    board.scheduleDelayedCallback(0.5, () => { this.plant.isDead = true; });
  }
  onUpdate() {}`,

  PlantIntensiveCarrot: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    const saved = board.lastEatenPlantByCell.get(\`\${p.col}:\${p.row}\`);
    if (saved && saved.id && saved.id !== "intensivecarrot") {
      board.lastEatenPlantByCell.delete(\`\${p.col}:\${p.row}\`);
      p.isDead = true;
      const revived = board.placePlant(saved.id, p.col, p.row, saved.tier || 1, { silent: false });
      if (revived) {
        const pct = this.props.readNumber("PercentageOfHealthForRaisedPlant", 1.0);
        revived.hp = Math.max(1, Math.round(revived.maxHp * pct));
      }
    } else {
      board.scheduleDelayedCallback(0.6, () => { p.isDead = true; });
    }
  }
  onUpdate() {}`,

  PlantAloe: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const neighbor = board.getPrimaryPlantAt(p.col + 1, p.row, p);
    const triggerPct = this.props.readNumber("TargetHPTriggerPercent", 0.5);
    if (neighbor && neighbor.hp < neighbor.maxHp * triggerPct) {
      const healAmt = this.props.readNumber("TargetHPHealAmount", 1000);
      neighbor.hp = Math.min(neighbor.maxHp, neighbor.hp + healAmt);
      p.playTransientClip("attack", 0.65);
      p.fireTimer = this.props.readNumber("HealCooldown", 7.0);
    } else {
      p.fireTimer = 0.25;
    }
  }
  onPlantFoodStart(board) {
    const p = this.plant;
    for (const pl of board.plants) {
      if (!pl.isDead && Math.abs(pl.col - p.col) <= 1 && Math.abs(pl.row - p.row) <= 1) {
        pl.hp = pl.maxHp;
      }
    }
  }`,

  PlantGarlic: `
  onUpdate(dt, board) {
    if (this.plant.id === "ailmint") {
      this._mintLife = (this._mintLife ?? 9.0) - dt;
      if (!this._mintInit) {
        this._mintInit = true;
        for (const z of board.zombies) {
          if (!z.isDead && !z.isDying && !z.isHypnotized) z.conditions.applyCondition(ZombieCondition.POISON, 12.0);
        }
      }
      if (this._mintLife <= 0) this.plant.isDead = true;
    }
  }
  onChewedByZombie(damageAmount, attackerZombie, board) {
    this.plant.takeDamage(damageAmount, board);
    const curRow = attackerZombie.row;
    const nextRow = curRow === 0 ? 1 : curRow === 4 ? 3 : Math.random() < 0.5 ? curRow - 1 : curRow + 1;
    attackerZombie.row = nextRow;
    attackerZombie.boardY = gridToBoardY(nextRow);
  }`,

  PlantSweetPotato: `
  onUpdate(dt, board) {
    const p = this.plant;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.row - p.row) === 1 && Math.abs(z.boardX - p.boardX) <= 84) {
        z.row = p.row;
        z.boardY = gridToBoardY(p.row);
      }
    }
    p.hp = Math.min(p.maxHp, p.hp + 0 * dt);
  }
  onPlantDeath(board) {
    if (/hotdate/i.test(this.plant.id)) {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && z.row === this.plant.row) {
          z.takeDamage(new DamageInfo({ amount: 1800, flags: DamageFlags.FIRE | DamageFlags.ASH_DEATH | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
      board._playSfx("Play_Plant_Jalapeno_Explode");
    }
  }`,

  PlantCaulipower: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const candidates = board.zombies.filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.immuneToHypnosis && z.boardX <= 810);
    if (candidates.length === 0) {
      p.fireTimer = 0.4;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 12.0;
    p.playTransientClip("attack", 0.7);
    const chosen = candidates[Math.floor(Math.random() * candidates.length)];
    chosen.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
    chosen.walkingRight = true;
    chosen.hp = chosen.maxHp;
    board._playSfx("Play_Plant_HypnoShroom_Hypnotize");
  }
  onPlantFoodStart(board) {
    const dist = this.props.readNumber("PlantFoodPushBackDistance", 320);
    for (const z of board.zombies.slice(0, 5)) {
      if (!z.isDead && !z.isDying && !z.isHypnotized) {
        z.startBallisticArc(Math.min(840, z.boardX + dist), 200, 1.0);
      }
    }
  }`,

  PlantWitchHazel: `
  onUpdate(dt, board) {
    const p = this.plant;
    if (p.id === "puffball") {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && Math.abs(z.col - p.col) <= 1) {
          z.conditions.applyCondition(ZombieCondition.STUN, 4.0);
          z.conditions.applyCondition(ZombieCondition.POISON, 20.0);
        }
      }
      p.isDead = true;
      return;
    }
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const candidates = board.zombies.filter((z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isGarg && !z.isBoss && z.boardX <= 790);
    if (candidates.length === 0) {
      p.fireTimer = 0.4;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 14.0;
    p.playTransientClip("attack", 0.7);
    const victim = candidates[0];
    const col = Math.max(0, Math.min(8, victim.col));
    const row = victim.row;
    victim.isDead = true;
    if (board.canPlantAt(col, row, "puffshroom")) {
      board.placePlant("puffshroom", col, row, 1, { silent: true });
    }
  }`,

  PlantZoybeanPod: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    p.fireTimer = this.props.readNumber("ZoybeanPod_CycleTime", 18.0);
    p.playTransientClip("attack", 0.65);
    const zType = this.props.readString("ZombieTypeToSpawn", "zoybean_basic");
    const ally = board.spawnZombieById(zType, p.row, p.boardX + 18);
    if (ally) {
      ally.isAlliedZomboid = true;
      ally.walkingRight = true;
      ally.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
    }
  }
  onPlantFoodStart(board) {
    const p = this.plant;
    const pfType = this.props.readString("PlantFoodZombieToSpawn", "zoybean_gargantuar");
    const ally = board.spawnZombieById(pfType, p.row, p.boardX + 24);
    if (ally) {
      ally.isAlliedZomboid = true;
      ally.walkingRight = true;
      ally.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
    }
  }`,

  PlantTurkeypult: `
  onUpdate(dt, board) {
    const p = this.plant;
    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const target = this.findLaneTarget(board, { includeGridObstacles: false });
    if (!target) {
      p.fireTimer = 0.18;
      return;
    }
    p.fireTimer = p.profile.fireCooldownMin || 3.4;
    p.playTransientClip("attack", 0.6);
    const turkeyType = this.props.readString("TurkeyTypeToSpawn", "turkeypult_turkzilla_1");
    const turkey = board.spawnZombieById(turkeyType, p.row, Math.max(p.boardX + 24, target.boardX - 36));
    if (turkey) {
      turkey.isAlliedZomboid = true;
      turkey.walkingRight = true;
      turkey.conditions.applyCondition(ZombieCondition.HYPNOTIZED, 999999);
    }
  }`,

  PlantUmbrellaLeaf: `
  onUpdate(_dt, _board) {}
  onPlantFoodStart(board) {
    this.dealAreaDamage(board, {
      rowRadius: 1,
      halfWidthBoard: 118,
      damage: 450,
      flags: DamageFlags.BYPASS_SHIELD,
    });
  }`,

  PlantFlowerPot: `
  onUpdate(_dt, _board) {}`,

  PlantPlantern: `
  onUpdate(_dt, _board) {}`,

  PlantPlaceableZombie: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    const zId = p.id.replace(/^izp?_/, "");
    board.spawnZombieById(zId, p.row, p.boardX);
    p.isDead = true;
  }
  onUpdate() {}`,

  PlantPlaceableGridItem: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.spawnGridItem(p.id, p.col, p.row);
    p.isDead = true;
  }
  onUpdate() {}`,

  PlantPlaceableDino: `
  canReceivePlantFood() { return false; }
  onInit(board) {
    const p = this.plant;
    board.spawnDinosaur(p.id, p.row, false);
    p.isDead = true;
  }
  onUpdate() {}`,
};

// ============================================================================
// 2. BESPOKE ZOMBIE SUBCLASS IMPLEMENTATIONS
// ============================================================================

const ZOMBIE_BODIES = {
  ZombieRomanHealer: `
  onSpawn(_board) {
    this.immuneToHypnosis = true;
    this.immuneToShrink = true;
    this.immuneToPetrify = true;
  }

  onStartDeath(mode, suppressSpawns, board) {
    if (suppressSpawns || mode === "ash" || !board) return;
    const rawDrop = String(this.rawProps.GridItemToDrop || "");
    if (!rawDrop) return;
    const staffId = rawDrop.replace(/^RTID\\(([^@]+)@.*\\)$/, "$1");
    if (!staffId) return;

    const targetCol = Math.max(0, Math.min(7, this.col - 1));
    const blocksList = this.rawProps.BlocksStaff?.List || ["olivepit"];
    const breaksList = this.rawProps.BreaksStaff?.List || ["pumpkin"];

    const cellPlants = board.plants.filter((p) => !p.isDead && p.col === targetCol && p.row === this.row);
    if (cellPlants.some((p) => blocksList.includes(p.id))) {
      return;
    }
    const breaker = cellPlants.find((p) => breaksList.includes(p.id));
    if (breaker) {
      breaker.takeDamage(600, board);
      return;
    }
    for (const p of cellPlants) {
      if (p.id !== "lilypad") p.takeDamage(9999, board, { isVehicleCrush: true });
    }
    board.spawnGridItem(staffId, targetCol, this.row);
  }`,

  ZombieRomanBallista: `
  onSpawn(_board) {
    this.shotCooldown = Number(this.rawProps.InitialShotCooldown ?? 1.5);
    this.remainingVases = Number(this.rawProps.Ammo ?? 5);
  }

  updateSpecialBehavior(dt, speedMul, board) {
    if (!board || this.remainingVases <= 0 || this.boardX > 820) return false;
    this.shotCooldown -= dt * speedMul;
    if (this.shotCooldown > 0) return false;

    this.remainingVases--;
    this.shotCooldown = Number(this.rawProps.ShotCooldown ?? 3.5);
    const destCol = Math.max(1, Math.min(6, Number(this.rawProps.VaseDefaultGridX ?? 3)));
    this.startSyncedWindupAction("fire", 0.75, () => {
      const entries = this.rawProps.ZombieSpawnData?.Entries || [{ TypeName: "roman", Weight: 1 }];
      const pick = entries[Math.floor(Math.random() * entries.length)]?.TypeName || "roman";
      const spawned = board.spawnZombieById(pick, this.row, this.boardX - 18);
      if (spawned) {
        spawned.startBallisticArc(gridToBoardX(destCol), 340, 1.0);
      }
      board._playSfx("Play_Zomb_Pirate_Imp_Mvmt_Cannon_Roll");
    });
    return true;
  }`,

  ZombieLostCityBug: `
  onSpawn(_board) {
    this.armDropFraction = -1;
    this._bugRiderSpawned = false;
  }

  onDyingTick(_dt, board) {
    if (
      !this._suppressDeathSpawns &&
      !this._bugRiderSpawned &&
      this.deathMode !== "ash" &&
      this.dieElapsed >= 28 / 30
    ) {
      this._bugRiderSpawned = true;
      if (board) {
        const facingSign = this.facingRight ? -1.0 : 1.0;
        const rider = board.spawnZombieById("lostcity", this.row, this.boardX - facingSign * 11.0);
        if (rider && this.isShrunk) {
          rider.conditions.applyCondition(ZombieCondition.SHRUNK, 999999);
        }
      }
      this.isDead = true;
    }
  }`,

  ZombieImpPorter: `
  updateSpecialBehavior(_dt, _speedMul, board) {
    if (!board || this.col < 0 || this.col > 8) return false;
    const goldTile = board.gridItems.find(
      (g) => !g.isDead && g.isGoldTile && g.col === this.col && g.row === this.row
    );
    const hasTent = board.gridItems.some(
      (g) => !g.isDead && g.isTent && g.col === this.col && g.row === this.row
    );
    if (goldTile && !hasTent) {
      this.startSyncedWindupAction("land", 26 / 30, () => {
        board.spawnGridItem("tent", this.col, this.row);
        this.isDead = true;
      });
      return true;
    }
    return false;
  }

  onStartDeath(_mode, suppressSpawns, _board) {
    if (!suppressSpawns) {
      this._pendingBackpackDrop = true;
    }
  }

  onDyingTick(_dt, board) {
    if (this._pendingBackpackDrop && this.dieElapsed >= 16 / 30) {
      this._pendingBackpackDrop = false;
      if (board && this.col >= 0 && this.col <= 8) {
        board.spawnGridItem("backpack", this.col, this.row);
      }
    }
  }`,

  ZombieFutureProtector: `
  updateSpecialBehavior(dt, _speedMul, board) {
    if (!this.protectorShieldActive && this.boardX <= gridToBoardX(7)) {
      if (this.protectorReactivateTimer > 0) {
        this.protectorReactivateTimer -= dt;
      } else if (this.protectorShieldMaxHp < 0 || this.protectorShieldHp > 0) {
        this.protectorShieldActive = true;
        this.protectorShieldHp = this.protectorShieldMaxHp;
      }
    }
    if (this.protectorShieldActive && board) {
      for (const pl of board.plants) {
        if (!pl || pl.isDead || pl.id !== "escaperoot" || pl.isUnarmedMine) continue;
        if (this.doesProtectorShieldCover(pl.boardX, pl.row)) {
          pl.detonateMineExplosion(board);
        }
      }
    }
    return false;
  }`,

  ZombieBeachSurfer: `
  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.hasBoard && plantTarget) {
      this.hasBoard = false;
      this.startSyncedWindupAction("slam", 0.9667, () => {
        if (!plantTarget.isDead) {
          plantTarget.takeDamage(4500, board);
        }
        if (!board.isWaterCell(plantTarget.col, plantTarget.row)) {
          board.spawnGridItem("surfboard", plantTarget.col, plantTarget.row);
        }
        board._playSfx("Play_SurferZombie_ImpactBoard");
      });
      return true;
    }
    return false;
  }`,

  ZombieExcavator: `
  modifyIncomingDamage(damageInfo, _board) {
    const flags = Number(damageInfo.flags) || 0;
    if (this.hasShovel && (flags & (DamageFlags.LOBBED | DamageFlags.BYPASS_SHIELD | DamageFlags.FIRE | DamageFlags.LIGHTNING)) === 0) {
      return null;
    }
    return damageInfo;
  }

  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.hasShovel && plantTarget && !/tallnut|gravebuster/i.test(plantTarget.id)) {
      this.startSyncedWindupAction("shovel_attack", 1.8333, () => {
        if (!plantTarget.isDead) {
          board.relocatePlantBackward(plantTarget, 3);
          board._playSfx("Play_Zomb_LostCity_Excavator_Toss");
        }
      });
      return true;
    }
    return false;
  }`,

  ZombieBull: `
  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.isChargingBull && !this.bullHasBucked && plantTarget) {
      this.bullHasBucked = true;
      this.isChargingBull = false;
      const imp = board.spawnZombieById("west_bullrider", this.row, this.boardX);
      if (imp) {
        imp.startBallisticArc(Math.max(232, this.boardX - 180), 170, 0.95);
      }
      board._playSfx("Play_Zomb_WildWest_Bull_Snort");
      return true;
    }
    return false;
  }`,

  ZombiePirateBarrel: `
  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.isRollingBarrel && plantTarget) {
      if (/spikeweed|spikerock/i.test(plantTarget.id)) {
        this.isRollingBarrel = false;
        board.spawnZombieById("pirate_imp", this.row, this.boardX + 16);
        this.isDead = true;
      } else {
        plantTarget.takeDamage(9999, board, { isVehicleCrush: true });
      }
      return true;
    }
    return false;
  }`,

  ZombieModernAllStar: `
  onSpawn(_board) {
    this.isChargingTackle = true;
    this.baseSpeedBoardPerSec *= 2.4;
  }

  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, board) {
    if (this.isChargingTackle && plantTarget) {
      this.isChargingTackle = false;
      this.baseSpeedBoardPerSec /= 2.4;
      plantTarget.takeDamage(2500, board, { isVehicleCrush: true });
      board._playSfx("Play_Bonk");
      return true;
    }
    return false;
  }`,

  ZombieModernNewspaper: `
  modifyIncomingDamage(damageInfo, _board) {
    const hadArmor = this.armorHp > 0;
    this._wasHoldingNewspaper = hadArmor;
    return damageInfo;
  }

  updateSpecialBehavior(_dt, _speedMul, board) {
    if (this._wasHoldingNewspaper && this.armorHp <= 0 && !this._enraged) {
      this._enraged = true;
      this.baseSpeedBoardPerSec *= 2.8;
      this.eatDps *= 2.5;
      if (board) board._playSfx("Play_Zomb_Switch_Vox_Groan");
    }
    return false;
  }`,

  ZombieRa: `
  updateSpecialBehavior(dt, speedMul, board) {
    if (!board) return false;
    this._sunSuckTimer = (this._sunSuckTimer || 3.0) - dt * speedMul;
    if (this._sunSuckTimer <= 0) {
      this._sunSuckTimer = 4.5;
      const orb = board.collectables.find((c) => !c.isDead && !c.collected && c.kind === "sun");
      if (orb) {
        orb.isDead = true;
        this.stolenSun = (this.stolenSun || 0) + orb.sunAmount;
        board._playSfx("Play_RaZombie_SunSuck");
      }
    }
    return false;
  }

  onStartDeath(_mode, _suppressSpawns, board) {
    if (board && this.stolenSun > 0) {
      let rem = this.stolenSun;
      while (rem > 0) {
        const chunk = rem >= 50 ? 50 : 25;
        board.spawnSunCollectable(this.boardX, this.boardY - 24, chunk, true);
        rem -= chunk;
      }
    }
  }`,

  ZombieBeachFisherman: `
  updateSpecialBehavior(dt, speedMul, board) {
    if (!board || this.boardX > 815) return false;
    this._hookTimer = (this._hookTimer || 4.5) - dt * speedMul;
    if (this._hookTimer <= 0) {
      this._hookTimer = 6.0;
      const target = board.findRightmostPlantInRow(this.row, this.boardX);
      if (target && !/holonut|infinut/i.test(target.id)) {
        this.startSyncedWindupAction("cast", 0.9, () => {
          if (!target.isDead) {
            const nextCol = Math.min(8, target.col + 1);
            if (board.isWaterCell(nextCol, target.row) && !board.plants.some((p) => !p.isDead && p.col === nextCol && p.row === target.row && p.id === "lilypad")) {
              target.isDead = true;
            } else {
              board.relocatePlantBackward(target, 1);
            }
          }
        });
        return true;
      }
    }
    return false;
  }`,

  ZombieDarkKing: `
  updateSpecialBehavior(dt, speedMul, board) {
    if (!board) return false;
    this._knightTimer = (this._knightTimer || 3.5) - dt * speedMul;
    if (this._knightTimer <= 0) {
      this._knightTimer = 6.5;
      const peasant = board.zombies.find(
        (z) => z !== this && !z.isDead && !z.isDying && !z.isHypnotized && z.isBasicZombie && z.armorHp <= 0
      );
      if (peasant && board.catalog?.armorMap?.KnightHelmDefault) {
        this.startSyncedWindupAction("special", 1.9, () => {
          if (!peasant.isDead) {
            peasant.maxHp += 900;
            peasant.hp += 900;
          }
        });
        return true;
      }
    }
    return false;
  }`,

  ZombieChickenFarmer: `
  onStartDeath(mode, suppressSpawns, board) {
    if (suppressSpawns || mode === "ash" || !board) return;
    for (let r = Math.max(0, this.row - 1); r <= Math.min(4, this.row + 1); r++) {
      board.spawnZombieById("chicken", r, this.boardX - 8);
      board.spawnZombieById("chicken", r, this.boardX + 12);
    }
  }`,

  ZombieWeaselHoarder: `
  onStartDeath(mode, suppressSpawns, board) {
    if (suppressSpawns || mode === "ash" || !board) return;
    for (let r = Math.max(0, this.row - 1); r <= Math.min(4, this.row + 1); r++) {
      board.spawnZombieById("iceage_weasel", r, this.boardX - 8);
    }
  }`,

  ZombiePoleVaulter: `
  onSpawn(_board) {
    this.hasPole = true;
    this.baseSpeedBoardPerSec *= 1.85;
  }

  onEatingTarget(plantTarget, _shieldTarget, _dt, _speedMul, _board) {
    if (this.hasPole && plantTarget) {
      this.hasPole = false;
      this.baseSpeedBoardPerSec /= 1.85;
      if (!/tallnut/i.test(plantTarget.id)) {
        this.startBallisticArc(Math.max(200, plantTarget.boardX - 58), 115, 0.55);
      }
      return true;
    }
    return false;
  }`,
};

// ============================================================================
// 3. BESPOKE GRIDITEM SUBCLASS IMPLEMENTATIONS
// ============================================================================

const GRIDITEM_BODIES = {
  GridItem_HealerStaff: `
  onSpawn(_board) {
    this.healPulseTimer = 2.5;
  }

  onUpdate(dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    this.healPulseTimer -= dt;
    if (this.healPulseTimer > 0) return;
    this.healPulseTimer = 3.5;

    let healedAny = false;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isBoss) continue;
      if (Math.abs(z.row - this.row) <= 1 && Math.abs(z.boardX - this.boardX) <= 145) {
        if (z.isHypnotized && !z.isAlliedZomboid) {
          z.conditions.clearCondition(ZombieCondition.HYPNOTIZED);
          z.walkingRight = false;
          healedAny = true;
        }
        z.conditions.clearFrostConditions();
        z.conditions.clearCondition(ZombieCondition.POISON);
        z.conditions.clearCondition(ZombieCondition.BUTTER);
        if (z.hp < z.maxHp) {
          z.hp = Math.min(z.maxHp, z.hp + z.maxHp * 0.25);
          healedAny = true;
        }
      }
    }
    if (healedAny) {
      board.spawnSplatEffect("POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_EFFECT", "animation", this.boardX, this.boardY, 0.7);
      board._playSfx("Play_RaZombie_WandActivate");
    }
  }`,

  GridItemGoldTile: `
  onUpdate(dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    const occupant = board.getPrimaryPlantAt(this.col, this.row);
    if (occupant && !occupant.isInstant) {
      if (!this.goldTileHasProducedSun) {
        this.goldTileHasProducedSun = true;
        this.goldTileSunCooldown = 20.0;
        board.spawnSunCollectable(this.boardX, this.boardY - 30, 50, true);
        board._playSfx("Play_GoldTile_Sun");
      } else {
        this.goldTileSunCooldown -= dt;
        if (this.goldTileSunCooldown <= 0) {
          this.goldTileSunCooldown = 20.0;
          board.spawnSunCollectable(this.boardX, this.boardY - 30, 50, true);
        }
      }
    }
  }`,

  GridItemGravestoneSunOnDestruction: `
  onDestroyed(board) {
    board.spawnSunCollectable(this.boardX - 10, this.boardY - 24, 50, true);
    board.spawnSunCollectable(this.boardX + 10, this.boardY - 24, 50, true);
  }`,

  GridItemGravestonePlantfoodOnDestruction: `
  onDestroyed(board) {
    board.spawnPlantFoodCollectable(this.boardX, this.boardY - 24);
  }`,

  GridItemSliderTile: `
  onUpdate(_dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    const slideUp = this.id.toLowerCase().includes("up");
    const destRow = slideUp ? Math.max(0, this.row - 1) : Math.min(4, this.row + 1);
    if (destRow === this.row) return;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isFlying || z.row !== this.row) continue;
      if (Math.abs(z.boardX - this.boardX) <= 18) {
        z.row = destRow;
        z.boardY = gridToBoardY(destRow);
      }
    }
  }`,

  GridItemBombegranateSeeds: `
  onUpdate(_dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    const victim = board.zombies.find(
      (z) => !z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === this.row && Math.abs(z.boardX - this.boardX) <= 28
    );
    if (victim) {
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === this.row && Math.abs(z.boardX - this.boardX) <= 44) {
          z.takeDamage(new DamageInfo({ amount: 300, flags: DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD }), board);
        }
      }
      this.isDead = true;
    }
  }`,

  GridItemSap: `
  onUpdate(dt, board) {
    this.hazardExpireTimer -= dt;
    if (this.hazardExpireTimer <= 0) {
      this.isDead = true;
      return;
    }
    if (!board) return;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === this.row && Math.abs(z.boardX - this.boardX) <= 30) {
        z.conditions.applyCondition(ZombieCondition.SAP, 1.5);
      }
    }
  }`,

  GridItemLava: `
  onUpdate(dt, board) {
    this.hazardExpireTimer -= dt;
    if (this.hazardExpireTimer <= 0) {
      this.isDead = true;
      return;
    }
    if (!board) return;
    for (const z of board.zombies) {
      if (!z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === this.row && Math.abs(z.boardX - this.boardX) <= 30) {
        z.takeDamage(new DamageInfo({ amount: 90 * dt, flags: DamageFlags.FIRE | DamageFlags.BYPASS_SHIELD | DamageFlags.NO_SOUND }), board);
      }
    }
  }`,

  GridItemTent: `
  onUpdate(dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    this.tentSpawnTimer -= dt;
    if (this.tentSpawnTimer <= 0) {
      this.tentSpawnTimer = 13.5;
      board.spawnZombieById("lostcity", this.row, this.boardX - 10);
    }
  }`,

  GridItemCraterTimed: `
  onUpdate(dt, _board) {
    if (this.craterExpireTimer > 0) {
      this.craterExpireTimer -= dt;
      if (this.craterExpireTimer <= 0) this.isDead = true;
    }
  }`,

  GridItemZombiePortal: `
  onUpdate(dt, board) {
    if (!board || board.mode !== "battle" || board.battlePhase !== "playing") return;
    this.portalSpawnTimer -= dt;
    this.portalExpireTimer -= dt;
    if (this.portalSpawnTimer <= 0) {
      this.portalSpawnTimer = 6.5;
      const worldZombieMap = {
        egypt: "mummy_armor1",
        pirate: "pirate_captain",
        west: "cowboy_armor2",
        future: "future_jetpack",
        dark: "dark_armor3",
        beach: "beach_octopus",
        iceage: "iceage_hunter",
        lostcity: "lostcity_excavator",
        eighties: "eighties_mc",
        dino: "dino_armor3",
        modern: "tutorial_armor2",
      };
      board.spawnZombieById(worldZombieMap[this.portalWorld] || "tutorial_armor1", this.row, this.boardX);
    }
    if (this.portalExpireTimer <= 0) {
      this.isDead = true;
    }
  }`,
};

// ============================================================================
// 4. BESPOKE PROJECTILE & ZOMBIE ACTION SUBCLASS IMPLEMENTATIONS
// ============================================================================

const PROJECTILE_BODIES = {
  SapflingProjectile: `
  onLobbedGroundImpact(board) {
    const col = Math.max(0, Math.min(8, Math.round((this.boardX - 232) / 64)));
    board.spawnGridItem("sap", col, this.row);
  }`,

  ButtercupProjectile: `
  onLobbedGroundImpact(board) {
    const col = Math.max(0, Math.min(8, Math.round((this.boardX - 232) / 64)));
    board.spawnGridItem("butter", col, this.row);
  }`,

  TombraiserProjectile: `
  onLobbedGroundImpact(board) {
    const col = Math.max(0, Math.min(8, Math.round((this.boardX - 232) / 64)));
    board.spawnGridItem("gravestone_egypt", col, this.row);
  }`,

  HunterSnowballProjectile: `
  onImpactPlant(plant, board) {
    plant.applyChillStack(board);
  }`,

  SporeshroomProjectile: `
  onImpactZombie(zombie, board) {
    if ((zombie.isDying || zombie.isDead) && board) {
      const col = Math.max(0, Math.min(8, Math.round((zombie.boardX - 232) / 64)));
      if (board.canPlantAt(col, zombie.row, "sporeshroom")) {
        board.placePlant("sporeshroom", col, zombie.row, 1, { silent: true });
      }
    }
  }`,

  PepperpultPlantfoodProjectile: `
  onLobbedGroundImpact(board) {
    const dirs = [[1, -0.5], [1, 0.5], [-1, -0.5], [-1, 0.5]];
    for (const [dx, dy] of dirs) {
      const shrapnel = new Projectile(this.spec, {
        col: this.col,
        row: this.row,
        boardX: this.boardX,
        boardY: this.boardY,
        boardZ: 18,
        damageOverride: 100,
        fromPlantFood: true,
        ownerEntity: this.ownerEntity,
      });
      shrapnel.trajectoryKind = "straight";
      shrapnel.vx = dx * 280;
      shrapnel.vy = dy * 180;
      board.projectiles.push(shrapnel);
    }
  }`,
};

const ACTION_BODIES = {
  ZombieRomanHealerHealActionHandler: `
  executeAction(zombie, board) {
    const healPct = Number(this.rawData.HealPercent ?? 0.5);
    if (healPct <= 0) {
      this.timer = 999999;
      return false;
    }
    const excluded = new Set(this.rawData.UnhealableZombies?.List || []);
    const targets = board.zombies.filter((cand) => {
      if (!cand || cand.isDead || cand.isDying || cand.isAlliedZomboid) return false;
      if (excluded.has(cand.id)) return false;
      return (
        cand.isHypnotized ||
        cand.hp < cand.maxHp ||
        cand.conditions.hasCondition(ZombieCondition.POISON) ||
        cand.conditions.hasCondition(ZombieCondition.CHILL) ||
        cand.conditions.hasCondition(ZombieCondition.FREEZE) ||
        cand.conditions.hasCondition(ZombieCondition.BUTTER)
      );
    });

    if (targets.length === 0) {
      this.resetCooldown(0.6, 1.4);
      return false;
    }

    this.resetCooldown();
    const soundCue = this.rawData.SoundOnActivate || "Play_RaZombie_WandActivate";
    const auraPam = this.rawData.HealingAuraPopAnim || "POPANIM_EFFECTS_ZOMBIE_ROMAN_HEALER_EFFECT";
    zombie.startSyncedWindupAction("power", 0.75, () => {
      for (const tgt of targets.slice(0, 4)) {
        if (tgt.isDead || tgt.isDying) continue;
        if (tgt.isHypnotized && !tgt.isAlliedZomboid) {
          tgt.conditions.clearCondition(ZombieCondition.HYPNOTIZED);
          tgt.walkingRight = false;
        }
        tgt.conditions.clearFrostConditions();
        tgt.conditions.clearCondition(ZombieCondition.POISON);
        tgt.conditions.clearCondition(ZombieCondition.BUTTER);
        tgt.hp = Math.min(tgt.maxHp, tgt.hp + tgt.maxHp * healPct);
        board.spawnSplatEffect(auraPam, "animation", tgt.boardX, tgt.boardY, 0.65);
      }
      board._playSfx(soundCue);
    });
    return true;
  }`,

  ZombieRomanMedusaPetrifyActionHandler: `
  executeAction(zombie, board) {
    const victim = board.zombies.find(
      (cand) =>
        cand !== zombie &&
        !cand.isDead &&
        !cand.isDying &&
        cand.isHypnotized &&
        !cand.isAlliedZomboid &&
        !cand.immuneToPetrify &&
        cand.row === zombie.row &&
        Math.abs(cand.boardX - zombie.boardX) <= 265
    );
    if (!victim) {
      this.resetCooldown(1.2, 2.2);
      return false;
    }
    this.resetCooldown();
    zombie.startSyncedWindupAction("attack", 0.7, () => {
      if (!victim.isDead) {
        const col = Math.max(0, Math.min(8, victim.col));
        victim.isDead = true;
        board.spawnGridItem("zombietarget_iceblock", col, zombie.row);
        board._playSfx(this.rawData.SoundOnActivate || "Play_RaZombie_WandActivate");
      }
    });
    return true;
  }`,

  ZombieDarkWizardZapActionHandler: `
  executeAction(zombie, board) {
    const target = board.findRandomUnsheepedPlant();
    if (!target) {
      this.timer = 1.2;
      return false;
    }
    this.resetCooldown();
    zombie.startSyncedWindupAction("sheep", 1.2333, () => {
      if (!target.isDead && !target.isWizardSheep) {
        target.isWizardSheep = true;
        target.wizardOwnerUid = zombie.uid;
        target.sheepOffsetBoard = this.rawData.SheepOffset || { mX: 0, mY: 20 };
        board._playSfx("Play_Zomb_Dark_Wizard_Cast");
      }
    });
    return true;
  }`,

  ZombiePushGriditemActionHandler: `
  executeAction(zombie, board) {
    const pushable = board.gridItems.find(
      (g) =>
        !g.isDead &&
        (g.isZombieIceBlock || g.id.includes("arcade")) &&
        g.row === zombie.row &&
        Math.abs(g.boardX - (zombie.boardX - 36)) <= 36
    );
    if (!pushable || pushable.col <= 0) {
      this.timer = 0.8;
      return false;
    }
    this.resetCooldown(1.2, 1.8);
    const nextCol = pushable.col - 1;
    const victimPlant = board.getPrimaryPlantAt(nextCol, zombie.row);
    if (victimPlant) {
      victimPlant.takeDamage(9999, board, { isVehicleCrush: true });
    }
    pushable.col = nextCol;
    pushable.boardX = 232 + nextCol * 64;
    return true;
  }`,

  ZombieDropZombiesOnBoardActionHandler: `
  executeAction(zombie, board) {
    const names = Array.isArray(this.rawData.ZombieNames) ? this.rawData.ZombieNames : [];
    if (names.length === 0) {
      this.timer = 4.0;
      return false;
    }
    this.resetCooldown(6.0, 9.0);
    const colStart = Math.max(0, Number(this.rawData.ColumnStart ?? 5));
    const colEnd = Math.min(8, Number(this.rawData.ColumnEnd ?? 7));
    const count = Math.max(1, Number(this.rawData.MinSpawn ?? 1));
    zombie.startSyncedWindupAction(this.rawData.RampUpAnimation || "power", 0.65, () => {
      for (let i = 0; i < count; i++) {
        const zId = names[i % names.length];
        const col = colStart + Math.floor(Math.random() * Math.max(1, colEnd - colStart + 1));
        const row = Math.floor(Math.random() * 5);
        board.spawnZombieById(zId, row, 232 + col * 64);
      }
      if (this.rawData.DropAudioEvent) {
        board._playSfx(this.rawData.DropAudioEvent);
      }
    });
    return true;
  }`,
};

// ============================================================================
// 5. MODULE EMISSION HELPERS
// ============================================================================

function writeBranchSubclasses({
  outDir,
  baseClassName,
  metaMap,
  boundMap,
  bespokeBodies,
  extraImports = "",
  ctorPattern,
  registryFileName,
  factoryExportBlock,
  skipFiles = new Set(),
}) {
  fs.mkdirSync(outDir, { recursive: true });
  const classNames = [...metaMap.keys()].sort();

  for (const clsName of classNames) {
    if (clsName === baseClassName || skipFiles.has(clsName)) continue;
    const meta = metaMap.get(clsName);
    const parentClass = meta.rawParent && metaMap.has(meta.rawParent) && meta.rawParent !== clsName
      ? meta.rawParent
      : baseClassName;

    const boundEntities = boundMap.get(clsName) || [];
    const customBody = bespokeBodies[clsName] || "";
    const ctorBlock = customBody.includes("constructor(")
      ? ""
      : ctorPattern(clsName);

    const code = `/**
 * ${clsName}.mjs
 * Pure ES6 implementation of ${meta.sourceBinary} ${clsName}.
 * RTTI Inheritance: ${meta.rttiChain.join(" -> ")}
 * Binary VTable: ${meta.vtableAddress} (${meta.virtualSlotCount} virtual slots)
 * Bound Solstice Entities: ${boundEntities.length > 0 ? boundEntities.slice(0, 10).join(", ") : "(base / dynamic class)"}
 */
import { ${parentClass} } from "./${parentClass}.mjs";
${extraImports ? extraImports + "\n" : ""}
export class ${clsName} extends ${parentClass} {
  static binaryMetadata = Object.freeze({
    sourceBinary: ${JSON.stringify(meta.sourceBinary)},
    vtableAddress: ${JSON.stringify(meta.vtableAddress)},
    virtualSlotCount: ${meta.virtualSlotCount},
    rttiChain: ${JSON.stringify(meta.rttiChain)},
    boundEntityIds: ${JSON.stringify(boundEntities.slice(0, 24))},
    referencedClipsAndEvents: ${JSON.stringify(meta.binaryStrings)},
  });
${ctorBlock}${customBody ? "\n" + customBody.trimEnd() + "\n" : ""}}
`;

    fs.writeFileSync(path.join(outDir, `${clsName}.mjs`), code, "utf8");
  }

  // Emit Registry file importing all concrete classes
  const regImports = classNames
    .map((c) => `import { ${c} } from "./${c}.mjs";`)
    .join("\n");
  const regEntries = classNames.map((c) => `  ${c},`).join("\n");

  const registryCode = `/**
 * ${registryFileName}
 * Static ES6 class registry mapping every ${baseClassName} RTTI class name from
 * libPVZ2.so and libSnowie.so to its concrete ES6 class constructor (${classNames.length} classes).
 */
${regImports}

export const CLASS_REGISTRY = Object.freeze({
${regEntries}
});

${factoryExportBlock}
`;
  fs.writeFileSync(path.join(outDir, registryFileName), registryCode, "utf8");
  return classNames.length;
}

// ----------------------------------------------------------------------------
// Build all 5 entity & action branches
// ----------------------------------------------------------------------------

// 1. Plants (187 classes: 178 libPVZ2 + 9 libSnowie)
const plantMeta = collectBranchMeta(
  "plants",
  (cls) =>
    cls === "HollyBarrierLeaf" ||
    (cls.startsWith("Plant") &&
      !cls.startsWith("PlantStatDistributor") &&
      !cls.startsWith("PlantType") &&
      !cls.endsWith("Props")),
  (cls) => cls.startsWith("Plant") && !cls.startsWith("PlantType") && !cls.endsWith("Props")
);

const plantCount = writeBranchSubclasses({
  outDir: path.join(ENGINE_DIR, "plants"),
  baseClassName: "PlantFramework",
  metaMap: plantMeta,
  boundMap: boundPlantsByClass,
  bespokeBodies: PLANT_BODIES,
  extraImports: `import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";`,
  ctorPattern: (clsName) => `
  constructor(plantEntity, className = "${clsName}") {
    super(plantEntity, className);
  }
`,
  registryFileName: "PlantRegistry.mjs",
  skipFiles: new Set(["PlantPropertySheet"]),
  factoryExportBlock: `const LOWERCASE_LOOKUP = new Map(
  Object.entries(CLASS_REGISTRY).map(([name, Ctor]) => [name.toLowerCase(), Ctor])
);

export function resolvePlantFrameworkClass(frameworkName) {
  if (!frameworkName) return PlantFramework;
  return (
    CLASS_REGISTRY[frameworkName] ||
    LOWERCASE_LOOKUP.get(String(frameworkName).toLowerCase()) ||
    PlantFramework
  );
}

export function createPlantFrameworkInstance(frameworkName, plantEntity) {
  const Ctor = resolvePlantFrameworkClass(frameworkName);
  if (Ctor === PlantPropertySheet) {
    return new PlantFramework(plantEntity, "PlantFramework");
  }
  return new Ctor(plantEntity, Ctor.name);
}`,
});

// 2. Zombies (132 classes: 128 libPVZ2 + 4 libSnowie)
const zombieMeta = collectBranchMeta(
  "zombies",
  (cls) =>
    cls.startsWith("Zombie") &&
    !cls.endsWith("Props") &&
    !cls.startsWith("ZombieType") &&
    !cls.startsWith("ZombieStatDistributor") &&
    cls !== "ZombiePropertySheet",
  (cls) =>
    ["ZombieBungee", "ZombieDisco", "ZombiePoleVaulter", "ZombieZombotany"].includes(cls)
);

const zombieCount = writeBranchSubclasses({
  outDir: path.join(ENGINE_DIR, "zombies"),
  baseClassName: "Zombie",
  metaMap: zombieMeta,
  boundMap: boundZombiesByClass,
  bespokeBodies: ZOMBIE_BODIES,
  extraImports: `import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";`,
  ctorPattern: (clsName) => `
  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "${clsName}" });
  }
`,
  registryFileName: "ZombieRegistry.mjs",
  factoryExportBlock: `const LOWERCASE_ZOMBIE_LOOKUP = new Map(
  Object.entries(CLASS_REGISTRY).map(([name, Ctor]) => [name.toLowerCase(), Ctor])
);

export function resolveZombieClass(zombieClassName) {
  if (!zombieClassName) return Zombie;
  return (
    CLASS_REGISTRY[zombieClassName] ||
    LOWERCASE_ZOMBIE_LOOKUP.get(String(zombieClassName).toLowerCase()) ||
    Zombie
  );
}

export function createZombieInstance(catalogRecord, options = {}) {
  const className = (catalogRecord && catalogRecord.zombieClass) || "Zombie";
  const Ctor = resolveZombieClass(className);
  return new Ctor(catalogRecord, options);
}`,
});

// 3. GridItems (60 classes: 55 libPVZ2 + 5 libSnowie)
const gridMeta = collectBranchMeta(
  "gridItems",
  (cls) => !cls.endsWith("Props") && !cls.endsWith("PropertySheet") && cls !== "GridItemType",
  (cls) =>
    [
      "GridItemBoardRegion",
      "GridItemFlowerPot",
      "GridItemPortal",
      "GridItemPuddle",
      "GridItemSacrificeTile",
    ].includes(cls)
);

const gridCount = writeBranchSubclasses({
  outDir: path.join(ENGINE_DIR, "gridItems"),
  baseClassName: "GridItem",
  metaMap: gridMeta,
  boundMap: boundGridsByClass,
  bespokeBodies: GRIDITEM_BODIES,
  extraImports: `import { DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./GridItem.mjs";`,
  ctorPattern: (clsName) => `
  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "${clsName}" });
  }
`,
  registryFileName: "GridItemRegistry.mjs",
  factoryExportBlock: `const LOWERCASE_GRID_LOOKUP = new Map(
  Object.entries(CLASS_REGISTRY).map(([name, Ctor]) => [name.toLowerCase(), Ctor])
);

export function resolveGridItemClass(gridClassName) {
  if (!gridClassName) return GridItem;
  return (
    CLASS_REGISTRY[gridClassName] ||
    LOWERCASE_GRID_LOOKUP.get(String(gridClassName).toLowerCase()) ||
    GridItem
  );
}

export function createGridItemInstance(catalogRecord, options = {}) {
  const className = (catalogRecord && catalogRecord.gridClass) || "GridItem";
  const Ctor = resolveGridItemClass(className);
  return new Ctor(catalogRecord, options);
}`,
});

// 4. Projectiles (75 classes: 74 libPVZ2 + 1 libSnowie)
const projMeta = collectBranchMeta(
  "projectiles",
  (cls) => !cls.endsWith("Props") && !cls.endsWith("Properties") && cls !== "ProjectilePropertySheet",
  (cls) => cls === "SnowieProjectile"
);

const projCount = writeBranchSubclasses({
  outDir: path.join(ENGINE_DIR, "projectiles"),
  baseClassName: "Projectile",
  metaMap: projMeta,
  boundMap: boundProjectilesByClass,
  bespokeBodies: PROJECTILE_BODIES,
  extraImports: `import { Projectile as BaseProjectile, resolveProjectileSpecFromRtid } from "./Projectile.mjs";`,
  ctorPattern: (clsName) => `
  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "${clsName}" });
  }
`,
  registryFileName: "ProjectileRegistry.mjs",
  factoryExportBlock: `import { resolveProjectileSpecFromRtid } from "./Projectile.mjs";

const LOWERCASE_PROJ_LOOKUP = new Map(
  Object.entries(CLASS_REGISTRY).map(([name, Ctor]) => [name.toLowerCase(), Ctor])
);

export function resolveProjectileClass(projectileClassName) {
  if (!projectileClassName) return Projectile;
  return (
    CLASS_REGISTRY[projectileClassName] ||
    LOWERCASE_PROJ_LOOKUP.get(String(projectileClassName).toLowerCase()) ||
    Projectile
  );
}

export function createProjectileInstance(projectileSpec, options = {}) {
  const className = (projectileSpec && projectileSpec.className) || "Projectile";
  const Ctor = resolveProjectileClass(className);
  return new Ctor(projectileSpec, options);
}

export { resolveProjectileSpecFromRtid };`,
});

// 5. ZombieActionHandlers (43 classes)
const actionMeta = collectBranchMeta(
  "zombieActions",
  (cls) => cls.endsWith("Handler"),
  null
);

const actionCount = writeBranchSubclasses({
  outDir: path.join(ENGINE_DIR, "zombieActions"),
  baseClassName: "ZombieActionHandler",
  metaMap: actionMeta,
  boundMap: new Map(),
  bespokeBodies: ACTION_BODIES,
  extraImports: `import { ZombieCondition } from "../core/CombatTypes.mjs";`,
  ctorPattern: (clsName) => `
  constructor(actionSpec) {
    super(actionSpec, "${clsName}");
  }
`,
  registryFileName: "ZombieActionRegistry.mjs",
  factoryExportBlock: `const LOWERCASE_ACTION_LOOKUP = new Map(
  Object.entries(CLASS_REGISTRY).map(([name, Ctor]) => [name.toLowerCase(), Ctor])
);

export function resolveZombieActionHandlerClass(definitionOrHandlerName) {
  if (!definitionOrHandlerName) return ZombieActionHandler;
  const raw = String(definitionOrHandlerName).trim();
  const handlerName = raw.endsWith("Definition")
    ? raw.replace(/Definition$/, "Handler")
    : raw;
  return (
    CLASS_REGISTRY[handlerName] ||
    LOWERCASE_ACTION_LOOKUP.get(handlerName.toLowerCase()) ||
    ZombieActionHandler
  );
}

export function instantiateZombieActions(zombieRecord, catalog) {
  const handlers = [];
  if (!zombieRecord || !Array.isArray(zombieRecord.actions) || !catalog || !catalog.zombieActions) {
    return handlers;
  }
  const allActions = Array.isArray(catalog.zombieActions)
    ? catalog.zombieActions
    : Object.values(catalog.zombieActions);
  for (const ref of zombieRecord.actions) {
    const actionId = typeof ref === "string" ? ref : ref && ref.id;
    if (!actionId) continue;
    const spec =
      (!Array.isArray(catalog.zombieActions) && catalog.zombieActions[actionId]) ||
      allActions.find((a) => a && String(a.id || "").toLowerCase() === String(actionId).toLowerCase());
    if (spec) {
      const Ctor = resolveZombieActionHandlerClass(spec.objclass || spec.id);
      handlers.push(new Ctor(spec));
    }
  }
  return handlers;
}`,
});

// Remove deprecated monolithic PlantBehaviors.mjs
const legacyPlantBehaviors = path.join(ENGINE_DIR, "plants/PlantBehaviors.mjs");
if (fs.existsSync(legacyPlantBehaviors)) {
  fs.unlinkSync(legacyPlantBehaviors);
}

console.log(
  JSON.stringify(
    {
      plants: plantCount,
      zombies: zombieCount,
      gridItems: gridCount,
      projectiles: projCount,
      zombieActions: actionCount,
      totalEntityAndActionModules: plantCount + zombieCount + gridCount + projCount + actionCount,
    },
    null,
    2
  )
);
