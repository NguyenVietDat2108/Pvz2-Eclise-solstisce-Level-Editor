package com.ironsource.adapters.vungle;
// SourceFile: VungleBannerListener.java from classes2.dex
public class VungleBannerListener implements com.vungle.warren.LoadAdCallback, com.vungle.warren.PlayAdCallback {
    private com.ironsource.adapters.vungle.VungleBannerListener$BannerListener mListener;

    <init>(com.ironsource.adapters.vungle.VungleBannerListener$BannerListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleBannerListener->mListener:com.ironsource.adapters.vungle.VungleBannerListener$BannerListener
        // invoke: java.lang.Object.<init>():void
    }
    public creativeId(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdClick(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleBannerListener->mListener:com.ironsource.adapters.vungle.VungleBannerListener$BannerListener
        // invoke: com.ironsource.adapters.vungle.VungleBannerListener$BannerListener.onBannerClick(java.lang.String):void
    }
    public onAdEnd(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdEnd(java.lang.String, boolean, boolean):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onAdLeftApplication(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleBannerListener->mListener:com.ironsource.adapters.vungle.VungleBannerListener$BannerListener
        // invoke: com.ironsource.adapters.vungle.VungleBannerListener$BannerListener.onBannerLeftApplication(java.lang.String):void
    }
    public onAdLoad(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleBannerListener->mListener:com.ironsource.adapters.vungle.VungleBannerListener$BannerListener
        // invoke: com.ironsource.adapters.vungle.VungleBannerListener$BannerListener.onBannerLoadSuccess(java.lang.String):void
    }
    public onAdRewarded(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdStart(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onAdViewed(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleBannerListener->mListener:com.ironsource.adapters.vungle.VungleBannerListener$BannerListener
        // invoke: com.ironsource.adapters.vungle.VungleBannerListener$BannerListener.onBannerAdViewed(java.lang.String):void
    }
    public onError(java.lang.String, com.vungle.warren.error.VungleException):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleBannerListener->mListener:com.ironsource.adapters.vungle.VungleBannerListener$BannerListener
        // invoke: com.ironsource.adapters.vungle.VungleBannerListener$BannerListener.onBannerError(java.lang.String, com.vungle.warren.error.VungleException):void
    }
}
