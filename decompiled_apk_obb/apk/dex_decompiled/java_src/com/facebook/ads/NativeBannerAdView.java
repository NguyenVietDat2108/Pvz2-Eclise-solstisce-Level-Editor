package com.facebook.ads;
// SourceFile: NativeBannerAdView.java from classes.dex
public class NativeBannerAdView {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static render(android.content.Context, com.facebook.ads.NativeBannerAd, com.facebook.ads.NativeBannerAdView$Type):android.view.View {
        // registers=5, insnsUnits=29, instructions=14, tries=0
        // const-string: "context must be not null"
        // const-string: "nativeBannerAd must be not null"
        // const-string: "type must be not null"
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeBannerAdViewApi():com.facebook.ads.internal.api.NativeBannerAdViewApi
        // invoke: com.facebook.ads.internal.api.NativeBannerAdViewApi.render(android.content.Context, com.facebook.ads.NativeBannerAd, com.facebook.ads.NativeBannerAdView$Type, com.facebook.ads.NativeAdViewAttributes):android.view.View
    }
    public static render(android.content.Context, com.facebook.ads.NativeBannerAd, com.facebook.ads.NativeBannerAdView$Type, com.facebook.ads.NativeAdViewAttributes):android.view.View {
        // registers=5, insnsUnits=28, instructions=13, tries=0
        // const-string: "context must be not null"
        // const-string: "nativeBannerAd must be not null"
        // const-string: "type must be not null"
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.util.common.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeBannerAdViewApi():com.facebook.ads.internal.api.NativeBannerAdViewApi
        // invoke: com.facebook.ads.internal.api.NativeBannerAdViewApi.render(android.content.Context, com.facebook.ads.NativeBannerAd, com.facebook.ads.NativeBannerAdView$Type, com.facebook.ads.NativeAdViewAttributes):android.view.View
    }
}
