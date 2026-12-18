/* APK LawnMower 60FPS Lane Trigger & Sweep Simulation (engine/board/LawnMowerRuntime.mjs) */
let _installLawnMowerRuntime_done = false;
export function installLawnMowerRuntime() {
  if (_installLawnMowerRuntime_done) return;
  _installLawnMowerRuntime_done = true;

  const {
    LAWN_X, LAWN_Y, CELL_W, CELL_H, COLS, ROWS, LOSE_LINE_X, DOORWAY_WALK_X, BOARD_TO_PX, PLANT_CELL_Y, ZOMBIE_CELL_Y, PAM_SCALE, SEED_PKT_H, CONV_RECT, HUD_PF_RECT, HUD_COIN_RECT, HUD_SUN_HIT, POWER_TILE_COLORS, clamp,
  } = window.PvZ2ApkShared;

  // PROPERTYSHEETS.json#ComponentWarmingRadiusGlobalProperties.WarmableGridItems (includelist)
  const WARMABLE_GRID_ITEMS = new Set(["planttarget_iceblock", "zombietarget_iceblock", "zomboss_iceage_glacier_block"]);

  window.PvZ2ApkShared.registerClassSubsystem(window.PvZ2Apk.LawnMower, "engine/board/LawnMowerRuntime.mjs", {
    _h4_stepMowers(dt, ch, caches) {
      const mowerSpeedPx = caches.board.mowerBoardSpeed * BOARD_TO_PX;
      const despawnScreenX = this._h4_boardToScreenX(caches.board.mowerDespawnBoardX);
      const parkScreenX = this._h4_boardToScreenX(caches.board.mowerParkedBoardX);
      const explodeCol = typeof this.mowerExplodeCol === "number" ? this.mowerExplodeCol : caches.board.defaultExplodeGridX;

      for (const m of this.mowers) {
        if (!m.active && !m.used && !m.entering) {
          if (m.holding) {
            m.holdCharge = (m.holdCharge || 0) + dt;
            if (m.holdCharge >= 1.0) {
              this._activateMower(m, true);
              if (ch.saveMowersChallenge && !this.outcome) {
                this.mowersLostCount = (this.mowersLostCount || 0) + 1;
                this._triggerObjectiveFail("MOWER LOST!", "Don't lose any lawn mowers!");
                return;
              }
            }
          } else if ((m.holdCharge || 0) > 0) {
            m.holdCharge = Math.max(0, m.holdCharge - dt * 3.0);
          }
        }
        if (m.used && !m.active && (m.unlimitedMowers || this.mowerUnlimited)) {
          m.respawnTimer = (m.respawnTimer || 0) + dt;
          if (m.respawnTimer >= (this.mowerEntryDur || 2.5)) {
            m.used = false;
            m.respawnTimer = 0;
            m.x = m.parkX ?? parkScreenX;
          }
        }
        if (m.active) {
          m.activeTime = (m.activeTime || 0) + dt;
          if ((m.chompSlowTimer || 0) > 0) {
            m.chompSlowTimer = Math.max(0, m.chompSlowTimer - dt);
          }
          if (!m._waterMode && this.tideCol < COLS && m.x >= LAWN_X + this.tideCol * CELL_W) {
            m._waterMode = true;
            this._playSfx("Play_UI_Game_Mower_Beach_TurnOn");
          }
          const effMowSpeedPx = (m.chompSlowTimer || 0) > 0 ? (mowerSpeedPx * 0.55) : mowerSpeedPx;
          m.x += effMowSpeedPx * dt;

          if (explodeCol >= 0 && m.x >= LAWN_X + (explodeCol + 0.5) * CELL_W) {
            const my = LAWN_Y + (m.row + 0.5) * CELL_H;
            this.explosions.push({ x: m.x, y: my, t: 0.55, scale: 1.15 });
            for (const z of this.zombies) {
              if (!z.hypnotized && z.row === m.row && Math.abs(z.x - m.x) <= CELL_W * 1.5) {
                this._damageZombie(z, 1800, true, [], true, { damageFlags: ["ash_death", "fire"] });
              }
            }
            m.active = false;
            m.used = true;
            continue;
          }

          for (let j = this.zombies.length - 1; j >= 0; j--) {
            const z = this.zombies[j];
            if (!z || z._thymeWarp || z.hp <= 0 || z.bleedingOut || z.mowedDown || z.hypnotized || z.isUnderDancerPiano) continue;
            // LawnMower::vfunc_29 (0xc6a08c): mower rect [posY - 38, posY + 22] misses unpopped high-altitude modern_balloon (HitRect.mY = -65)
            if (z.flying && !z.balloonPopped && Number(z.hitRect && z.hitRect.mY) <= -50) continue;
            if (z.row === m.row && Math.abs(z.x - m.x) < 52) {
              if (z.isBoss || z.isZombossMech) {
                const my = LAWN_Y + (m.row + 0.5) * CELL_H;
                this.explosions.push({ x: m.x, y: my, t: 0.55, scale: 1.15 });
                this._damageZombie(z, 1800, true, [], false, { damageFlags: ["crushing", "bypass_shield"] });
                m.active = false;
                m.used = true;
                break;
              }
              m.chompSlowTimer = 0.18;
              const zm = this._h4_getZombieMeta(z);
              const zChain = (zm && zm.classChain) || [];
              const zProps = (zm && zm.props) || {};
              const explWhenMowed = Boolean(z.explodesWhenMowed || z.mowDestroyImmediately || zProps.ExplodesWhenMowed);
              const normWhenMowed = Boolean(z.normalDeathWhenMowed || zProps.NormalDeathWhenMowed);

              if (explWhenMowed) {
                this._dropZombieLootAndScoreOnce(z);
                this.lastKilledZombiePos = {
                  x: z.x,
                  y: LAWN_Y + (clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H,
                };
                this.zombies.splice(j, 1);
              } else if (normWhenMowed) {
                z.hp = 0;
              } else {
                this._dropZombieLootAndScoreOnce(z);
                this.lastKilledZombiePos = {
                  x: z.x,
                  y: LAWN_Y + (clamp(Math.round(z.visualRow ?? z.row), 0, ROWS - 1) + ZOMBIE_CELL_Y) * CELL_H,
                };
                const noLimbs = z.isStandaloneBarrel || z.isCannon || this._h4_hasExact(zChain, "ZombiePirateBarrel") || this._h4_hasExact(zChain, "ZombiePirateCannon");
                const armFrac = typeof z.armDropFraction === "number" ? z.armDropFraction : Number(zProps.ArmDropFraction ?? 0.5);
                if (armFrac >= 0 && !z._droppedArmFx && !noLimbs) {
                  z._droppedArmFx = true;
                  this._h4_spawnPartDropGuaranteed(z, "arm");
                }
                if (!z.skipHeadDropState && !z.headDropped && !z.keepHeadOnDie && !z.isGarg && !noLimbs) {
                  z.headDropped = true;
                  this._h4_spawnPartDropGuaranteed(z, "head");
                }
                z.mowedDown = true;
                z.headDropped = true;
                z.armDropped = true;
                z.eating = false;
                z.hp = 0;
                z.armorHp = 0;
                this.mowedZombies = this.mowedZombies || [];
                this.mowedZombies.push({
                  ...z,
                  mowedDown: true,
                  mowerRef: m,
                  x: m.x + 18,
                  row: m.row,
                  hp: 0,
                  armorHp: 0,
                  bleedingOut: true,
                  headDropped: true,
                  armDropped: true,
                  elapsed: 0,
                  dur: 0.38,
                });
                this.zombies.splice(j, 1);
              }
            }
          }
          if (m.x > Math.max(despawnScreenX, LAWN_X + COLS * CELL_W + 120)) {
            m.active = false;
            m.used = true;
          }
        }
      }

      this.mowedZombies = this.mowedZombies || [];
      for (let i = this.mowedZombies.length - 1; i >= 0; i--) {
        const mz = this.mowedZombies[i];
        mz.elapsed += dt;
        if (mz.mowerRef && mz.mowerRef.active) {
          mz.x = mz.mowerRef.x + 18;
        }
        if (mz.elapsed >= (mz.dur || 0.38)) {
          this.mowedZombies.splice(i, 1);
        }
      }
    },
  });
}
export default installLawnMowerRuntime;
