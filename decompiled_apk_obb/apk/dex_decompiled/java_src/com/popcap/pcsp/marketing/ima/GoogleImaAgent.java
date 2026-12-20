package com.popcap.pcsp.marketing.ima;
// SourceFile: GoogleImaAgent.java from classes2.dex
public class GoogleImaAgent implements com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener, com.google.ads.interactivemedia.v3.api.AdsLoader$AdsLoadedListener, com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener, com.popcap.pcsp.marketing.ima.TrackingVideoView$CompleteCallback {
    private static final java.lang.String TAG;
    private static com.popcap.pcsp.marketing.ima.GoogleImaAgent sInstance;
    private android.app.Activity mAdActivity;
    private com.google.ads.interactivemedia.v3.api.AdsLoader mAdLoader;
    private com.google.ads.interactivemedia.v3.api.AdsManager mAdsManager;
    private boolean mClicked;
    private com.google.ads.interactivemedia.v3.api.AdDisplayContainer mContainer;
    private boolean mIsLoaded;
    private boolean mIsPaused;
    private boolean mIsShowing;
    private com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback mLoadAdCallback;
    private com.popcap.pcsp.marketing.ima.GoogleImaAgent$ShowAdCallback mShowAdCallback;
    private com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer mVideoPlayer;

    protected <init>():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mClicked:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsLoaded:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsShowing:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsPaused:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static getInstance():com.popcap.pcsp.marketing.ima.GoogleImaAgent {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // type-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->sInstance:com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->sInstance:com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->sInstance:com.popcap.pcsp.marketing.ima.GoogleImaAgent
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.<init>():void
    }
    public attachActivity(android.app.Activity):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdActivity:android.app.Activity
    }
    protected closeAd():void {
        // registers=3, insnsUnits=48, instructions=24, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdLoader:com.google.ads.interactivemedia.v3.api.AdsLoader
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdLoader:com.google.ads.interactivemedia.v3.api.AdsLoader
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mVideoPlayer:com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mVideoPlayer:com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mContainer:com.google.ads.interactivemedia.v3.api.AdDisplayContainer
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mContainer:com.google.ads.interactivemedia.v3.api.AdDisplayContainer
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdsManager:com.google.ads.interactivemedia.v3.api.AdsManager
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdsManager:com.google.ads.interactivemedia.v3.api.AdsManager
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdActivity:android.app.Activity
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdActivity:android.app.Activity
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsShowing:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsLoaded:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsPaused:boolean
        // invoke: com.google.ads.interactivemedia.v3.api.AdsLoader.contentComplete():void
        // invoke: com.google.ads.interactivemedia.v3.api.AdsManager.destroy():void
        // invoke: android.app.Activity.finish():void
    }
    public detachActivity():void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdActivity:android.app.Activity
    }
    public getPlayer():com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mVideoPlayer:com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
    }
    public loadAd(android.content.Context, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "GoogleImaAgent"
        // const-string: "Loading interactive ad"
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public onAdError(com.google.ads.interactivemedia.v3.api.AdErrorEvent):void {
        // registers=4, insnsUnits=45, instructions=20, tries=0
        // const-string: "Error loading interactive ad: "
        // const-string: "GoogleImaAgent"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mLoadAdCallback:com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.ads.interactivemedia.v3.api.AdErrorEvent.getError():com.google.ads.interactivemedia.v3.api.AdError
        // invoke: com.google.ads.interactivemedia.v3.api.AdError.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.closeAd():void
        // invoke: com.google.ads.interactivemedia.v3.api.AdErrorEvent.getError():com.google.ads.interactivemedia.v3.api.AdError
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback.onError(java.lang.Throwable):void
    }
    public onAdEvent(com.google.ads.interactivemedia.v3.api.AdEvent):void {
        // registers=5, insnsUnits=144, instructions=58, tries=0
        // const-string: "EVENT: "
        // const-string: "GoogleImaAgent"
        // const-string: "Unknown ad event: "
        // const-string: "Ad event: complete"
        // const-string: "Ad event: loaded"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent$1->$SwitchMap$com$google$ads$interactivemedia$v3$api$AdEvent$AdEventType:int[]
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mClicked:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsPaused:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsPaused:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mShowAdCallback:com.popcap.pcsp.marketing.ima.GoogleImaAgent$ShowAdCallback
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mClicked:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsLoaded:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mLoadAdCallback:com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent.getType():com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent.getType():com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType.ordinal():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent.getType():com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType
        // invoke: com.google.ads.interactivemedia.v3.api.AdEvent$AdEventType.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent.closeAd():void
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent$ShowAdCallback.onFinished(boolean):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback.onLoaded():void
    }
    public onAdsManagerLoaded(com.google.ads.interactivemedia.v3.api.AdsManagerLoadedEvent):void {
        // registers=4, insnsUnits=53, instructions=24, tries=0
        // const-string: "GoogleImaAgent"
        // const-string: "Finished loading interactive ad"
        // const-string: "video/mp4"
        // type-ref: java.lang.String[]
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdsManager:com.google.ads.interactivemedia.v3.api.AdsManager
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdsManager:com.google.ads.interactivemedia.v3.api.AdsManager
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdsManager:com.google.ads.interactivemedia.v3.api.AdsManager
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.ads.interactivemedia.v3.api.AdsManagerLoadedEvent.getAdsManager():com.google.ads.interactivemedia.v3.api.AdsManager
        // invoke: com.google.ads.interactivemedia.v3.api.AdsManager.addAdErrorListener(com.google.ads.interactivemedia.v3.api.AdErrorEvent$AdErrorListener):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdsManager.addAdEventListener(com.google.ads.interactivemedia.v3.api.AdEvent$AdEventListener):void
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkFactory.getInstance():com.google.ads.interactivemedia.v3.api.ImaSdkFactory
        // invoke: com.google.ads.interactivemedia.v3.api.ImaSdkFactory.createAdsRenderingSettings():com.google.ads.interactivemedia.v3.api.AdsRenderingSettings
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRenderingSettings.setMimeTypes(java.util.List):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdsRenderingSettings.setBitrateKbps(int):void
        // invoke: com.google.ads.interactivemedia.v3.api.AdsManager.init(com.google.ads.interactivemedia.v3.api.AdsRenderingSettings):void
    }
    public onComplete():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdLoader:com.google.ads.interactivemedia.v3.api.AdsLoader
        // invoke: com.google.ads.interactivemedia.v3.api.AdsLoader.contentComplete():void
    }
    public pause():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mVideoPlayer:com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.savePosition():void
    }
    public resume():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mVideoPlayer:com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer
        // invoke: com.popcap.pcsp.marketing.ima.StandaloneVideoAdPlayer.restorePosition():void
    }
    public setLoadAdCallback(com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mLoadAdCallback:com.popcap.pcsp.marketing.ima.GoogleImaAgent$LoadAdCallback
    }
    public setShowAdCallback(com.popcap.pcsp.marketing.ima.GoogleImaAgent$ShowAdCallback):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mShowAdCallback:com.popcap.pcsp.marketing.ima.GoogleImaAgent$ShowAdCallback
    }
    public showAd(android.content.Context):void {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // const-string: "GoogleImaAgent"
        // const-string: "Unable to show ad: no ad has been loaded"
        // const-string: "Unable to show ad: already showing an ad"
        // type-ref: android.content.Intent
        // type-ref: com.popcap.pcsp.marketing.ima.GoogleImaActivity
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsLoaded:boolean
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mIsShowing:boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
    public start():boolean {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "GoogleImaAgent"
        // const-string: "Unable to start ad, ads manager not initialized"
        // field-ref: com.popcap.pcsp.marketing.ima.GoogleImaAgent->mAdsManager:com.google.ads.interactivemedia.v3.api.AdsManager
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.ads.interactivemedia.v3.api.AdsManager.start():void
    }
}
