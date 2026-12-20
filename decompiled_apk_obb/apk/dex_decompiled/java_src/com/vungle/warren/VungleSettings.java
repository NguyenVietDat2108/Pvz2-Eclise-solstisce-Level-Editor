package com.vungle.warren;
// SourceFile: VungleSettings.java from classes2.dex
public final class VungleSettings {
    private static final long MEGABYTE;
    private final boolean androidIdOptedOut;
    private final boolean disableRefresh;
    private final long maximumStorageForCleverCache;
    private final long minimumSpaceForAd;
    private final long minimumSpaceForInit;

    private <init>(com.vungle.warren.VungleSettings$Builder):void {
        // registers=4, insnsUnits=34, instructions=17, tries=0
        // field-ref: com.vungle.warren.VungleSettings->minimumSpaceForAd:long
        // field-ref: com.vungle.warren.VungleSettings->minimumSpaceForInit:long
        // field-ref: com.vungle.warren.VungleSettings->androidIdOptedOut:boolean
        // field-ref: com.vungle.warren.VungleSettings->disableRefresh:boolean
        // field-ref: com.vungle.warren.VungleSettings->maximumStorageForCleverCache:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.vungle.warren.VungleSettings$Builder.access$100(com.vungle.warren.VungleSettings$Builder):long
        // invoke: com.vungle.warren.VungleSettings$Builder.access$200(com.vungle.warren.VungleSettings$Builder):long
        // invoke: com.vungle.warren.VungleSettings$Builder.access$300(com.vungle.warren.VungleSettings$Builder):boolean
        // invoke: com.vungle.warren.VungleSettings$Builder.access$400(com.vungle.warren.VungleSettings$Builder):boolean
        // invoke: com.vungle.warren.VungleSettings$Builder.access$500(com.vungle.warren.VungleSettings$Builder):long
    }
    <init>(com.vungle.warren.VungleSettings$Builder, com.vungle.warren.VungleSettings$1):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.VungleSettings.<init>(com.vungle.warren.VungleSettings$Builder):void
    }
    public getAndroidIdOptOut():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings->androidIdOptedOut:boolean
    }
    public getBannerRefreshDisabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings->disableRefresh:boolean
    }
    public getMaximumStorageForCleverCache():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings->maximumStorageForCleverCache:long
    }
    public getMinimumSpaceForAd():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings->minimumSpaceForAd:long
    }
    public getMinimumSpaceForInit():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.VungleSettings->minimumSpaceForInit:long
    }
}
