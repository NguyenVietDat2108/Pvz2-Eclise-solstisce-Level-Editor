/**
 * PlantHeadbutterLettuce.mjs
 * Pure ES6 implementation of libPVZ2.so PlantHeadbutterLettuce.
 * RTTI Inheritance: PlantHeadbutterLettuce -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2442fe0 (121 virtual slots)
 * Bound Solstice Entities: headbutter
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

export class PlantHeadbutterLettuce extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2442fe0",
    virtualSlotCount: 121,
    rttiChain: ["PlantHeadbutterLettuce", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["headbutter"],
    referencedClipsAndEvents: [
      "onPlantfoodLoopedCallback",
      "HeadbutterLettuceProps",
      "POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX",
      "animation",
      "animation02",
    ],
  });

  constructor(plant) {
    super(plant);
    this.m_searchingLeft = false; // +0x10: u8_10 (0=right, 1=left)
    this.m_doingLeftPFHeadbutt = false; // +0x11: u8_11 alternating PF headbutt side
    this.m_targetsAlreadyButtered = []; // +0x18: std::vector<RtWeakPtr<BoardEntity>>
  }

  // sub_fc609c @ 0xfc609c: resolve HeadbutterLettuceProps property sheet
  resolveResolveHeadbutterLettucePropsProperty(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    const tierProps = b && p && typeof b._h4_getPlantTierProps === "function" ? b._h4_getPlantTierProps(p) : null;
    return tierProps || (p && p.props) || {};
  }

  // sub_fc5c20 @ 0xfc5c20: spawn POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX at (+80/-80, -23) playing "animation" or "animation02"
  resolveSpawnPOPANIMEFFECTS(isLeft, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return null;
    const { LAWN_X, LAWN_Y, CELL_W, CELL_H, BOARD_TO_PX, PLANT_CELL_Y } = getApkShared();
    if (typeof b._getPam === "function") {
      b._getPam("popanim", "POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX");
    }
    const clip = isLeft ? "animation02" : "animation";
    const dx = (isLeft ? -80.0 : 80.0) * BOARD_TO_PX;
    const fx = LAWN_X + (p.col + 0.5) * CELL_W + dx;
    const fy = LAWN_Y + (p.row + PLANT_CELL_Y) * CELL_H - 23.0 * (CELL_H / 76.0);
    const eff = {
      pam: "POPANIM_EFFECTS_HEADBUTTERLETTUCE_HITFX",
      clip,
      x: fx,
      y: fy,
      scale: 1.0,
      elapsed: 0,
      dur: 0.5,
    };
    if (Array.isArray(b.splats)) b.splats.push(eff);
    return eff;
  }

  // sub_fc5ebc @ 0xfc5ebc: search enemy zombie in half-rect on side (isLeft ? 1 : 0) via vfunc_22 / sub_5d8abc
  resolveSearchEnemyZombie(isLeft, board = null) {
    this.m_searchingLeft = Boolean(isLeft);
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || !Array.isArray(b.zombies)) return null;
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const rect = this.getWeaponActionTriggerRect(0, null, b);
    const minPx = LAWN_X + ((rect.mX - 200.0) * BOARD_TO_PX);
    const maxPx = minPx + rect.mWidth * BOARD_TO_PX;
    let best = null;
    let bestDist = Infinity;
    const pCx = LAWN_X + (p.col + 0.5) * CELL_W;
    for (let i = 0; i < b.zombies.length; i++) {
      const z = b.zombies[i];
      if (!z || z.hp <= 0 || z.hypnotized || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
      if (z.row !== p.row || !this.canTriggerAbilityNow(z)) continue;
      if (z.x >= minPx && z.x <= maxPx) {
        const d = Math.abs(z.x - pCx);
        if (d < bestDist) {
          bestDist = d;
          best = z;
        }
      }
    }
    return best;
  }

  // sub_fc5f84 @ 0xfc5f84: query crushable/destructible GridItem at (col + (isLeft ? -1 : +1), row) or (col, row) via sub_86f2ec
  resolveQueryCrushableDestructible(isLeft, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || !Array.isArray(b.gridItems)) return null;
    const adjCol = p.col + (isLeft ? -1 : 1);
    for (const checkCol of [adjCol, p.col]) {
      for (let i = 0; i < b.gridItems.length; i++) {
        const g = b.gridItems[i];
        if (g && g.destructible && g.hp > 0 && g.row === p.row && g.col === checkCol) {
          return g;
        }
      }
    }
    return null;
  }

  // sub_fc6818 @ 0xfc6818: override butter condition (id 3) duration on spawned projectile to HeadbutterLettuceProps::ButterDuration (+0x1d4)
  invokeButterDuration(proj, board = null) {
    if (!proj) return null;
    const props = this.resolveResolveHeadbutterLettucePropsProperty(board);
    const dur = Number(props.ButterDuration ?? 8.0);
    proj.butterDuration = dur;
    return proj;
  }

  // sub_fc61f8 @ 0xfc61f8: lob [MinButterQuantity..MaxButterQuantity] butter projectiles across rows (row, row-1, row+1)
  // using MT19937 uniform integer roll (sub_14ceebc / sub_5ccfd0, sub_fc631c)
  resolveFc(isLeft, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return 0;
    const props = this.resolveResolveHeadbutterLettucePropsProperty(b);
    const minQ = Math.max(1, Math.trunc(Number(props.MinButterQuantity ?? 1)));
    const maxQ = Math.max(minQ, Math.trunc(Number(props.MaxButterQuantity ?? 3)));
    const qty = minQ + Math.floor(Math.random() * (maxQ - minQ + 1));
    const butterCond = typeof b._h2_condName === "function" ? b._h2_condName(3) : "butter";
    const dur = Number(props.ButterDuration ?? 8.0);
    const { LAWN_X, CELL_W } = getApkShared();
    const pCx = LAWN_X + (p.col + 0.5) * CELL_W;
    const rowOrder = [p.row, p.row - 1, p.row + 1];
    let launched = 0;
    for (let k = 0; k < qty; k++) {
      const targetRow = rowOrder[k % rowOrder.length];
      if (!Array.isArray(b.zombies)) continue;
      const cand = b.zombies.find((z) => {
        if (!z || z.hp <= 0 || z.hypnotized || z.row !== targetRow) return false;
        return isLeft ? z.x <= pCx : z.x >= pCx;
      });
      if (cand) {
        this.onPlantDying(cand, 2, b);
        if (typeof b._applyZombieCondition === "function" && butterCond) {
          b._applyZombieCondition(cand, butterCond, dur);
        }
        launched++;
      }
    }
    return launched;
  }

  // sub_fc70c0 @ 0xfc70c0: lob PFButterQuantity (+0x1d0) butter chunks to unbuttered board targets (m_targetsAlreadyButtered, sub_7c7838, sub_fc784c)
  resolveLobPFButterQuantityButter(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b || !Array.isArray(b.zombies)) return 0;
    const props = this.resolveResolveHeadbutterLettucePropsProperty(b);
    const pfQty = Math.max(1, Math.trunc(Number(props.PFButterQuantity ?? 3)));
    const dur = Number(props.ButterDuration ?? 8.0);
    const butterCond = typeof b._h2_condName === "function" ? b._h2_condName(3) : "butter";
    let unbuttered = b.zombies.filter(
      (z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut && !this.m_targetsAlreadyButtered.includes(z),
    );
    if (unbuttered.length === 0) {
      this.m_targetsAlreadyButtered.length = 0;
      unbuttered = b.zombies.filter((z) => z && z.hp > 0 && !z.hypnotized && !z.bleedingOut);
    }
    let count = 0;
    for (let i = 0; i < unbuttered.length && count < pfQty; i++) {
      const tgt = unbuttered[i];
      this.m_targetsAlreadyButtered.push(tgt);
      this.onPlantDying(tgt, 2, b);
      if (typeof b._applyZombieCondition === "function" && butterCond) {
        b._applyZombieCondition(tgt, butterCond, dur);
      }
      count++;
    }
    return count;
  }

  // sub_fc5528 @ 0xfc5528: scan front (0) and back (1) targets via sub_fc5ebc / sub_fc5f84 / sub_5d8abc and transition state 10 -> 11 (right) or 12 (left)
  resolveScanFrontBack(board = null) {
    const p = this.m_plant;
    if (!p) return false;
    const rightZ = this.resolveSearchEnemyZombie(false, board);
    const leftZ = this.resolveSearchEnemyZombie(true, board);
    const rightG = this.resolveQueryCrushableDestructible(false, board);
    const leftG = this.resolveQueryCrushableDestructible(true, board);
    const hasRight = Boolean(rightZ || rightG);
    const hasLeft = Boolean(leftZ || leftG);
    if (hasRight || hasLeft) {
      p.m_headbutterState = hasRight ? 11 : 12;
      return true;
    }
    return false;
  }

  // vfunc_7 @ 0xfc5490
  // Resets m_searchingLeft / m_doingLeftPFHeadbutt (u16_10 = 0) and sets initial plant state (+0x9c) to 10 (idle).
  initPlantFramework() {
    this.m_searchingLeft = false;
    this.m_doingLeftPFHeadbutt = false;
    if (this.m_plant) {
      this.m_plant.m_headbutterState = 10;
    }
  }

  // vfunc_16 @ 0xfc57c8
  // Executes single headbutt strike: toggles PF side or reads state 12, spawns HitFX (sub_fc5c20), damages front/back target
  // (sub_fc5ebc, sub_fc5f84, sub_5d8abc), and rolls MT19937 uniform [0, 1] (sub_14ceebc) <= ButterChance (sub_fc609c) to lob butter (sub_fc61f8).
  // sub_14ceebc @ 0x14ceebc: access global MT19937 RNG instance (g_data_0x25982f8)
  getMt19937RngState() {
    // MT19937 uniform [0, 1]
    return Math.random();
  }

  // sub_5d8abc @ 0x5d8abc: validate non-null RtWeakPtr handle
  resolveWeakPtr(handle) {
    return Boolean(handle);
  }

  // sub_1276144 @ 0x1276144: spawn plant projectile for weapon index
  firePlantProjectileAt(plant, targetEntity = null, weaponIdx = 2, board = null) {
    if (!plant) return null;
    return {
      ownerPlant: plant,
      weaponIdx,
      targetEntity,
      board: board || plant.m_board || null,
    };
  }

  // sub_9dc500 @ 0x9dc500: read PlantAnimRig state transition flag (+0xb2)
  isAnimRigPlaying(animRig) {
    if (!animRig) return false;
    return Boolean(animRig._isTransitioning || animRig.m_transitionFlag);
  }

  // sub_ce4d8c @ 0xce4d8c: get active GameBoard/Level instance (+0x9a8)
  getActiveBoard(board = null) {
    return board || (this.m_plant && this.m_plant.m_board) || null;
  }

  // sub_ab5ab4 @ 0xab5ab4: check active gameplay board state mask (3200 | state==13)
  resolveCheckActiveGameplay(board) {
    if (!board) return false;
    const st = Number(board.m_boardState ?? (board.paused ? 0 : 13));
    if (st >= 0 && st <= 11 && (((1 << st) & 3200) !== 0)) return true;
    return st === 13;
  }

  // sub_14d90e4 @ 0x14d90e4: initialize null RtWeakPtr handle
  createWeakPtrHandle() {
    return null;
  }

  // sub_14d90fc @ 0x14d90fc: copy-init raw RtWeakPtr handle
  wrapWeakPtr(val) {
    return val ?? null;
  }

  // sub_68c408 @ 0x68c408: construct Sexy::Delegate0 callback binding
  invokeDelegate(target, methodName) {
    return {
      target: this.wrapWeakPtr(target),
      method: String(methodName || ""),
      delegateType: "Sexy_Delegate0",
    };
  }

  // sub_1277aec @ 0x1277aec: bind PlantFood looped callback delegate on anim rig
  resolveAecBindPlantFood(plant, methodName) {
    const nullRef = this.createWeakPtrHandle();
    const del = this.invokeDelegate(this, methodName);
    if (plant && typeof plant === "object") {
      plant._pfLoopedDelegate = del;
      plant._pfLoopedFallback = nullRef;
      plant._pfLoopedCallback = del.method;
    }
    return del;
  }

  // PlantFramework::vfunc_42 @ 0x7c8cc4
  invokeBaseOnPlantFoodEnded(board = null) {
    return typeof super.onPlantFoodEnded === "function" ? super.onPlantFoodEnded(board) : 0;
  }

  // PlantFramework::vfunc_75 @ 0x7c9038
  invokeBaseGetWeaponActionTriggerRect() {
    return typeof super.getWeaponActionTriggerRect === "function" ? super.getWeaponActionTriggerRect() : null;
  }

  // sub_1272260 @ 0x1272260: initialize empty damage/target hit descriptor packet
  checkIfPlantIs(weaponIdx = 1) {
    return { weaponIdx: weaponIdx | 0, damage: 0, flags: 0, targets: [] };
  }

  // sub_86f340 @ 0x86f340: query entities overlapping board rect
  resolveEntityFinderBoardQuery(board, rect) {
    if (!board || !Array.isArray(board.zombies)) return [];
    return board.zombies.filter((z) => z && (typeof z.hp !== "number" || z.hp > 0));
  }

  // sub_c36fe4 @ 0xc36fe4: resolve Zombie RTTI type descriptor
  isZombieEntityInstance() {
    if (!PlantHeadbutterLettuce._zombieRtti) {
      PlantHeadbutterLettuce._zombieRtti = { name: "Zombie", parent: "BoardEntity" };
    }
    return PlantHeadbutterLettuce._zombieRtti;
  }

  // sub_c56b90 @ 0xc56b90: check whether damage flags & zombie state permit hit
  resolveCheckWhetherDamage(zombie, flags = 0) {
    if (!zombie) return false;
    if ((flags & 2) !== 0 && zombie.isUnderground) return false;
    return true;
  }

  // vfunc_16 @ 0xfc57c8
  setupPlantAnimRig(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return 0;
    const _rngSample = this.getMt19937RngState();
    if (this.resolveWeakPtr(p.m_animRig) && _rngSample >= 0) {
      p._lastHeadbuttRng = _rngSample;
    }
    const isPf = Boolean(p.m_isPlantFoodActive || (p.pfTimer && p.pfTimer > 0));
    let isLeft = p.m_headbutterState === 12;
    if (isPf) {
      this.m_doingLeftPFHeadbutt = !this.m_doingLeftPFHeadbutt;
      isLeft = this.m_doingLeftPFHeadbutt;
    }
    this.resolveSpawnPOPANIMEFFECTS(isLeft, b);
    const act0 = (p.actions && p.actions[0]) || null;
    const dmg = Number((act0 && act0.Damage) ?? p.dmg ?? 100);
    const tgtZ = this.resolveSearchEnemyZombie(isLeft, b);
    const tgtG = this.resolveQueryCrushableDestructible(isLeft, b);
    if (tgtZ && b && typeof b._damageZombie === "function") {
      b._damageZombie(tgtZ, dmg, true, [], false, {});
    } else if (tgtG) {
      tgtG.hp -= dmg;
    }
    const props = this.resolveResolveHeadbutterLettucePropsProperty(b);
    const butterChance = Number(props.ButterChance ?? 0.3);
    // MT19937 uniform float [0.0, 1.0] roll (sub_14ceebc * 2.3283064e-10f)
    if (Math.random() <= butterChance) {
      this.resolveFc(isLeft, b);
    }
    return 1;
  }

  // vfunc_18 @ 0xfc67cc
  // Spawns lobbed butter projectile (weaponIdx = 2) via sub_1276144 and configures ButterDuration via sub_fc6818.
  onPlantDying(targetEntity = null, weaponIdx = 2, board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return null;
    p.m_activeWeaponIdx = 2;
    const props = this.resolveResolveHeadbutterLettucePropsProperty(b);
    const _basePr = this.firePlantProjectileAt(p, targetEntity, weaponIdx, b) || {};
    const pr = {
      ..._basePr,
      ownerPlant: p,
      weaponIdx,
      targetEntity,
      timeOfFlight: Number(props.ButterTimeOfFlight ?? 1.2),
      lobHeight: Number(props.ButterLobHeight ?? 350.0),
    };
    p.m_activeWeaponIdx = -1;
    return this.invokeButterDuration(pr, b);
  }

  // vfunc_36 @ 0xfc54a4
  // State-machine tick: checks active attack animation completion (sub_9dc500) on states 11/12 or scans targets in state 10
  // when board gameplay is active (sub_ce4d8c, sub_ab5ab4) via sub_fc5528. Returns false so live 60FPS melee loop continues.
  updatePlantAbility(board, dt = 0) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p) return false;
    const st = Number(p.m_headbutterState ?? 10);
    if (st === 11 || st === 12) {
      if (!p.attacking) {
        p.m_headbutterState = 10;
      }
    } else if (st === 10 && this.resolveCheckActiveGameplay(this.getActiveBoard(b)) && !this.isAnimRigPlaying(p.m_animRig) && dt >= 0) {
      this.resolveScanFrontBack(b);
    }
    return false;
  }

  // vfunc_40 @ 0xfc6aac
  isInstantOrSingleUsePlant() {
    return 1;
  }

  // vfunc_41 @ 0xfc6ab4
  // Binds "onPlantfoodLoopedCallback" delegate (sub_14d90e4, sub_14d90fc, sub_68c408) for Plant::StartPlantFood (sub_1277aec),
  // sets state 13, clears m_targetsAlreadyButtered, and executes live 60FPS melee + MT19937 uniform ButterChance loop when ctx is passed.
  activatePlantFood(board, ctx = null) {
    this.m_targetsAlreadyButtered.length = 0;
    this.m_doingLeftPFHeadbutt = false;
    if (this.m_plant) {
      this.m_plant.m_headbutterState = 13;
      this.resolveAecBindPlantFood(this.m_plant, "onPlantfoodLoopedCallback");
    }
    if (!ctx) return true;
    const { LAWN_X, CELL_W, BOARD_TO_PX } = getApkShared();
    const { p, pam, rigApi, fwChain, tierProps, cx } = ctx;
    const pfActM = (p.actions && p.actions[1]) || null;
    const playCntM = Math.max(1, Number(tierProps.PlantFoodPlayCount || 9));
    const tickIvM = Math.max(0.05, Number((pfActM && (pfActM.CooldownTimeMax || pfActM.CooldownTimeMin)) || 0.1));
    const tickDmgM = Number((pfActM && (pfActM.DamagePF ?? pfActM.Damage)) ?? p.pfDamage ?? 60);
    const rrM = (pfActM && pfActM.RectTriggerRange) || { mX: -96, mY: -114, mWidth: 187, mHeight: 223 };
    const minMX = cx + Number(rrM.mX ?? -96) * BOARD_TO_PX;
    const maxMX = minMX + Number(rrM.mWidth ?? 187) * BOARD_TO_PX;
    const rowSpanM = Number(rrM.mHeight ?? 223) > 110 ? 1 : 0;
    const isWasabiM = board._h2_hasItem(fwChain, "PlantWasabiWhip");
    const isHeadbutterM = board._h2_hasItem(fwChain, "PlantHeadbutterLettuce");
    const isBonkM = board._h2_hasItem(fwChain, "PlantBonkchoy");
    const onDurM = (isBonkM && rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_on", 1.0) : 0;
    const offDurM = (isBonkM && rigApi && pam && rigApi.getClipDuration) ? rigApi.getClipDuration(pam, "plantfood_off", 10.0 / 30.0) : 0;
    const totalDurM = isBonkM
      ? (onDurM + playCntM * (10.0 / 30.0) + offDurM)
      : Math.max(1.2, Math.min(3.0, playCntM * (isWasabiM ? tickIvM : 0.25)));
    p.pfTimer = totalDurM;
    p.pfElapsed = 0;
    if (isBonkM) {
      p._threePhasePfSeq = { onDur: onDurM, offDur: offDurM };
    }
    const totalTicksM = Math.max(1, Math.round(totalDurM / tickIvM));
    const mFlags = isWasabiM ? ["fire", "ash_death", "bypass_shield", "plantfood_effect"] : ["bypass_shield", "plantfood_effect"];
    const butterCondM = board._h2_condName(3);
    for (let ti = 0; ti < totalTicksM; ti++) {
      board.pendingAmbushActions.push({
        rem: ti * tickIvM,
        fn: () => {
          if (!board._h2_hasItem(board.plants, p)) return;
          for (let zi = 0; zi < board.zombies.length; zi++) {
            const mz = board.zombies[zi];
            if (!mz || mz.hp <= 0 || mz.hypnotized || mz.isUnderDancerPiano || mz.bleedingOut || mz.mowedDown) continue;
            if (Math.abs(mz.row - p.row) <= rowSpanM && mz.x >= minMX - 10 && mz.x <= maxMX + 10) {
              board._damageZombie(mz, tickDmgM, true, [], isWasabiM, { damageFlags: mFlags });
              // MT19937 uniform [0, 1) roll against ButterChance
              if (isHeadbutterM && butterCondM && Math.random() < Number(tierProps.ButterChance || 0.35)) {
                board._applyZombieCondition(mz, butterCondM, Number(tierProps.ButterDuration || 4.0));
              }
            }
          }
          for (let gi = board.gridItems.length - 1; gi >= 0; gi--) {
            const mg = board.gridItems[gi];
            if (!mg || !mg.destructible || mg.hp <= 0 || Math.abs(mg.row - p.row) > rowSpanM) continue;
            const mgx = mg.worldX ?? (LAWN_X + (mg.col + 0.5) * CELL_W);
            if (mgx >= minMX - 10 && mgx <= maxMX + 10) {
              mg.hp -= tickDmgM;
              if (mg.hp <= 0) {
                board._recordDestroyedGridItem(mg.id);
                board.gridItems.splice(gi, 1);
              }
            }
          }
        },
      });
    }
    return true;
  }

  // vfunc_42 @ 0xfc6d40
  // Chains PlantFramework::vfunc_42 (0x7c8cc4) and restores plant state (+0x9c) to 10 (idle).
  onPlantFoodEnded(board = null) {
    this.invokeBaseOnPlantFoodEnded(board);
    if (this.m_plant) {
      this.m_plant.m_headbutterState = 10;
    }
    return true;
  }

  // vfunc_75 @ 0xfc65a8
  // Computes weapon trigger rect via PlantFramework::vfunc_75 (0x7c9038); for weaponIdx == 0, splits width in half (0.5f)
  // and shifts mX right by halfW when m_searchingLeft == 0.
  getWeaponActionTriggerRect(weaponIdx = 0, outRect = null, board = null) {
    const p = this.m_plant;
    const baseBx = p ? 200.0 + p.col * 64.0 + 32.0 : 232.0;
    const baseBy = p ? 160.0 + p.row * 76.0 : 160.0;
    const act = (p && p.actions && p.actions[weaponIdx]) || null;
    const rr = (act && act.RectTriggerRange) || { mX: -96, mY: -38, mWidth: 192, mHeight: 76 };
    const rect = outRect || this.invokeBaseGetWeaponActionTriggerRect() || {};
    rect.mX = Math.trunc(baseBx + Number(rr.mX ?? -96));
    rect.mY = Math.trunc(baseBy + Number(rr.mY ?? -38));
    rect.mWidth = Math.trunc(Number(rr.mWidth ?? 192));
    rect.mHeight = Math.trunc(Number(rr.mHeight ?? 76));
    if (Number(weaponIdx) === 0) {
      const halfW = Math.trunc(rect.mWidth * 0.5);
      rect.mWidth = halfW;
      if (!this.m_searchingLeft) {
        rect.mX += halfW;
      }
    }
    return rect;
  }

  // vfunc_99 @ 0xfc6d6c
  // onPlantfoodLoopedCallback: lobs PFButterQuantity butter chunks (sub_fc70c0), builds Actions[1] DamageInfo (sub_1272260),
  // queries entities in weapon 1 rect (vfunc_75, sub_86f340), and damages non-immune Zombies (sub_c36fe4, sub_c56b90) & GridItems.
  triggerBurstOrElectricArc(board = null) {
    const p = this.m_plant;
    const b = board || (p && p.m_board);
    if (!p || !b) return 0;
    this.resolveLobPFButterQuantityButter(b);
    const { LAWN_X, BOARD_TO_PX } = getApkShared();
    const rect = this.getWeaponActionTriggerRect(1, null, b);
    const _pkt = this.checkIfPlantIs(1);
    const _zRtti = this.isZombieEntityInstance();
    const _cands = this.resolveEntityFinderBoardQuery(b, rect);
    for (let i = 0; i < _cands.length; i++) {
      if (this.resolveCheckWhetherDamage(_cands[i], _pkt.flags) && _zRtti.name === "Zombie") {
        _pkt.targets.push(_cands[i]);
      }
    }
    const minPx = LAWN_X + (rect.mX - 200.0) * BOARD_TO_PX;
    const maxPx = minPx + rect.mWidth * BOARD_TO_PX;
    const pfAct = (p.actions && p.actions[1]) || null;
    const dmg = Number((pfAct && (pfAct.DamagePF ?? pfAct.Damage)) ?? p.pfDamage ?? 60);
    let hitCount = 0;
    if (Array.isArray(b.zombies) && typeof b._damageZombie === "function") {
      for (let i = 0; i < b.zombies.length; i++) {
        const z = b.zombies[i];
        if (!z || z.hp <= 0 || z.hypnotized || z.row !== p.row) continue;
        if (z.x >= minPx && z.x <= maxPx) {
          b._damageZombie(z, dmg, true, [], false, { damageFlags: ["bypass_shield", "plantfood_effect"] });
          hitCount++;
        }
      }
    }
    return hitCount;
  }

  // vfunc_110 @ 0xfc740c
  // Rejects airborne/flying targets where entity->vfunc_76() returns true.
  canTriggerAbilityNow(targetEntity) {
    if (!targetEntity) return false;
    const isFlying = typeof targetEntity.vfunc_76 === "function"
      ? Boolean(targetEntity.vfunc_76())
      : Boolean(targetEntity.flying);
    return !isFlying;
  }
}

RtClassRegistry.registerOopClass("PlantHeadbutterLettuce", PlantHeadbutterLettuce, "PlantFramework", PlantHeadbutterLettuce.binaryMetadata);
export default PlantHeadbutterLettuce;
