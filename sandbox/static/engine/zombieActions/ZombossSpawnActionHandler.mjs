/**
 * ZombossSpawnActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSpawnActionHandler.
 * RTTI Inheritance: ZombossSpawnActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2390d18 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { ZombossClipActionHandler, zombossFootprint, zombossField, zombossRigClip } from "./NativeZombossActionBase.mjs";
import { ZombossJumpActionHandler } from "./ZombossJumpActionHandler.mjs";
import { pickNativeZombossJumpTarget } from "./ZombossJumpMotion.mjs";
import { awardNativeBossWaveChild, beginNativeBossWave, endNativeBossWave } from "./ZombossDropZombieActionHandler.mjs";
import { nativeIntRange } from "../core/NativeRandom.mjs";
import { ZombossSpawnActionDefinition } from "./ZombossSpawnActionDefinition.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombossSpawnActionHandler extends ZombossClipActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2390d18",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSpawnActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [
      "onPortalStartAnimDone",
      "onPortalStopAnimDone",
      "onZombiePortalCloseAnimDone",
      "Play_Zomb_Global_Zomboss_Attack_Portal_End",
    ],
  });

  constructor(actionSpec, className = "ZombossSpawnActionHandler") {
    super(actionSpec, className);
  }

  // Definition vfunc_15 @ 0x6ff18c queues the SpawnJumpAction (to the cell sub_addecc picks) in front of this handler
  startAction(board, zombie, actionState) {
    if (!this.attach(board, zombie, actionState)) return false;
    const b = this.board, z = this.m_zombie;
    const jumpDef = b._h3_resolveActionDef?.(zombossField(this.m_definition, "SpawnJumpAction"));
    if (jumpDef) {
      const jump = new ZombossJumpActionHandler(jumpDef);
      jump.m_jumpTarget = pickNativeZombossJumpTarget(b, z, 21);
      if (jump.startAction(b, z, { def: jumpDef })) {
        this.runSub(jump, () => this.openPortal());
        return true;
      }
    }
    this.openPortal();
    return true;
  }

  // vfunc_16 @ 0x7002f4: wave-point queue, rig slot 83 ("zombie_portal_start")
  openPortal() {
    const b = this.board, z = this.m_zombie;
    this.queue = beginNativeBossWave(b, z, this.m_definition);
    this.waveOpen = true;
    this.play(zombossRigClip(z, "getZombossPortalStartClipName", "zombie_portal_start"), false, () => {
      // onPortalStartAnimDone 0x70068c: portal loop and the ball, its PAM origin at (col*64-32, top row*76+82)
      this.play(zombossRigClip(z, "getZombossPortalLoopClipName", "zombie_portal_loop"), true);
      const { col, top } = zombossFootprint(b, z);
      this.ball = b._spawnEffectPam?.("POPANIM_EFFECTS_ZOMBOSS_TELEPORTATION_BALL", "start", { col, row: top }, 0, 0) ?? null;
      if (this.ball) Object.assign(this.ball, {
        x: b._boardToScreenX(col * 64 - 32), y: b._boardToScreenY(top * 76 + 82), renderOrder: 401001 + top * 16000, behindRow: top, // vfunc_14 0x701d88
        _fixedDuration: true, dur: Infinity, clipSeq: [{ clip: "start", dur: 50 / 30 }, { clip: "loop", dur: 1e9, loop: true }],
      });
      this.portalOpen = true;
      this.clock = 0;
      this.spawned = false;
    });
  }

  // vfunc_17 @ 0x700ec4: one zombie SpawnChargeTime into each round, the next round SpawnCooldownTime later
  step(dt) {
    if (!this.portalOpen) return;
    this.clock += dt;
    const charge = this.num("SpawnChargeTime");
    if (!this.spawned && this.clock >= charge) {
      this.spawned = true;
      this.spawnOne();
    }
    if (this.clock < charge + this.num("SpawnCooldownTime")) return;
    if (this.queue.length) {
      this.clock = 0;
      this.spawned = false;
      return;
    }
    this.portalOpen = false;
    this.closeBall();
    this.play(zombossRigClip(this.m_zombie, "getZombossPortalEndClipName", "zombie_portal_end"), false, () => this.cppFinish());
  }

  // 0x700d3c: from the back of the queue, in a random row of the boss's footprint, at (col*64+152, row*76+222)
  spawnOne() {
    const b = this.board, z = this.m_zombie, entry = this.queue.pop();
    if (!entry) return;
    const { col, top, bottom } = zombossFootprint(b, z);
    const row = nativeIntRange(b, top, bottom);
    const child = b.spawnZombie(entry.id, row, b._boardToScreenX(col * 64 + 152), false);
    if (child) awardNativeBossWaveChild(b, z, this.m_definition, this.queue, entry, child);
  }

  closeBall() {
    const ball = this.ball;
    this.ball = null;
    if (ball) Object.assign(ball, { clipSeq: null, clip: "end", elapsed: 0, dur: 18 / 30 }); // "end" is frames 151..169
  }

  // vfunc_18 @ 0x701630
  cleanup() {
    this.closeBall();
    if (!this.waveOpen) return;
    this.waveOpen = false;
    this.board._playSfx?.("Play_Zomb_Global_Zomboss_Attack_Portal_End");
    endNativeBossWave(this.board, this.m_zombie, this.m_definition);
  }
}

if (typeof globalThis !== "undefined") {
  globalThis.__pvz2InstallZombossSpawnCore = function installZombossSpawnCore(reg) {
    if (!reg) return;
    reg.registerOopClass("ZombossSpawnActionDefinition", ZombossSpawnActionDefinition, "ZombieActionDefinition", ZombossSpawnActionDefinition.binaryMetadata || null);
    reg.registerOopClass("ZombossSpawnActionHandler", ZombossSpawnActionHandler, "ZombieActionHandler", ZombossSpawnActionHandler.binaryMetadata || null);
    installCppCores(reg, [{ classes: { ZombossSpawnActionDefinition, ZombossSpawnActionHandler } }]);
  };
}
