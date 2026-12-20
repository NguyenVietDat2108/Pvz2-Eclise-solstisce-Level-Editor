/**
 * LibProperties extends GameObject
 * Hierarchy: LibProperties -> GameObject -> RtObject
 */
"use strict";

export class LibProperties extends GameObject {
    constructor() {
        super();
        this.VerticalScrollingEnabled = false;
        this.RemoveMagicianImmunities = false;
        this.RemoveHealerImmunities = false;
        this.PVineEffects = false;
        this.SpearmintUsesActionFrame = false;
        this.LawnZoom = 0.0;
        this.LawnOffsetX = 0.0;
        this.LawnOffsetY = 0.0;
        this.PlantTypeMap = [];
        this.ZombieTypeMap = [];
        this.GameFeatureMap = [];
        this.ZombieVariantList = [];
        this.PlantVariantList = [];
        this.GridVariantList = [];
        this.DinoVariantList = [];
        this.PianoList = [];
        this.EntityConditionLayers = [];
        this.DillEffectPosition = {"x": 0.0, "y": 0.0, "z": 0.0};
    }

}
