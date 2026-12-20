package com.ironsource.adapters.vungle;
// SourceFile: VungleAdapter.java from classes2.dex
class VungleAdapter$2 implements java.lang.Runnable {
    final com.ironsource.adapters.vungle.VungleAdapter this$0;
    final java.lang.String val$placementId;

    <init>(com.ironsource.adapters.vungle.VungleAdapter, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$2->this$0:com.ironsource.adapters.vungle.VungleAdapter
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$2->val$placementId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=31, instructions=15, tries=0
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$2->val$placementId:java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$2->val$placementId:java.lang.String
        // field-ref: com.ironsource.adapters.vungle.VungleAdapter$2->this$0:com.ironsource.adapters.vungle.VungleAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getBannerAdView(java.lang.String):com.vungle.warren.VungleBanner
        // invoke: com.vungle.warren.VungleBanner.destroyAd():void
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.getInstance():com.ironsource.adapters.vungle.VungleSingletonAdapter
        // invoke: com.ironsource.adapters.vungle.VungleSingletonAdapter.removeBannerAdView(java.lang.String):void
        // invoke: com.ironsource.adapters.vungle.VungleAdapter.access$102(com.ironsource.adapters.vungle.VungleAdapter, com.ironsource.mediationsdk.ISBannerSize):com.ironsource.mediationsdk.ISBannerSize
    }
}
