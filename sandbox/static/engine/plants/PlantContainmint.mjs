// PlantContainmint.mjs
// Pure ES6 implementation of libPVZ2.so PlantContainmint.
// RTTI Inheritance: PlantContainmint -> PlantEmpowermint -> PlantFramework -> Sexy::RtObject
// Bound Solstice Entities: containmint, containmint_X29Y5, containmint_X29Y2

import { installCppCores } from "../core/CppCores.mjs";
import { PlantEmpowermint } from "./PlantEmpowermint.mjs";

function cppResolveContainmintPlant(self) {
  return (self && (self.m_plant || self.plant)) || null;
}

function cppResolveContainmintProps(board, p, prof = null, tierProps = null) {
  // sub_f63428 (0xf63428): rt_dynamic_cast<ContainmintProps>(m_plant->m_propertySheet)
  let resolvedProf = prof;
  if (!resolvedProf && board && p && board.plantMap && typeof board._h2_resolvePlantTierProfile === "function") {
    const pcat = p.plantCat || board.plantMap.get(String(p.id || "").toLowerCase());
    if (pcat) {
      resolvedProf = board._h2_resolvePlantTierProfile(pcat, p.tier || 1);
    }
  }
  const props = tierProps
    || (resolvedProf && resolvedProf.tierProps)
    || (board && p && typeof board._h4_getPlantTierProps === "function" ? board._h4_getPlantTierProps(p) : null)
    || (p && p.obb && p.obb.props && p.obb.props.objdata)
    || {};
  return { prof: resolvedProf, tierProps: props };
}

function cppApplyContainmintBoardStun(self, board, prof = null, tierProps = null) {
  // sub_f631dc (0xf631dc): queries all hostile board zombies (PlantFramework::vfunc_20(2, 0x800)) and invokes Zombie::vfunc_68(m_plant, ContainmintProps::StunDuration +0x1fc)
  const p = cppResolveContainmintPlant(self);
  const useBoard = board || (p && p.m_board) || null;
  if (!useBoard || !p) return 0;

  const { tierProps: props } = cppResolveContainmintProps(useBoard, p, prof, tierProps);
  // ContainmintProps ctor @ 0xf62e30 initializes +0x1fc StunDuration = 1.0f (0x3f800000); ContainmintX29Y5 / ContainmintX29Y2 set StunDuration = 0
  const stunDur = props.StunDuration !== undefined ? Number(props.StunDuration) : 1.0;

  // PlantEmpowermint::onPlantAnimEvent (0xf59884): heals matching Contain-mint family plants when HealPlants is true
  if (props.HealPlants && Array.isArray(useBoard.plants) && typeof useBoard._h2_plantMatchesMintFamily === "function") {
    for (let pi = 0; pi < useBoard.plants.length; pi++) {
      const op = useBoard.plants[pi];
      if (!op || op === p || op.isMint) continue;
      if (useBoard._h2_plantMatchesMintFamily(op, p)) {
        op.hp = Math.max(Number(op.hp || 0), Number(op.maxHp || 300));
      }
    }
  }

  if (stunDur <= 0 || !Array.isArray(useBoard.zombies)) return 0;
  const stunCond = typeof useBoard._h2_condName === "function" ? (useBoard._h2_condName(2) || "stun") : "stun";
  let stunnedCount = 0;
  for (let zi = 0; zi < useBoard.zombies.length; zi++) {
    const z = useBoard.zombies[zi];
    if (!z || Number(z.hp || 0) <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) continue;
    if (typeof useBoard._applyZombieCondition === "function") {
      useBoard._applyZombieCondition(z, stunCond, stunDur);
      stunnedCount++;
    }
  }
  return stunnedCount;
}

function cppEnsurePlantContainmintState(self) {
  if (!self || (typeof self !== "object" && typeof self !== "function")) return;
  if (self.m_plant === undefined) self.m_plant = plantEntity || null;
  if (self.i32_10 === undefined) self.i32_10 = 0x400;
  if (self.i32_2c === undefined) self.i32_2c = 0x7f7fffff;
}

export class PlantContainmint extends PlantEmpowermint {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2472728",
    virtualSlotCount: 127,
    rttiChain: ["PlantContainmint", "PlantEmpowermint", "PlantFramework", "Sexy::RtObject"],
    boundEntityIds: ["containmint", "containmint_X29Y5", "containmint_X29Y2"],
    referencedClipsAndEvents: ["use_action"],
  });

  constructor(plantEntity, className = "PlantContainmint") {
    super(plantEntity, className);
    cppEnsurePlantContainmintState(this);
  }

  // PlantContainmint::vfunc_7 @ 0xf6319c
  initPlantFramework(board = null, prof = null, tierProps = null) {
    const _hostPlant = (board && typeof board === "object" && "type" in board) ? board : this.m_plant;
    const _propsObj = (prof && typeof prof === "object") ? prof : (_hostPlant && _hostPlant.props) || null;
    if (_hostPlant && !(_propsObj && _propsObj.PowerUpRegion)) {
      if (!(_hostPlant.mintIntroDur > 0)) _hostPlant.mintIntroDur = 100 / 30;
      if (!(_hostPlant.mintLoopDur > 0)) _hostPlant.mintLoopDur = Number((_propsObj && _propsObj.PlantLifetime) || 30);
      if (!(_hostPlant.mintOutroDur > 0)) _hostPlant.mintOutroDur = 28 / 30;
      _hostPlant.mintLifeRem = _hostPlant.mintIntroDur + _hostPlant.mintLoopDur + _hostPlant.mintOutroDur;
      if (!(_hostPlant.mintElapsed > 0)) _hostPlant.clip = "intro";
    }
    cppEnsurePlantContainmintState(this);
    // 0xf6319c: sets i32_10 = 0x400 (Contain-mint family mask), transitions Empowermint rig to intro phase 10, and sets i32_2c = 0x7f7fffff (FLT_MAX)
    this.i32_10 = 0x400;
    this._empowermintPhase = 10;
    if (typeof this.setEmpowermintRigPhase === "function") {
      this.setEmpowermintRigPhase(10, board, prof, tierProps);
    }
    this.i32_2c = 0x7f7fffff;
    return this._empowermintPhase;
  }

  // PlantContainmint::vfunc_123 @ 0xf631d8
  triggerEmpowermintWaveAction(board = null, prof = null, tierProps = null) {
    cppEnsurePlantContainmintState(this);
    // 0xf631d8 -> sub_f631dc (0xf631dc): stuns all hostile board zombies for ContainmintProps::StunDuration (+0x1fc)
    if (typeof super.triggerEmpowermintWaveAction === "function") {
      super.triggerEmpowermintWaveAction(board, prof, tierProps);
    }
    return cppApplyContainmintBoardStun(this, board, prof, tierProps);
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    installCppCores(window.PvZ2Apk.RtClassRegistry, [{ classes: { PlantContainmint } }]);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
  _installSelf();
} else if (typeof queueMicrotask === "function") {
  queueMicrotask(_installSelf);
}
if (typeof setTimeout === "function") setTimeout(_installSelf, 0);
