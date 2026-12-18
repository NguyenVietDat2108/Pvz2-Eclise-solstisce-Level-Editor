/**
 * PlantFilamint.mjs
 * Pure ES6 implementation of libPVZ2.so PlantFilamint.
 * RTTI Inheritance: PlantFilamint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x2470528 (127 virtual slots)
 * Bound Solstice Entities: filamint
 */
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";
import { installCppCores } from "../core/CppCores.mjs";

function cppEnsureFilamintState(inst) {
  if (!inst || inst._filamintStateReady === true) return;
  inst._filamintStateReady = true;
  inst.m_mintFamilyMask = 4;
  inst.m_mintPhase = 10;
  inst.m_expireTime = 3.4028235e+38;
}

function cppResolveFilamintContext(inst, boardArg, profArg, tierPropsArg) {
  cppEnsureFilamintState(inst);
  const plant = (inst && (inst.m_plant || inst.plant)) || null;
  const sim = boardArg || (plant && plant.m_board) || (typeof window !== "undefined" && window.__solsticeProbe ? window.__solsticeProbe.sim : null);
  let prof = profArg || null;
  if (!prof && sim && plant && sim.plantMap && typeof sim._h2_resolvePlantTierProfile === "function") {
    const pcat = sim.plantMap.get(String(plant.id || "").toLowerCase());
    if (pcat) prof = sim._h2_resolvePlantTierProfile(pcat, plant.tier || 1);
  }
  const tierProps = tierPropsArg || (prof && prof.tierProps) || (sim && plant && typeof sim._h4_getPlantTierProps === "function" ? sim._h4_getPlantTierProps(plant) : {}) || {};
  return { sim, plant, prof, tierProps };
}

function cppFindTargetableBoardZombies(sim) {
  if (!sim || !Array.isArray(sim.zombies)) return [];
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : null;
  const maxBoardX = shared
    ? (shared.LAWN_X + shared.COLS * shared.CELL_W + 48)
    : 1280;
  const out = [];
  for (let i = 0; i < sim.zombies.length; i++) {
    const z = sim.zombies[i];
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano || z.bleedingOut || z.mowedDown || z._thymeWarp) {
      continue;
    }
    if (z.x > maxBoardX) continue;
    out.push(z);
  }
  return out;
}

function cppSpawnFilamintLightningBolt(sim, plant, targetZombie, prof, tierProps) {
  if (!sim || !targetZombie || targetZombie.hp <= 0) return;
  const shared = (typeof window !== "undefined" && window.PvZ2ApkShared) ? window.PvZ2ApkShared : null;
  const lawnY = shared ? shared.LAWN_Y : 130;
  const cellH = shared ? shared.CELL_H : 96;
  const cellW = shared ? shared.CELL_W : 80;
  const acts = Array.isArray(tierProps.Actions) ? tierProps.Actions : (Array.isArray(plant && plant.actions) ? plant.actions : []);
  const act0 = acts[0] || (prof && prof.primaryAction) || {};
  const baseDamage = Math.max(0, Number(act0.Damage ?? 5));
  const numBounces = Math.max(0, Math.trunc(Number(tierProps.NumShotBounces ?? 3)));
  const bouncePct = Math.max(0, Number(tierProps.BounceDamagePercent ?? 1));
  const bounceDelay = Math.max(0.02, Number(tierProps.BounceDelay ?? 0.1));
  const decayDelay = Math.max(0.1, Number(tierProps.DecayDelay ?? 0.45));
  const lightningFlag = (typeof sim._h2_condName === "function" ? sim._h2_condName(5) : null) || "lightning";

  if (typeof sim._getPam === "function") {
    sim._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT");
    sim._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_BOLT");
    sim._getPam("popanim", "POPANIM_EFFECTS_LIGHTNINGREED_HIT");
  }
  const fireSfx = PlantFilamint.binaryMetadata.referencedClipsAndEvents[2];
  if (typeof sim._playSfx === "function" && fireSfx) {
    sim._playSfx(fireSfx);
  }

  const visited = new Set([targetZombie]);
  const applyArcStrike = (z, dmgVal, fromX, fromRow) => {
    if (!z || z.hp <= 0 || z.hypnotized || z.isUnderDancerPiano) return;
    if (typeof sim._damageZombie === "function") {
      sim._damageZombie(z, dmgVal, true, [], false, { damageFlags: [lightningFlag, "bypass_shield"] });
    }
    if (Array.isArray(sim.splats)) {
      const hitY = lawnY + (z.row + 0.5) * cellH;
      if (typeof fromX === "number" && typeof fromRow === "number") {
        const srcY = lawnY + (fromRow + 0.5) * cellH;
        sim.splats.push({
          pam: "POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT",
          clip: "idle",
          x: (fromX + z.x) * 0.5,
          y: (srcY + hitY) * 0.5,
          scale: 0.9,
          elapsed: 0,
          dur: decayDelay,
        });
      }
      sim.splats.push({
        pam: "POPANIM_EFFECTS_LIGHTNINGREED_HIT",
        clip: "animation",
        x: z.x,
        y: hitY,
        scale: 0.95,
        elapsed: 0,
        dur: Math.min(0.35, decayDelay),
      });
    }
  };

  const plantX = plant ? (plant.worldX ?? ((shared ? shared.LAWN_X : 457.0) + (plant.col + 0.5) * cellW)) : targetZombie.x;
  const plantRow = plant ? plant.row : targetZombie.row;
  applyArcStrike(targetZombie, baseDamage, plantX, plantRow);

  if (numBounces > 0 && Array.isArray(sim.pendingAmbushActions)) {
    let prevX = targetZombie.x;
    let prevRow = targetZombie.row;
    let curDmg = baseDamage;
    const scheduleNextHop = (hopIndex) => {
      if (hopIndex > numBounces) return;
      sim.pendingAmbushActions.push({
        rem: bounceDelay,
        fn: () => {
          const cands = cppFindTargetableBoardZombies(sim).filter((cand) => !visited.has(cand));
          if (!cands.length) return;
          const maxHopDist = cellW * 2.85;
          let best = null;
          let bestDist = Infinity;
          for (let ci = 0; ci < cands.length; ci++) {
            const cz = cands[ci];
            const d = Math.hypot(cz.x - prevX, (cz.row - prevRow) * cellH);
            if (d <= maxHopDist && d < bestDist) {
              bestDist = d;
              best = cz;
            }
          }
          if (!best) return;
          visited.add(best);
          curDmg = curDmg * bouncePct;
          applyArcStrike(best, curDmg, prevX, prevRow);
          prevX = best.x;
          prevRow = best.row;
          scheduleNextHop(hopIndex + 1);
        },
      });
    };
    scheduleNextHop(1);
  }
}

export class PlantFilamint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2470528",
    virtualSlotCount: 127,
    rttiChain: ["PlantFilamint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["filamint"],
    referencedClipsAndEvents: [
      "Play_Plant_Filamint_Idle",
      "Stop_Plant_Filamint_idle",
      "Play_LightningReed_Fire",
      "use_action",
    ],
  });

  constructor(plantEntity, className = "PlantFilamint") {
    super(plantEntity, className);
    cppEnsureFilamintState(this);
  }

  // PlantFilamint::vfunc_7 @ 0xf5aa84
  initPlantFramework(board = null, prof = null, tierProps = null) {
    cppEnsureFilamintState(this);
    this.m_mintFamilyMask = 4;
    this.setEmpowermintRigPhase(10, board, prof, tierProps);
    this.m_expireTime = 3.4028235e+38;
  }

  // PlantFilamint::vfunc_123 @ 0xf5ac20
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    const { sim, plant, prof: resolvedProf, tierProps: resolvedProps } = cppResolveFilamintContext(this, board, prof, tierProps);
    if (!sim) return;
    const targets = cppFindTargetableBoardZombies(sim);
    for (let i = 0; i < targets.length; i++) {
      cppSpawnFilamintLightningBolt(sim, plant, targets[i], resolvedProf, resolvedProps);
    }
  }

  // PlantFilamint::vfunc_124 @ 0xf5aac0
  setEmpowermintRigPhase(phase = 10, board = null, prof = null, tierProps = null) {
    const { sim, plant, tierProps: resolvedProps } = cppResolveFilamintContext(this, board, prof, tierProps);
    const nextPhase = Number(phase);
    this.m_mintPhase = nextPhase;
    const rigApi = (typeof window !== "undefined" && window.SolsticeAnimRig) ? window.SolsticeAnimRig : null;
    const pam = (sim && plant && typeof sim._getPam === "function") ? sim._getPam("plant", plant.id) : null;
    const introDur = (rigApi && pam && pam.clips && pam.clips.intro && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "intro", 50.0 / 30.0)
      : (50.0 / 30.0);
    const loopDur = Math.max(0.5, Number(resolvedProps.PlantLifetime ?? 30.0));
    const outroDur = (rigApi && pam && pam.clips && pam.clips.outro && typeof rigApi.getClipDuration === "function")
      ? rigApi.getClipDuration(pam, "outro", 80.0 / 30.0)
      : (80.0 / 30.0);

    if (plant) {
      plant.mintIntroDur = introDur;
      plant.mintLoopDur = loopDur;
      plant.mintOutroDur = outroDur;
      if (nextPhase === 10) {
        plant.mintLifeRem = Math.max(0.1, introDur + loopDur + outroDur - Number(plant.mintLifeElapsed || 0));
      } else if (nextPhase === 11) {
        this.m_expireTime = Number((sim && sim.animTime) || 0) + loopDur;
      } else if (nextPhase === 12) {
        plant.mintLifeRem = Math.min(Number(plant.mintLifeRem || outroDur), outroDur);
      }
    }

    const evs = PlantFilamint.binaryMetadata.referencedClipsAndEvents;
    if (nextPhase === 11) {
      if (sim && typeof sim._playSfx === "function" && evs[0]) {
        sim._playSfx(evs[0]);
      }
    } else if (nextPhase === 12) {
      if (sim && typeof sim._playSfx === "function" && evs[1]) {
        sim._playSfx(evs[1]);
      }
    }
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantFilamint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
else setTimeout(_installSelf, 0);
