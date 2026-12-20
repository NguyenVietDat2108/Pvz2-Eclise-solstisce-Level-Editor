package com.vungle.warren;
// SourceFile: AdConfig.java from classes2.dex
public class AdConfig extends com.vungle.warren.BaseAdConfig {
    public static final int AUTO_ROTATE;
    public static final int IMMEDIATE_BACK;
    public static final int IMMERSIVE;
    public static final int LANDSCAPE;
    public static final int MATCH_VIDEO;
    public static final int PORTRAIT;
    public static final int TRANSITION_ANIMATE;
    private int adOrientation;
    private int ordinal;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdConfig->adOrientation:int
        // invoke: com.vungle.warren.BaseAdConfig.<init>():void
    }
    public <init>(com.vungle.warren.AdConfig$AdSize):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdConfig->adOrientation:int
        // invoke: com.vungle.warren.BaseAdConfig.<init>(com.vungle.warren.AdConfig$AdSize):void
    }
    public <init>(com.vungle.warren.BaseAdConfig):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdConfig->adOrientation:int
        // invoke: com.vungle.warren.BaseAdConfig.<init>(com.vungle.warren.BaseAdConfig):void
    }
    public getAdOrientation():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdConfig->adOrientation:int
    }
    public getAdSize():com.vungle.warren.AdConfig$AdSize {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.BaseAdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
    }
    public getOrdinal():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdConfig->ordinal:int
    }
    public getSettings():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.BaseAdConfig.getSettings():int
    }
    public setAdOrientation(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdConfig->adOrientation:int
    }
    public setAdSize(com.vungle.warren.AdConfig$AdSize):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.BaseAdConfig.setAdSize(com.vungle.warren.AdConfig$AdSize):void
    }
    public setBackButtonImmediatelyEnabled(boolean):void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.vungle.warren.AdConfig->settings:int
        // field-ref: com.vungle.warren.AdConfig->settings:int
        // field-ref: com.vungle.warren.AdConfig->settings:int
        // field-ref: com.vungle.warren.AdConfig->settings:int
    }
    public setImmersiveMode(boolean):void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.vungle.warren.AdConfig->settings:int
        // field-ref: com.vungle.warren.AdConfig->settings:int
        // field-ref: com.vungle.warren.AdConfig->settings:int
        // field-ref: com.vungle.warren.AdConfig->settings:int
    }
    public setMuted(boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.BaseAdConfig.setMuted(boolean):void
    }
    public setOrdinal(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdConfig->ordinal:int
    }
    public setTransitionAnimationEnabled(boolean):void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.vungle.warren.AdConfig->settings:int
        // field-ref: com.vungle.warren.AdConfig->settings:int
        // field-ref: com.vungle.warren.AdConfig->settings:int
        // field-ref: com.vungle.warren.AdConfig->settings:int
    }
}
