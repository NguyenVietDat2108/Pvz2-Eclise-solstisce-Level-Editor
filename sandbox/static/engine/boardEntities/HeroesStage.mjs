/**
 * HeroesStage.mjs
 * libPVZ2.so HeroesStage — ported ES6 board entity module.
 * RTTI Inheritance: HeroesStage -> FrontLawnStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x2425948 (28 virtual slots)
 * libSnowie references (if applicable): sub_7fe90, sub_9d9b0
 */
import { FrontLawnStage } from "./FrontLawnStage.mjs";

function getBoardRenderQueue(stage) {
  return stage?.m_board?.renderQueue ?? stage?.board?.renderQueue ?? null;
}

export class HeroesStage extends FrontLawnStage {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x2425948",
    virtualSlotCount: 28,
    rttiChain: ["HeroesStage", "FrontLawnStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // HeroesStage::vfunc_7 @ 0xcf8948
  initObject(...args) {
    if (typeof super.initObject === 'function') super.initObject(...args);
    const rq = getBoardRenderQueue(this);
    if (rq && typeof rq.push === 'function') {
      rq.push({ source: 'HeroesStage', stage: this });
    }
    return this;
  }
}
