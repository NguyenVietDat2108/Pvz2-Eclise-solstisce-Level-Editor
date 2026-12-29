/** libSnowie 0x827d0 replaces PVZ2 0x1274888.
 * 0x9f594 map node key is std::string at +0x20, value at +0x38.
 * ExtraPlantProps IsVisible offset 0x63, hence node +0x9b.
 * CountsToPlantLoss +0x61 is independently read at node +0x99 (0x825fc).
 */
export function canNativePlantBeDamagedByZombie(board,p) {
  if(!p||p.hp<=0||p.removed||p.isDead||p._relocation||p.relocating||p._boulderBouncing||
    p.invulnerable||p._invulnerable||p.pfInvulnerable||p.isInPlantFoodState||p.pfActive||Number(p.pfTimer||0)>0)return false;
  if(p.extraProps) return p.extraProps.IsVisible??p.extraProps.isVisible??true;
  const fw=p.m_framework||p.framework;
  return typeof fw?.canBeDamagedByZombies==="function"?Boolean(fw.canBeDamagedByZombies(board)):true;
}
