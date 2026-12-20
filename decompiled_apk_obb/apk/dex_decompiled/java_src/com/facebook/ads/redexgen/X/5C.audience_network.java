package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5C implements com.facebook.ads.internal.api.AudienceNetworkAdsApi {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final getAdFormatForPlacement(java.lang.String):int {
        // registers=4, insnsUnits=9, instructions=6, tries=0
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
    }
    public final initialize(android.content.Context, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener):void {
        // registers=7, insnsUnits=33, instructions=18, tries=1
        // type-ref: com.facebook.ads.redexgen.X.5B
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.5B.<init>(com.facebook.ads.redexgen.X.5C):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.getInitApi():com.facebook.ads.internal.api.InitApi
        // invoke: com.facebook.ads.internal.api.InitApi.initialize(android.content.Context, com.facebook.ads.internal.settings.MultithreadedBundleWrapper, com.facebook.ads.AudienceNetworkAds$InitListener, int):void
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
    public final isInitialized():boolean {
        // registers=4, insnsUnits=30, instructions=18, tries=1
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.getDynamicLoader():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.getInitApi():com.facebook.ads.internal.api.InitApi
        // invoke: com.facebook.ads.internal.api.InitApi.isInitialized():boolean
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
    public final onContentProviderCreated(android.content.Context):void {
        // registers=4, insnsUnits=25, instructions=14, tries=1
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.getInitApi():com.facebook.ads.internal.api.InitApi
        // invoke: com.facebook.ads.internal.api.InitApi.onContentProviderCreated(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
}
