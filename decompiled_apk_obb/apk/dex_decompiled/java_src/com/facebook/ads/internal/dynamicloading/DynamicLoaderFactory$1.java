package com.facebook.ads.internal.dynamicloading;
// SourceFile: DynamicLoaderFactory.java from classes.dex
class DynamicLoaderFactory$1 implements java.lang.Runnable {
    final android.content.Context val$context;
    final boolean val$fromContentProvider;
    final com.facebook.ads.AudienceNetworkAds$InitListener val$initListener;
    final com.facebook.ads.internal.settings.MultithreadedBundleWrapper val$initSettings;

    <init>(android.content.Context, boolean, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$context:android.content.Context
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$fromContentProvider:boolean
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$initSettings:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$initListener:com.facebook.ads.AudienceNetworkAds$InitListener
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=11, insnsUnits=84, instructions=48, tries=3
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$context:android.content.Context
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$context:android.content.Context
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$fromContentProvider:boolean
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$context:android.content.Context
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$context:android.content.Context
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$fromContentProvider:boolean
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$initSettings:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory$1->val$initListener:com.facebook.ads.AudienceNetworkAds$InitListener
        // invoke: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener.registerActivityCallbacks(android.content.Context):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.access$000(android.content.Context, boolean):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.access$100(java.lang.Throwable):java.lang.String
        // invoke: com.facebook.ads.internal.dynamicloading.DexLoadErrorReporter.reportDexLoadingIssue(android.content.Context, java.lang.String, double):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.setFallbackMode(boolean):void
        // invoke: android.os.SystemClock.sleep(long):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.access$200(android.content.Context, com.facebook.ads.internal.dynamicloading.DynamicLoader, java.lang.Throwable, boolean, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.access$300():java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
}
