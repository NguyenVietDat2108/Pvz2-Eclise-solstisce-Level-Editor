/**
 * VictoryOutroProperties extends OutroModuleProperties
 * Hierarchy: VictoryOutroProperties -> OutroModuleProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class VictoryOutroProperties extends OutroModuleProperties {
    constructor() {
        super();
        this.FlagSpawnTime = 1.0;
        this.BaseCoinAwardValue = 0;
        this.CoinsPerMower = 5;
        this.CoinShowerStartTime = 1.0;
        this.CoinShowerDuration = 0.25;
        this.CoinShowerDelayBetweenMowers = 0.1;
        this.AdditionalEndingDelay = 1.0;
        this.CoinInitialHeight = 40.0;
        this.CoinCollectTime = 0.3;
        this.BoardFadeTime = 1.0;
    }

    getRtClass() {
        if (!VictoryOutroProperties._cachedRtClass) {
            VictoryOutroProperties._cachedRtClass = RtClass.create("VictoryOutroProperties", OutroModuleProperties.getStaticClass());
            VictoryOutroProperties.registerReflection();
        }
        return VictoryOutroProperties._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    drawModuleBackground() {
        if (!VictoryOutroModule._cachedRtClass) {
            VictoryOutroModule._cachedRtClass = RtClass.create("VictoryOutroModule", OutroModuleProperties.getStaticClass());
            VictoryOutroModule.registerReflection();
        }
        return VictoryOutroModule._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VictoryOutroProperties", 168);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("VictoryOutroModule", 0);
        }
    }

    static getStaticClass() {
        if (!OutroModuleProperties._cachedRtClass) {
            OutroModuleProperties._cachedRtClass = RtClass.create("OutroModuleProperties", OutroModuleProperties.getStaticClass());
            OutroModuleProperties.registerReflection();
        }
        return OutroModuleProperties._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("OutroModuleProperties", 128);
        }
    }

}
