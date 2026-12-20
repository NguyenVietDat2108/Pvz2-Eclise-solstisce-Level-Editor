package com.facebook.ads.internal.dynamicloading;
// SourceFile: DynamicLoaderFallback.java from classes.dex
class DynamicLoaderFallback {
    private static final java.util.WeakHashMap sApiProxyToAdListenersMap;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback->sApiProxyToAdListenersMap:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.<init>():void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$100(java.lang.reflect.Method, java.lang.reflect.Method):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.equalsMethods(java.lang.reflect.Method, java.lang.reflect.Method):boolean
    }
    static access$200(java.lang.Object, java.util.Map):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.reportError(java.lang.Object, java.util.Map):boolean
    }
    static access$300():java.util.WeakHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback->sApiProxyToAdListenersMap:java.util.WeakHashMap
    }
    private static equalsMethodParams(java.lang.reflect.Method, java.lang.reflect.Method):boolean {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: java.lang.reflect.Method.getParameterTypes():java.lang.Class[]
        // invoke: java.lang.reflect.Method.getParameterTypes():java.lang.Class[]
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    private static equalsMethods(java.lang.reflect.Method, java.lang.reflect.Method):boolean {
        // registers=4, insnsUnits=42, instructions=23, tries=0
        // invoke: java.lang.reflect.Method.getDeclaringClass():java.lang.Class
        // invoke: java.lang.reflect.Method.getDeclaringClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.reflect.Method.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback.equalsMethodParams(java.lang.reflect.Method, java.lang.reflect.Method):boolean
    }
    static makeFallbackLoader():com.facebook.ads.internal.dynamicloading.DynamicLoader {
        // registers=16, insnsUnits=377, instructions=173, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoader
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoader
        // type-ref: com.facebook.ads.AdSize
        // type-ref: java.lang.String
        // type-ref: com.facebook.ads.internal.api.NativeAdBaseApi
        // type-ref: com.facebook.ads.internal.api.NativeAdBaseApi
        // type-ref: com.facebook.ads.NativeAdBase$NativeLoadAdConfig
        // type-ref: com.facebook.ads.internal.api.InterstitialAdApi
        // type-ref: com.facebook.ads.internal.api.InterstitialAdApi
        // type-ref: com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig
        // type-ref: com.facebook.ads.internal.api.RewardedVideoAdApi
        // type-ref: com.facebook.ads.internal.api.RewardedVideoAdApi
        // type-ref: com.facebook.ads.internal.api.AdViewApi
        // type-ref: com.facebook.ads.internal.api.AdViewApi
        // type-ref: com.facebook.ads.AdView$AdViewLoadConfigBuilder
        // type-ref: com.facebook.ads.AdView$AdViewLoadConfigBuilder
        // type-ref: com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder
        // type-ref: com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder
        // type-ref: com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
        // type-ref: com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
        // type-ref: com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
        // type-ref: com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback
        // type-ref: java.lang.Class[]
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoader
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.<init>(com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.mock(java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createInterstitialAd(android.content.Context, java.lang.String, com.facebook.ads.InterstitialAd):com.facebook.ads.internal.api.InterstitialAdApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createRewardedVideoAd(android.content.Context, java.lang.String, com.facebook.ads.RewardedVideoAd):com.facebook.ads.internal.api.RewardedVideoAdApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdViewApi(android.content.Context, java.lang.String, com.facebook.ads.AdSize, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdViewApi(android.content.Context, java.lang.String, java.lang.String, com.facebook.ads.internal.api.AdViewParentApi, com.facebook.ads.AdView):com.facebook.ads.internal.api.AdViewApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeAdApi(com.facebook.ads.NativeAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeAdApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeBannerAdApi(com.facebook.ads.NativeBannerAd, com.facebook.ads.internal.api.NativeAdBaseApi):com.facebook.ads.internal.api.NativeBannerAdApi
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.mock(java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.loadAd():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.loadAd(com.facebook.ads.NativeAdBase$NativeLoadAdConfig):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.api.NativeAdBaseApi.buildLoadAdConfig(com.facebook.ads.NativeAdBase):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.mock(java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.loadAd():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.loadAd(com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.api.InterstitialAdApi.buildLoadAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.mock(java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.loadAd():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.loadAd(com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.api.RewardedVideoAdApi.buildLoadAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.mock(java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.internal.api.AdViewApi.loadAd():void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.api.AdViewApi.loadAd(com.facebook.ads.AdView$AdViewLoadConfig):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.api.AdViewApi.buildLoadAdConfig():com.facebook.ads.AdView$AdViewLoadConfigBuilder
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.mock(java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.AdView$AdViewLoadConfigBuilder.withAdListener(com.facebook.ads.AdListener):com.facebook.ads.AdView$AdViewLoadConfigBuilder
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.mock(java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder.withAdListener(com.facebook.ads.NativeAdListener):com.facebook.ads.NativeAdBase$NativeAdLoadConfigBuilder
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.mock(java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder.withAdListener(com.facebook.ads.InterstitialAdListener):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.mock(java.lang.Class):java.lang.Object
        // invoke: com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder.withAdListener(com.facebook.ads.RewardedVideoAdListener):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$SimpleMethodCaptor.getLastMethod():java.lang.reflect.Method
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$1.<init>(java.util.List, java.util.Map, java.util.List, java.util.List, java.util.Map, java.util.List, java.util.List, java.lang.reflect.Method, java.lang.reflect.Method):void
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.reflect.Proxy.newProxyInstance(java.lang.ClassLoader, java.lang.Class[], java.lang.reflect.InvocationHandler):java.lang.Object
    }
    private static reportError(java.lang.Object, java.util.Map):boolean {
        // registers=5, insnsUnits=42, instructions=22, tries=0
        // type-ref: com.facebook.ads.AdListener
        // type-ref: com.facebook.ads.Ad
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$2
        // field-ref: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback->sApiProxyToAdListenersMap:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFallback$2.<init>(com.facebook.ads.AdListener, com.facebook.ads.Ad):void
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
}
