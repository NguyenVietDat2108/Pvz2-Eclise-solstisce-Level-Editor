package com.facebook.ads.internal.dynamicloading;
// SourceFile: DynamicLoaderFallback.java from classes.dex
class DynamicLoaderFallback$2 implements java.lang.Runnable {
    final com.facebook.ads.Ad val$ad;
    final com.facebook.ads.AdListener val$adListener;

    <init>(com.facebook.ads.AdListener, com.facebook.ads.Ad):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$2->val$adListener:com.facebook.ads.AdListener
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$2->val$ad:com.facebook.ads.Ad
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // const-string: "Can't load Audience Network Dex. Please, check that audience_network.dex is inside of assets folder."
        // type-ref: com.facebook.ads.AdError
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$2->val$adListener:com.facebook.ads.AdListener
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$2->val$ad:com.facebook.ads.Ad
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.AdListener.onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void
    }
}
