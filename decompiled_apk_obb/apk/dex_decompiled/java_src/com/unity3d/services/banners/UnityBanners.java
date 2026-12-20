package com.unity3d.services.banners;
// SourceFile: UnityBanners.java from classes2.dex
public final class UnityBanners {
    private static com.unity3d.services.banners.UnityBanners instance;
    private com.unity3d.services.banners.IUnityBannerListener _bannerListener;
    private com.unity3d.services.banners.view.BannerPosition _currentBannerPosition;
    private com.unity3d.services.banners.UnityBanners$BannerWrapper _currentBannerWrapper;

    private <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerPosition->NONE:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.UnityBanners->_currentBannerPosition:com.unity3d.services.banners.view.BannerPosition
        // invoke: java.lang.Object.<init>():void
    }
    private _destroy():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners->_currentBannerWrapper:com.unity3d.services.banners.UnityBanners$BannerWrapper
        // field-ref: com.unity3d.services.banners.UnityBanners->_currentBannerWrapper:com.unity3d.services.banners.UnityBanners$BannerWrapper
        // invoke: com.unity3d.services.banners.UnityBanners$BannerWrapper.destroy():void
    }
    private _loadBanner(android.app.Activity, java.lang.String):void {
        // registers=7, insnsUnits=48, instructions=21, tries=0
        // const-string: "A Banner is already in use, please call destroy before loading another banner!"
        // type-ref: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView
        // type-ref: com.unity3d.services.banners.UnityBannerSize
        // type-ref: com.unity3d.services.banners.UnityBanners$BannerWrapper
        // type-ref: com.unity3d.services.banners.UnityBanners$1
        // field-ref: com.unity3d.services.banners.UnityBanners->_currentBannerWrapper:com.unity3d.services.banners.UnityBanners$BannerWrapper
        // field-ref: com.unity3d.services.banners.UnityBanners->_currentBannerPosition:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.UnityBanners->_currentBannerWrapper:com.unity3d.services.banners.UnityBanners$BannerWrapper
        // invoke: com.unity3d.services.banners.UnityBannerSize.<init>(int, int):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.<init>(com.unity3d.services.banners.UnityBanners, android.app.Activity, java.lang.String, com.unity3d.services.banners.UnityBannerSize):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerWrapper.<init>(com.unity3d.services.banners.UnityBanners, android.content.Context, com.unity3d.services.banners.UnityBanners$BannerAdRefreshView):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerWrapper.setBannerPosition(com.unity3d.services.banners.view.BannerPosition):void
        // invoke: com.unity3d.services.banners.UnityBanners$1.<init>(com.unity3d.services.banners.UnityBanners, com.unity3d.services.banners.UnityBanners, com.unity3d.services.banners.UnityBanners$BannerWrapper):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.setListener(com.unity3d.services.banners.BannerView$IListener):void
        // invoke: com.unity3d.services.banners.UnityBanners$BannerAdRefreshView.load():void
        // invoke: com.unity3d.services.banners.UnityBanners.sendError(java.lang.String):void
    }
    static access$000(com.unity3d.services.banners.UnityBanners):com.unity3d.services.banners.IUnityBannerListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners->_bannerListener:com.unity3d.services.banners.IUnityBannerListener
    }
    public static destroy():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.banners.UnityBanners.getInstance():com.unity3d.services.banners.UnityBanners
        // invoke: com.unity3d.services.banners.UnityBanners._destroy():void
    }
    public static getBannerListener():com.unity3d.services.banners.IUnityBannerListener {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners->_bannerListener:com.unity3d.services.banners.IUnityBannerListener
        // invoke: com.unity3d.services.banners.UnityBanners.getInstance():com.unity3d.services.banners.UnityBanners
    }
    private static getInstance():com.unity3d.services.banners.UnityBanners {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners->instance:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners->instance:com.unity3d.services.banners.UnityBanners
        // field-ref: com.unity3d.services.banners.UnityBanners->instance:com.unity3d.services.banners.UnityBanners
        // invoke: com.unity3d.services.banners.UnityBanners.<init>():void
    }
    public static loadBanner(android.app.Activity):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.unity3d.services.ads.placement.Placement.getDefaultBannerPlacement():java.lang.String
        // invoke: com.unity3d.services.banners.UnityBanners.loadBanner(android.app.Activity, java.lang.String):void
    }
    public static loadBanner(android.app.Activity, java.lang.String):void {
        // registers=3, insnsUnits=69, instructions=31, tries=0
        // const-string: "Unity Ads is not supported on this device."
        // const-string: "UnityAds is not initialized."
        // const-string: "Banner placement "
        // const-string: " is not ready"
        // type-ref: java.lang.StringBuilder
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: com.unity3d.ads.UnityAds.isSupported():boolean
        // invoke: com.unity3d.services.banners.UnityBanners.sendError(java.lang.String):void
        // invoke: com.unity3d.ads.UnityAds.isInitialized():boolean
        // invoke: com.unity3d.services.banners.UnityBanners.sendError(java.lang.String):void
        // invoke: com.unity3d.ads.UnityAds.isReady(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.banners.UnityBanners.sendError(java.lang.String):void
        // invoke: com.unity3d.services.core.properties.ClientProperties.setActivity(android.app.Activity):void
        // invoke: com.unity3d.services.banners.UnityBanners.getInstance():com.unity3d.services.banners.UnityBanners
        // invoke: com.unity3d.services.banners.UnityBanners._loadBanner(android.app.Activity, java.lang.String):void
    }
    private static sendError(java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.services.banners.UnityBanners$2
        // invoke: com.unity3d.services.banners.UnityBanners$2.<init>(java.lang.String):void
        // invoke: com.unity3d.services.core.misc.Utilities.runOnUiThread(java.lang.Runnable):void
    }
    public static setBannerListener(com.unity3d.services.banners.IUnityBannerListener):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners->_bannerListener:com.unity3d.services.banners.IUnityBannerListener
        // invoke: com.unity3d.services.banners.UnityBanners.getInstance():com.unity3d.services.banners.UnityBanners
    }
    public static setBannerPosition(com.unity3d.services.banners.view.BannerPosition):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.UnityBanners->_currentBannerPosition:com.unity3d.services.banners.view.BannerPosition
        // invoke: com.unity3d.services.banners.UnityBanners.getInstance():com.unity3d.services.banners.UnityBanners
    }
}
