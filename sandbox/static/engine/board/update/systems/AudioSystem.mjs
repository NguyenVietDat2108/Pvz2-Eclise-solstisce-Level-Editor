/**
 * AudioSystem.mjs
 * Stage Music & Audio Subsystems — Stage MusicSuffix resolution and ambient/event audio stepping.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../shared/ViewportState.mjs";

export function resolveStageMusicSuffix(sim) {
  const cat = sim.catalog || {};
  const lmods = cat.levelModules || {};
  const stId = String(sim.stageId || (sim.state && sim.state.meta && sim.state.meta.stage) || "").trim();
  const rec = lmods[stId];
  const od = (rec && rec.obb && rec.obb.objdata) || {};
  if (od.MusicSuffix) return String(od.MusicSuffix);
  const low = stId.toLowerCase();
  if (low.includes("egypt")) return "Egypt";
  if (low.includes("pirate")) return "Pirate";
  if (low.includes("cowboy") || low.includes("west")) return "WildWest";
  if (low.includes("future")) return "Future";
  if (low.includes("dark")) return "DarkAges";
  if (low.includes("beach")) return "Beach";
  if (low.includes("iceage")) return "IceAge";
  if (low.includes("lostcity")) return "LostCity";
  if (low.includes("eighties") || low.includes("80s")) return "Eighties";
  if (low.includes("dino")) return "Dino";
  return "Modern";
}

// Exact libPVZ2.so ZombieAmbientAudioSubsystem, ZombieAudioCaptainAndParrotSubsystem,
// ZombieAudioPirateImpsSubsystem, ZombiePianoSubsystem, ZombieMechDiscoSubsystem & ZOMBIEPROPERTIES periodic SFX
export function stepAudioSubsystems(sim, dt) {
  const { CELL_W, LAWN_X } = syncSharedViewport();
  if (sim.mode !== "battle" || sim.battlePhase !== "playing" || sim.paused || sim.outcome || typeof sim._playSfx !== "function") {
    return;
  }
  const zList = sim.zombies || [];
  let liveRegularCount = 0;
  let sampleGroanZ = null;
  let hasLiveParrot = false;
  let hasLivePirateImp = false;
  let hasLiveLeprechaunImp = false;
  let hasLivePiano = false;
  let hasLiveDiscoMech = false;

  for (let i = 0; i < zList.length; i++) {
    const z = zList[i];
    if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
    if (!z.isBoss && !z.isZombossMech && !z.isGumObstacle && !z.isStatueObstacle && !z.isPiano && !z.isParrot) {
      liveRegularCount++;
      if (!sampleGroanZ || ((i * 7 + Math.floor(sim.time)) % 3 === 0)) sampleGroanZ = z;
    }
    if (z.isParrot) hasLiveParrot = true;
    if (z.isImp) {
      const zAudGroups = (z.obb && z.obb.type && z.obb.type.objdata && z.obb.type.objdata.AudioGroups) || [];
      if (Array.isArray(zAudGroups)) {
        if (zAudGroups.includes("ZombiePirateImpAudio")) hasLivePirateImp = true;
        if (zAudGroups.includes("ZombiePaddyImpAudio")) hasLiveLeprechaunImp = true;
      }
    }
    if (z.isPiano) hasLivePiano = true;
    if (z.isDiscoMech) hasLiveDiscoMech = true;

    const zPan = (z.x - LAWN_X) / CELL_W;
    if (z.soundOnWalk && !z.eating && (z.freezeTimer || 0) <= 0 && (z.stunTimer || 0) <= 0 && Math.abs(z.speed || 0) > 0.01) {
      if (typeof z._walkSfxTimer !== "number") z._walkSfxTimer = 0.8 + (i % 5) * 0.45;
      z._walkSfxTimer -= dt;
      if (z._walkSfxTimer <= 0) {
        // UNVERIFIED: exact Wwise RTPC / SoundOnWalk repeat interval inside Sound.bnk container
        z._walkSfxTimer = 2.8 + Math.random() * 1.8;
        sim._playSfx(z.soundOnWalk, zPan);
      }
    } else if (z.soundOnIdle && (z.freezeTimer || 0) <= 0 && (z.stunTimer || 0) <= 0) {
      if (typeof z._idleSfxTimer !== "number") z._idleSfxTimer = 1.2 + (i % 4) * 0.6;
      z._idleSfxTimer -= dt;
      if (z._idleSfxTimer <= 0) {
        // UNVERIFIED: exact Wwise RTPC / SoundOnIdle repeat interval inside Sound.bnk container
        z._idleSfxTimer = 3.6 + Math.random() * 2.4;
        sim._playSfx(z.soundOnIdle, zPan);
      }
    }
  }

  // 1. ZombieAmbientAudioSubsystem (Play_Zomb_Switch_Vox_Groan w/ world switch; Stop_Zomb_Switch_Vox_Groan when 0)
  if (liveRegularCount > 0) {
    sim._ambientGroanActive = true;
    sim._ambientGroanTimer = (typeof sim._ambientGroanTimer === "number" ? sim._ambientGroanTimer : 3.5) - dt;
    if (sim._ambientGroanTimer <= 0) {
      // UNVERIFIED: exact Wwise ambient groan re-trigger curve inside Sound.bnk random container
      sim._ambientGroanTimer = clamp(5.8 - Math.min(2.2, liveRegularCount * 0.14), 3.2, 6.2) + Math.random() * 1.6;
      const panC = sampleGroanZ ? ((sampleGroanZ.x - LAWN_X) / CELL_W) : 5.5;
      sim._playSfx("Play_Zomb_Switch_Vox_Groan", panC, resolveStageMusicSuffix(sim));
    }
  } else if (sim._ambientGroanActive) {
    sim._ambientGroanActive = false;
    sim._playSfx("Stop_Zomb_Switch_Vox_Groan");
  }

  // 2. ZombieAudioCaptainAndParrotSubsystem
  if (hasLiveParrot) {
    sim._parrotAudioTimer = (typeof sim._parrotAudioTimer === "number" ? sim._parrotAudioTimer : 0.25) - dt;
    sim._parrotAudioActive = true;
    if (sim._parrotAudioTimer <= 0) {
      // UNVERIFIED: exact Wwise Play_Captain_Parrot loop re-trigger interval inside Sound.bnk
      sim._parrotAudioTimer = 4.2 + Math.random() * 2.0;
      sim._playSfx("Play_Captain_Parrot", 6.0);
    }
  } else if (sim._parrotAudioActive) {
    sim._parrotAudioActive = false;
    sim._playSfx("Stop_Captain_Parrot");
  }

  // 3. ZombieAudioPirateImpsSubsystem (0x1126ee4: ZombiePirateImpAudio -> Play_Imp_Vox; ZombiePaddyImpAudio -> Play_Zomb_LOD_LeprechaunImp_Vox_Laugh)
  if (hasLivePirateImp) {
    sim._pirateImpVoxTimer = (typeof sim._pirateImpVoxTimer === "number" ? sim._pirateImpVoxTimer : 1.0) - dt;
    sim._pirateImpVoxActive = true;
    if (sim._pirateImpVoxTimer <= 0) {
      // UNVERIFIED: exact Wwise Play_Imp_Vox repeat interval inside Sound.bnk
      sim._pirateImpVoxTimer = 4.5 + Math.random() * 2.2;
      sim._playSfx("Play_Imp_Vox", 5.0);
    }
  } else if (sim._pirateImpVoxActive) {
    sim._pirateImpVoxActive = false;
    sim._playSfx("Stop_Imp_Vox");
  }
  if (hasLiveLeprechaunImp) {
    sim._leprechaunImpVoxTimer = (typeof sim._leprechaunImpVoxTimer === "number" ? sim._leprechaunImpVoxTimer : 1.0) - dt;
    sim._leprechaunImpVoxActive = true;
    if (sim._leprechaunImpVoxTimer <= 0) {
      // UNVERIFIED: exact Wwise Play_Zomb_LOD_LeprechaunImp_Vox_Laugh repeat interval inside Sound.bnk
      sim._leprechaunImpVoxTimer = 4.5 + Math.random() * 2.2;
      sim._playSfx("Play_Zomb_LOD_LeprechaunImp_Vox_Laugh", 5.0);
    }
  } else if (sim._leprechaunImpVoxActive) {
    sim._leprechaunImpVoxActive = false;
    sim._playSfx("Stop_Zomb_LOD_LeprechaunImp_Vox_Laugh");
  }

  // 4. ZombiePianoSubsystem (Play_MainTheme while alive, Stop_MainTheme when cleared)
  if (hasLivePiano && !sim._pianoThemeActive) {
    sim._pianoThemeActive = true;
    sim._playSfx("Play_MainTheme", 6.5);
  } else if (!hasLivePiano && sim._pianoThemeActive) {
    sim._pianoThemeActive = false;
    sim._playSfx("Stop_MainTheme");
  }

  // 5. ZombieMechDiscoSubsystem (Play_Zomb_Future_Disco_Intro / Play_Zomb_Future_Disco_Music_Stop)
  if (hasLiveDiscoMech && !sim._discoMechMusicActive) {
    sim._discoMechMusicActive = true;
    sim._playSfx("Play_Zomb_Future_Disco_Intro", 6.5);
  } else if (!hasLiveDiscoMech && sim._discoMechMusicActive) {
    sim._discoMechMusicActive = false;
    sim._playSfx("Play_Zomb_Future_Disco_Music_Stop");
  }
}
