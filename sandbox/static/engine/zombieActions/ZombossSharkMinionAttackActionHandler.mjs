/**
 * ZombossSharkMinionAttackActionHandler.mjs
 * Pure ES6 implementation of libPVZ2.so ZombossSharkMinionAttackActionHandler.
 * RTTI Inheritance: ZombossSharkMinionAttackActionHandler -> ZombieActionHandler -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x23db0f8 (19 virtual slots)
 * Bound Solstice Entities: (base / dynamic class)
 */
import { RtClassRegistry, getApkShared } from "../core/SexyRtObject.mjs";
import { ZombieActionHandler } from "./ZombieActionHandler.mjs";

export class ZombossSharkMinionAttackActionHandler extends ZombieActionHandler {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23db0f8",
    virtualSlotCount: 19,
    rttiChain: ["ZombossSharkMinionAttackActionHandler", "ZombieActionHandler", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: ["onSummonAnimDone"],
  });

  constructor(definition = null) {
    super(definition);
    this.m_isFinished = false;
  }

  // Helper sub_1485d04 @ 0x1485d04: resolve ZombossSharkMinionAttackActionDefinition at +0x10
  getActionDefinition() {
    return this.m_definition || this.definition || null;
  }

  // Helper sub_1485d4c @ 0x1485d4c: resolve owner Sharktronic Zomboss at +0x18
  getOwnerZombie() {
    return this.m_zombie || this.ownerZombie || null;
  }

  // Helper sub_14d90fc @ 0x14d90fc: copy-construct RtWeakPtr handle
  wrapWeakPtr(target) {
    return target || this;
  }

  // Helper sub_6fdddc @ 0x6fdddc: build reflected RMethod callback delegate
  bindAnimCallbackDelegate(weakSelf, methodName) {
    const selfRef = weakSelf || this;
    return {
      target: selfRef,
      methodName: String(methodName || ""),
      invoke: (...args) => {
        if (selfRef && typeof selfRef[methodName] === "function") {
          return selfRef[methodName](...args);
        }
        return undefined;
      },
    };
  }

  // Helper sub_1449460 @ 0x1449460: play Zomboss summon animation (rig->vfunc_86) with callback
  playZombossSummonAnimation(rig, callback) {
    if (!rig) return null;
    const clip = typeof rig.getSummonAnimName === "function" ? rig.getSummonAnimName() : "";
    if (typeof rig.playAnimWithCallback === "function") {
      return rig.playAnimWithCallback(clip, 0, callback);
    }
    rig._summonAnimCallback = callback;
    return clip;
  }

  // Helper sub_adc360 @ 0xadc360: select up to sharkCount active shark minions (+0x568..+0x570) and trigger attack
  resolveSelectSharkCountActive(zomboss, sharkCount) {
    const maxToCommand = Math.max(0, Number(sharkCount) | 0);
    if (!zomboss || maxToCommand <= 0) return 0;
    const minions = Array.isArray(zomboss.m_sharkMinions) ? zomboss.m_sharkMinions : [];
    const eligible = minions.filter((m) => m && !m.dead && (m.m_state === undefined || m.m_state === 3));
    let commanded = 0;
    const pool = eligible.slice();
    while (commanded < maxToCommand && pool.length > 0) {
      // MT19937 uniform index selection over eligible shark pool (sub_ade354 / 0x14ceebc)
      const pickIdx = Math.floor(Math.random() * pool.length);
      const chosen = pool.splice(pickIdx, 1)[0];
      if (chosen) {
        chosen._sharkAttackTriggered = true;
        commanded++;
      }
    }
    return commanded;
  }

  // Reflected RMethod callback @ 0xadc6f8
  onSummonAnimDone() {
    this.m_isFinished = true;
    if (typeof this.completeAction === "function") {
      this.completeAction();
    }
  }

  // vfunc_16 @ 0xadc164
  startAction(board = null) {
    if (board) this.m_board = board;
    const def = this.getActionDefinition();
    const zomboss = this.getOwnerZombie();
    const rig = zomboss && (zomboss.m_animRig || (typeof zomboss.getAnimRig === "function" ? zomboss.getAnimRig() : null));

    const weakSelf = this.wrapWeakPtr(this);
    const cb = this.bindAnimCallbackDelegate(weakSelf, "onSummonAnimDone");
    this.playZombossSummonAnimation(rig, cb);

    const sharkCount = def
      ? Number((typeof def.getField === "function" ? def.getField("NumSharksToAttack") ?? def.getField("SharkCount") : def.NumSharksToAttack) ?? 1)
      : 1;
    this.m_isFinished = false;
    return this.resolveSelectSharkCountActive(zomboss, sharkCount);
  }

  executeAction(board, z, actState, _ctx) {
    const { ROWS, clamp } = getApkShared();
    const lane = clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1);
    const frontPlant = board.plants
      .filter((p) => p && p.row === lane && !p.isPad && board._isPlantTargetable(p))
      .sort((a, b) => b.col - a.col)[0];
    if (frontPlant) {
      board._damagePlantFromEat(z, frontPlant, 2500);
    }
    actState.cooldown = 9.0;
    return true;
  }
}

RtClassRegistry.registerOopClass("ZombossSharkMinionAttackActionHandler", ZombossSharkMinionAttackActionHandler, "ZombieActionHandler", ZombossSharkMinionAttackActionHandler.binaryMetadata);
RtClassRegistry.defineVirtualMethods("ZombossSharkMinionAttackActionDefinition", "ZombieActionDefinition", {
  createActionHandler() {
    return new ZombossSharkMinionAttackActionHandler(this);
  },
});
export default ZombossSharkMinionAttackActionHandler;
