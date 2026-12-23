/**
 * StarChallengeModule.mjs
 * Pure ES6 implementation of libPVZ2.so StarChallengeModule, ProtectThePlantChallengeModule,
 * LastStandMinigameModule, SaveMowers, FlowerLine, SunProduced/SunUsed/SunHoldout, and all 13
 * Profile Account Upgrades (starting_sun, seedslot, wallnut_firstaid, manual_mowers, pf_slots,
 * pf_refresh, sunshovel, world_trophy_modern).
 */

export class StarChallengeModule {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    rttiChain: ["StarChallengeModule", "ChallengeModule", "LevelModule", "GameObject", "Sexy::RtObject"],
  });

  constructor(board) {
    this.board = board;
    this.challenges = {};
    this.activeRules = [];
    this.protectedCells = [];
    this.plantsLostCount = 0;
    this.mowersLostCount = 0;
    this.manualMowerUsed = false;
    this.zombiesKilledTimestamps = [];
    this.defeatedSpecificCount = 0;
    this.destroyedSpecificGridCount = 0;
    this.conditionsAppliedCount = 0;
    this.sunHoldoutRemaining = 0;
    this.levelTimerRemaining = 0;
    this.plantFoodUsedCount = 0;
    this.victoryAchieved = false;
  }

  configureFromState(editorState) {
    this.challenges = (editorState && editorState.challenges) || {};
    this.plantsLostCount = 0;
    this.mowersLostCount = 0;
    this.manualMowerUsed = false;
    this.zombiesKilledTimestamps = [];
    this.defeatedSpecificCount = 0;
    this.destroyedSpecificGridCount = 0;
    this.conditionsAppliedCount = 0;
    this.plantFoodUsedCount = 0;
    this.victoryAchieved = false;

    const ch = this.challenges;
    this.sunHoldoutRemaining = Number(ch.sunHoldoutSeconds) > 0 ? Number(ch.sunHoldoutSeconds) : 0;
    this.levelTimerRemaining = Number(ch.levelTimer) > 0 ? Number(ch.levelTimer) : 0;

    // Endangered / Protected plants coordinates
    this.protectedCells = [];
    if (Array.isArray(ch.protectPlants)) {
      for (const entry of ch.protectPlants) {
        const col = Number(entry.col ?? entry.gridX ?? entry.mX ?? -1);
        const row = Number(entry.row ?? entry.gridY ?? entry.mY ?? -1);
        const plantType = entry.id || entry.plantType || "";
        if (col >= 0 && col <= 8 && row >= 0 && row <= 4) {
          this.protectedCells.push({ col, row, plantType });
        }
      }
    }

    this.rebuildActiveRulesSummary();
  }

  applyAccountUpgradesToStartingResources() {
    const board = this.board;
    const upg = board.accountUpgrades || {};
    const meta = (board.state && board.state.meta) || {};
    const ch = this.challenges;

    // 1. Starting Sun (+25 per starting_sun cup; overridden in Last Stand)
    if (ch.lastStand) {
      board.sun = Number(ch.lastStandStartingSun ?? meta.startingSun ?? 2000);
    } else {
      let baseSun = Number.isFinite(Number(meta.startingSun)) ? Number(meta.startingSun) : 50;
      if (upg.starting_sun_lvl1) baseSun += 25;
      if (upg.startingsun2) baseSun += 25;
      board.sun = baseSun;
    }

    // 2. Plant Food unlock & slots
    const pfUnlocked = upg.world_trophy_modern !== false && !ch.noPlantfood;
    board._plantFoodUnlocked = pfUnlocked;
    let maxPf = pfUnlocked ? 3 : 0;
    if (pfUnlocked) {
      if (upg.pf_slots_lvl1) maxPf++;
      if (upg.pf_slots_lvl2) maxPf++;
    }
    board.maxPlantFood = maxPf;

    if (!pfUnlocked) {
      board.plantFood = 0;
    } else if (ch.lastStand) {
      board.plantFood = Math.min(maxPf, Number(ch.lastStandStartingPlantfood ?? meta.startingPlantfood ?? 1));
    } else {
      board.plantFood = Math.min(
        maxPf,
        Number.isFinite(Number(meta.startingPlantfood)) ? Number(meta.startingPlantfood) : 0
      );
    }

    // 3. Seed Slots (6 base + 7_slots + seedslot2 unless explicitly overridden by level mutator)
    const sb = (board.state && board.state.seedBank) || {};
    if (!Number.isFinite(Number(sb.seedSlots)) || Number(sb.seedSlots) <= 0) {
      let slots = 6;
      if (upg["7_slots"] !== false) slots++;
      if (upg.seedslot2 !== false) slots++;
      board.maxSeedSlots = slots;
    }
  }

  computeShovelRefundRatio() {
    if (this.board.battlePhase === "last_stand_setup") {
      return 1.0;
    }
    const upg = this.board.accountUpgrades || {};
    let ratio = 0;
    if (upg.sunshovel_lvl1) ratio += 0.25;
    if (upg.sunshovel_lvl2) ratio += 0.25;
    return ratio;
  }

  canUseWallnutFirstAid(existingPlant, newPlantId) {
    const upg = this.board.accountUpgrades || {};
    if (upg.wallnut_firstaid === false && !this.board.godSandbox) return false;
    if (!existingPlant || existingPlant.isDead) return false;
    if (existingPlant.id.toLowerCase() !== String(newPlantId || "").toLowerCase()) return false;
    if (!/wallnut|tallnut|primalwallnut|pumpkin|endurian|explodeonut|chardguard|blockoli/i.test(existingPlant.id)) {
      return false;
    }
    return existingPlant.hp < existingPlant.maxHp;
  }

  isProtectedCell(col, row) {
    return this.protectedCells.some((c) => c.col === col && c.row === row);
  }

  hasAnyActiveChallenge() {
    this.rebuildActiveRulesSummary();
    return this.activeRules.length > 0;
  }

  getFlowerLineBoundaryBoardX() {
    const dist = Number(this.challenges.zombieDistance);
    if (!Number.isFinite(dist) || dist <= 0) return null;
    // zombieDistance = flower line in grid columns from the left lawn edge, the same line the board draws and checks
    // (LAWN_X + zombieDistance * CELL_W); it is not counted from the right street edge
    return 200.0 + Math.max(0, Math.min(9, dist)) * 64.0;
  }

  rebuildActiveRulesSummary() {
    const ch = this.challenges || {};
    const rules = [];
    const board = this.board;

    if (this.protectedCells.length > 0) {
      rules.push({
        key: "protectPlants",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_PLANT_LOST_ICON",
        label: `Bảo vệ ${this.protectedCells.length} cây nguy cấp`,
        progress: `${this.protectedCells.length}/${this.protectedCells.length}`,
        status: board.challengeFailedReason.includes("bảo vệ") ? "failed" : "active",
      });
    }
    if (Number(ch.zombieDistance) > 0) {
      rules.push({
        key: "zombieDistance",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_ZOMBIE_HEAD",
        label: `Đừng để Zombie giẫm qua vạch Hoa (cột ${Number(ch.zombieDistance)})`,
        progress: "An toàn",
        status: board.challengeFailedReason.includes("Hoa") ? "failed" : "active",
      });
    }
    if (ch.saveMowersChallenge) {
      rules.push({
        key: "saveMowers",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_GENERAL_PROGRESS",
        label: "Không làm mất xe cắt cỏ nào",
        progress: `${this.mowersLostCount === 0 ? "Đạt" : "Thất bại"}`,
        status: this.mowersLostCount > 0 ? "failed" : "active",
      });
    }
    if (ch.noPlantfood) {
      rules.push({
        key: "noPlantfood",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_PLANT_COUNT_ICON",
        label: "Không sử dụng thuốc bổ Plant Food",
        progress: `${this.plantFoodUsedCount === 0 ? "0" : this.plantFoodUsedCount}`,
        status: this.plantFoodUsedCount > 0 ? "failed" : "active",
      });
    }
    if (Number(ch.sunProduced) > 0) {
      const cur = Math.floor(board.sunProducedTotal);
      const goal = Number(ch.sunProduced);
      rules.push({
        key: "sunProduced",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_PRODUCED_ICON",
        label: `Sản xuất ít nhất ${goal} Mặt trời`,
        progress: `${cur} / ${goal}`,
        status: cur >= goal ? "success" : "active",
      });
    }
    if (Number(ch.maxSunUsed) > 0) {
      const cur = Math.floor(board.sunUsedTotal);
      const cap = Number(ch.maxSunUsed);
      rules.push({
        key: "maxSunUsed",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_SPENT_ICON",
        label: `Tiêu tối đa ${cap} Mặt trời`,
        progress: `${cur} / ${cap}`,
        status: cur > cap ? "failed" : "active",
      });
    }
    if (Number(ch.sunHoldoutSeconds) > 0) {
      rules.push({
        key: "sunHoldout",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_TIMER_ICON",
        label: `Không tiêu Mặt trời trong ${ch.sunHoldoutSeconds}s`,
        progress: this.sunHoldoutRemaining <= 0 ? "Hoàn thành!" : `Còn ${Math.ceil(this.sunHoldoutRemaining)}s`,
        status: this.sunHoldoutRemaining <= 0 ? "success" : "active",
      });
    }
    if (Number(ch.maxPlantsLost) >= 0 && ch.maxPlantsLost !== "" && ch.maxPlantsLost !== null && ch.maxPlantsLost !== undefined && Number(ch.maxPlantsLost) > 0) {
      const cap = Number(ch.maxPlantsLost);
      rules.push({
        key: "maxPlantsLost",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_PLANT_LOST_ICON",
        label: `Không mất quá ${cap} cây`,
        progress: `${this.plantsLostCount} / ${cap}`,
        status: this.plantsLostCount > cap ? "failed" : "active",
      });
    }
    if (Number(ch.maxSimultaneousPlants) > 0) {
      const cur = board.plants.filter((p) => !p.isDead && !p.isInstant).length;
      const cap = Number(ch.maxSimultaneousPlants);
      rules.push({
        key: "maxSimultaneousPlants",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_PLANT_COUNT_ICON",
        label: `Không trồng quá ${cap} cây cùng lúc`,
        progress: `${cur} / ${cap}`,
        status: cur > cap ? "failed" : "active",
      });
    }
    if (Number(ch.killCount) > 0 && Number(ch.killTime) > 0) {
      const goal = Number(ch.killCount);
      const cur = this.zombiesKilledTimestamps.length;
      rules.push({
        key: "killInTime",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_ZOMBIE_TICK",
        label: `Tiêu diệt ${goal} Zombie trong ${ch.killTime}s`,
        progress: `${Math.min(goal, cur)} / ${goal}`,
        status: this._killComboAchieved ? "success" : "active",
      });
    }
    if (Number(ch.defeatZombieCount) > 0) {
      const goal = Number(ch.defeatZombieCount);
      rules.push({
        key: "defeatZombies",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_ZOMBIE_HEAD",
        label: ch.defeatZombieDesc || `Hạ ${goal} Zombie mục tiêu`,
        progress: `${this.defeatedSpecificCount} / ${goal}`,
        status: this.defeatedSpecificCount >= goal ? "success" : "active",
      });
    }
    if (Number(ch.destroyGridCount) > 0) {
      const goal = Number(ch.destroyGridCount);
      rules.push({
        key: "destroyGrid",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_GENERAL_PROGRESS",
        label: ch.destroyGridDesc || `Phá hủy ${goal} vật cản`,
        progress: `${this.destroyedSpecificGridCount} / ${goal}`,
        status: this.destroyedSpecificGridCount >= goal ? "success" : "active",
      });
    }
    if (Number(ch.levelTimer) > 0) {
      rules.push({
        key: "levelTimer",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_TIMER_ICON",
        label: "Sống sót đến hết giờ",
        progress: `${Math.ceil(this.levelTimerRemaining)}s`,
        status: this.levelTimerRemaining <= 0 ? "success" : "active",
      });
    }
    if (ch.sunBombChallenge) {
      rules.push({
        key: "sunBomb",
        icon: "IMAGE_UI_HUD_INGAME_CHALLENGE_SUN_PRODUCED_ICON",
        label: "Bom Mặt Trời: Đừng bấm Mặt trời tím khi đang nhấp nháy!",
        progress: "Đang bật",
        status: "active",
      });
    }

    this.activeRules = rules;
    return rules;
  }

  failChallenge(reasonText) {
    if (this.board.challengeFailedReason) return;
    this.board.challengeFailedReason = reasonText;
    this.board._playSfx("Play_Zomb_Win");
  }

  notifySunSpent(amount) {
    if (amount <= 0) return;
    const ch = this.challenges;
    if (Number(ch.maxSunUsed) > 0 && this.board.sunUsedTotal > Number(ch.maxSunUsed)) {
      this.failChallenge(`Vượt quá giới hạn tiêu ${ch.maxSunUsed} Mặt trời!`);
    }
    if (Number(ch.sunHoldoutSeconds) > 0 && this.sunHoldoutRemaining > 0) {
      this.sunHoldoutRemaining = Number(ch.sunHoldoutSeconds);
    }
  }

  notifySunCollected(_amount, _board) {}

  notifyPlantPlaced(_plant) {
    const cap = Number(this.challenges.maxSimultaneousPlants);
    if (cap > 0) {
      const count = this.board.plants.filter((p) => !p.isDead && !p.isInstant).length;
      if (count > cap) {
        this.failChallenge(`Vượt quá tối đa ${cap} cây trên sân!`);
      }
    }
  }

  notifyPlantLost(plant, _board) {
    if (plant.isInstant) return;
    this.plantsLostCount++;
    if (this.isProtectedCell(plant.col, plant.row)) {
      this.failChallenge(`Cây cần bảo vệ ở ô (C${plant.col + 1}, H${plant.row + 1}) đã bị tiêu diệt!`);
      return;
    }
    const maxLost = Number(this.challenges.maxPlantsLost);
    if (maxLost > 0 && this.plantsLostCount > maxLost) {
      this.failChallenge(`Đã mất quá ${maxLost} cây!`);
    }
  }

  notifyPlantFoodUsed() {
    this.plantFoodUsedCount++;
    if (this.challenges.noPlantfood) {
      this.failChallenge("Màn chơi cấm sử dụng thuốc bổ Plant Food!");
    }
  }

  notifyMowerTriggered(_mower, _board, isManual) {
    if (!isManual) {
      this.mowersLostCount++;
      if (this.challenges.saveMowersChallenge) {
        this.failChallenge("Thất bại mục tiêu: Đã làm mất xe cắt cỏ!");
      }
    } else {
      this.manualMowerUsed = true;
    }
  }

  notifyZombieKilled(zombie, board) {
    const now = board.time;
    const windowSec = Number(this.challenges.killTime);
    const goalKills = Number(this.challenges.killCount);
    if (windowSec > 0 && goalKills > 0) {
      this.zombiesKilledTimestamps.push(now);
      this.zombiesKilledTimestamps = this.zombiesKilledTimestamps.filter((t) => now - t <= windowSec);
      if (this.zombiesKilledTimestamps.length >= goalKills) {
        this._killComboAchieved = true;
      }
    }

    if (Number(this.challenges.defeatZombieCount) > 0) {
      const filterStr = String(this.challenges.defeatTypesToKill || "").toLowerCase();
      if (!filterStr || filterStr.includes(zombie.id.toLowerCase())) {
        this.defeatedSpecificCount++;
      }
    }
  }

  notifyGridItemDestroyed(gridItem, _board) {
    if (Number(this.challenges.destroyGridCount) > 0) {
      const filterStr = String(this.challenges.destroyGridType || "").toLowerCase();
      if (!filterStr || gridItem.id.toLowerCase().includes(filterStr)) {
        this.destroyedSpecificGridCount++;
      }
    }
  }

  step(dt) {
    const board = this.board;
    if (board.battlePhase !== "playing" || board.challengeFailedReason || this.victoryAchieved) {
      return;
    }

    if (this.sunHoldoutRemaining > 0) {
      this.sunHoldoutRemaining = Math.max(0, this.sunHoldoutRemaining - dt);
    }

    if (Number(this.challenges.levelTimer) > 0 && this.levelTimerRemaining > 0) {
      this.levelTimerRemaining = Math.max(0, this.levelTimerRemaining - dt);
      if (this.levelTimerRemaining <= 0) {
        this.victoryAchieved = true;
        board._playSfx("Play_WinMusic");
        return;
      }
    }

    // Flower Line breach check
    const flowerBoardX = this.getFlowerLineBoundaryBoardX();
    if (flowerBoardX !== null) {
      for (const z of board.zombies) {
        if (!z || z.isDead || z.isDying || z.isHypnotized || z.isFlying) continue;
        if (z.boardX < flowerBoardX - 10) {
          this.failChallenge(`Zombie đã giẫm qua vạch Hoa ở hàng ${z.row + 1}!`);
          return;
        }
      }
    }

    // All waves cleared victory check
    const totalWaves = board.runtimeWaves ? board.runtimeWaves.length : 0;
    if (
      totalWaves > 0 &&
      board.currentWaveIdx >= totalWaves - 1 &&
      board.pendingWaveSpawns.length === 0 &&
      !board.zombies.some((z) => !z.isDead && !z.isDying && !z.isHypnotized)
    ) {
      const sunGoal = Number(this.challenges.sunProduced || 0);
      if (sunGoal > 0 && board.sunProducedTotal < sunGoal) {
        this.failChallenge(`Hết màn nhưng chưa đạt mục tiêu ${sunGoal} Mặt trời (${Math.floor(board.sunProducedTotal)}/${sunGoal})!`);
        return;
      }
      this.victoryAchieved = true;
    }

    if (Math.floor((board.time + dt) * 4) !== Math.floor(board.time * 4)) {
      this.rebuildActiveRulesSummary();
    }
  }
}
