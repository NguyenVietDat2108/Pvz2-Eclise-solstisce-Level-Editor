/**
 * GridItemZombiePortal.mjs
 * Pure ES6 implementation of libPVZ2.so GridItemZombiePortal.
 * RTTI Inheritance: GridItemZombiePortal -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> Sexy::RtObject
 * Binary VTable: 0x239dd70 (68 virtual slots; 4 own overrides)
 */
import { GridItemAnimation, RtClassRegistry } from "../core/SexyRtObject.mjs";

const PORTAL_WINDOW_THEME_MAP = Object.freeze({
  beach: "beach",
  dark: "darkages",
  darkages: "darkages",
  dino: "dino",
  future: "futureworld",
  futureworld: "futureworld",
  iceage: "iceage",
  lostcity: "lostcity",
  pirate: "pirate",
  west: "wildwest",
  wildwest: "wildwest",
  egypt: "egypt",
  modern: "modern",
  eighties: "eighties",
  rome: "rome",
  circus: "circus",
});

export class GridItemZombiePortal extends GridItemAnimation {
  static binaryMetadata = Object.freeze({
    sourceBinary: "libPVZ2.so",
    vtableAddress: "0x239dd70",
    virtualSlotCount: 68,
    rttiChain: [
      "GridItemZombiePortal",
      "GridItemAnimation",
      "GridItem",
      "BoardEntity",
      "ModularRealObject",
      "RealObject",
      "GameObject",
      "Sexy::RtObject",
    ],
    boundEntityIds: [
      "zombieportal_circus1",
      "zombieportal_rome",
      "zombieportal_chicken",
      "zombieportal_eighties",
      "zombieportal_dino",
      "zombieportal_lostcity",
      "zombieportal_iceage",
      "zombieportal_beach",
      "zombieportal_dark",
      "zombieportal_future",
      "zombieportal_future_2",
      "zombieportal_west",
      "zombieportal_pirate",
      "zombieportal_egypt",
      "zombieportal_egypt_2",
      "zombieportal_modern",
      "zombieportal_dangerroom_egypt",
      "zombieportal_dangerroom_pirate",
      "zombieportal_dangerroom_west",
      "zombieportal_dangerroom_future",
      "zombieportal_dangerroom_dark",
      "zombieportal_dangerroom_beach",
      "zombieportal_dangerroom_iceage",
      "zombieportal_dangerroom_lostcity",
      "zombieportal_dangerroom_eighties",
      "zombieportal_dangerroom_dino",
      "zombieportal_1",
      "zombieportal_2",
      "zombieportal_3",
      "zombieportal_4",
    ],
    referencedClipsAndEvents: ["idle", "onOpenAnimCompleted", "onCloseAnimCompleted", "portal_window_"],
  });

  constructor(...args) {
    super(...args);
    // +0x140: next scheduled zombie spawn timestamp
    this.m_nextSpawnTime = 0.0;
    // +0x148..0x158: queued zombie type strings to spawn from this portal
    this.m_spawnQueue = [];
    // +0x160: GridItemZombiePortalState (0=UNINIT, 1=OPEN, 2=IDLE, 3=CLOSE)
    this.m_portalState = 0;
    // +0x164, +0x168, +0x16c: optional wave/stage override indices (-1 = unset)
    this.m_maxSpawnCountOverride = -1;
    this.m_spawnStartIndexOverride = -1;
    this.m_spawnEndIndexOverride = -1;
  }

  _getCurrentBoardTime(board = null) {
    const activeBoard = this.getActiveBoard(board);
    if (typeof activeBoard?.m_curTime === "number") return activeBoard.m_curTime;
    if (typeof activeBoard?.time === "number") return activeBoard.time;
    if (typeof this.m_curTime === "number") return this.m_curTime;
    return 0.0;
  }

  _resolvePortalProps() {
    const rawProps = typeof this.getGridItemProps === "function"
      ? this.getGridItemProps("GridItemZombiePortalProps")
      : (this.m_props ?? this.props ?? null);
    if (rawProps && typeof rawProps.isKindOf === "function" && !rawProps.isKindOf("GridItemZombiePortalProps")) {
      return rawProps;
    }
    return rawProps || {};
  }

  // vfunc_29 @ 0x7e4a84
  updateEntity(dt = 1 / 60, board = null) {
    if (this.m_portalState === 0) {
      this._buildPortalSpawnQueue(board);
      this._setPortalAnimState(1);
    }
    if (typeof this.vfunc_19 === "function") {
      this.vfunc_19(1);
    }
    const curTime = this._getCurrentBoardTime(board);
    if (this.m_nextSpawnTime <= curTime && this.m_portalState === 2) {
      this._spawnNextPortalZombie(board);
    }
    if (typeof super.updateEntity === "function") {
      return super.updateEntity(dt, board);
    }
    return true;
  }

  // vfunc_44 @ 0x7e4638
  getRenderOrder(board = null) {
    this.getActiveBoard(board);
    const gridRow = Number.isFinite(this.m_gridY) ? this.m_gridY : (this.row ?? 0);
    return this.computeRowLayerRenderOrder(406990, gridRow, 0);
  }

  // vfunc_54 @ 0x7e5a20
  blocksZombieMovement() {
    return true;
  }

  // vfunc_61 @ 0x7e2d70
  updateGridItemSpecial(board = null) {
    if (typeof super.updateGridItemSpecial === "function") {
      super.updateGridItemSpecial(board);
    }
    const props = this._resolvePortalProps();
    const minInterval = Number(props.MinSpawnTime ?? props.SpawnIntervalMin ?? props.f32_100 ?? 2.5);
    const maxInterval = Number(props.MaxSpawnTime ?? props.SpawnIntervalMax ?? props.f32_104 ?? Math.max(minInterval, 4.5));
    const rngState = this.getMt19937RngState();
    const delay = this._samplePortalUniformDelay(minInterval, maxInterval, rngState);
    this.m_nextSpawnTime = this._getCurrentBoardTime(board) + delay;

    this.playGridItemDefaultAnim();
    this._setPortalAnimState(0);

    const portalType = String(
      props.PortalType ??
      props.PortalWindowTheme ??
      String(this.entityId ?? this.m_typeName ?? "").replace(/^zombieportal_(?:dangerroom_)?/, "")
    );
    return this._configurePortalWindowThemeLayers(this.m_animRig ?? this, portalType);
  }

  // sub_14a4210 @ 0x14a4210
  _samplePortalUniformDelay(minVal = 0.0, maxVal = 0.0, rngState = null) {
    const lo = Number(minVal) || 0.0;
    const hi = Number(maxVal) || lo;
    const span = Math.max(hi - lo, 0.0);
    if (span <= 0.0) return lo;
    let u = 0.5;
    if (rngState && typeof rngState.nextFloat === "function") {
      u = rngState.nextFloat();
    } else if (rngState && typeof rngState.nextUint32 === "function") {
      u = (rngState.nextUint32() >>> 0) * 2.3283064e-10;
    } else {
      // MT19937 uniform [Min..Max]
      u = Math.random();
    }
    return lo + span * u;
  }

  // sub_7e31e8 @ 0x7e31e8
  _setPortalAnimState(nextState) {
    const state = nextState | 0;
    if (this.m_portalState === state) return false;
    this.m_portalState = state;

    const props = this._resolvePortalProps();
    if (state === 1) {
      const openClip = String(props.OpenAnim ?? props.StartAnim ?? "spawn");
      this.m_entityFlags = (Number(this.m_entityFlags ?? 0) & ~1) >>> 0;
      const cb = typeof this.bindAnimCallbackDelegate === "function"
        ? this.bindAnimCallbackDelegate("onOpenAnimCompleted", () => this.onOpenAnimCompleted())
        : (() => this.onOpenAnimCompleted());
      return this.playAnimRigClipOnce(openClip, cb);
    }
    if (state === 2) {
      return this.playAnimRigClipOnce("idle");
    }
    if (state === 3) {
      const closeClip = String(props.CloseAnim ?? props.EndAnim ?? "die");
      const cb = typeof this.bindAnimCallbackDelegate === "function"
        ? this.bindAnimCallbackDelegate("onCloseAnimCompleted", () => this.onCloseAnimCompleted())
        : (() => this.onCloseAnimCompleted());
      return this.playAnimRigClipOnce(closeClip, cb);
    }
    return false;
  }

  onOpenAnimCompleted() {
    if (this.m_portalState === 1) {
      this._setPortalAnimState(2);
    }
  }

  onCloseAnimCompleted() {
    if (this.m_portalState === 3) {
      this.releaseEffectHandle?.(this);
      this.dead = true;
    }
  }

  // sub_7e374c @ 0x7e374c
  _configurePortalWindowThemeLayers(animRig = null, rawTheme = "") {
    const normalizedKey = String(rawTheme || "").toLowerCase().replace(/_\d+$/, "");
    const resolvedTheme = PORTAL_WINDOW_THEME_MAP[normalizedKey] || normalizedKey;
    this.m_activePortalWindowTheme = resolvedTheme;

    const allWindowThemes = new Set(Object.values(PORTAL_WINDOW_THEME_MAP));
    if (resolvedTheme) allWindowThemes.add(resolvedTheme);

    const hiddenLayers = [];
    for (const theme of allWindowThemes) {
      const layerName = `portal_window_${theme}`;
      const visible = theme === resolvedTheme;
      if (!visible) {
        hiddenLayers.push(layerName);
      }
      if (animRig && typeof animRig.setLayerVisible === "function") {
        animRig.setLayerVisible(layerName, visible);
      }
    }
    if (animRig && typeof animRig === "object") {
      animRig.m_hiddenPortalLayers = hiddenLayers;
    }
    return resolvedTheme;
  }

  // sub_7e3ec8 @ 0x7e3ec8
  _buildPortalSpawnQueue(board = null) {
    const props = this._resolvePortalProps();
    const entries = Array.isArray(props.ZombieTypes)
      ? props.ZombieTypes
      : (Array.isArray(props.Zombies) ? props.Zombies : []);
    const rawMethod = props.SpawnMethod ?? props.i32_128 ?? 0;
    const method = rawMethod === "NonRandomInOrder" || rawMethod === 1
      ? 1
      : (rawMethod === "NonRandomShuffled" || rawMethod === 2 ? 2 : 0);

    const queue = [];
    if (entries.length > 0) {
      if (method === 0) {
        const spawnCount = Math.max(0, Number(props.SpawnCount ?? props.ZombieCount ?? props.i32_120 ?? entries.length) | 0);
        const rng = this.getMt19937RngState();
        for (let i = 0; i < spawnCount; i += 1) {
          let totalWeight = 0;
          for (let j = 0; j < entries.length; j += 1) {
            const entry = entries[j];
            const w = typeof entry === "object" ? Number(entry.Weight ?? entry.Chance ?? 1) : 1;
            totalWeight += Math.max(w, 0);
          }
          const roll = this._samplePortalUniformDelay(0, totalWeight || entries.length, rng);
          let acc = 0;
          let picked = entries[entries.length - 1];
          for (let j = 0; j < entries.length; j += 1) {
            const entry = entries[j];
            const w = typeof entry === "object" ? Number(entry.Weight ?? entry.Chance ?? 1) : 1;
            acc += Math.max(w, 0);
            if (roll <= acc) {
              picked = entry;
              break;
            }
          }
          const typeName = typeof picked === "string" ? picked : String(picked?.ZombieType ?? picked?.TypeName ?? "");
          if (typeName) queue.push(typeName);
        }
      } else {
        const maxIdx = entries.length - 1;
        const startIdx = this.m_spawnStartIndexOverride === -1
          ? 0
          : Math.min(Math.max(this.m_spawnStartIndexOverride, 0), maxIdx);
        const endIdx = this.m_spawnEndIndexOverride === -1
          ? maxIdx
          : Math.min(Math.max(this.m_spawnEndIndexOverride, 0), maxIdx);
        for (let idx = startIdx; idx <= endIdx; idx += 1) {
          const item = entries[idx];
          const typeName = typeof item === "string" ? item : String(item?.ZombieType ?? item?.TypeName ?? "");
          if (typeName) queue.push(typeName);
        }
        if (method === 2 && queue.length > 1) {
          const rng = this.getMt19937RngState();
          for (let i = queue.length - 1; i > 0; i -= 1) {
            const j = Math.min(i, Math.floor(this._samplePortalUniformDelay(0, i + 1, rng)));
            const tmp = queue[i];
            queue[i] = queue[j];
            queue[j] = tmp;
          }
        }
      }
    }

    if (this.m_maxSpawnCountOverride !== -1 && queue.length > this.m_maxSpawnCountOverride) {
      queue.length = Math.max(0, this.m_maxSpawnCountOverride | 0);
    }
    this.m_spawnQueue = queue;
    this.getActiveBoard(board);
    return queue;
  }

  // sub_7e4b40 @ 0x7e4b40
  _spawnNextPortalZombie(board = null) {
    if (!Array.isArray(this.m_spawnQueue) || this.m_spawnQueue.length === 0) {
      if (this.m_portalState === 2) {
        this._setPortalAnimState(3);
      }
      return null;
    }

    const props = this._resolvePortalProps();
    const zombieTypeName = this.m_spawnQueue.shift();
    const activeBoard = this.getActiveBoard(board);
    const xOffset = Number(props.ZombieSpawnXOffset ?? props.SpawnXOffset ?? props.i32_124 ?? 0);
    const spawnX = Number(this.m_x ?? this.x ?? 0) + xOffset;
    const spawnRow = Number.isFinite(this.m_gridY) ? this.m_gridY : (this.row ?? 0);

    let spawnedZombie = null;
    if (activeBoard && typeof activeBoard.spawnZombieByType === "function") {
      spawnedZombie = activeBoard.spawnZombieByType(zombieTypeName, spawnX, spawnRow, 6);
    } else if (activeBoard && typeof activeBoard.addZombie === "function") {
      spawnedZombie = activeBoard.addZombie(zombieTypeName, spawnRow, spawnX);
    }

    if (spawnedZombie && typeof spawnedZombie === "object") {
      spawnedZombie.m_portalEntryProtectionUntil = this._getCurrentBoardTime(activeBoard) + 1.75;
      if (typeof spawnedZombie.setPosition === "function") {
        spawnedZombie.setPosition(spawnX, Number(this.m_y ?? this.y ?? (160 + spawnRow * 76 + 38)), 0);
      }
    }

    const minInterval = Number(props.MinSpawnTime ?? props.SpawnIntervalMin ?? props.f32_100 ?? 2.5);
    const maxInterval = Number(props.MaxSpawnTime ?? props.SpawnIntervalMax ?? props.f32_104 ?? Math.max(minInterval, 4.5));
    const rngState = this.getMt19937RngState();
    this.m_nextSpawnTime += this._samplePortalUniformDelay(minInterval, maxInterval, rngState);
    return spawnedZombie;
  }
}

RtClassRegistry.registerOopClass(
  "GridItemZombiePortal",
  GridItemZombiePortal,
  "GridItemAnimation",
  GridItemZombiePortal.binaryMetadata
);
export default GridItemZombiePortal;
