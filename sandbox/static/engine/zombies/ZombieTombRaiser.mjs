/**
 * ZombieTombRaiser.mjs
 * Pure ES6 implementation of libPVZ2.so ZombieTombRaiser.
 * RTTI Inheritance: ZombieTombRaiser -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Bound Solstice Entities: tomb_raiser, tomb_raiser_template
 */
import { Zombie } from "./Zombie.mjs";
import { akeeRetargetTrajectory } from "../projectiles/AkeeProjectile.mjs";

// ZombieTombRaiser state IDs (ZS_Walk = 1 from Zombie sub_c370f4 @ 0xc370f4; class states 16 Waiting, 17 Spawning)
const ZS_WALK = 1;
const ZS_TR_WAITING = 16;
const ZS_TR_SPAWNING = 17;

// ZombieTombRaiser::vfunc_124 (0xb23384): 600p Board X activation threshold 744.0f (column 8.5 center)
const TOMB_SPAWN_BOARD_X_MAX = 744.0;

// PopAnim POPANIM_ZOMBIE_ZOMBIE_EGYPT_TOMBRAISER "power" clip: 90 frames @ 30fps (3.0s), "throw" event at frame 59 (1.9667s)
const POWER_THROW_EVENT_SEC = 59.0 / 30.0;

// sub_b23eb4 samples the previous absolute PAM frame's named bone
// bounds (9e02a8), then ca2d50 uses 1.5s flight and 250 height parameter.
const BONE_FLIGHT_TIME_SEC = 1.5;
const BONE_HEIGHT_PARAM_BU = 250.0;

function resolveTombBoard(z, boardArg) {
  if (boardArg && typeof boardArg === "object") {
    if (!z.m_board) {
      Object.defineProperty(z, "m_board", { value: boardArg, writable: true, enumerable: false, configurable: true });
    }
    return boardArg;
  }
  return z.m_board || null;
}

// sub_b23988 (0xb23988): resolve ZombieTombRaiserProps (Zombie + 0x440 PropertySheetPtr, OBB ZOMBIEPROPERTIES.json ZombieTombRaiserDefault)
function resolveTombProps(z, board, propsArg) {
  const base = typeof z.cppProps === "function" ? z.cppProps() : {};
  if (propsArg && typeof propsArg === "object") {
    return Object.keys(base).length ? { ...base, ...propsArg } : propsArg;
  }
  if (Object.keys(base).length) return base;
  if (board && typeof board._h4_getZombieMeta === "function") {
    const zm = board._h4_getZombieMeta(z);
    if (zm && zm.props) return zm.props;
  }
  return {};
}

// sub_c3e204 (0xc3e204): true when zombie is dead, dying, or bleeding out headless
function isTombDyingOrDead(z) {
  return !(z.hp > 0) || Boolean(z.bleedingOut) || Boolean(z.dyingHeadless);
}

// Zombie::Die (0xc48338) invokes slot 185 (onDeathCleanup @ 0xb24440) right before death loot/execution;
// hook lootDropped transition on this instance so _dropZombieLootAndScoreOnce triggers onDeathCleanup without shared-file conflicts
function installTombDeathHook(z) {
  if (z._tombDeathHookInstalled) return;
  Object.defineProperty(z, "_tombDeathHookInstalled", { value: true, writable: true, enumerable: false, configurable: true });
  let dropped = Boolean(z.lootDropped);
  Object.defineProperty(z, "lootDropped", {
    configurable: true,
    enumerable: true,
    get() {
      return dropped;
    },
    set(val) {
      const next = Boolean(val);
      const was = dropped;
      dropped = next;
      if (next && !was && typeof z.onDeathCleanup === "function") {
        z.onDeathCleanup(z.m_board, null);
      }
    },
  });
}

export class ZombieTombRaiser extends Zombie {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x23e9a78",
    virtualSlotCount: 210,
    rttiChain: ["ZombieTombRaiser", "Zombie", "BoardEntity", "ModularRealObject", "RealObject", "GameObject", "Sexy::RtObject"],
    boundEntityIds: ["tomb_raiser", "tomb_raiser_template"],
    referencedClipsAndEvents: ["idle", "walk", "power", "eat", "die", "throw", "dog_whisperer"],
  });

  constructor(catalogRecord, options = {}) {
    super(catalogRecord, { ...options, classNameOverride: options.classNameOverride || "ZombieTombRaiser" });
  }

  // ZombieTombRaiser::vfunc_169 @ 0xb23260
  setupFromProps(board, zProps) {
    const b = resolveTombBoard(this, board);
    const props = resolveTombProps(this, b, zProps);
    // OBB ZOMBIEPROPERTIES.json ZombieTombRaiserDefault Ammo = 5 (ZombiePropertySheet +0x6c -> m_remainingAmmo +0x448)
    this._tombAmmo = Math.trunc(Number(props.Ammo ?? 5));
    this._tombAttempts = 0;
    this._tombTarget = null;
    if (!Array.isArray(this._tombPendingGraves)) this._tombPendingGraves = [];
    this._tombThrowFired = false;
    this._tombThrowSec = POWER_THROW_EVENT_SEC;
    this._tombPropsReady = true;
    installTombDeathHook(this);
  }

  // ZombieTombRaiser::vfunc_49 @ 0xb23354
  onSpawned(board) {
    const b = resolveTombBoard(this, board);
    if (!this._tombPropsReady) this.setupFromProps(b, null);
    installTombDeathHook(this);
    // Zombie::vfunc_49 (0xc3d1f0), m_startThrowTime (+0x450) = 0.0f, sub_c3d428(this, 1, 0) -> ZS_Walk
    this._tombNextRaise = 0;
    this.m_cppState = ZS_WALK;
    this.m_cppStateTime = 0;
  }

  // ZombieTombRaiser::vfunc_124 @ 0xb23384
  updateStateWalk(board, zProps, _dt) {
    const b = resolveTombBoard(this, board);
    if (!b) return false;
    const props = resolveTombProps(this, b, zProps);
    // posX <= 744.0f, zombie team ((flags & 2) != 0), !sub_c3e204(this), TimeMgr->m_curTime > m_startThrowTime, sub_b23470(this, &tmp)
    if (this.eating || this.hypnotized || this.isAlliedZomboid || isTombDyingOrDead(this)) return false;
    if (!((this._tombAmmo ?? Number(props.Ammo ?? 5)) > 0)) return false;
    const bx = typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : 999.0;
    if (bx > TOMB_SPAWN_BOARD_X_MAX) return false;
    const curTime = Number(b.time || 0);
    if (!(curTime > Number(this._tombNextRaise || 0))) return false;
    if (!this.cppPickTarget(b, props)) return false;
    this.cppSetState(ZS_TR_WAITING);
    return true;
  }

  // ZombieTombRaiser::vfunc_204 @ 0xb23824
  enterStateWaiting(_prevState) {
    const b = this.m_board;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const rigApi = window.SolsticeAnimRig;
    // sub_6de754 -> ZombieAnimRig::vfunc_32 (""): play looping "idle" while waiting TimeBetweenCasts
    const idleClip = (rigApi && pam && typeof rigApi.firstExistingClip === "function" && rigApi.firstExistingClip(pam, ["idle"])) || "idle";
    this.eating = false;
    this._gsActive = false;
    this.cppPlayAnim(idleClip, "loop");
  }

  // ZombieTombRaiser::vfunc_205 @ 0xb238f4
  updateStateWaiting(_dt) {
    const b = this.m_board;
    if (!b || this.hypnotized || this.isAlliedZomboid || isTombDyingOrDead(this)) {
      this.cppSetState(ZS_WALK);
      return;
    }
    const props = resolveTombProps(this, b, null);
    // sub_c4ff3c (0xc4ff3c): state elapsed (+0x160) > props->TimeBetweenCasts (+0x234, default 0.0s)
    const castWait = Number(props.TimeBetweenCasts ?? 0);
    if (Number(this.m_cppStateTime || 0) > castWait) {
      if (this.cppPickTarget(b, props)) {
        this.cppSetState(ZS_TR_SPAWNING);
      } else {
        this.cppSetState(ZS_WALK);
      }
    }
  }

  // ZombieTombRaiser::vfunc_206 @ 0xb23ae4
  exitStateWaiting(nextState) {
    if (nextState !== ZS_TR_SPAWNING) {
      this.cppStopAnim();
      this._gsActive = false;
      this._gsSeededOnce = true;
      this.walkAnimTime = 0;
    }
  }

  // ZombieTombRaiser::vfunc_207 @ 0xb23ae8
  enterStateSpawning(_prevState) {
    const b = this.m_board;
    const props = resolveTombProps(this, b, null);
    // m_remainingGravespawnAttempts (+0x44c) = props->NumberOfTombsToSpawn (+0x23c, default 2), then tail-call sub_b23b14
    this._tombAttempts = Math.max(1, Math.trunc(Number(props.NumberOfTombsToSpawn ?? 2)));
    this.cppStartThrow(b, props);
  }

  // Rig v25 0xb25490 invokes the throw callback at the actual PAM
  // command, not at the first later state-update frame after crossing it.
  onPopAnimEvent(cmd,arg,frame) {
    if(cmd==='throw'&&this.cppState()===ZS_TR_SPAWNING&&!this._tombThrowFired) {
      if(this.cppOnThrow(this.m_board,null,null))this._tombThrowFired=true;
      return;
    }
    super.onPopAnimEvent(cmd,arg,frame);
  }

  // ZombieTombRaiser::vfunc_208 @ 0xb24370
  updateStateSpawning(_dt) {
    const b = this.m_board;
    if (!b || this.hypnotized || this.isAlliedZomboid || isTombDyingOrDead(this)) {
      this.cppSetState(ZS_WALK);
      return;
    }
    // ZombieAnimRig_TombRaiser::vfunc_25 (0xb25490) fires m_onThrow on "throw" event (f59 = 1.9667s);
    // ZombieAnimRig_TombRaiser::vfunc_22 (0xb25398) fires m_onSpawnAnimDone when "power" (90f = 3.0s) completes
    const anim = this._cppAnim;
    if (!anim) return;
    if (!this._tombThrowFired && anim.t + 1e-6 >= Number(this._tombThrowSec || POWER_THROW_EVENT_SEC)) {
      // The headless state bridge uses the authored event time if the
      // loaded clip has no command dispatcher. Never sample a later pose.
      if(this.cppOnThrow(b,null,null,Number(this._tombThrowSec||POWER_THROW_EVENT_SEC)))this._tombThrowFired=true;
    }
    if (anim.done) {
      this.cppOnSpawnAnimDone(b, null);
    }
  }

  // ZombieTombRaiser::vfunc_209 @ 0xb24374
  exitStateSpawning(_nextState) {
    // Release authoritative "power" playback & reset ground_swatch locomotion (ZombieAnimRig::vfunc_33 @ 0x8dc460)
    this.cppStopAnim();
    this._gsActive = false;
    this._gsSeededOnce = true;
    this.walkAnimTime = 0;
  }

  // ZombieTombRaiser::vfunc_185 @ 0xb24440
  onDeathCleanup(board, zProps) {
    const b = resolveTombBoard(this, board);
    const props = resolveTombProps(this, b, zProps);
    if (this.m_animRig && typeof this.m_animRig.releaseAuthoritative === "function") {
      this.m_animRig.releaseAuthoritative();
    }
    this._cppAnim = null;
    this._tombAttempts = 0;
    if (typeof this.m_cppState === "number" && this.m_cppState >= ZS_TR_WAITING) {
      this.m_cppState = ZS_WALK;
    }
    // if m_remainingAmmo (+0x448) == props->Ammo (+0x6c) and !(damageFlags & 0x2000), report "dog_whisperer" 100.0f (sub_8a8538 @ 0x8a8538)
    const fullAmmo = Math.trunc(Number(props.Ammo ?? 5));
    if (this._tombAmmo === fullAmmo && !this._suppressDeathSpawns && !this._sporeShrinkSpec) {
      this._unlockedDogWhisperer = true;
      if (b) {
        if (!(b._unlockedAchievements instanceof Set)) b._unlockedAchievements = new Set();
        b._unlockedAchievements.add("dog_whisperer");
      }
    }
  }

  // sub_b23470 (0xb23470): candidate grave tiles in columns [max(col - 2, 2) - 1 .. min(max(col - 2, 2) + 2, 9) - 1]
  // across all rows passing Board::sub_aa2d10 (0xaa2d10), excluding m_pendingGraves (+0x460) and own tile; shuffled via
  // sub_b043cc (0xb043cc), with first throw (m_remainingAmmo == Ammo) preferring (col 7, own row) when valid
  cppPickTarget(board, zProps) {
    const b = resolveTombBoard(this, board);
    if (!b || typeof b._tombGraveTileOk !== "function") return null;
    const props = resolveTombProps(this, b, zProps);
    const shared = window.PvZ2ApkShared || {};
    const rows = Number(b.ROWS ?? shared.ROWS ?? 5);
    const bx = typeof b._screenToBoardX === "function" ? b._screenToBoardX(this.x) : 744.0;
    // sub_9b17d0 (0x9b17d0): Board::PixelToGridX((posX - 200.0f) / 64.0f)
    const colRaw = Math.floor((bx - 200.0) / 64.0);
    const col = colRaw >= 0 && colRaw <= 8 ? colRaw : -1;
    const c0 = Math.max(col - 2, 2);
    const cEnd = Math.min(c0 + 2, 9);
    if (c0 > cEnd) return null;
    const pending = Array.isArray(this._tombPendingGraves) ? this._tombPendingGraves : [];
    const isPending = (c, r) => pending.some((pg) => pg.col === c && pg.row === r);
    const cand = [];
    for (let c = c0 - 1; c < cEnd; c++) {
      for (let r = 0; r < rows; r++) {
        if (!b._tombGraveTileOk(c, r) || isPending(c, r)) continue;
        if (c === col && r === this.row) continue;
        cand.push({ col: c, row: r });
      }
    }
    if (!cand.length) return null;
    // sub_b043cc (0xb043cc): std::shuffle over candidate grid cells
    for (let k = cand.length - 1; k > 0; k--) {
      const j = Math.floor(Math.random() * (k + 1));
      const tmp = cand[k];
      cand[k] = cand[j];
      cand[j] = tmp;
    }
    const fullAmmo = Math.trunc(Number(props.Ammo ?? 5));
    if (this._tombAmmo === fullAmmo && b._tombGraveTileOk(7, this.row) && !isPending(7, this.row)) {
      return { col: 7, row: this.row };
    }
    return cand[0];
  }

  // sub_b23b14 (0xb23b14) & ZombieAnimRig_TombRaiser::vfunc_67 (0xb24c90): play Play_TombRaiser_Puke, pick m_throwingTarget (+0x454), start "power"
  cppStartThrow(board, zProps) {
    const b = resolveTombBoard(this, board);
    const props = resolveTombProps(this, b, zProps);
    const shared = window.PvZ2ApkShared || {};
    const lawnX = Number(b?.LAWN_X ?? shared.LAWN_X ?? 457);
    const cellW = Number(b?.CELL_W ?? shared.CELL_W ?? 98.304);
    // the dirt effect of the raised gravestone is loaded ahead of the impact
    const dirtPam = b && typeof b._h3_getStageModuleObjdata === "function" ? b._h3_getStageModuleObjdata().DirtSpawnEffectName : "";
    if (dirtPam) b._getPam("popanim", dirtPam);
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_TombRaiser_Puke", (this.x - lawnX) / cellW);
    }
    const tgt = this.cppPickTarget(b, props);
    if (tgt) this._tombTarget = tgt;
    const pam = b && typeof b._getPam === "function" ? b._getPam("zombie", this.assetId || this.id) : null;
    const rigApi = window.SolsticeAnimRig;
    const clip = (rigApi && pam && typeof rigApi.firstExistingClip === "function" && rigApi.firstExistingClip(pam, ["power"])) || "power";
    const evt = (rigApi && pam && typeof rigApi.getClipEventTime === "function")
      ? rigApi.getClipEventTime(pam, clip, ["throw"], POWER_THROW_EVENT_SEC)
      : POWER_THROW_EVENT_SEC;
    this.eating = false;
    this._gsActive = false;
    this.smashTimer = 0;
    this.smashClip = "";
    this._pendingWindupAction = null;
    this._tombThrowFired = false;
    this._tombThrowSec = evt > 0.05 ? evt : POWER_THROW_EVENT_SEC;
    this.cppPlayAnim(clip, "once");
  }

  // sub_b23de8 (0xb23de8) -> sub_b23eb4 (0xb23eb4): spawn TombraiserProjectile (ZombieBoneDefault) to m_throwingTarget, decrement m_remainingAmmo, play Play_TombRaiser_Throw
  cppOnThrow(board, zProps, cachesArg, eventTime=null) {
    const b = resolveTombBoard(this, board);
    const props = resolveTombProps(this, b, zProps);
    const shared = window.PvZ2ApkShared || {};
    const lawnX = Number(b?.LAWN_X ?? shared.LAWN_X ?? 457);
    const lawnY = Number(b?.LAWN_Y ?? shared.LAWN_Y ?? 190);
    const cellW = Number(b?.CELL_W ?? shared.CELL_W ?? 98.304);
    const cellH = Number(b?.CELL_H ?? shared.CELL_H ?? 100.0);
    const boardToPx = Number(shared.BOARD_TO_PX ?? (cellW / 64.0));

    const tgt = this._tombTarget;
    if (b && tgt && !isTombDyingOrDead(this) && !this.hypnotized && !this.isAlliedZomboid) {
      const caches = cachesArg || (typeof b._h4_ensureCaches === "function" ? b._h4_ensureCaches() : null);
      const boneAl = (typeof b._h4_parseRtidAlias === "function" ? b._h4_parseRtidAlias(props.Projectile || "") : "") || "ZombieBoneDefault";
      const boneRec = (caches && caches.projByAlias && caches.projByAlias.get(boneAl.toLowerCase())) || null;
      const bf = (boneRec && boneRec.fields) || {};
      if (bf.RenderImage && typeof b._getImg === "function") b._getImg(`/api/asset/sprite/${bf.RenderImage}.png`);
      if (typeof b._getPam === "function") b._getPam("popanim", "POPANIM_EFFECTS_ZOMBIE_EGYPT_TOMBRAISER_BONE_HIT");
      const zScale=this.shrunk?(this.shrunkenScale??0.5):1;
      const zVisRow=typeof this.visualRow==='number'?this.visualRow:this.row;
      const rigApi=window.SolsticeAnimRig,pam=this.cppPam();
      const clip=this._cppAnim?.clip??"power",c=rigApi?.resolveClip?.(pam,clip);
      const fps=Number(c?.fps??pam?.fps??30);
      const elapsed=Number(eventTime??this._cppAnim?.t??this._tombThrowSec??POWER_THROW_EVENT_SEC);
      // b23f1c: save current absolute authored frame, truncate then minus
      // one, perform named bounds query, restore. No fixed hand offsets.
      const frame=Math.trunc(Math.fround(elapsed*fps))-1;
      const artResolution=768; // package resource tier; native app scale 768/600
      const bounds=rigApi?.nativeNamedLayerBoundsAt?.(pam,c,frame,"zombie_egypt_tr_bone",Boolean(this.walkingRight),artResolution);
      if(!bounds) {this._unresolvedTombBoneBounds={clip,frame};return false;}
      delete this._unresolvedTombBoneBounds;
      const artScale=Math.fround(artResolution/600);
      // 0x6d0e18 divides integer art-space centre by the app scale and
      // truncates again. b24130..b24160 subtracts property ArtCenter,
      // multiplies condition tracker scale, and writes integer XYZ.
      const centreX=Math.trunc(Math.fround((bounds.mX+Math.trunc(bounds.mWidth/2))/artScale));
      const centreY=Math.trunc(Math.fround((bounds.mY+Math.trunc(bounds.mHeight/2))/artScale));
      const artCenter=props.ArtCenter??this.artCenter??{x:90,y:125};
      const bx=Math.trunc(Math.fround((this.posX??(200+(this.x-lawnX)/boardToPx))+Math.fround((centreX-Number(artCenter.x))*zScale)));
      const by=Math.trunc((this.posY??(222+76*zVisRow))-(this.posZ??0));
      const bz=-Math.trunc(Math.fround((centreY-Number(artCenter.y))*zScale));
      const sx=b._boardToScreenX(bx),sy=b._boardToScreenY(by);
      const tx=232+64*tgt.col,ty=222+76*tgt.row;
      const ex=b._boardToScreenX(tx),ey=b._boardToScreenY(ty);
      const v=akeeRetargetTrajectory({x:bx,y:by,z:bz},{x:tx,y:ty,z:0},BONE_HEIGHT_PARAM_BU,BONE_FLIGHT_TIME_SEC);
      const bpxY=cellH/76;
      // OBB PROJECTILETYPES.json ZombieBoneDefault InitialAngularVelocity {Min: -5, Max: -2}, InitialScale {Min: 1, Max: 1}
      const rawSpin = bf.InitialAngularVelocity;
      const spinMin = typeof rawSpin === "number" ? rawSpin : Number((rawSpin && (rawSpin.Min ?? rawSpin.min)) ?? -5.0);
      const spinMax = typeof rawSpin === "number" ? rawSpin : Number((rawSpin && (rawSpin.Max ?? rawSpin.max)) ?? -2.0);
      const spinVal = spinMin + Math.random() * (spinMax - spinMin);
      const rawScale = bf.InitialScale;
      const scaleVal = typeof rawScale === "number" ? rawScale : Number((rawScale && (rawScale.Min ?? rawScale.min)) ?? 1.0);
      if (!Array.isArray(this._tombPendingGraves)) this._tombPendingGraves = [];
      this._tombPendingGraves.push({ col: tgt.col, row: tgt.row });
      b.projectiles.push({
        x:sx,startX:sx,y:sy,groundY:sy,startY:sy,zHeight:bz*bpxY,dzDt:v.vz*bpxY,
        _true3DLob:true,boardX:bx,boardY:by,boardZ:bz,vxBoard:v.vx,vyBoard:v.vy,vzBoard:v.vz,azBoard:v.az,
        lobEndX:ex,lobEndY:ey,flightTime:BONE_FLIGHT_TIME_SEC,
        row:tgt.row,vx:v.vx*boardToPx,vy:v.vy*bpxY,
        collisionRect:bf.CollisionRect??{mX:-10,mY:-10,mWidth:20,mHeight:20},
        collisionFlags:bf.CollisionFlags??["ground"],damageFlags:bf.DamageFlags??["lobbed"],_hasExplicitCFlags:true,
        projFields:bf,teamFlags:2,
        dmg: 0, splash: 0, bounces: 0, pierce: false, lob: true, enemyShot: true, tombBone: true,
        tombTargetCol: tgt.col, tombTargetRow: tgt.row, tombOwner: this,
        projectileType: boneAl,
        projClassName: bf.ClassName || "TombraiserProjectile",
        noPeaFallback: true,
        conds: [], pamId: bf.AttachedPAM || "", clipName: "animation",
        renderImg: bf.RenderImage || "IMAGE_ZOMBIE_BONE_PROJECTILE",
        impactPam: bf.ImpactPAM || "", impactClip: "animation",
        scale: scaleVal > 0 ? scaleVal : 1.0, age: 0, rot: 0, spin: spinVal, hitSet: new Set(),
      });
    }
    this._tombAmmo = Math.trunc(Number(this._tombAmmo ?? props.Ammo ?? 5)) - 1;
    if (b && typeof b._playSfx === "function") {
      b._playSfx("Play_TombRaiser_Throw", (this.x - lawnX) / cellW);
    }
    return true;
  }

  // sub_b24288 (0xb24288): decrement m_remainingGravespawnAttempts (+0x44c); repeat sub_b23b14 while > 0, else schedule TimeBetweenRaisings (+0x238, 6.0s) or FLT_MAX and return to ZS_Walk
  cppOnSpawnAnimDone(board, zProps) {
    const b = resolveTombBoard(this, board);
    const props = resolveTombProps(this, b, zProps);
    this._tombAttempts = Math.trunc(Number(this._tombAttempts || 0)) - 1;
    if (this._tombAttempts > 0 && !isTombDyingOrDead(this) && !this.hypnotized && !this.isAlliedZomboid) {
      this.cppStartThrow(b, props);
      return;
    }
    this._tombAttempts = 0;
    const curTime = Number((b && b.time) || 0);
    const cooldown = Number(props.TimeBetweenRaisings ?? 6.0);
    this._tombNextRaise = (this._tombAmmo || 0) >= 1 ? (curTime + cooldown) : Infinity;
    if (!isTombDyingOrDead(this)) {
      this.cppSetState(ZS_WALK);
    } else {
      this.cppStopAnim();
    }
  }
}
