package com.facebook.ads.internal.settings;
// SourceFile: AdInternalSettings.java from classes.dex
public class AdInternalSettings {
    private static final java.lang.String BOOL_AUTOPLAY_ON_MOBILE_KEY;
    private static final java.lang.String BOOL_DEBUGGER_STATE_KEY;
    private static final java.lang.String BOOL_DEBUG_BUILD_KEY;
    private static final java.lang.String BOOL_EXPLICIT_TEST_MODE_KEY;
    public static final java.lang.String BOOL_MIXED_AUDIENCE_KEY;
    private static final java.lang.String BOOL_VIDEO_AUTOPLAY_KEY;
    private static final java.lang.String BOOL_VISIBLE_ANIMATION_KEY;
    public static final java.lang.String DATA_PROCESSING_OPTIONS_COUNTRY_KEY;
    public static final java.lang.String DATA_PROCESSING_OPTIONS_KEY;
    public static final java.lang.String DATA_PROCESSING_OPTIONS_STATE_KEY;
    private static final java.lang.String LIST_TEST_DEVICES_KEY;
    public static final java.lang.String SRL_INTEGRATION_ERROR_MODE_KEY;
    private static final java.lang.String STR_MEDIATION_SERVICE_KEY;
    private static final java.lang.String STR_URL_PREFIX_KEY;
    public static final java.lang.String TEST_AD_TYPE_KEY;
    public static final java.util.concurrent.atomic.AtomicBoolean sDataProcessingOptionsUpdate;
    public static final com.facebook.ads.internal.settings.MultithreadedBundleWrapper sSettingsBundle;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sDataProcessingOptionsUpdate:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addTestDevice(java.lang.String):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.getTestDevicesList():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public static addTestDevices(java.util.Collection):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.getTestDevicesList():java.util.ArrayList
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    public static clearTestDevices():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.getTestDevicesList():java.util.ArrayList
        // invoke: java.util.ArrayList.clear():void
    }
    public static getMediationService():java.lang.String {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // const-string: "STR_MEDIATION_SERVICE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public static getTestDevicesList():java.util.ArrayList {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // const-string: "LIST_TEST_DEVICES_KEY"
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getStringArrayList(java.lang.String):java.util.ArrayList
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putStringArrayList(java.lang.String, java.util.ArrayList):void
    }
    public static getUrlPrefix():java.lang.String {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // const-string: "STR_URL_PREFIX_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public static isDebugBuild():boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // const-string: "BOOL_DEBUG_BUILD_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getBoolean(java.lang.String, boolean):boolean
    }
    public static isDebuggerOn():boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // const-string: "BOOL_DEBUGGER_STATE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getBoolean(java.lang.String, boolean):boolean
    }
    public static isExplicitTestMode():boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // const-string: "BOOL_EXPLICIT_TEST_MODE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getBoolean(java.lang.String, boolean):boolean
    }
    public static isTestMode(android.content.Context):boolean {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdSettingsApi():com.facebook.ads.internal.api.AdSettingsApi
        // invoke: com.facebook.ads.internal.api.AdSettingsApi.isTestMode(android.content.Context):boolean
    }
    public static isVideoAutoplay():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // const-string: "BOOL_VIDEO_AUTOPLAY_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getBoolean(java.lang.String):boolean
    }
    public static isVideoAutoplayOnMobile():boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // const-string: "BOOL_AUTOPLAY_ON_MOBILE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getBoolean(java.lang.String, boolean):boolean
    }
    public static isVisibleAnimation():boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // const-string: "BOOL_VISIBLE_ANIMATION_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getBoolean(java.lang.String, boolean):boolean
    }
    public static setDataProcessingOptions(java.lang.String[], java.lang.Integer, java.lang.Integer):void {
        // registers=6, insnsUnits=29, instructions=16, tries=1
        // const-string: "DATA_PROCESSING_OPTIONS_KEY"
        // const-string: "DATA_PROCESSING_OPTIONS_COUNTRY_KEY"
        // const-string: "DATA_PROCESSING_OPTIONS_STATE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sDataProcessingOptionsUpdate:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putInteger(java.lang.String, java.lang.Integer):void
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putInteger(java.lang.String, java.lang.Integer):void
    }
    public static setDebugBuild(boolean):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "BOOL_DEBUG_BUILD_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.getDynamicLoader():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdSettingsApi():com.facebook.ads.internal.api.AdSettingsApi
        // invoke: com.facebook.ads.internal.api.AdSettingsApi.turnOnDebugger():void
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putBoolean(java.lang.String, boolean):void
    }
    public static setMediationService(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "STR_MEDIATION_SERVICE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putString(java.lang.String, java.lang.String):void
    }
    public static setTestMode(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "BOOL_EXPLICIT_TEST_MODE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putBoolean(java.lang.String, boolean):void
    }
    public static setUrlPrefix(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "STR_URL_PREFIX_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putString(java.lang.String, java.lang.String):void
    }
    public static setVideoAutoplay(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "BOOL_VIDEO_AUTOPLAY_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putBoolean(java.lang.String, boolean):void
    }
    public static setVideoAutoplayOnMobile(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "BOOL_AUTOPLAY_ON_MOBILE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putBoolean(java.lang.String, boolean):void
    }
    public static setVisibleAnimation(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "BOOL_VISIBLE_ANIMATION_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putBoolean(java.lang.String, boolean):void
    }
    public static turnOnSDKDebugger(android.content.Context):void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "BOOL_DEBUGGER_STATE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.getDynamicLoader():com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createAdSettingsApi():com.facebook.ads.internal.api.AdSettingsApi
        // invoke: com.facebook.ads.internal.api.AdSettingsApi.turnOnDebugger():void
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putBoolean(java.lang.String, boolean):void
    }
}
