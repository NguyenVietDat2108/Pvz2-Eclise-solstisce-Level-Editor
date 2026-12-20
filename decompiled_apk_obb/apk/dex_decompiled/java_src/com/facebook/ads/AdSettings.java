package com.facebook.ads;
// SourceFile: AdSettings.java from classes.dex
public class AdSettings {
    public static final boolean DEBUG;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static addTestDevice(java.lang.String):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.addTestDevice(java.lang.String):void
    }
    public static addTestDevices(java.util.Collection):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.addTestDevices(java.util.Collection):void
    }
    public static clearTestDevices():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.clearTestDevices():void
    }
    public static getMediationService():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.getMediationService():java.lang.String
    }
    public static getTestAdType():com.facebook.ads.AdSettings$TestAdType {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // const-string: "TEST_AD_TYPE_KEY"
        // type-ref: com.facebook.ads.AdSettings$TestAdType
        // type-ref: com.facebook.ads.AdSettings$TestAdType
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // field-ref: com.facebook.ads.AdSettings$TestAdType->DEFAULT:com.facebook.ads.AdSettings$TestAdType
        // field-ref: com.facebook.ads.AdSettings$TestAdType->DEFAULT:com.facebook.ads.AdSettings$TestAdType
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getSerializable(java.lang.String):java.io.Serializable
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putSerializable(java.lang.String, java.io.Serializable):void
    }
    public static getUrlPrefix():java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.getUrlPrefix():java.lang.String
    }
    public static isMixedAudience():boolean {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // const-string: "BOOL_MIXED_AUDIENCE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.getBoolean(java.lang.String, boolean):boolean
    }
    public static isTestMode(android.content.Context):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.isTestMode(android.content.Context):boolean
    }
    public static isVideoAutoplay():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.isVideoAutoplay():boolean
    }
    public static isVideoAutoplayOnMobile():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.isVideoAutoplayOnMobile():boolean
    }
    public static setDataProcessingOptions(java.lang.String[]):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.setDataProcessingOptions(java.lang.String[], java.lang.Integer, java.lang.Integer):void
    }
    public static setDataProcessingOptions(java.lang.String[], int, int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.setDataProcessingOptions(java.lang.String[], java.lang.Integer, java.lang.Integer):void
    }
    public static setDebugBuild(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.setDebugBuild(boolean):void
    }
    public static setIntegrationErrorMode(com.facebook.ads.AdSettings$IntegrationErrorMode):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "SRL_INTEGRATION_ERROR_MODE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putSerializable(java.lang.String, java.io.Serializable):void
    }
    public static setMediationService(java.lang.String):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.setMediationService(java.lang.String):void
    }
    public static setMixedAudience(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "BOOL_MIXED_AUDIENCE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putBoolean(java.lang.String, boolean):void
    }
    public static setTestAdType(com.facebook.ads.AdSettings$TestAdType):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "TEST_AD_TYPE_KEY"
        // field-ref: com.facebook.ads.internal.settings.AdInternalSettings->sSettingsBundle:com.facebook.ads.internal.settings.MultithreadedBundleWrapper
        // invoke: com.facebook.ads.internal.settings.MultithreadedBundleWrapper.putSerializable(java.lang.String, java.io.Serializable):void
    }
    public static setTestMode(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.setTestMode(boolean):void
    }
    public static setUrlPrefix(java.lang.String):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.setUrlPrefix(java.lang.String):void
    }
    public static setVideoAutoplay(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.setVideoAutoplay(boolean):void
    }
    public static setVideoAutoplayOnMobile(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.setVideoAutoplayOnMobile(boolean):void
    }
    public static setVisibleAnimation(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.setVisibleAnimation(boolean):void
    }
    public static turnOnSDKDebugger(android.content.Context):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.internal.settings.AdInternalSettings.turnOnSDKDebugger(android.content.Context):void
    }
}
