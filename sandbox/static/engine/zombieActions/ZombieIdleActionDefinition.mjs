/**
 * ZombieIdleActionDefinition.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieIdleActionDefinition.
 * RTTI Inheritance: ZombieIdleActionDefinition -> ZombieTimedActionDefinition -> ZombieActionDefinition -> PropertySheetBase -> GameObject -> Sexy::RtObject
 */
import { RtObject } from "../core/RtReflection.mjs";
import { installCppCores } from "../core/CppCores.mjs";

export class ZombieIdleActionDefinition extends RtObject {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2489a48",
    virtualSlotCount: 16,
    rttiChain: ["ZombieIdleActionDefinition", "ZombieTimedActionDefinition", "ZombieActionDefinition", "PropertySheetBase", "GameObject", "Sexy::RtObject"],
    boundEntityIds: [],
    referencedClipsAndEvents: [],
  });

  constructor() {
    super("ZombieIdleActionDefinition");
  }

  // ZombieIdleActionDefinition::vfunc_15 @ 0x1059688
  createActionHandler(zombie) {
    // 0x1059688 -> sub_105971c (0x105971c): allocates ZombieIdleActionHandler (0x1059858) and binds owner zombie + action definition (0x1485c30)
    const Reg = typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry;
    const HandlerCtor = (Reg?.getClass?.("ZombieIdleActionHandler")?.ctor || Reg?.getConstructor?.("ZombieIdleActionHandler"));
    const h = typeof HandlerCtor === "function"
      ? new HandlerCtor(this.m_rawDef || {})
      : (Reg && typeof Reg.construct === "function" ? Reg.construct("ZombieIdleActionHandler") : null);
    if (h) {
      h.m_zombie = zombie || this.m_zombie || null;
      h.m_definition = this.m_rawDef || { objclass: "ZombieIdleActionDefinition", fields: this.m_fields || {} };
      h.m_defInstance = this;
      h.m_done = false;
    }
    return h;
  }
}

const _installSelf = () => {
  if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) {
    const Reg = window.PvZ2Apk.RtClassRegistry;
    if (typeof Reg.ensureRegisteredClass === "function") {
      Reg.ensureRegisteredClass("ZombieTimedActionDefinition", "ZombieActionDefinition");
      Reg.ensureRegisteredClass("ZombieIdleActionDefinition", "ZombieTimedActionDefinition");
    }
    installCppCores(Reg, [{ classes: { ZombieIdleActionDefinition } }]);
  } else if (typeof setTimeout === "function") {
    setTimeout(_installSelf, 0);
  }
};
if (typeof window !== "undefined" && window.PvZ2Apk && window.PvZ2Apk.RtClassRegistry) _installSelf();
else if (typeof queueMicrotask === "function") queueMicrotask(_installSelf);
