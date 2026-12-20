package com.popcap.SexyAppFramework.ironsource;
// SourceFile: IronSourceAdProviderWrapper.java from classes2.dex
public class IronSourceAdProviderWrapper {
    private static final java.lang.String TAG;
    private static com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper sInstance;
    private boolean mWasInitialized;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->mWasInitialized:boolean
        // invoke: java.lang.Object.<init>():void
    }
    static access$002(com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->mWasInitialized:boolean
    }
    public static instance():com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->sInstance:com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->sInstance:com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->sInstance:com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper
        // invoke: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper.<init>():void
    }
    public destroy():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public isRewardedVideoAvailable():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.ironsource.mediationsdk.IronSource.isRewardedVideoAvailable():boolean
    }
    public loadInterstitial():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "Called loadInterstitial without initializing IronSource first"
        // type-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$3
        // type-ref: java.lang.NullPointerException
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->mWasInitialized:boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$3.<init>(com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.runOnUiThread(java.lang.Runnable):void
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    public pause():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->mWasInitialized:boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.ironsource.mediationsdk.IronSource.onPause(android.app.Activity):void
    }
    public resume():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->mWasInitialized:boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.ironsource.mediationsdk.IronSource.onResume(android.app.Activity):void
    }
    public setConsentChanged(boolean, boolean):void {
        // registers=5, insnsUnits=41, instructions=20, tries=0
        // const-string: "false"
        // const-string: "true"
        // const-string: "is_child_directed"
        // const-string: "AdMob_TFUA"
        // const-string: "AdMob_TFCD"
        // const-string: "AppLovin_AgeRestrictedUser"
        // const-string: "UnityAds_COPPA"
        // invoke: com.ironsource.mediationsdk.IronSource.setMetaData(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSource.setMetaData(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSource.setMetaData(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSource.setMetaData(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSource.setMetaData(java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.IronSource.setConsent(boolean):void
    }
    public setup(java.lang.String, java.lang.String, com.popcap.SexyAppFramework.ironsource.IronSourceInterstitialListener, com.popcap.SexyAppFramework.ironsource.IronSourceDirectInterstitialListener, boolean, boolean, boolean):void {
        // registers=16, insnsUnits=43, instructions=24, tries=0
        // const-string: "Facebook_IS_CacheFlag"
        // const-string: "IMAGE"
        // const-string: "Called IronSource setup multiple times"
        // type-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->mWasInitialized:boolean
        // invoke: com.ironsource.mediationsdk.IronSource.setMetaData(java.lang.String, java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$1.<init>(com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper, boolean, boolean, android.app.Activity, java.lang.String, com.popcap.SexyAppFramework.ironsource.IronSourceInterstitialListener, com.popcap.SexyAppFramework.ironsource.IronSourceDirectInterstitialListener):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.runOnUiThread(java.lang.Runnable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public showInterstitial():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "Called showInterstitial without initializing IronSource first"
        // type-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$4
        // type-ref: java.lang.NullPointerException
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->mWasInitialized:boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$4.<init>(com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.runOnUiThread(java.lang.Runnable):void
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
    public showRewardedVideo():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // const-string: "Called showRewardedVideo without initializing IronSource first"
        // type-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$2
        // type-ref: java.lang.NullPointerException
        // field-ref: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper->mWasInitialized:boolean
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper$2.<init>(com.popcap.SexyAppFramework.ironsource.IronSourceAdProviderWrapper):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.runOnUiThread(java.lang.Runnable):void
        // invoke: java.lang.NullPointerException.<init>(java.lang.String):void
    }
}
