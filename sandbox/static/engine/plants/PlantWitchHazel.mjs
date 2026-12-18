// PlantWitchHazel.mjs
// Pure ES6 implementation of libPVZ2.so PlantWitchHazel.
// RTTI Inheritance: PlantWitchHazel -> PlantFramework -> Sexy::RtObject
// Binary VTable: 0x246d758 (121 virtual slots)
// Bound Solstice Entities: witchhazel, puffball

import { installCppCores } from "../core/CppCores.mjs";
import { PlantFramework } from "./PlantFramework.mjs";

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
  const boardToPx = Number((shared && shared.BOARD_TO_PX) ?? (cellW / 64.0));
  const plantCellY = Number((shared && shared.PLANT_CELL_Y) ?? (62.0 / 76.0));
  const zombieCellY = Number((shared && shared.ZOMBIE_CELL_Y) ?? (64.0 / 76.0));
  return { lawnX, lawnY, cellW, cellH, cols, rows, boardToPx, plantCellY, zombieCellY };
}

function cppResolveWitchHazelProfile(board, p, prof) {
  if (prof && typeof prof === "object") return prof;
  if (board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) return board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
  }
  return null;
}

function cppResolveWitchHazelProps(board, p, prof, tierProps) {
  if (tierProps && typeof tierProps === "object" && Object.keys(tierProps).length > 0) {
    return tierProps;
  }
  if (prof && prof.tierProps && typeof prof.tierProps === "object") {
    return prof.tierProps;
  }
  if (board && p && typeof board._h4_getPlantTierProps === "function") {
    const resolved = board._h4_getPlantTierProps(p);
    if (resolved && typeof resolved === "object") return resolved;
  }
  return {};
}

function cppIsDarkWizardZombie(board, z) {
  // sub_afbdc8 (0xafbdc8): RTTI check for ZombieDarkWizard priority targeting
  if (!z) return false;
  if (z.isWizard) return true;
  const chain = Array.isArray(z.classChain) ? z.classChain : [];
  if (board && typeof board._h2_hasItem === "function") {
    return Boolean(board._h2_hasItem(chain, "ZombieDarkWizard"));
  }
  return chain.includes("ZombieDarkWizard");
}

function cppIsTargetableByWitchHazel(board, p, z, props, isPf) {
  // sub_1366d8c (0x1366d8c): checks ZombieTargetingExcludelist (+560) and trigger bounds
  if (!board || !p || !z) return false;
  if (z.isUnderDancerPiano || z.hypnotized || z.bleedingOut || z.mowedDown || z._thymeWarp || Number(z.hp || 0) <= 0) {
    return false;
  }
  if (z.isGumObstacle || z.isStatueObstacle || z.isGeneralActor || z.isZombossMech) {
    return false;
  }
  const { lawnX, cellW, rows } = cppGetLayoutMetrics();
  if (z.row < 0 || z.row >= rows) return false;
  if (isPf) {
    if (z.x > lawnX + 8.95 * cellW) return false;
  } else {
    const actions = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
    const rr = (actions[0] && actions[0].RectTriggerRange) || { mX: 0, mY: -1, mWidth: 20, mHeight: 3 };
    const minRow = Number(p.row || 0) + Number(rr.mY ?? -1);
    const maxRow = minRow + Math.max(1, Number(rr.mHeight ?? 3)) - 1;
    if (z.row < minRow || z.row > maxRow) return false;
    const minWx = lawnX + (Number(p.col || 0) + Number(rr.mX ?? 0)) * cellW;
    if (z.x < minWx || z.x > lawnX + 8.95 * cellW) return false;
    const exclTgt = props && props.ZombieTargetingExcludelist ? props.ZombieTargetingExcludelist : null;
    if (exclTgt && typeof board._h2_evalListSpec === "function") {
      // ZombieTargetingExcludelist has ListType="includelist" listing excluded classes (ZombieZombossMech, ZombieGeneralBase)
      if (board._h2_evalListSpec(exclTgt, [z.id, z.typeName], z.classChain)) {
        return false;
      }
    } else if (typeof board._h2_isZombieAllowedForPlant === "function" && !board._h2_isZombieAllowedForPlant(z, p)) {
      return false;
    }
  }
  return true;
}

export class PlantWitchHazel extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x246d758",
    virtualSlotCount: 121,
    rttiChain: ["PlantWitchHazel", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["witchhazel", "puffball"],
    referencedClipsAndEvents: [
      "magic_left",
      "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT",
      "magic_right",
      "fumeshroom_appear",
      "POPANIM_EFFECTS_WITCH_HAZEL_BOLT",
      "toadstool_appear",
      "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT",
      "witchhazel_effect_left",
      "witchhazel_effect_right",
    ],
  });

  constructor(plantEntity, className = "PlantWitchHazel") {
    super(plantEntity, className);
    this.i32_10 = 2;
    this.f32_14 = 0;
    this.u8_18 = 1;
    this._pollAcc = 0;
  }

  // PlantWitchHazel::vfunc_7 @ 0xf40aa4
  initPlantFramework(board = null, _prof = null, _tierProps = null) {
    // 0xf40aa4 -> sub_f41130 (0xf41130): attaches POPANIM_EFFECTS_WITCH_HAZEL_EFFECT on magic_left & magic_right and arms initial state
    this.i32_10 = 2;
    this.f32_14 = 0;
    this.u8_18 = 1;
    if (board && typeof board._getPam === "function") {
      board._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT");
      board._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_BOLT");
      board._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT");
      board._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK");
    }
    this.onPlantPlaced(board);
    this.onPlantStateReset(board);
    return 1;
  }

  // PlantWitchHazel::vfunc_8 @ 0xf416b0
  onPlantPlaced(_board = null) {
    // 0xf416b0: clears m_plant+0xd0 = 0 and m_plant+0xc1 = 0 so initial cast cooldown is ready upon placement
    const p = cppResolvePlantEntity(this);
    if (p) {
      p.fireTimer = 0;
    }
    this.onShadowOrNetworkDepowered();
    return 1;
  }

  // PlantWitchHazel::vfunc_18 @ 0xf421d4
  onPlantDying(board = null, targetOverride = null, isPf = false, prof = null, tierProps = null) {
    // 0xf421d4 -> sub_f42774 (0xf42774): fires Witch Hazel magic beam, plays Wwise fire event, and transforms or damages victim
    const p = cppResolvePlantEntity(this);
    if (!board || !p) return 0;
    const usePf = Boolean(isPf || Number(p.pfTimer || 0) > 0);
    const resolvedProf = cppResolveWitchHazelProfile(board, p, prof);
    const props = cppResolveWitchHazelProps(board, p, resolvedProf, tierProps);
    const victim = targetOverride || this.findWeaponTargets(board, resolvedProf, props, usePf);
    if (!victim) return 0;

    this.executeWeaponActions();
    const sfxName = this.spawnWeaponProjectile(usePf);
    if (typeof board._playSfx === "function") {
      board._playSfx(sfxName);
    }

    if (!usePf) {
      this.i32_10 = 0;
      this.onShadowOrNetworkPowered();
      const cdDur = Number(p.fireInterval || (props.Actions && props.Actions[0] && props.Actions[0].CooldownTimeMin) || 30.0);
      this.f32_14 = Math.max(0, cdDur - 1.25);
    }

    const boltPam = usePf ? "POPANIM_EFFECTS_WITCH_HAZEL_PLANTFOOD_BOLT" : "POPANIM_EFFECTS_WITCH_HAZEL_BOLT";
    const appearClip = usePf ? "toadstool_appear" : "fumeshroom_appear";
    if (typeof board._getPam === "function") {
      board._getPam("popanim", boltPam);
      board._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT");
      board._getPam("popanim", "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK");
    }

    const { lawnX, lawnY, cellW, cellH, cols, rows, plantCellY, zombieCellY } = cppGetLayoutMetrics();
    const pFootX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const pFootY = lawnY + (Number(p.row || 0) + plantCellY) * cellH;
    const wandX = typeof p._whHandScreenX === "number" ? p._whHandScreenX : (pFootX + 54.0);
    const wandY = typeof p._whHandScreenY === "number" ? p._whHandScreenY : (pFootY - 56.0);
    const zVisRow = Math.min(Math.max(Math.round(victim.visualRow ?? victim.row), 0), rows - 1);
    const zFootY = lawnY + (zVisRow + zombieCellY) * cellH;
    const zy = zFootY - 44.0;
    const dxWh = victim.x - wandX;
    const dyWh = zy - wandY;
    const distWh = Math.max(24.0, Math.hypot(dxWh, dyWh));
    const beamScaleX = Math.max(0.25, distWh / (231.0 * 0.78));
    const beamRot = Math.atan2(dyWh, dxWh);

    if (Array.isArray(board.splats)) {
      board.splats.push({
        pam: boltPam,
        clip: "animation",
        x: wandX,
        y: wandY,
        scale: 1.0,
        flipX: beamScaleX,
        rot: beamRot,
        pamAnchor: [6.0, 193.0],
        pamAnchorInPamUnits: true,
        elapsed: 0,
        dur: 14.0 / 30.0,
        _fixedDuration: true,
      });
      board.splats.push({
        pam: "POPANIM_EFFECTS_WITCH_HAZEL_EFFECT",
        clip: "witchhazel_full_loop",
        x: victim.x,
        y: zy + 4.0,
        scale: 0.96,
        elapsed: 0,
        dur: 0.48,
        _fixedDuration: true,
      });
    }

    // sub_f42774 (0xf42774): checks ZombieTransformationExcludelist (+520 via sub_1366d8c @ 0x1366d8c) & sub_c4677c ("HazelTransform Absolute")
    const noTrans = props.ZombieTransformationExcludelist || null;
    const blockedTrans = Boolean(
      victim.isGarg ||
      victim.isBoss ||
      victim.isZombossMech ||
      (noTrans && typeof board._h2_evalListSpec === "function" && board._h2_evalListSpec(noTrans, [victim.id, victim.typeName], victim.classChain))
    );
    const allowedTrans = !blockedTrans;
    const actions = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
    const actUse = usePf ? (actions[1] || actions[0] || {}) : (actions[0] || {});
    const hitDmg = usePf
      ? Number(actUse.Damage ?? (resolvedProf && resolvedProf.pfDamage) ?? 8000)
      : Number(actUse.Damage ?? p.dmg ?? (resolvedProf && resolvedProf.damage) ?? 1800);
    const decayDelay = Math.max(0.25, Number(props.DecayDelay ?? 0.45));

    if (!allowedTrans) {
      if (Array.isArray(board.pendingAmbushActions)) {
        board.pendingAmbushActions.push({
          rem: Math.min(0.22, decayDelay * 0.5),
          fn: () => {
            if (!Array.isArray(board.zombies) || !board.zombies.includes(victim) || Number(victim.hp || 0) <= 0) return;
            if (typeof board._damageZombie === "function") {
              board._damageZombie(victim, hitDmg, true, [], false, { damageFlags: ["bypass_shield"] });
            }
          },
        });
      }
      return 1;
    }

    victim.stunTimer = Math.max(Number(victim.stunTimer || 0), decayDelay + 0.15);
    victim.eating = false;
    const spawnId = usePf
      ? String(p.transformPf || (resolvedProf && resolvedProf.transformPf) || props.PlantfoodTransformationType || "")
      : String(p.transformBasic || (resolvedProf && resolvedProf.transformBasic) || props.BasicTransformationType || "");
    const rawLvIdx = usePf
      ? ((resolvedProf && resolvedProf.suffixStats && resolvedProf.suffixStats.PlantfoodTransformationLevel) ?? props.PlantfoodTransformationLevel)
      : ((resolvedProf && resolvedProf.suffixStats && resolvedProf.suffixStats.BasicTransformationLevel) ?? props.BasicTransformationLevel);
    const spawnTier = Math.max(1, (typeof rawLvIdx === "number" && Number.isFinite(rawLvIdx)) ? (Math.round(rawLvIdx) + 1) : 1);

    if (Array.isArray(board.pendingAmbushActions)) {
      board.pendingAmbushActions.push({
        rem: decayDelay,
        fn: () => {
          if (!Array.isArray(board.zombies)) return;
          const zIdx = board.zombies.indexOf(victim);
          if (zIdx === -1) return;
          const curZRow = Math.min(Math.max(Math.round(victim.visualRow ?? victim.row), 0), rows - 1);
          const curZCol = Math.min(Math.max(Math.floor((victim.x - lawnX) / cellW), 0), cols - 1);
          const popFootY = lawnY + (curZRow + zombieCellY) * cellH;
          if (typeof board._playSfx === "function") {
            board._playSfx("Play_Plant_WitchHazel_Transform");
          }
          if (Array.isArray(board.splats)) {
            board.splats.push({
              pam: "POPANIM_EFFECTS_WITCH_HAZEL_ATTACK",
              clip: appearClip,
              x: victim.x,
              y: popFootY,
              scale: 0.96,
              pamAnchor: [193.0, 245.0],
              pamAnchorInPamUnits: true,
              elapsed: 0,
              dur: 51.0 / 30.0,
              _fixedDuration: true,
            });
          }
          if (typeof board._dropZombieLootAndScoreOnce === "function") {
            board._dropZombieLootAndScoreOnce(victim);
          }
          board.zombies.splice(zIdx, 1);

          // sub_9ba7f4 (0x9ba7f4) & sub_9bb1e0 (0x9bb1e0): places transformed plant on closest open cell
          if (spawnId && board.plantMap && board.plantMap.has(spawnId.toLowerCase()) && typeof board.spawnPlant === "function") {
            const canPlaceAt = (cc, rr) => {
              if (cc < 0 || cc >= cols || rr < 0 || rr >= rows) return false;
              const onWater = cc >= Number(board.tideCol ?? 99) && !board.plants.some((op) => op && op.col === cc && op.row === rr && op.isPad);
              if (onWater) return false;
              return !board.plants.some((op) => op && op.col === cc && op.row === rr && !op.isPad && !op.isVine && !op.isArmorPlant);
            };
            let bestCol = curZCol;
            let bestRow = curZRow;
            let foundOpen = canPlaceAt(bestCol, bestRow);
            if (!foundOpen) {
              for (let dist = 1; dist <= 2 && !foundOpen; dist++) {
                for (let dc = -dist; dc <= dist && !foundOpen; dc++) {
                  if (canPlaceAt(curZCol + dc, curZRow)) {
                    bestCol = curZCol + dc;
                    bestRow = curZRow;
                    foundOpen = true;
                  }
                }
              }
            }
            if (foundOpen) {
              board.spawnPlant(spawnId, bestCol, bestRow, spawnTier, false, false, true, false, false);
            }
          }
        },
      });
    }
    return 1;
  }

  // PlantWitchHazel::vfunc_21 @ 0xf41e80
  findWeaponTargets(board = null, prof = null, tierProps = null, isPf = false) {
    // 0xf41e80: scans rows inside RectTriggerRange and delegates row target selection to selectPrimaryWeaponTarget
    const p = cppResolvePlantEntity(this);
    if (!board || !p || !Array.isArray(board.zombies)) return null;
    const resolvedProf = cppResolveWitchHazelProfile(board, p, prof);
    const props = cppResolveWitchHazelProps(board, p, resolvedProf, tierProps);
    const { lawnX, cellW, cellH, rows } = cppGetLayoutMetrics();
    const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const actions = (Array.isArray(p.actions) && p.actions.length ? p.actions : props.Actions) || [];
    const rr = isPf
      ? ((actions[1] && actions[1].RectTriggerRange) || { mX: 0, mY: -4, mWidth: 20, mHeight: 9 })
      : ((actions[0] && actions[0].RectTriggerRange) || { mX: 0, mY: -1, mWidth: 20, mHeight: 3 });
    const minRow = Math.max(0, Number(p.row || 0) + Number(rr.mY ?? -1));
    const maxRow = Math.min(rows - 1, minRow + Math.max(1, Number(rr.mHeight ?? 3)) - 1);

    let best = null;
    let bestWiz = -1;
    let bestDist = Infinity;
    for (let r = minRow; r <= maxRow; r++) {
      const cand = this.selectPrimaryWeaponTarget(board, r, resolvedProf, props, isPf);
      if (!cand) continue;
      const wiz = cppIsDarkWizardZombie(board, cand) ? 1 : 0;
      const dist = Math.hypot(cand.x - footX, (cand.row - p.row) * cellH);
      if (wiz > bestWiz || (wiz === bestWiz && dist < bestDist)) {
        best = cand;
        bestWiz = wiz;
        bestDist = dist;
      }
    }
    return best;
  }

  // PlantWitchHazel::vfunc_23 @ 0xf41abc
  selectPrimaryWeaponTarget(board = null, row = -1, prof = null, tierProps = null, isPf = false) {
    // 0xf41abc: selects highest-priority valid zombie in a single lane (prioritizing ZombieDarkWizard via sub_afbdc8 @ 0xafbdc8)
    const p = cppResolvePlantEntity(this);
    if (!board || !p || !Array.isArray(board.zombies)) return null;
    const resolvedProf = cppResolveWitchHazelProfile(board, p, prof);
    const props = cppResolveWitchHazelProps(board, p, resolvedProf, tierProps);
    const { lawnX, cellW } = cppGetLayoutMetrics();
    const footX = p.worldX ?? (lawnX + (Number(p.col || 0) + 0.5) * cellW);
    const useRow = row >= 0 ? row : Number(p.row || 0);

    let best = null;
    let bestWiz = -1;
    let bestDx = Infinity;
    for (let i = 0; i < board.zombies.length; i++) {
      const z = board.zombies[i];
      if (!z || z.row !== useRow) continue;
      if (!cppIsTargetableByWitchHazel(board, p, z, props, isPf)) continue;
      const wiz = cppIsDarkWizardZombie(board, z) ? 1 : 0;
      const dx = Math.abs(z.x - footX);
      if (wiz > bestWiz || (wiz === bestWiz && dx < bestDx)) {
        best = z;
        bestWiz = wiz;
        bestDx = dx;
      }
    }
    return best;
  }

  // PlantWitchHazel::vfunc_24 @ 0x101f1a0
  executeWeaponActions() {
    // 0x101f1a0: mov x0, #0; ret
    return null;
  }

  // PlantWitchHazel::vfunc_34 @ 0xf416c0
  onPlantStateReset(_board = null) {
    // 0xf416c0 -> sub_f41130 (0xf41130) & sub_f41884 (0xf41884): updates magic_left / magic_right hand orb charge state
    const p = cppResolvePlantEntity(this);
    const footprint = this.getMultiTileFootprint();
    if (!p) return footprint;
    const rem = Math.max(0, Number(p.fireTimer || 0));
    if (rem <= 0 && this.u8_18) {
      this.i32_10 = 2;
    } else if (rem <= 1.25) {
      this.i32_10 = 1;
      this.onShadowOrNetworkDepowered();
    } else {
      this.i32_10 = 0;
    }
    p._whMagicOrbState = this.i32_10;
    return this.i32_10;
  }

  // PlantWitchHazel::vfunc_36 @ 0xf419dc
  updatePlantAbility(board = null, dt = 0, _pProps = null, chillRate = 1.0) {
    // 0xf419dc: steps 0.5s readiness poll when Plant Food is inactive and updates magic hand orb state
    const p = cppResolvePlantEntity(this);
    if (!board || !p || Number(p.hp || 0) <= 0) return 0;
    if (Number(p.pfTimer || 0) > 0 || !this.isInstantOrSingleUsePlant()) {
      return 0;
    }
    this._pollAcc = Number(this._pollAcc || 0) + Math.max(0, Number(dt || 0)) * Math.max(0, Number(chillRate ?? 1.0));
    if (this._pollAcc >= 0.5) {
      this._pollAcc = 0;
      this.onPlantStateReset(board);
    }
    return 0;
  }

  // PlantWitchHazel::vfunc_40 @ 0xf41aa8
  isInstantOrSingleUsePlant() {
    // 0xf41aa8: mov w0, #1; ret
    return 1;
  }

  // PlantWitchHazel::vfunc_79 @ 0xf4305c
  spawnWeaponProjectile(isPf = null) {
    // 0xf4305c: selects Play_WitchHazel_Fire_PF when vfunc_39() is active, else Play_WitchHazel_Fire
    const p = cppResolvePlantEntity(this);
    const pfActive = isPf !== null ? Boolean(isPf) : Boolean(p && Number(p.pfTimer || 0) > 0);
    return pfActive ? "Play_WitchHazel_Fire_PF" : "Play_WitchHazel_Fire";
  }

  // PlantWitchHazel::vfunc_92 @ 0xf4303c
  onShadowOrNetworkPowered() {
    // 0xf4303c: tail-calls setPlantTransformReadyFlag(0)
    return this.setPlantTransformReadyFlag(0);
  }

  // PlantWitchHazel::vfunc_93 @ 0xf4304c
  onShadowOrNetworkDepowered() {
    // 0xf4304c: tail-calls setPlantTransformReadyFlag(1)
    return this.setPlantTransformReadyFlag(1);
  }

  // PlantWitchHazel::vfunc_95 @ 0xf43030
  setPlantTransformReadyFlag(flag = 0) {
    // 0xf43030: stores readiness byte u8_18
    this.u8_18 = flag ? 1 : 0;
    return this.u8_18;
  }

  // PlantWitchHazel::vfunc_112 @ 0xf41ab0
  getMultiTileFootprint() {
    // 0xf41ab0: mov x0, #0x400000001 (packed grid footprint {mWidth: 1, mHeight: 4})
    return 17179869185;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantWitchHazel } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
}
if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
