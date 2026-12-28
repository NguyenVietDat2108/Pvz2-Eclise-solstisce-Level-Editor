/**
 * ZombieGargantuar.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieGargantuar.
 * RTTI Inheritance: ZombieGargantuar -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23e5478 (212 virtual slots)
 * State table registration: sub_b53900 (0xb53900) registers state 16 (ZS_Gargantuar_Smashing: 205/206/207)
 * and state 17 (ZS_Gargantuar_ThrowImp: 208/209/210).
 * Bound Solstice Entities: tutorial_gargantuar, vase_gargantuar, beghouled, egypt_gargantuar, pirate_gargantuar, cowboy_gargantuar, dark_gargantuar, beach_gargantuar, iceage_gargantuar, dino_gargantuar
 */
import { findPotionInReach } from "../gridItems/GridItemZombiePotion.mjs";
import { Zombie, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./Zombie.mjs";
import { ZOMBIE_STATE } from "../core/CppCores.mjs";
import { smashPlantStack } from "../boardEntities/PlantGroup.mjs";

// C++ EntityCondition enum IDs referenced in ZombieGargantuar.cpp:
// 23 = hypnotized (sub_b546b8 @ 0xb546b8), 43 = shrinking, 44 = shrunk (vfunc_71 @ 0xb5495c, vfunc_96 @ 0xb53ef0, vfunc_105 @ 0xb54010, vfunc_211 @ 0xb5414c)
const COND_HYPNOTIZED = 23;
const COND_SHRINKING = 43;
const COND_SHRUNK = 44;

// ZombieGargantuar::vfunc_204 (0xb54b1c): DamageInfo crushing bit (1 << 19 = 524288)
const CPP_DAMAGE_FLAG_CRUSHING = 1 << 19;

// State IDs registered by sub_b53900 (0xb53900)
const STATE_GARGANTUAR_SMASHING = 16;
const STATE_GARGANTUAR_THROW_IMP = 17;

let _nextGargAnimHandle = 1;

function resolveBoard(z, boardArg) {
  if (boardArg && typeof boardArg === "object" && (Array.isArray(boardArg.zombies) || typeof boardArg._h4_getZombieMeta === "function")) {
    return boardArg;
  }
  return (z && z.m_board) || null;
}

// sub_b541ec (0xb541ec) & sub_daa338 (0xdaa338): resolve ZombiePropertySheet (+0x440) and dynamic_cast<ZombieGargantuarProps*>
function resolveGargantuarProps(z, boardArg) {
  if (!z) return null;
  const board = resolveBoard(z, boardArg);
  const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  if (zm && zm.props) {
    const pCls = String(zm.propsClass || "");
    if (!pCls || pCls.includes("Gargantuar")) {
      return zm.props;
    }
    if (
      Array.isArray(zm.props.HealthThresholdToImpAmmoLayers) ||
      zm.props.ImpType != null ||
      zm.props.SmashDamage != null
    ) {
      return zm.props;
    }
    return null;
  }
  const raw = z.obbPropsData || z.rawProps || null;
  if (raw && (Array.isArray(raw.HealthThresholdToImpAmmoLayers) || raw.ImpType != null || raw.SmashDamage != null)) {
    return raw;
  }
  return null;
}

// Resolve base ZombiePropertySheet (+0x440) without requiring ZombieGargantuarProps subclass
function resolveBaseZombieProps(z, boardArg) {
  if (!z) return {};
  const board = resolveBoard(z, boardArg);
  const zm = board && typeof board._h4_getZombieMeta === "function" ? board._h4_getZombieMeta(z) : null;
  if (zm && zm.props) return zm.props;
  return z.obbPropsData || z.rawProps || {};
}

// sub_c3e44c (0xc3e44c): query active EntityCondition on Zombie (+0x238 condition flags)
function hasEntityCondition(z, condId, boardArg) {
  if (!z) return false;
  const board = resolveBoard(z, boardArg);
  if (board && typeof board._r4_hasZombieConditionEnum === "function" && board._r4_hasZombieConditionEnum(z, condId)) {
    return true;
  }
  if (typeof z.cppHasCondition === "function" && z.cppHasCondition(condId)) {
    return true;
  }
  if (condId === COND_HYPNOTIZED) {
    return Boolean(z.hypnotized || z.isAlliedZomboid || (z.conditions && z.conditions.hasCondition(ZombieCondition.HYPNOTIZED)));
  }
  if (condId === COND_SHRINKING) {
    return Boolean(z.shrinking || (z.shrinkAnimTimer || 0) > 0);
  }
  if (condId === COND_SHRUNK) {
    return Boolean(z.shrunk || z.shrunken || (z.conditions && z.conditions.hasCondition(ZombieCondition.SHRUNK)));
  }
  return false;
}

// sub_b549c8 (0xb549c8) -> sub_9db8d0 (0x9db8d0): iterate std::vector<std::string> and call PopAnimRig::SetLayerVisible(layer, visible)
function setRigLayersVisible(z, layerNames, visible) {
  if (!z || !Array.isArray(layerNames) || layerNames.length === 0) return;
  if (!Array.isArray(z.hiddenImpProjectileLayers)) {
    z.hiddenImpProjectileLayers = [];
  }
  const rig = typeof z.ensureAnimRig === "function" ? z.ensureAnimRig() : z.m_animRig;
  for (let i = 0; i < layerNames.length; i++) {
    const layer = String(layerNames[i] || "");
    if (!layer) continue;
    if (!visible) {
      if (!z.hiddenImpProjectileLayers.includes(layer)) {
        z.hiddenImpProjectileLayers.push(layer);
      }
      if (rig) {
        if (!(rig.m_hiddenLayers instanceof Set)) rig.m_hiddenLayers = new Set();
        rig.m_hiddenLayers.add(layer);
      }
    } else {
      const idx = z.hiddenImpProjectileLayers.indexOf(layer);
      if (idx !== -1) z.hiddenImpProjectileLayers.splice(idx, 1);
      if (rig && rig.m_hiddenLayers instanceof Set) {
        rig.m_hiddenLayers.delete(layer);
      }
    }
  }
}

// sub_9dcbe8 (0x9dcbe8): returns true when ZombieAnimRig playback handle (+0x44c) has finished or been superseded
function isAnimHandleFinished(z, handle) {
  if (!z) return true;
  if (z._cppAnim) {
    return Boolean(z._cppAnim.done);
  }
  const seq = z._gargAnimSeq;
  if (!seq || seq.handle !== handle) return true;
  return Boolean(seq.done);
}

// sub_10b0608 (0x10b0608): RealObject::PlaySound(eventName, pitchShift)
function playObjectSoundIfNonEmpty(z, boardArg, eventName) {
  const cue = typeof eventName === "string" ? eventName.trim() : "";
  if (!cue) return;
  const board = resolveBoard(z, boardArg);
  if (board && typeof board._playSfx === "function") {
    board._playSfx(cue);
  }
}

// Read frame-0 PlaySample command from a PopAnim clip (e.g. cannon_fire Play_Zomb_*_Attack_Throw / _Attack_Cannon)
function readClipFrameZeroSample(pam, clipName) {
  if (!pam || !pam.clips) return "";
  const clipObj = pam.clips[clipName];
  const evs = clipObj && Array.isArray(clipObj.events) ? clipObj.events : null;
  if (!evs) return "";
  for (let i = 0; i < evs.length; i++) {
    const ev = evs[i];
    if (!Array.isArray(ev) || ev.length < 3) continue;
    const frame = ev.length >= 4 && typeof ev[2] === "string" ? Number(ev[0] || 0) : Math.round(Number(ev[0] || 0) * 30);
    const cmd = String(ev.length >= 4 && typeof ev[2] === "string" ? ev[2] : ev[1] || "");
    const arg = String(ev.length >= 4 && typeof ev[2] === "string" ? (ev[3] || "") : (ev[2] || ""));
    if (frame === 0 && cmd.toLowerCase() === "playsample" && arg) {
      return arg;
    }
  }
  return "";
}

// Resolve Plant::vfunc_45 -> PlantFramework::vfunc_80 (0x7c9f74) height enum: 0=ground, 1=low, 2=normal, 3=tall
function resolvePlantHeightEnum(p, board) {
  let hStr = "normal";
  if (p && typeof p.getPlantHeight === "function") {
    hStr = String(p.getPlantHeight(board) || "normal").toLowerCase();
  } else if (board && typeof board._h4_getPlantTierProps === "function") {
    const tp = board._h4_getPlantTierProps(p);
    if (tp && tp.Height) hStr = String(tp.Height).toLowerCase();
  }
  if (hStr === "ground") return 0;
  if (hStr === "low") return 1;
  if (hStr === "tall") return 3;
  return 2;
}

// Zombie::vfunc_108 (0xc41910) + ZombieGargantuar::vfunc_103 (0xb54b6c): find melee target in Gargantuar's 600p AttackRect
function findGargantuarMeleeTarget(z, boardArg) {
  const board = resolveBoard(z, boardArg);
  if (!board || !z) return null;
  if (typeof z.cppEatTarget === "function") {
    const liveEat = z.cppEatTarget();
    if (liveEat && liveEat.hp > 0) {
      const hEnum = resolvePlantHeightEnum(liveEat, board);
      if (z.canTargetPlantHeight(hEnum)) {
        return { kind: "plant", entity: liveEat, plantsInCell: [liveEat] };
      }
    }
  }

  const atkRect = typeof board._getZombieAttackRectBoard === "function" ? board._getZombieAttackRectBoard(z) : null;
  if (atkRect && (atkRect.mWidth <= 0 || atkRect.mHeight <= 0)) return null;
  const isAllied = Boolean(z.hypnotized || z.walkingRight || z.isAlliedZomboid);

  if (isAllied) {
    if (!Array.isArray(board.zombies)) return null;
    for (let i = 0; i < board.zombies.length; i++) {
      const oz = board.zombies[i];
      if (!oz || oz === z || oz.hypnotized || oz.bleedingOut || oz.mowedDown || oz.flying || !(oz.hp > 0) || oz.row !== z.row) {
        continue;
      }
      if (atkRect && typeof oz.getCollisionRect === "function" && typeof board._rectsOverlapStrictBoard === "function") {
        if (board._rectsOverlapStrictBoard(atkRect, oz.getCollisionRect(board))) {
          return { kind: "zombie", entity: oz };
        }
      } else if (Math.abs(oz.x - z.x) < 38) {
        return { kind: "zombie", entity: oz };
      }
    }
    return null;
  }

  // 1. Check Infi-nut projected barrier GridItem (holoshield) overlapping AttackRect on the same lane
  if (Array.isArray(board.gridItems)) {
    for (let gi = 0; gi < board.gridItems.length; gi++) {
      const g = board.gridItems[gi];
      if (!g || g.row !== z.row || !(g.hp > 0)) continue;
      if (g.id !== "holoshield" && !g.isHoloShield) continue;
      const gRect = typeof g.getCollisionRect === "function"
        ? g.getCollisionRect(board)
        : { mX: Math.trunc(200 + g.col * 64 + 12), mY: Math.trunc(160 + g.row * 76), mWidth: 40, mHeight: 76 };
      if (atkRect && typeof board._rectsOverlapStrictBoard === "function" && board._rectsOverlapStrictBoard(atkRect, gRect)) {
        return { kind: "grid", entity: g };
      }
    }
  }

  // 2. Check PlantGroup / targetable plants on z.row overlapping AttackRect (sub_13357a8 PlantsSortedByLayer)
  if (Array.isArray(board.plants)) {
    const matchedPlants = [];
    for (let pi = 0; pi < board.plants.length; pi++) {
      const p = board.plants[pi];
      if (!p || p.row !== z.row || !(p.hp > 0)) continue;
      if (p.id === "cloaking_tile" || (p.untargetable && !(p._iceburgTriggered && !p._iceburgFired)) || p._detonated) continue;
      const pm = typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(p) : null;
      const fwChain = (pm && pm.frameworkChain) || p.frameworkChain || [];
      if (p.downed && Array.isArray(fwChain) && fwChain.includes("PlantHolonut")) continue;

      const hEnum = resolvePlantHeightEnum(p, board);
      if (!z.canTargetPlantHeight(hEnum)) continue;

      if (typeof board._isPlantTargetable === "function" && !board._isPlantTargetable(p, false, true)) {
        const isGroundSpike = hEnum === 0 && Array.isArray(fwChain) && fwChain.includes("PlantSpikeweed");
        if (!isGroundSpike) continue;
      }

      if (atkRect && typeof board._getPlantCollisionRectBoard === "function" && typeof board._rectsOverlapStrictBoard === "function") {
        const pRect = board._getPlantCollisionRectBoard(p);
        if (!board._rectsOverlapStrictBoard(atkRect, pRect)) continue;
      } else {
        const cellW = Number(board.CELL_W || 98.304);
        const lawnX = Number(board.LAWN_X || 457);
        const px = typeof p.worldX === "number" ? p.worldX : lawnX + (p.col + 0.5) * cellW;
        if (Math.abs(px - z.x) > cellW * 0.55) continue;
      }
      matchedPlants.push(p);
    }

    if (matchedPlants.length > 0) {
      // Sort frontmost column first, then outer armor/vine layers before inner plant, then main plant before Lily Pad carrier (sub_13357a8 @ 0x13357a8)
      const layerPriority = (p) => {
        const idLow = String(p.id || "").toLowerCase();
        // by the plant's layer, not its name: the mod reuses names ("pyrevine" is a Shadow Shroom,
        // "pumpkin" a Missile Toe, "blover" an Explode-o-vine)
        const layerLow = String(p.multiPlantLayerSlot || p.multiPlantLayer || "").toLowerCase();
        if (p.isVine || p.isArmorPlant || layerLow === "armor") return 0;
        if (idLow === "lilypad") return 2;
        return 1;
      };
      matchedPlants.sort((a, b) => {
        if (b.col !== a.col) return b.col - a.col;
        return layerPriority(a) - layerPriority(b);
      });
      const frontCol = matchedPlants[0].col;
      const cellGroup = matchedPlants.filter((p) => p.col === frontCol);
      return { kind: "plant", entity: cellGroup[0], plantsInCell: cellGroup };
    }
  }

  const potion = findPotionInReach(board, z, atkRect);
  if (potion) return { kind: "potion", entity: potion };

  // GridItemLilyPad::vfunc_50 (0xdef5c4): off water only a Gargantuar can attack a lily pad grid item
  if (atkRect && Array.isArray(board.gridItems) && typeof board._rectsOverlapStrictBoard === "function") {
    for (const g of board.gridItems) {
      if (!g || g.row !== z.row || !(g.hp > 0) || String(g.id || "").toLowerCase() !== "lilypad") continue;
      if (g.col >= Number(board.tideCol ?? Infinity)) continue; // water column
      // GridItem::vfunc_20 (0x806550): x = col*64 + 200 + HitRectOffsetX (10), width 64 + HitRectOffsetWidth (-30)
      const gRect = { mX: 210 + g.col * 64, mY: 160 + g.row * 76, mWidth: 34, mHeight: 76 };
      if (board._rectsOverlapStrictBoard(atkRect, gRect)) return { kind: "grid", entity: g };
    }
  }

  // 3. Check opposing hypnotized zombies on z.row overlapping AttackRect
  if (Array.isArray(board.zombies)) {
    for (let i = 0; i < board.zombies.length; i++) {
      const oz = board.zombies[i];
      if (
        !oz ||
        oz === z ||
        !oz.hypnotized ||
        oz.ignoreHypnoCollision ||
        oz.bleedingOut ||
        oz.mowedDown ||
        oz.isUnderDancerPiano ||
        oz.flying ||
        !(oz.hp > 0) ||
        oz.row !== z.row
      ) {
        continue;
      }
      if (atkRect && typeof oz.getCollisionRect === "function" && typeof board._rectsOverlapStrictBoard === "function") {
        if (board._rectsOverlapStrictBoard(atkRect, oz.getCollisionRect(board))) {
          return { kind: "zombie", entity: oz };
        }
      } else if (Math.abs(oz.x - z.x) < 38) {
        return { kind: "zombie", entity: oz };
      }
    }
  }

  return null;
}

// sub_1337020 (0x1337020): the smash goes through the whole PlantGroup of the target cell, outer layer first
function applyGargantuarSmashToPlantGroup(z, board, plantsInCell, dmgInfo) {
  if (!board || !Array.isArray(plantsInCell) || plantsInCell.length === 0) return;
  const front = plantsInCell[0];
  smashPlantStack(board, front.col, front.row, (p) => smashPlantByGargantuar(z, board, p, dmgInfo));
}

// one plant of that group: its own smash hook (PlantFramework vfunc_81)
function smashPlantByGargantuar(z, board, targetPlant, dmgInfo) {
  if (!targetPlant || !(targetPlant.hp > 0)) return;

  const pm = typeof board._h4_getPlantMeta === "function" ? board._h4_getPlantMeta(targetPlant) : null;
  const fwChain = (pm && pm.frameworkChain) || targetPlant.frameworkChain || [];
  const hasFw = (cls) => Array.isArray(fwChain) && fwChain.includes(cls);
  const smashAmount = Math.max(1, Number((dmgInfo && dmgInfo.amount) || 999999));

  // On-smash reactive plants (BoardUpdate.mjs lines 1294-1354)
  if (hasFw("PlantStallia")) {
    if (!targetPlant._stalliaTriggered && (targetPlant.pfTimer || 0) <= 0 && typeof board._h4_triggerStalliaAttack === "function") {
      board._h4_triggerStalliaAttack(targetPlant);
    }
  } else if (hasFw("PlantStunion")) {
    if (!targetPlant._stunionTriggered && (targetPlant.pfTimer || 0) <= 0 && typeof board._h4_triggerStunionAttack === "function") {
      board._h4_triggerStunionAttack(targetPlant);
    }
  } else if (hasFw("PlantGumnut")) {
    if (!targetPlant._gumnutTriggered && (targetPlant.pfTimer || 0) <= 0 && typeof board._h4_triggerGumnutAttack === "function") {
      board._h4_triggerGumnutAttack(targetPlant);
    }
  } else if (hasFw("PlantPotatomine")) {
    if (targetPlant.armed || targetPlant._mineSwellState) {
      if (!targetPlant._mineSwellState && typeof board._h4_startPotatoMineSwell === "function") {
        board._h4_startPotatoMineSwell(targetPlant);
      } else if (typeof board._detonatePotatoMine === "function") {
        board._detonatePotatoMine(targetPlant);
      }
      return;
    }
  } else if (hasFw("PlantTeleportatoMine") && targetPlant.armed && typeof board._detonatePotatoMine === "function") {
    board._detonatePotatoMine(targetPlant);
    return;
  } else if (hasFw("PlantEscapeRoot")) {
    targetPlant._detonatedOnSmash = true;
    if (targetPlant.armed && typeof board._detonatePotatoMine === "function") {
      targetPlant._erMorphType = "potatomine";
      targetPlant.hp = 0;
      board._detonatePotatoMine(targetPlant);
      return;
    }
  } else if (!targetPlant.rushedOnce && (hasFw("PlantGuacodile") || hasFw("PlantParsnip")) && typeof board._startPlantLaneRush === "function") {
    targetPlant.hp = 9999;
    board._startPlantLaneRush(targetPlant);
    return;
  } else if (hasFw("PlantHolonut")) {
    if (!targetPlant.downed) {
      targetPlant.downed = true;
      targetPlant.hp = 1;
      targetPlant.regenTimer = Number(targetPlant.regenDelay || 15.0);
      return;
    }
  }

  // Delegate to board plant-damage pipeline if present, otherwise apply crushing SmashDamage directly
  if (typeof board._damagePlant === "function") {
    board._damagePlant(targetPlant, smashAmount, z);
    return;
  }

  if ((targetPlant.pfArmorHp || 0) > 0) {
    const absorbed = Math.min(targetPlant.pfArmorHp, smashAmount);
    targetPlant.pfArmorHp = Math.max(0, targetPlant.pfArmorHp - absorbed);
    if (targetPlant.pfArmorHp <= 0) {
      targetPlant.pfArmor = false;
      targetPlant.pfHelmet = false;
    }
  }

  targetPlant.hp = Math.max(0, Number(targetPlant.hp || 0) - smashAmount);
  if (targetPlant.hp <= 0) {
    const idx = board.plants.indexOf(targetPlant);
    if (idx !== -1) board.plants.splice(idx, 1);
  }
}

// sub_b54604 (0xb54604) & sub_b546b8 (0xb546b8): spawn ImpType at m_position + ImpSpawnOffset, launch to ImpTargetColumn, hide ProjectileLayersToHide, increment m_impAmmoIdx (+0x448)
function launchImpProjectileFromGargantuar(z, boardArg) {
  const board = resolveBoard(z, boardArg);
  const props = resolveGargantuarProps(z, board);
  if (!z || !props) return null;

  const layersArr = Array.isArray(props.HealthThresholdToImpAmmoLayers) ? props.HealthThresholdToImpAmmoLayers : [];
  const ammoIdx = Math.max(0, Number(z.m_impAmmoIdx ?? z.impAmmoThrownCount ?? 0));

  let spawnedImp = null;
  const rawImpType = props.ImpType ? String(props.ImpType).trim() : "";
  if (board && rawImpType) {
    let resolvedImpId = "";
    const lowImp = rawImpType.toLowerCase();
    if (board.zombieMap && board.zombieMap.has(lowImp)) {
      resolvedImpId = board.zombieMap.get(lowImp).id;
    } else if (board.catalog && Array.isArray(board.catalog.zombies)) {
      const hit = board.catalog.zombies.find(
        (cz) =>
          cz &&
          (String(cz.id || "").toLowerCase() === lowImp ||
            String(cz.typeName || "").toLowerCase() === lowImp ||
            (Array.isArray(cz.aliases) && cz.aliases.some((al) => String(al || "").toLowerCase() === lowImp)))
      );
      if (hit) resolvedImpId = hit.id;
    } else {
      resolvedImpId = rawImpType;
    }

    if (resolvedImpId && typeof board.spawnZombie === "function") {
      const lawnX = Number(board.LAWN_X || 457.0);
      const cellW = Number(board.CELL_W || 98.304);
      const cellH = Number(board.CELL_H || 116.736);
      const cols = Number(board.COLS || 9);

      // sub_b546b8 (0xb546b8): m_position + ImpSpawnOffset (+0x260, +0x264, +0x268), preserving team (+0x24), condition 23 (hypnotized), and facing (+0x174)
      const spawnOff = props.ImpSpawnOffset || { x: -100, y: 0, z: 115 };
      const faceSign = (z.hypnotized || z.walkingRight) ? -1.0 : 1.0;
      const startZBu = Math.max(0, Number(z.posZ || 0) + Number(spawnOff.z || 0));
      const startLiftPx = startZBu * (cellH / 76.0);
      const rawStartX = z.x + faceSign * Number(spawnOff.x || 0) * (cellW / 64.0);
      const startXImp = Math.max(lawnX + 20, Math.min(lawnX + (cols + 1.2) * cellW, rawStartX));

      // sub_b54604 (0xb54604): targetBoardX = (ImpTargetColumn << 6) + 232 (+0x258), flightTime = ImpFlightTime (+0x26c)
      const targetColRaw = Number(props.ImpTargetColumn ?? 2);
      const targetColClamped = Math.max(0, Math.min(cols - 1, targetColRaw));
      const landCol = (z.hypnotized || z.walkingRight) ? Math.max(0, Math.min(cols - 1, cols - 1 - targetColClamped)) : targetColClamped;
      const landXImp = lawnX + (landCol + 0.5) * cellW;
      const flightTime = Math.max(0.2, Number(props.ImpFlightTime ?? 1.5));
      const apexBoard = Math.max(startZBu + 30, Number(props.ImpApex ?? 250));
      const launchArc = typeof board._h4_makeTosserLaunchArc === "function"
        ? board._h4_makeTosserLaunchArc(startXImp, landXImp, startZBu, 0.0, apexBoard, flightTime)
        : null;

      spawnedImp = board.spawnZombie(resolvedImpId, z.row, startXImp, false, {
        thrownRider: /^west_bullrider/i.test(resolvedImpId),
        zHeightBoard: startZBu,
        launchLiftY: startLiftPx,
        launchArc,
      });

      // sub_b546b8 (0xb546b8): propagate condition 23 (hypnotized) and facing/team to spawned Imp
      if (spawnedImp && hasEntityCondition(z, COND_HYPNOTIZED, board)) {
        if (typeof board._hypnotizeZombie === "function") {
          board._hypnotizeZombie(spawnedImp, 1.0);
        } else {
          spawnedImp.hypnotized = true;
          spawnedImp.walkingRight = true;
        }
      }
    }
  }

  // sub_b54604 (0xb54604): hide HealthThresholdToImpAmmoLayers[ammoIdx].ProjectileLayersToHide via sub_b549c8(rig, entry + 8, 0)
  if (layersArr.length > 0 && ammoIdx < layersArr.length) {
    const pair = layersArr[ammoIdx];
    if (pair && Array.isArray(pair.ProjectileLayersToHide)) {
      setRigLayersVisible(z, pair.ProjectileLayersToHide, false);
    }
  }

  // sub_b54604 (0xb54604): *(int32_t*)(this + 1096) += 1
  const nextCount = ammoIdx + 1;
  z.m_impAmmoIdx = nextCount;
  z.impAmmoThrownCount = nextCount;
  const totalSlots = layersArr.length > 0 ? layersArr.length : (rawImpType ? 1 : 0);
  if (totalSlots > 0 && nextCount >= totalSlots) {
    z.impThrown = true;
  }
  return spawnedImp;
}

function stepTwoStageGargantuarAnim(z, stepDt, boardArg, isThrowState) {
  const board = resolveBoard(z, boardArg);
  const seq = z._gargAnimSeq;
  if (!seq || seq.done) return true;
  const rig = typeof z.ensureAnimRig === "function" ? z.ensureAnimRig() : z.m_animRig;
  const dt = Number(stepDt);
  if (!(dt > 0)) return Boolean(seq.done);

  if (seq.phase === "windup") {
    seq.t += dt;
    if (seq.t < seq.windupDur) {
      if (rig) {
        rig.m_curClip = seq.windupClip;
        rig.m_curTime = seq.t;
        rig.m_playMode = "once";
        rig.m_authoritative = true;
      }
      z.smashClip = seq.windupClip;
      z.smashElapsed = seq.t;
      z.smashTimer = Math.max(0.001, (seq.windupDur - seq.t) + seq.impactDur);
      return false;
    }

    // Windup clip ("eat" or "fire") seamlessly enters impact clip ("smash_left"/"smash_righ" or "cannon_fire") in PopAnim main_sprite
    const over = Math.max(0, seq.t - seq.windupDur);
    seq.phase = "impact";
    seq.t = over;
    if (rig) {
      rig.playAnim(seq.impactClip, "once", over, true);
    }
    z.smashClip = seq.impactClip;
    z.smashElapsed = over;
    z.smashTimer = Math.max(0.001, seq.impactDur - over);

    if (!seq.firedImpact) {
      seq.firedImpact = true;
      if (isThrowState && seq.impactSample) {
        playObjectSoundIfNonEmpty(z, board, seq.impactSample);
      }
      z.onPopAnimEvent(board, seq.impactEvent, 0);
    }
    if (seq.t >= seq.impactDur) {
      seq.done = true;
      return true;
    }
    return false;
  }

  seq.t += dt;
  if (rig) {
    rig.m_curClip = seq.impactClip;
    rig.m_curTime = Math.min(seq.t, seq.impactDur);
    rig.m_playMode = "once";
    rig.m_authoritative = true;
  }
  z.smashClip = seq.impactClip;
  z.smashElapsed = Math.min(seq.t, seq.impactDur);
  z.smashTimer = Math.max(0, seq.impactDur - seq.t);
  if (seq.t >= seq.impactDur) {
    seq.done = true;
    return true;
  }
  return false;
}

function returnGargantuarToWalkState(z, prevStateId) {
  if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof z.cppSetState === "function") {
    return z.cppSetState(ZOMBIE_STATE.WALK);
  }
  if (prevStateId === STATE_GARGANTUAR_SMASHING) {
    z.exitStateGargantuarSmashing(ZOMBIE_STATE.WALK);
  } else if (prevStateId === STATE_GARGANTUAR_THROW_IMP) {
    z.exitStateGargantuarThrowImp(ZOMBIE_STATE.WALK);
  }
  z.m_gargState = ZOMBIE_STATE.WALK;
  z._gargAnimSeq = null;
  z._gargThrowingImp = false;
  z.smashTimer = 0;
  z.smashElapsed = 0;
  z.smashClip = "";
  z._pendingWindupAction = null;
  if (z.m_animRig && typeof z.m_animRig.releaseAuthoritative === "function") {
    z.m_animRig.releaseAuthoritative();
  }
  return true;
}

export class ZombieGargantuar extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e5478",
    virtualSlotCount: 212,
    rttiChain: ["ZombieGargantuar","Zombie","BoardEntity","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["tutorial_gargantuar","vase_gargantuar","beghouled","egypt_gargantuar","pirate_gargantuar","cowboy_gargantuar","dark_gargantuar","beach_gargantuar","iceage_gargantuar","dino_gargantuar","boss_leafgal_minion","iz_gargantuar","holiday_gargantuar","valentines_gargantuar","birthday_gargantuar","summer_gargantuar","hero_smash","roman_gargantuar","carnie_gargantuar","spring_gargantuar","spring_gargantuar_af","halloween_gargantuar","feastivus_gargantuar","sportzball_gargantuar"],
    referencedClipsAndEvents: ["smash_left","smash_righ","cannon_fire","POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK","POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieGargantuar" });
  }

  // ZombieGargantuar::vfunc_9 @ 0xb53ec8
  onAddedToBoard(board = null) {
    // C++ Zombie::vfunc_9 (0xc3d1ec) followed by 64-bit init at +0x448: m_impAmmoIdx (+0x448) = 0, m_animPlayHandle (+0x44c) = -1
    if (board && !this.m_board) {
      Object.defineProperty(this, "m_board", { value: board, writable: true, enumerable: false, configurable: true });
    }
    this.m_impAmmoIdx = 0;
    this.impAmmoThrownCount = 0;
    this.impThrown = false;
    this.m_animPlayHandle = -1;
    this.m_gargState = ZOMBIE_STATE.WALK;
    this._gargAnimSeq = null;
    this._gargDeathCleanedUp = false;
    return this;
  }

  // ZombieGargantuar::vfunc_71 @ 0xb5495c
  onConditionApplied(arg1 = null, arg2 = null, _dur = 0, arg4 = "", _opts = null) {
    // C++ (0xb5495c): when condition 43 (shrinking) or 44 (shrunk) is applied, hide all ProjectileLayersToHide in HealthThresholdToImpAmmoLayers (sub_b541ec -> sub_b549c8)
    const isDirectCond = typeof arg1 === "number" || typeof arg1 === "string";
    const board = isDirectCond ? resolveBoard(this, null) : resolveBoard(this, arg1);
    const rawCond = isDirectCond ? arg1 : arg2;
    const condNum = Number(rawCond);
    const condName = String(isDirectCond ? arg1 : (arg4 || rawCond || "")).toLowerCase();
    const isShrinkCondition =
      condNum === COND_SHRINKING ||
      condNum === COND_SHRUNK ||
      condName === "shrinking" ||
      condName === "shrunk" ||
      condName === "shrink";

    if (isShrinkCondition) {
      const props = resolveGargantuarProps(this, board);
      if (props && Array.isArray(props.HealthThresholdToImpAmmoLayers)) {
        for (let i = 0; i < props.HealthThresholdToImpAmmoLayers.length; i++) {
          const pair = props.HealthThresholdToImpAmmoLayers[i];
          if (pair && Array.isArray(pair.ProjectileLayersToHide)) {
            setRigLayersVisible(this, pair.ProjectileLayersToHide, false);
          }
        }
      }
    }
    return true;
  }

  // ZombieGargantuar::vfunc_96 @ 0xb53ef0
  isHeavyGargantuar(board = null) {
    // C++ (0xb53ef0): requires zombie team bit (u8_24 & 2); returns true if props->CanBeFlickedOff (+0x229) != 0, else sub_c3e44c(this, 44) (shrunk)
    const isZombieTeam = !this.hypnotized && !this.walkingRight && !this.isAlliedZomboid;
    if (!isZombieTeam) return false;
    const props = resolveBaseZombieProps(this, board);
    if (Boolean(props.CanBeFlickedOff)) return true;
    return hasEntityCondition(this, COND_SHRUNK, board);
  }

  // ZombieGargantuar::vfunc_103 @ 0xb54b6c
  canTargetPlantHeight(_plantHeight = 0) {
    // C++ (0xb54b6c): returns 1 unconditionally so Gargantuar targets ground/low plants (Spikeweed, Spikerock) as well as normal/tall plants
    return true;
  }

  // ZombieGargantuar::vfunc_105 @ 0xb54010
  onArmDropped(board = null) {
    // C++ (0xb54010): checks props->IsValidPinchTarget (+0x22a) != 0 && !sub_c3e44c(this, 44) (not shrunk)
    const props = resolveBaseZombieProps(this, board);
    if (Boolean(props.IsValidPinchTarget)) {
      return !hasEntityCondition(this, COND_SHRUNK, board);
    }
    return false;
  }

  // ZombieGargantuar::vfunc_107 @ 0xc022f8
  getFlickAndKnockbackFlags() {
    // C++ (0xc022f8): Gargantuar knockback / flick weight class = 2
    return 2;
  }

  // ZombieGargantuar::vfunc_124 @ 0xb4c934
  updateStateWalk(board = null, _dt = 0, _spdFactor = 1, _zProps = null) {
    // C++ (0xb4c934): if vfunc_108() finds melee target -> sub_c3d428(this, 16, 0) (ZS_Gargantuar_Smashing);
    // else if vfunc_211() && m_position.x > props->MinPosXThrowImp (+0x250) -> sub_c3d428(this, 17, 0) (ZS_Gargantuar_ThrowImp)
    const b = resolveBoard(this, board);
    const meleeTarget = findGargantuarMeleeTarget(this, b);
    if (meleeTarget) {
      if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppSetState === "function") {
        return this.cppSetState(STATE_GARGANTUAR_SMASHING);
      }
      this.m_gargState = STATE_GARGANTUAR_SMASHING;
      this.enterStateGargantuarSmashing(ZOMBIE_STATE.WALK);
      return true;
    }

    if (this.shouldThrowImpAtCurrentHealth()) {
      const props = resolveGargantuarProps(this, b);
      if (props) {
        const minPosXThrowImp = Number(props.MinPosXThrowImp ?? 450);
        if (Number(this.posX) > minPosXThrowImp) {
          if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppSetState === "function") {
            return this.cppSetState(STATE_GARGANTUAR_THROW_IMP);
          }
          this.m_gargState = STATE_GARGANTUAR_THROW_IMP;
          this.enterStateGargantuarThrowImp(ZOMBIE_STATE.WALK);
          return true;
        }
      }
    }
    return false;
  }

  // ZombieGargantuar::vfunc_170 @ 0xb30cc0
  onPopAnimEvent(arg1 = null, arg2 = "", _frameIdx = 0) {
    // Replaced in libSnowie.so by libSnowie sub_89b00 @ 0x89b00: calls libPVZ2 sub_c3e204 @ 0xc3e204(this)
    // and returns early if dead/dying ((x0 & 1) != 0) before running orig_pvz2_0xb30cc0_ZombieGargantuar_vfunc_170
    // ("smash_left", "smash_righ", and "cannon_fire").
    if (typeof this.cppIsDeadOrDying === "function" && this.cppIsDeadOrDying()) return false;
    if (typeof this.isZombieInBleedOutState === "function" && this.isZombieInBleedOutState()) return false;
    if (
      !(Number(this.hp) > 0) ||
      this.bleedingOut ||
      this.dyingHeadless ||
      this.mowedDown ||
      this._isDyingZombie ||
      this._gargDeathCleanedUp ||
      this._ashKill ||
      this._electrocuteKill ||
      this._vaporizeImmediate ||
      this._chompedKill
    ) {
      return false;
    }
    const cppSt = Number(this.m_cppState ?? -1);
    if (
      cppSt === ZOMBIE_STATE.BLEEDING_OUT ||
      cppSt === ZOMBIE_STATE.DIE ||
      cppSt === ZOMBIE_STATE.ELECTROCUTE ||
      cppSt === ZOMBIE_STATE.ASH ||
      cppSt === ZOMBIE_STATE.MOWED_DOWN
    ) {
      return false;
    }

    const isFirstBoard = arg1 && typeof arg1 === "object";
    const board = isFirstBoard ? arg1 : resolveBoard(this, null);
    const cmd = String(isFirstBoard ? arg2 : (arg1 || "")).trim();

    if (cmd === "smash_left" || cmd === "smash_righ") {
      const hit = findGargantuarMeleeTarget(this, board);
      if (!hit || !hit.entity) return false;
      const dmgInfo = this.buildSmashDamageInfo();
      if (hit.kind === "plant") {
        // C++ PlantGroup branch: sub_1337020 (0x1337020) & sub_127b810 (0x127b810)
        applyGargantuarSmashToPlantGroup(this, board, hit.plantsInCell || [hit.entity], dmgInfo);
      } else if (hit.kind === "zombie") {
        if (board && typeof board._damageZombie === "function") {
          board._damageZombie(hit.entity, dmgInfo.amount, true, [], false, {
            damageFlags: dmgInfo.damageFlags,
            attacker: this,
          });
        }
      } else if (hit.kind === "potion") {
        hit.entity.applyDamage({ amount: dmgInfo.amount, flags: 0x80000, sourceZombie: this }, board);
      } else if (hit.kind === "grid") {
        hit.entity.hp = Math.max(0, Number(hit.entity.hp || 0) - dmgInfo.amount);
        if (hit.entity.hp <= 0 && board && Array.isArray(board.gridItems)) {
          const gi = board.gridItems.indexOf(hit.entity);
          if (gi !== -1) board.gridItems.splice(gi, 1);
        }
      }
      return true;
    }

    if (cmd === "cannon_fire") {
      // C++ sub_b54604 (0xb54604) -> sub_b546b8 (0xb546b8)
      return launchImpProjectileFromGargantuar(this, board);
    }

    return false;
  }

  // ZombieGargantuar::vfunc_185 @ 0xb54300
  onDeathCleanup(arg1 = null, suppressLimbDrops = false) {
    // C++ (0xb54300): calls sub_c47e24 (0xc47e24) when fatal damage flags do not suppress limb/armor drops, and notifies Gargantuar death listeners
    if (this._gargDeathCleanedUp) return this;
    this._gargDeathCleanedUp = true;

    const board = resolveBoard(this, arg1);
    const suppressed = Boolean(
      suppressLimbDrops ||
      this._chompedKill ||
      this._vaporizeImmediate ||
      this._ashKill ||
      this._electrocuteKill ||
      this.mowedDown
    );

    if (this.m_gargState === STATE_GARGANTUAR_SMASHING) {
      this.exitStateGargantuarSmashing(ZOMBIE_STATE.WALK);
    } else if (this.m_gargState === STATE_GARGANTUAR_THROW_IMP) {
      this.exitStateGargantuarThrowImp(ZOMBIE_STATE.WALK);
    }
    this.m_gargState = ZOMBIE_STATE.WALK;
    this._gargAnimSeq = null;
    this._gargThrowingImp = false;
    this._pendingWindupAction = null;
    if (this.m_animRig && typeof this.m_animRig.releaseAuthoritative === "function") {
      this.m_animRig.releaseAuthoritative();
    }

    if (!suppressed) {
      // sub_c47e24 (0xc47e24) -> sub_c47024 (0xc47024): mark headless/dead bit and clear remaining non-invincible armors
      this._headlessClean = true;
      if (Array.isArray(this.armors)) {
        for (let i = 0; i < this.armors.length; i++) {
          const ar = this.armors[i];
          if (ar && !ar.invincible && !ar.broken && ar.hp > 0) {
            ar.hp = 0;
            ar.broken = true;
          }
        }
      }
    }

    if (board && Array.isArray(board._gargDeathListeners)) {
      for (let i = 0; i < board._gargDeathListeners.length; i++) {
        const cb = board._gargDeathListeners[i];
        if (typeof cb === "function") cb(this);
      }
    }
    return this;
  }

  // ZombieGargantuar::vfunc_189 @ 0xc02300
  getElectrocuteEffectPam() {
    // C++ (0xc02300): electrocution death overlay PopAnim
    return "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_SHOCK";
  }

  // ZombieGargantuar::vfunc_190 @ 0xc02358
  getAshEffectPam() {
    // C++ (0xc02358): ash / incinerate death overlay PopAnim
    return "POPANIM_EFFECTS_ZOMBIE_GARGANTUAR_ASH";
  }

  // ZombieGargantuar::vfunc_204 @ 0xb54b1c
  buildSmashDamageInfo() {
    // C++ (0xb54b1c): populates DamageInfo with attacker = this, damage = props->SmashDamage (+0x274), flags = crushing (1 << 19)
    const props = resolveGargantuarProps(this, null);
    const smashDamage = Number(
      props && props.SmashDamage != null ? props.SmashDamage : (this.smashDamage ?? 1500)
    );
    const info = new DamageInfo({
      amount: smashDamage,
      flags: DamageFlags.CRUSHING,
      source: this,
    });
    info.attacker = this;
    info.cppFlags = CPP_DAMAGE_FLAG_CRUSHING;
    info.damageFlags = ["crushing"];
    return info;
  }

  // ZombieGargantuar::vfunc_205 @ 0xb543bc
  enterStateGargantuarSmashing(_prevState = 1) {
    // C++ (0xb543bc): ZombieAnimRig::vfunc_38("eat", 0, delegate) -> stores handle at +0x44c; plays props->SoundOnSmash (+656) via sub_10b0608
    const board = resolveBoard(this, null);
    const props = resolveGargantuarProps(this, board);
    const pam = board && typeof board._getPam === "function" ? board._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;

    const hasClip = (name) => Boolean(api && pam && typeof api.hasClip === "function" && api.hasClip(pam, name));
    const impactClip = (!hasClip("smash_left") && hasClip("smash_righ")) ? "smash_righ" : "smash_left";
    const windupClip = hasClip("eat") ? "eat" : impactClip;
    const windupDur = (api && pam && typeof api.getClipDuration === "function") ? api.getClipDuration(pam, windupClip, 38 / 30) : 38 / 30;
    const impactDur = (api && pam && typeof api.getClipDuration === "function") ? api.getClipDuration(pam, impactClip, 52 / 30) : 52 / 30;

    const handle = _nextGargAnimHandle++;
    this.m_animPlayHandle = handle;

    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim(windupClip, "once", () => {
        if (windupClip !== impactClip) {
          this.cppPlayAnim(impactClip, "once", null);
        }
      });
    } else {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      if (rig) rig.playAnim(windupClip, "once", 0, true);
      const startsAtImpact = windupClip === impactClip;
      this._gargAnimSeq = {
        handle,
        phase: startsAtImpact ? "impact" : "windup",
        windupClip,
        impactClip,
        impactEvent: impactClip,
        impactSample: "",
        windupDur,
        impactDur,
        t: 0,
        firedImpact: startsAtImpact,
        done: false,
      };
      this.eating = false;
      this.smashClip = windupClip;
      this.smashClipOffset = 0;
      this.smashElapsed = 0;
      this.smashTimer = startsAtImpact ? impactDur : (windupDur + impactDur);
      this._pendingWindupAction = null;
      if (startsAtImpact) {
        this.onPopAnimEvent(board, impactClip, 0);
      }
    }

    if (props && props.SoundOnSmash) {
      playObjectSoundIfNonEmpty(this, board, props.SoundOnSmash);
    }
    return handle;
  }

  // ZombieGargantuar::vfunc_206 @ 0xb54498
  updateStateGargantuarSmashing(stepDt = 0, board = null) {
    // C++ (0xb54498): checks sub_9dcbe8(animRig, this->i32_44c); when finished, calls Zombie::vfunc_62 -> ZS_Walk
    if (!(window.PvZ2Apk && window.PvZ2Apk.cppCoresOn)) {
      stepTwoStageGargantuarAnim(this, stepDt, board, false);
    }
    if (isAnimHandleFinished(this, this.m_animPlayHandle)) {
      return returnGargantuarToWalkState(this, STATE_GARGANTUAR_SMASHING);
    }
    return false;
  }

  // ZombieGargantuar::vfunc_207 @ 0xb544dc
  exitStateGargantuarSmashing(_nextState = 1) {
    // C++ (0xb544dc): 4-byte ret
    return;
  }

  // ZombieGargantuar::vfunc_208 @ 0xb544e0
  enterStateGargantuarThrowImp(_prevState = 1) {
    // C++ (0xb544e0): ZombieAnimRig::vfunc_38("fire", 0, delegate) -> stores handle at +0x44c; plays props->SoundOnThrowImp (+680) via sub_10b0608
    const board = resolveBoard(this, null);
    const props = resolveGargantuarProps(this, board);
    const pam = board && typeof board._getPam === "function" ? board._getPam("zombie", this.assetId || this.id) : null;
    const api = typeof window !== "undefined" ? window.SolsticeAnimRig : null;

    const hasClip = (name) => Boolean(api && pam && typeof api.hasClip === "function" && api.hasClip(pam, name));
    const impactClip = "cannon_fire";
    const windupClip = hasClip("fire") ? "fire" : impactClip;
    const windupDur = (api && pam && typeof api.getClipDuration === "function") ? api.getClipDuration(pam, windupClip, 29 / 30) : 29 / 30;
    const impactDur = (api && pam && typeof api.getClipDuration === "function") ? api.getClipDuration(pam, impactClip, 16 / 30) : 16 / 30;
    const impactSample = readClipFrameZeroSample(pam, impactClip);

    const handle = _nextGargAnimHandle++;
    this.m_animPlayHandle = handle;
    this._gargThrowingImp = true;

    if (window.PvZ2Apk && window.PvZ2Apk.cppCoresOn && typeof this.cppPlayAnim === "function") {
      this.cppPlayAnim(windupClip, "once", () => {
        if (windupClip !== impactClip) {
          this.cppPlayAnim(impactClip, "once", null);
        }
      });
    } else {
      const rig = typeof this.ensureAnimRig === "function" ? this.ensureAnimRig() : this.m_animRig;
      if (rig) rig.playAnim(windupClip, "once", 0, true);
      const startsAtImpact = windupClip === impactClip;
      this._gargAnimSeq = {
        handle,
        phase: startsAtImpact ? "impact" : "windup",
        windupClip,
        impactClip,
        impactEvent: "cannon_fire",
        impactSample,
        windupDur,
        impactDur,
        t: 0,
        firedImpact: startsAtImpact,
        done: false,
      };
      this.eating = false;
      this.smashClip = windupClip;
      this.smashClipOffset = 0;
      this.smashElapsed = 0;
      this.smashTimer = startsAtImpact ? impactDur : (windupDur + impactDur);
      this._pendingWindupAction = null;
      if (startsAtImpact) {
        if (impactSample) playObjectSoundIfNonEmpty(this, board, impactSample);
        this.onPopAnimEvent(board, "cannon_fire", 0);
      }
    }

    if (props && props.SoundOnThrowImp) {
      playObjectSoundIfNonEmpty(this, board, props.SoundOnThrowImp);
    }
    return handle;
  }

  // ZombieGargantuar::vfunc_209 @ 0xb545c0
  updateStateGargantuarThrowImp(stepDt = 0, board = null) {
    // C++ (0xb545c0): checks sub_9dcbe8(animRig, this->i32_44c); when finished, calls Zombie::vfunc_62 -> ZS_Walk
    if (!(window.PvZ2Apk && window.PvZ2Apk.cppCoresOn)) {
      stepTwoStageGargantuarAnim(this, stepDt, board, true);
    }
    if (isAnimHandleFinished(this, this.m_animPlayHandle)) {
      return returnGargantuarToWalkState(this, STATE_GARGANTUAR_THROW_IMP);
    }
    return false;
  }

  // ZombieGargantuar::vfunc_210 @ 0xb54b18
  exitStateGargantuarThrowImp(_nextState = 1) {
    // C++ (0xb54b18): 4-byte ret
    return;
  }

  // ZombieGargantuar::vfunc_211 @ 0xb5414c
  shouldThrowImpAtCurrentHealth() {
    // C++ (0xb5414c): checks HealthThresholdToImpAmmoLayers (+0x238..+0x240) at index m_impAmmoIdx (+0x448):
    // m_health (+0x178) < HealthPercentThrowImp * props->Hitpoints (+0x48) && !hasCondition(43) && !hasCondition(44)
    const board = resolveBoard(this, null);
    const props = resolveGargantuarProps(this, board);
    if (!props) return false;
    const layersArr = props.HealthThresholdToImpAmmoLayers;
    if (!Array.isArray(layersArr) || layersArr.length === 0) return false;
    const ammoIdx = Number(this.m_impAmmoIdx ?? this.impAmmoThrownCount ?? 0);
    if (ammoIdx < 0 || ammoIdx >= layersArr.length) return false;

    const entry = layersArr[ammoIdx];
    const threshPct = Number(entry && entry.HealthPercentThrowImp);
    const maxHp = Number(this.maxHp || props.Hitpoints || 0);
    if (!(threshPct > 0) || !(maxHp > 0)) return false;
    if (!(Number(this.hp) > 0) || !(Number(this.hp) < threshPct * maxHp)) return false;

    if (hasEntityCondition(this, COND_SHRINKING, board)) return false;
    if (hasEntityCondition(this, COND_SHRUNK, board)) return false;
    return true;
  }
}

