package com.unity3d.scar.adapter.v1950;
// SourceFile: ScarAdapter.java from classes2.dex
class ScarAdapter$1 implements java.lang.Runnable {
    final com.unity3d.scar.adapter.v1950.ScarAdapter this$0;
    final com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAd val$interstitialAd;
    final com.unity3d.scar.adapter.common.scarads.ScarAdMetadata val$scarAd;

    <init>(com.unity3d.scar.adapter.v1950.ScarAdapter, com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAd, com.unity3d.scar.adapter.common.scarads.ScarAdMetadata):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$1->this$0:com.unity3d.scar.adapter.v1950.ScarAdapter
        // field-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$1->val$interstitialAd:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAd
        // field-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$1->val$scarAd:com.unity3d.scar.adapter.common.scarads.ScarAdMetadata
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$1$1
        // field-ref: com.unity3d.scar.adapter.v1950.ScarAdapter$1->val$interstitialAd:com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAd
        // invoke: com.unity3d.scar.adapter.v1950.ScarAdapter$1$1.<init>(com.unity3d.scar.adapter.v1950.ScarAdapter$1):void
        // invoke: com.unity3d.scar.adapter.v1950.scarads.ScarInterstitialAd.loadAd(com.unity3d.scar.adapter.common.scarads.IScarLoadListener):void
    }
}
