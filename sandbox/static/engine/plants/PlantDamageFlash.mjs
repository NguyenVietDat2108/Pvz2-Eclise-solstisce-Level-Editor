import { plantConditionTracker } from "./PlantConditionTracker.mjs";
// Plant::vfunc_35 (0x1278a14, TakeDamage): a damaged plant flashes for 0.25 s (sub_1279020 0x1279020), at most once
// every 0.5 s (plant +0xd8), so a plant that is being eaten blinks.
export function flashDamagedPlant(p,board=null) {
  if (!p || (p.flashCooldown || 0) > 1e-6) return;
  p.flashCooldown = 0.5;
  p.biteFlashTimer = 0.25;
  p.eatFlashTimer = 0.25;
  if(board)plantConditionTracker(board,p).applyBuiltin(3,.25);
}
