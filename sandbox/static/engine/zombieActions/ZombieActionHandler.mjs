/**
 * ZombieActionHandler.mjs
 * Pure ES6 base class for all 43 libPVZ2.so ZombieActionHandler & Zomboss*ActionHandler classes
 * (ZombieActionHandler -> GameObject -> Sexy::RtObject).
 * Binary VTable: 0x24d9a58 (19 virtual slots)
 */
import { ZombieActionDefinition, ZombieTimedActionDefinition, ZombieActionHandler, RtClassRegistry } from "../core/SexyRtObject.mjs";

const ZOMBIE_ACTION_HANDLER_METADATA = Object.freeze({
  sourceBinary: "libPVZ2.so",
  vtableAddress: "0x24d9a58",
  virtualSlotCount: 19,
  rttiChain: ["ZombieActionHandler", "GameObject", "Sexy::RtObject"],
  boundEntityIds: [],
  referencedClipsAndEvents: [],
});

ZombieActionHandler.binaryMetadata = ZOMBIE_ACTION_HANDLER_METADATA;

class _ZombieActionHandlerVirtualMethods {
  // sub_1485d04 @ 0x1485d04: resolve ZombieActionDefinition props handle (+0x10)
  getActionPropsHandle() {
    return this.m_actionDef || this.m_props || this.props || {};
  }

  // sub_1485d4c @ 0x1485d4c: resolve owning Zombie from handler m_owner (+0x18)
  getOwnerZombie(zombieOverride = null) {
    return zombieOverride || this.m_zombie || this.m_owner || null;
  }

  // vfunc_13 @ 0x709158 — ZombieActionHandler::OnActionAnimEvent (base no-op / live event bridge)
  onActionAnimEvent(board, zombie, eventName, actionState) {
    if (board && typeof board._w5c_runZombieAnimEvents === "function") {
      return board._w5c_runZombieAnimEvents(zombie, [eventName], actionState);
    }
  }

  // vfunc_14 @ 0x70915c — ZombieActionHandler::SerializeActionState
  serializeActionState() {}

  // vfunc_15 @ 0x709160 — ZombieActionHandler::ResetActionHandler
  resetActionHandler() {}

  // vfunc_16 @ 0x1493a40 — ZombieActionHandler::StartAction
  startAction(_board, _zombie, actionState) {
    if (actionState) actionState.started = true;
  }

  // vfunc_17 @ 0xa7270c — ZombieActionHandler::UpdateAction
  updateAction(_board, _zombie, _dt, _actionState) {}

  // vfunc_18 @ 0xa72710 — ZombieActionHandler::FinishAction
  finishAction(_board, _zombie, actionState) {
    this.m_done = true;
    if (actionState) actionState.done = true;
  }
}

RtClassRegistry.registerOopClass("ZombieActionDefinition", ZombieActionDefinition, "PropertySheetBase", { sourceBinary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("ZombieTimedActionDefinition", ZombieTimedActionDefinition, "ZombieActionDefinition", { sourceBinary: "libPVZ2.so" });
RtClassRegistry.registerOopClass("ZombieActionHandler", ZombieActionHandler, "GameObject", ZOMBIE_ACTION_HANDLER_METADATA);
RtClassRegistry.defineVirtualMethods("ZombieActionHandler", "GameObject", _ZombieActionHandlerVirtualMethods.prototype);

export { ZombieActionDefinition, ZombieTimedActionDefinition, ZombieActionHandler };
export default ZombieActionHandler;
