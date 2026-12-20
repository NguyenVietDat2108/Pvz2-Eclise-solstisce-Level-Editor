package com.vungle.warren;
// SourceFile: BaseAdConfig.java from classes2.dex
class BaseAdConfig {
    public static final int MUTED;
    private com.vungle.warren.AdConfig$AdSize adSize;
    protected int settings;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.vungle.warren.AdConfig$AdSize):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.BaseAdConfig->adSize:com.vungle.warren.AdConfig$AdSize
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.vungle.warren.BaseAdConfig):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.vungle.warren.BaseAdConfig->settings:int
        // invoke: com.vungle.warren.BaseAdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.BaseAdConfig.<init>(com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.BaseAdConfig.getSettings():int
    }
    public getAdSize():com.vungle.warren.AdConfig$AdSize {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.BaseAdConfig->adSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_DEFAULT:com.vungle.warren.AdConfig$AdSize
    }
    public getSettings():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.BaseAdConfig->settings:int
    }
    public setAdSize(com.vungle.warren.AdConfig$AdSize):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.BaseAdConfig->adSize:com.vungle.warren.AdConfig$AdSize
    }
    public setMuted(boolean):void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.vungle.warren.BaseAdConfig->settings:int
        // field-ref: com.vungle.warren.BaseAdConfig->settings:int
        // field-ref: com.vungle.warren.BaseAdConfig->settings:int
        // field-ref: com.vungle.warren.BaseAdConfig->settings:int
    }
}
