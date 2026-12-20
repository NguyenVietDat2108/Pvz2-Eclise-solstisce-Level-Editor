package com.vungle.warren;
// SourceFile: Banners.java from classes2.dex
public final class Banners {
    private static final java.lang.String TAG;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static access$000():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.Banners->TAG:java.lang.String
    }
    static access$100(java.lang.String, com.vungle.warren.PlayAdCallback, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.Banners.onPlaybackError(java.lang.String, com.vungle.warren.PlayAdCallback, int):void
    }
    public static canPlayAd(java.lang.String, com.vungle.warren.AdConfig$AdSize):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.vungle.warren.Banners.canPlayAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig$AdSize):boolean
    }
    public static canPlayAd(java.lang.String, java.lang.String, com.vungle.warren.AdConfig$AdSize):boolean {
        // registers=8, insnsUnits=98, instructions=49, tries=0
        // const-string: "Invalid Ad Size. Cannot check loaded status of non banner size placements."
        // const-string: "Context is null"
        // const-string: "PlacementId is null"
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.Banners$1
        // field-ref: com.vungle.warren.Banners->TAG:java.lang.String
        // field-ref: com.vungle.warren.Banners->TAG:java.lang.String
        // field-ref: com.vungle.warren.Banners->TAG:java.lang.String
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.vungle.warren.AdConfig$AdSize.isBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.Vungle.appContext():android.content.Context
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getApiExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Banners$1.<init>(android.content.Context, java.lang.String, java.lang.String, com.vungle.warren.AdConfig$AdSize):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
    }
    public static getBanner(java.lang.String, com.vungle.warren.AdConfig$AdSize, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleBanner {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.vungle.warren.BannerAdConfig
        // invoke: com.vungle.warren.BannerAdConfig.<init>(com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.Banners.getBanner(java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleBanner
    }
    public static getBanner(java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleBanner {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: com.vungle.warren.Banners.getBanner(java.lang.String, java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleBanner
    }
    public static getBanner(java.lang.String, java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.PlayAdCallback):com.vungle.warren.VungleBanner {
        // registers=20, insnsUnits=185, instructions=97, tries=0
        // const-string: "VungleBanner#getBanner"
        // const-string: "getBanner call invoked"
        // const-string: "Vungle is not initialized, returned VungleNativeAd = null"
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.Executors
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.utility.TimeoutProvider
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.RuntimeValues
        // type-ref: com.vungle.warren.VungleSettings
        // type-ref: com.vungle.warren.PlayAdCallbackWrapper
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.Banners$2
        // type-ref: android.util.Pair
        // type-ref: java.lang.Boolean
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.VungleBanner
        // field-ref: com.vungle.warren.Banners->TAG:java.lang.String
        // field-ref: com.vungle.warren.RuntimeValues->settings:java.util.concurrent.atomic.AtomicReference
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.vungle.warren.AdConfig$AdSize->VUNGLE_MREC:com.vungle.warren.AdConfig$AdSize
        // field-ref: android.util.Pair->second:java.lang.Object
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.Vungle.appContext():android.content.Context
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.Banners.onPlaybackError(java.lang.String, com.vungle.warren.PlayAdCallback, int):void
        // invoke: com.vungle.warren.BannerAdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.ServiceLocator.getInstance(android.content.Context):com.vungle.warren.ServiceLocator
        // invoke: com.vungle.warren.ServiceLocator.getService(java.lang.Class):java.lang.Object
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.vungle.warren.utility.Executors.getUIExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.PlayAdCallbackWrapper.<init>(java.util.concurrent.ExecutorService, com.vungle.warren.PlayAdCallback):void
        // invoke: com.vungle.warren.utility.Executors.getBackgroundExecutor():java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.Banners$2.<init>(java.lang.String, com.vungle.warren.PlayAdCallback, com.vungle.warren.ServiceLocator, com.vungle.warren.AdConfig$AdSize, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
        // invoke: com.vungle.warren.utility.TimeoutProvider.getTimeout():long
        // invoke: com.vungle.warren.persistence.FutureResult.get(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.vungle.warren.Banners.onPlaybackError(java.lang.String, com.vungle.warren.PlayAdCallback, int):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.vungle.warren.model.Placement.getAdRefreshDuration():int
        // invoke: com.vungle.warren.VungleSettings.getBannerRefreshDisabled():boolean
        // invoke: com.vungle.warren.AdMarkup.fromString(java.lang.String):com.vungle.warren.AdMarkup
        // invoke: com.vungle.warren.VungleBanner.<init>(android.content.Context, java.lang.String, com.vungle.warren.AdMarkup, int, com.vungle.warren.BannerAdConfig, com.vungle.warren.PlayAdCallback):void
    }
    public static loadBanner(java.lang.String, com.vungle.warren.AdConfig$AdSize, com.vungle.warren.LoadAdCallback):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.BannerAdConfig
        // invoke: com.vungle.warren.Banners.onLoadError(java.lang.String, com.vungle.warren.LoadAdCallback, int):void
        // invoke: com.vungle.warren.BannerAdConfig.<init>(com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.Banners.loadBanner(java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.LoadAdCallback):void
    }
    public static loadBanner(java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.LoadAdCallback):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.Banners.loadBanner(java.lang.String, java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.LoadAdCallback):void
    }
    public static loadBanner(java.lang.String, java.lang.String, com.vungle.warren.BannerAdConfig, com.vungle.warren.LoadAdCallback):void {
        // registers=6, insnsUnits=55, instructions=27, tries=0
        // const-string: "Banners#loadBanner"
        // const-string: "loadBanner API call invoked"
        // type-ref: com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.VungleLogger.debug(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.Vungle.appContext():android.content.Context
        // invoke: com.vungle.warren.Vungle.isInitialized():boolean
        // invoke: com.vungle.warren.AdConfig.<init>(com.vungle.warren.BaseAdConfig):void
        // invoke: com.vungle.warren.AdConfig.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.AdConfig$AdSize.isBannerAdSize(com.vungle.warren.AdConfig$AdSize):boolean
        // invoke: com.vungle.warren.Banners.onLoadError(java.lang.String, com.vungle.warren.LoadAdCallback, int):void
        // invoke: com.vungle.warren.AdMarkup.fromString(java.lang.String):com.vungle.warren.AdMarkup
        // invoke: com.vungle.warren.Vungle.loadAdInternal(java.lang.String, com.vungle.warren.AdMarkup, com.vungle.warren.AdConfig, com.vungle.warren.LoadAdCallback):void
        // invoke: com.vungle.warren.Banners.onLoadError(java.lang.String, com.vungle.warren.LoadAdCallback, int):void
    }
    private static onLoadError(java.lang.String, com.vungle.warren.LoadAdCallback, int):void {
        // registers=4, insnsUnits=37, instructions=16, tries=0
        // const-string: "Banner load error: "
        // const-string: "Banners#onLoadError"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.LoadAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
    private static onPlaybackError(java.lang.String, com.vungle.warren.PlayAdCallback, int):void {
        // registers=4, insnsUnits=37, instructions=16, tries=0
        // const-string: "Banner play error: "
        // const-string: "Banners#onPlaybackError"
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.PlayAdCallback.onError(java.lang.String, com.vungle.warren.error.VungleException):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.error.VungleException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
    }
}
