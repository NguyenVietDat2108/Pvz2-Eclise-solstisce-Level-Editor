/**
 * SnowieExtensions.mjs
 * Pure ES6 implementation of libSnowie.so custom Solstice 1.0.2 classes & board modules:
 *   - Level Modules: ElevationModule, SlopeModule, IZombieModule, JamZombiesModule, BeachNightStage
 *   - Custom Plants: PlantSkyshooter, PlantCrimsonpea, PlantGorse, PlantFlowerPot,
 *                    PlantPlantern, PlantUmbrellaLeaf
 *   - Custom Zombies: ZombieBungee, ZombiePoleVaulter, ZombiePiano, ZombieZombotany
 *   - Custom GridItems: GridItemPuddle, GridItemSacrificeTile, GridItemFlowerPot
 */
import { BOARD_SPACE, gridToBoardX, gridToBoardY } from "../core/BoardCoordinates.mjs";

export class SnowieBoardExtensions {
  constructor(board) {
    this.board = board;
    this.hasSlopeRoof = false;
    this.slopeApexColumn = 4;
    this.isIZombieMode = false;
    this.elevatedRegions = [];
  }

  configureFromLevelState(editorState) {
    this.hasSlopeRoof = false;
    this.isIZombieMode = false;
    this.elevatedRegions = [];

    const stageId = String((editorState && editorState.meta && editorState.meta.stage) || "").toLowerCase();
    if (stageId.includes("roof") || stageId.includes("slope")) {
      this.hasSlopeRoof = true;
    }
    if (stageId.includes("izombie")) {
      this.isIZombieMode = true;
    }
  }

  /**
   * Computes libSnowie SlopeModule / ElevationModule vertical board Z-lift for a grid column.
   */
  getTileElevationBoardZ(column, _row) {
    if (!this.hasSlopeRoof) return 0;
    if (column >= this.slopeApexColumn) return 0;
    return (this.slopeApexColumn - column) * 14.0;
  }

  /**
   * PlantUmbrellaLeaf deflection check against incoming hostile lobbed projectiles or Bungee drops.
   */
  tryDeflectHostileAerialThreat(targetCol, targetRow) {
    if (!this.board || !Array.isArray(this.board.plants)) return false;
    const umbrella = this.board.plants.find(
      (p) =>
        !p.isDead &&
        (p.id === "umbrellaleaf" || p.plantFramework === "PlantUmbrellaLeaf") &&
        Math.abs(p.col - targetCol) <= 1 &&
        Math.abs(p.row - targetRow) <= 1
    );
    if (!umbrella) return false;
    umbrella.playTransientClip("attack", 0.55);
    this.board._playSfx("Play_Plant_UmbrellaLeaf_Deflect");
    return true;
  }

  /**
   * Executes ZombiePoleVaulter vault over the first non-Tallnut plant in lane.
   */
  tryExecutePoleVault(zombie, targetPlant) {
    if (zombie.zombieClass !== "ZombiePoleVaulter" || zombie._hasVaulted) return false;
    zombie._hasVaulted = true;
    if (/tallnut/i.test(targetPlant.id)) {
      this.board._playSfx("Play_impact_plastic");
      return true;
    }
    const landingX = Math.max(BOARD_SPACE.LAWN_X + 16, targetPlant.boardX - 58);
    zombie.startBallisticArc(landingX, 95.0, 0.65);
    this.board._playSfx("Play_Zomb_PoleVaulter_Jump");
    return true;
  }

  /**
   * Spawns a libSnowie ZombieBungee ceiling drop onto (col, row).
   */
  spawnBungeeDrop(col, row, stolenZombieId = null) {
    if (this.tryDeflectHostileAerialThreat(col, row)) return null;
    if (stolenZombieId) {
      const spawned = this.board.spawnZombieById(stolenZombieId, row, gridToBoardX(col));
      if (spawned) spawned.startAirDrop600p(0.85);
      return spawned;
    }
    const targetPlant = this.board.getPrimaryPlantAt(col, row);
    if (targetPlant) {
      this.board.scheduleDelayedCallback(1.6, () => {
        if (!this.tryDeflectHostileAerialThreat(col, row) && !targetPlant.isDead) {
          targetPlant.isDead = true;
        }
      });
    }
    return null;
  }
}
