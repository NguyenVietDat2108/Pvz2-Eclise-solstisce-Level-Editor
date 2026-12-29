/**
 * TurkeypultProjectile.mjs
 * Pure ES6 implementation of libPVZ2.so TurkeypultProjectile.
 * RTTI Inheritance: TurkeypultProjectile -> Projectile -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x247e8f8 (53 virtual slots)
 * Bound Solstice Entities: TurkeyDefault, TurkzillaDefault
 */
import { Projectile } from "./Projectile.mjs";
// fc45b4 spawns the stored type/level at the projectile's *own* raw
// XYZ, then sets team 1. The weak owner need not survive the flight.
export function spawnTurkeyProjectilePayload(board,pr) {
  if(pr._turkeyPayloadSpawned)return null;
  pr._turkeyPayloadSpawned=true;
  const type=pr.m_turkeyType;
  if(!type||!board.zombieMap?.has(String(type).toLowerCase()))return null;
  const x=pr._true3DLob?Number(pr.boardX):board._screenToBoardX(pr.x);
  const y=pr._true3DLob?Number(pr.boardY):board._screenToBoardY(pr.groundY??pr.y);
  const z=pr._true3DLob?Number(pr.boardZ):board._screenToBoardY(pr.groundY??pr.y)-board._screenToBoardY(pr.y);
  const row=Math.floor((y-160)/76);
  const tk=board.spawnZombie(type,row,board._boardToScreenX(x),false,{
    zombieLevel:pr.m_turkeyLevel,allowOffLawnRow:true,hypnotized:true,walkingRight:true,canTriggerWin:false
  });
  if(!tk)return null;
  tk.m_teamFlags=1;tk.boardX=x;tk.boardY=y;tk.boardZ=z;
  tk.visualRow=(y-222)/76;tk.zHeightBoard=z;
  tk.families=Array.isArray(pr.sourceTags)?[...pr.sourceTags]:Array.isArray(pr.ownerPlant?.families)?[...pr.ownerPlant.families]:[];
  tk.masteryResistancePiercing=Number(pr.resistancePiercing??0);
  return tk;
}

export class TurkeypultProjectile extends Projectile {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x247e8f8",
    virtualSlotCount: 53,
    rttiChain: ["TurkeypultProjectile","Projectile","ModularRealObject","RealObject","GameObject","Sexy::RtObject"],
    boundEntityIds: ["TurkeyDefault","TurkzillaDefault"],
    referencedClipsAndEvents: [],
  });

  constructor(projectileSpec, options = {}) {
    super(projectileSpec, { ...options, classNameOverride: options.classNameOverride || "TurkeypultProjectile" });
  }
}
