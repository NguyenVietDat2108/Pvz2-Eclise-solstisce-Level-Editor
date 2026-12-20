package com.vungle.warren;
// SourceFile: VungleSettings.java from classes2.dex
public class VungleSettings$Builder {
    private boolean androidIdOptedOut;
    private boolean disableRefresh;
    private long maximumStorageForCleverCache;
    private long minimumSpaceForAd;
    private long minimumSpaceForInit;

    public <init>():void {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->minimumSpaceForInit:long
        // field-ref: com.vungle.warren.VungleSettings$Builder->minimumSpaceForAd:long
        // field-ref: com.vungle.warren.VungleSettings$Builder->maximumStorageForCleverCache:long
        // invoke: java.lang.Object.<init>():void
    }
    static access$100(com.vungle.warren.VungleSettings$Builder):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->minimumSpaceForAd:long
    }
    static access$200(com.vungle.warren.VungleSettings$Builder):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->minimumSpaceForInit:long
    }
    static access$300(com.vungle.warren.VungleSettings$Builder):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->androidIdOptedOut:boolean
    }
    static access$400(com.vungle.warren.VungleSettings$Builder):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->disableRefresh:boolean
    }
    static access$500(com.vungle.warren.VungleSettings$Builder):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->maximumStorageForCleverCache:long
    }
    public build():com.vungle.warren.VungleSettings {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.VungleSettings
        // invoke: com.vungle.warren.VungleSettings.<init>(com.vungle.warren.VungleSettings$Builder, com.vungle.warren.VungleSettings$1):void
    }
    public disableBannerRefresh():com.vungle.warren.VungleSettings$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->disableRefresh:boolean
    }
    public setAndroidIdOptOut(boolean):com.vungle.warren.VungleSettings$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->androidIdOptedOut:boolean
    }
    public setMaximumStorageForCleverCache(long):com.vungle.warren.VungleSettings$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->maximumStorageForCleverCache:long
    }
    public setMinimumSpaceForAd(long):com.vungle.warren.VungleSettings$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->minimumSpaceForAd:long
    }
    public setMinimumSpaceForInit(long):com.vungle.warren.VungleSettings$Builder {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings$Builder->minimumSpaceForInit:long
    }
}
