/**
 * AudioSystem.mjs
 * Stage Music & Audio Subsystems — Stage MusicSuffix resolution and ambient/event audio stepping.
 * Extracted cleanly from monolithic BoardUpdate.mjs into standalone ES6 module.
 */

import { syncSharedViewport, clamp } from "../core/ViewportState.mjs";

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

const TYPE_VOICES = [
  ["pharaoh", "Play_Zomb_Egypt_Sarcophagus_Mommy", "Stop_Zomb_Egypt_Sarcophagus_Mommy"], // sub_b1ec08
  ["poncho_plate", "Play_Zomb_WildWest_Pancho_Vox", "Stop_Zomb_WildWest_Pancho_Vox"], // sub_aee140
];

// Exact libPVZ2.so ZombieAmbientAudioSubsystem, ZombieAudioCaptainAndParrotSubsystem,
// ZombieAudioPirateImpsSubsystem, ZombiePianoSubsystem, ZombieMechDiscoSubsystem & ZOMBIEPROPERTIES periodic SFX
export function stepAudioSubsystems(sim, dt) {
  const { CELL_W, LAWN_X } = syncSharedViewport();
  if (sim.mode !== "battle" || sim.battlePhase !== "playing" || sim.paused || sim.outcome || typeof sim._playSfx !== "function") {
    return;
  }
  const zList = sim.zombies || [];
  let liveRegularCount = 0;
  let basicCount = 0;
  let femaleCount = 0;
  let impCount = 0;
  const liveTypes = new Set();
  let sampleGroanZ = null;
  let hasLiveParrot = false;
  let hasLivePirateImp = false;
  let hasLiveLeprechaunImp = false;
  let hasLivePiano = false;
  let hasLiveDiscoMech = false;
  let hasPlantFoodZombie = false;

  for (let i = 0; i < zList.length; i++) {
    const z = zList[i];
    if (!z || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.isUnderDancerPiano) continue;
    if (!z.isBoss && !z.isZombossMech && !z.isGumObstacle && !z.isStatueObstacle && !z.isPiano && !z.isParrot) {
      liveRegularCount++;
      if (!sampleGroanZ || ((i * 7 + Math.floor(sim.time)) % 3 === 0)) sampleGroanZ = z;
    }
    if (z.isParrot) hasLiveParrot = true;
    // sub_a9bc84 (0xa9bc84) posts the glow for every new zombie that carries Plant Food
    if (z.hasPf) {
      hasPlantFoodZombie = true;
      if (!z._pfGlowPosted) {
        z._pfGlowPosted = true;
        sim._playSfx("Play_Zomb_Global_Nitro_Mvmt_Glow");
      }
    }
    const zTypeOd = (z.obb && z.obb.type && z.obb.type.objdata) || {};
    liveTypes.add(String(zTypeOd.TypeName || z.id || "").toLowerCase());
    if (zTypeOd.IsBasicZombie) basicCount++;
    if (zTypeOd.IsFemaleZombie) femaleCount++;
    if (z.isImp) {
      const zAudGroups = (z.obb && z.obb.type && z.obb.type.objdata && z.obb.type.objdata.AudioGroups) || [];
      if (Array.isArray(zAudGroups)) {
        if (zAudGroups.includes("ZombiePirateImpAudio")) { hasLivePirateImp = true; impCount++; }
        if (zAudGroups.includes("ZombiePaddyImpAudio")) { hasLiveLeprechaunImp = true; impCount++; }
      }
    }
    if (z.isPiano) hasLivePiano = true;
    if (z.isDiscoMech) hasLiveDiscoMech = true;
    // SoundOnIdle / SoundOnWalk follow the zombie's own animation: BoardRender._h5_stepPamPlaySampleEvents
  }

  // Voices the game starts once and stops with the last zombie of the kind (sub_10979ec / sub_1097c18): the banks repeat
  // them. The timers below only stand in while the banks are not loaded or don't loop the event.
  const audio = typeof window !== "undefined" ? window.PvZ2Audio : null;
  const bankLoops = (ev) => Boolean(audio && audio.sfxLoops && audio.sfxLoops(ev));
  if (!sim._bankVoices || sim._bankVoicesEpoch !== (audio && audio.sfxEpoch)) { // everything was silenced: start again
    sim._bankVoices = new Set();
    sim._bankVoicesEpoch = audio && audio.sfxEpoch;
  }
  const keepVoice = (on, playEv, stopEv) => {
    if (on === sim._bankVoices.has(playEv)) return;
    if (on) sim._bankVoices.add(playEv);
    else sim._bankVoices.delete(playEv);
    sim._playSfx(on ? playEv : stopEv);
  };
  if (audio && audio.sfx) {
    audio.sfx.setParam("BasicZombieCount", basicCount);
    audio.sfx.setParam("FemaleZombieCount", femaleCount);
    audio.sfx.setParam("ImpZombieCount", impCount);
  }

  // 1. ZombieAmbientAudioSubsystem (Play_Zomb_Switch_Vox_Groan w/ world switch; Stop_Zomb_Switch_Vox_Groan when 0)
  if (bankLoops("Play_Zomb_Switch_Vox_Groan")) {
    // sub_c3c6a0: counts the zombie types with IsBasicZombie or IsFemaleZombie
    keepVoice(basicCount + femaleCount > 0, "Play_Zomb_Switch_Vox_Groan", "Stop_Zomb_Switch_Vox_Groan");
  } else if (liveRegularCount > 0) {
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
  if (bankLoops("Play_Captain_Parrot")) {
    keepVoice(hasLiveParrot, "Play_Captain_Parrot", "Stop_Captain_Parrot");
  } else if (hasLiveParrot) {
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

  // 3. ZombieAudioPirateImpsSubsystem (0x1126ee4: ZombiePirateImpAudio -> Play_Imp_Vox; ZombiePaddyImpAudio ->
  // Play_Zomb_LOD_LeprechaunImp_Vox_Laugh): posted when the first one appears, stopped when the last one is gone
  keepVoice(hasLivePirateImp, "Play_Imp_Vox", "Stop_Imp_Vox");
  keepVoice(hasLiveLeprechaunImp, "Play_Zomb_LOD_LeprechaunImp_Vox_Laugh", "Stop_Zomb_LOD_LeprechaunImp_Vox_Laugh");

  // ZombiePharaoh::vfunc_7 (0xb1ed3c) and ZombiePoncho::vfunc_7 (0xaee274): one voice while a zombie of that type
  // lives. ZombieAmbientAudioSubsystem (sub_10979ec) posts it when the first appears, whether or not it loops
  for (const [typeName, playEv, stopEv] of TYPE_VOICES) {
    keepVoice(liveTypes.has(typeName), playEv, stopEv);
  }
  // sub_aa41b0 (0xaa41b0): the glow stops when the last Plant Food carrier is gone
  if (!hasPlantFoodZombie && sim._pfGlowOn) sim._playSfx("Stop_Zomb_Global_Nitro_Mvmt_Glow");
  sim._pfGlowOn = hasPlantFoodZombie;

  // BoulderProjectile's destructor (0x1235b4c) ends the rolling that Play_LostCity_Trap_Boulder_Start began
  const hasBoulder = (sim.projectiles || []).some((p) => p && p._isBoulder);
  if (sim._hadBoulder && !hasBoulder) sim._playSfx("Play_LostCity_Trap_Boulder_Rolling_Stop");
  sim._hadBoulder = hasBoulder;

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
