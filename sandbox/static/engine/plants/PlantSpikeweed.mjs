/**
 * PlantSpikeweed.mjs
 * Pure ES6 implementation of libPVZ2.so PlantSpikeweed.
 * RTTI Inheritance: PlantSpikeweed -> PlantFramework -> Sexy::RtObject
 * Binary VTable: 0x245c3f8 (125 virtual slots)
 * Bound Solstice Entities: spikeweed, izp_spikeweed, goldbloom
 */
import { PlantFramework } from "./PlantFramework.mjs";
import { boxesOverlap600p, DamageFlags, DamageInfo, ZombieCondition, gridToBoardX, gridToBoardY } from "./PlantFramework.mjs";

export class PlantSpikeweed extends PlantFramework {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x245c3f8",
    virtualSlotCount: 125,
    rttiChain: ["PlantSpikeweed","PlantFramework","Sexy::RtObject"],
    boundEntityIds: ["spikeweed","izp_spikeweed","goldbloom"],
    referencedClipsAndEvents: ["pirate_barrel","birthday_barrel","hero_barrel","bighead_barrel","POPANIM_EFFECTS_SPIKEWEED_PLANTFOOD_SPIKES","Play_PVZ_SpikeWeed_LP","Stop_SpikeWeed_LP","Play_Plant_SpikeWeed_Nitro_End"],
  });

  constructor(plantEntity, className = "PlantSpikeweed") {
    super(plantEntity, className);
  }


  onUpdate(dt, board) {
    const p = this.plant;
    if (p.id === "goldbloom") {
      const total = p.tier === 2 ? 300 : p.tier === 3 ? 450 : 375;
      let rem = total;
      while (rem > 0) {
        const chunk = rem >= 75 ? 75 : rem >= 50 ? 50 : 25;
        board.spawnSunCollectable(p.boardX + (Math.random() - 0.5) * 32, p.boardY - 24, chunk, true);
        rem -= chunk;
      }
      board._playSfx("Play_Plant_GoldBloom");
      p.isDead = true;
      return;
    }

    p.fireTimer -= dt;
    if (p.fireTimer > 0) return;
    const trapRect = {
      mX: Math.trunc(p.boardX - 42),
      mY: Math.trunc(p.boardY - 54),
      mWidth: 88,
      mHeight: 64,
    };
    const spikeDmg = p.profile.actionDamage > 0 ? p.profile.actionDamage : p.id.includes("spikerock") ? 20 : 10;
    let hitAny = false;
    for (const z of board.zombies) {
      if (!z || z.isDead || z.isDying || z.isHypnotized || z.isFlying || z.row !== p.row) continue;
      if (boxesOverlap600p(trapRect, z.getHitRect600p())) {
        z.takeDamage(new DamageInfo({ amount: spikeDmg, flags: DamageFlags.BYPASS_SHIELD }), board);
        hitAny = true;
      }
    }
    if (hitAny) {
      p.fireTimer = 0.5;
      p.playTransientClip("attack", 0.45);
    } else {
      p.fireTimer = 0.12;
    }
  }

  onPlantFoodTick(dt, board) {
    this._pfDragTick = (this._pfDragTick || 0) + dt;
    if (this._pfDragTick >= 0.15) {
      this._pfDragTick = 0;
      const p = this.plant;
      for (const z of board.zombies) {
        if (!z.isDead && !z.isDying && !z.isHypnotized && !z.isFlying && z.row === p.row) {
          z.boardX += Math.sign(p.boardX - z.boardX) * 18;
          z.takeDamage(new DamageInfo({ amount: 55, flags: DamageFlags.BYPASS_SHIELD }), board);
        }
      }
    }
  }

  onPlantFoodStart(_board) {
    this._pfDragTick = 0;
  }
}
