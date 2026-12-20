/**
 * BeachNightStage.mjs
 * libSnowie.so BeachNightStage — custom Solstice nocturnal Big Wave Beach stage module.
 * RTTI Inheritance: BeachNightStage -> BeachStage -> StageModule -> LevelModule -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x0cf530 (28 virtual slots, libSnowie.so)
 * Retains BeachStage TideModule ocean water & boardwalk foreground while disabling daytime sky sun drops
 * unless an explicit SunDropperProperties module overrides it.
 */
import { BeachStage } from "./BeachStage.mjs";

export class BeachNightStage extends BeachStage {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libSnowie.so",
    vtableAddress: "0x0cf530",
    virtualSlotCount: 28,
    rttiChain: ["BeachNightStage", "BeachStage", "StageModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  // BeachNightStage::vfunc_7 @ 0x074b10 (libSnowie.so)
  initObject(boardArg = null) {
    const res = typeof super.initObject === "function" ? super.initObject(boardArg) : null;
    const board = (boardArg && typeof boardArg === "object") ? boardArg : (this.m_board || null);
    this.m_isNightStage = true;
    this.m_disableSkySun = true;
    if (board) {
      const hasExplicitDropper = typeof board._w6c_hasExplicitSunDropper === "function"
        ? board._w6c_hasExplicitSunDropper(board.state || {})
        : false;
      if (!hasExplicitDropper) {
        board.skySunEnabled = false;
      }
      board.isNightStage = true;
    }
    return res || { nightBeach: true, skySunEnabled: Boolean(board && board.skySunEnabled) };
  }
}
