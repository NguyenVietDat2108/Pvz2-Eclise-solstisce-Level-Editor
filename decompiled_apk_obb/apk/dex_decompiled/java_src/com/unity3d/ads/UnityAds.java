package com.unity3d.ads;
// SourceFile: UnityAds.java from classes2.dex
public final class UnityAds {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addListener(com.unity3d.ads.IUnityAdsListener):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.addListener(com.unity3d.ads.IUnityAdsListener):void
    }
    public static getDebugMode():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.getDebugMode():boolean
    }
    public static getListener():com.unity3d.ads.IUnityAdsListener {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.getListener():com.unity3d.ads.IUnityAdsListener
    }
    public static getPlacementState():com.unity3d.ads.UnityAds$PlacementState {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.getPlacementState():com.unity3d.ads.UnityAds$PlacementState
    }
    public static getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.getPlacementState(java.lang.String):com.unity3d.ads.UnityAds$PlacementState
    }
    public static getToken():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.getToken():java.lang.String
    }
    public static getVersion():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.getVersion():java.lang.String
    }
    public static initialize(android.app.Activity, java.lang.String):void {
        // registers=8, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.ads.UnityAds.initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=9, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.ads.UnityAds.initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener):void {
        // registers=9, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.ads.UnityAds.initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean):void {
        // registers=10, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.ads.UnityAds.initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.ads.UnityAds.initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    private static initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=12, insnsUnits=40, instructions=21, tries=0
        // const-string: "Error while initializing Unity Ads: null activity, halting Unity Ads init"
        // const-string: "Error while initializing Unity Ads: null activity"
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsError->INITIALIZE_FAILED:com.unity3d.ads.UnityAds$UnityAdsError
        // field-ref: com.unity3d.ads.UnityAds$UnityAdsInitializationError->INVALID_ARGUMENT:com.unity3d.ads.UnityAds$UnityAdsInitializationError
        // invoke: com.unity3d.services.core.log.DeviceLog.entered():void
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
        // invoke: com.unity3d.ads.IUnityAdsListener.onUnityAdsError(com.unity3d.ads.UnityAds$UnityAdsError, java.lang.String):void
        // invoke: com.unity3d.ads.IUnityAdsInitializationListener.onInitializationFailed(com.unity3d.ads.UnityAds$UnityAdsInitializationError, java.lang.String):void
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.app.Activity, java.lang.String, boolean):void {
        // registers=9, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.ads.UnityAds.initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.app.Activity, java.lang.String, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=10, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.ads.UnityAds.initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.app.Activity, java.lang.String, boolean, boolean):void {
        // registers=10, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.ads.UnityAds.initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.app.Activity, java.lang.String, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.ads.UnityAds.initialize(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.content.Context, java.lang.String):void {
        // registers=8, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=9, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.content.Context, java.lang.String, boolean):void {
        // registers=9, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.content.Context, java.lang.String, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=10, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.content.Context, java.lang.String, boolean, boolean):void {
        // registers=10, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static initialize(android.content.Context, java.lang.String, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.initialize(android.content.Context, java.lang.String, com.unity3d.ads.IUnityAdsListener, boolean, boolean, com.unity3d.ads.IUnityAdsInitializationListener):void
    }
    public static isInitialized():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.UnityServices.isInitialized():boolean
    }
    public static isReady():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isReady():boolean
    }
    public static isReady(java.lang.String):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isReady(java.lang.String):boolean
    }
    public static isSupported():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.isSupported():boolean
    }
    public static load(java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.ads.UnityAds$1
        // invoke: com.unity3d.ads.UnityAds$1.<init>():void
        // invoke: com.unity3d.ads.UnityAds.load(java.lang.String, com.unity3d.ads.IUnityAdsLoadListener):void
    }
    public static load(java.lang.String, com.unity3d.ads.IUnityAdsLoadListener):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.unity3d.ads.UnityAdsLoadOptions
        // invoke: com.unity3d.ads.UnityAdsLoadOptions.<init>():void
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.load(java.lang.String, com.unity3d.ads.UnityAdsLoadOptions, com.unity3d.ads.IUnityAdsLoadListener):void
    }
    public static load(java.lang.String, com.unity3d.ads.UnityAdsLoadOptions, com.unity3d.ads.IUnityAdsLoadListener):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.load(java.lang.String, com.unity3d.ads.UnityAdsLoadOptions, com.unity3d.ads.IUnityAdsLoadListener):void
    }
    public static removeListener(com.unity3d.ads.IUnityAdsListener):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.removeListener(com.unity3d.ads.IUnityAdsListener):void
    }
    public static setDebugMode(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.setDebugMode(boolean):void
    }
    public static setListener(com.unity3d.ads.IUnityAdsListener):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.setListener(com.unity3d.ads.IUnityAdsListener):void
    }
    public static show(android.app.Activity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.show(android.app.Activity):void
    }
    public static show(android.app.Activity, java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.show(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsShowListener):void
    }
    public static show(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsShowListener):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.show(android.app.Activity, java.lang.String, com.unity3d.ads.IUnityAdsShowListener):void
    }
    public static show(android.app.Activity, java.lang.String, com.unity3d.ads.UnityAdsShowOptions):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.show(android.app.Activity, java.lang.String, com.unity3d.ads.UnityAdsShowOptions, com.unity3d.ads.IUnityAdsShowListener):void
    }
    public static show(android.app.Activity, java.lang.String, com.unity3d.ads.UnityAdsShowOptions, com.unity3d.ads.IUnityAdsShowListener):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.unity3d.services.ads.UnityAdsImplementation.show(android.app.Activity, java.lang.String, com.unity3d.ads.UnityAdsShowOptions, com.unity3d.ads.IUnityAdsShowListener):void
    }
}
