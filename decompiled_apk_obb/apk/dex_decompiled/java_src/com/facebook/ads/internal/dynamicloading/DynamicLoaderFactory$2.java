package com.facebook.ads.internal.dynamicloading;
// SourceFile: DynamicLoaderFactory.java from classes.dex
class DynamicLoaderFactory$2 implements java.lang.Runnable {
    final java.lang.Throwable val$dexLoadThrowable;
    final com.facebook.ads.AudienceNetworkAds$InitListener val$initListener;

    <init>(com.facebook.ads.AudienceNetworkAds$InitListener, java.lang.Throwable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$2->val$initListener:com.facebook.ads.AudienceNetworkAds$InitListener
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$2->val$dexLoadThrowable:java.lang.Throwable
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$2->val$initListener:com.facebook.ads.AudienceNetworkAds$InitListener
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$2->val$dexLoadThrowable:java.lang.Throwable
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.access$400(java.lang.Throwable):com.facebook.ads.AudienceNetworkAds$InitResult
        // invoke: com.facebook.ads.AudienceNetworkAds$InitListener.onInitialized(com.facebook.ads.AudienceNetworkAds$InitResult):void
    }
}
