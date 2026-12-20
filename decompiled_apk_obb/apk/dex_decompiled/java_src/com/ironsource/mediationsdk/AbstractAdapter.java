package com.ironsource.mediationsdk;
// from classes2.dex
public abstract class AbstractAdapter implements com.ironsource.mediationsdk.sdk.h, com.ironsource.mediationsdk.sdk.l {
    private static java.lang.Boolean mAdapterDebug;
    protected com.ironsource.mediationsdk.sdk.BannerSmashListener mActiveBannerSmash;
    protected com.ironsource.mediationsdk.sdk.InterstitialSmashListener mActiveInterstitialSmash;
    protected com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener mActiveRewardedVideoSmash;
    protected java.util.concurrent.CopyOnWriteArrayList mAllBannerSmashes;
    protected java.util.concurrent.CopyOnWriteArrayList mAllInterstitialSmashes;
    protected java.util.concurrent.CopyOnWriteArrayList mAllRewardedVideoSmashes;
    protected java.util.concurrent.ConcurrentHashMap mBannerPlacementToListenerMap;
    protected java.util.concurrent.ConcurrentHashMap mInterstitialPlacementToListenerMap;
    protected com.ironsource.mediationsdk.LoadWhileShowSupportState mLWSSupportState;
    private com.ironsource.mediationsdk.logger.IronSourceLoggerManager mLoggerManager;
    private java.lang.String mPluginFrameworkVersion;
    private java.lang.String mPluginType;
    private java.lang.String mProviderName;
    protected java.util.concurrent.ConcurrentHashMap mRewardedVideoPlacementToListenerMap;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=58, instructions=26, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.LoadWhileShowSupportState->NONE:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mLWSSupportState:com.ironsource.mediationsdk.LoadWhileShowSupportState
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mLoggerManager:com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAllInterstitialSmashes:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAllBannerSmashes:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mRewardedVideoPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mInterstitialPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mBannerPlacementToListenerMap:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mProviderName:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    protected addBannerListener(com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public addInterstitialListener(com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAllInterstitialSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
    }
    public addRewardedVideoListener(com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
    }
    public destroyBanner(org.json.JSONObject):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public earlyInit(java.lang.String, java.lang.String, org.json.JSONObject):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public getBannerBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract getCoreSDKVersion():java.lang.String {
    }
    protected getDynamicUserId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.E->m:java.lang.String
        // invoke: com.ironsource.mediationsdk.E.a():com.ironsource.mediationsdk.E
    }
    public getInterstitialBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getLoadWhileShowSupportState(org.json.JSONObject):com.ironsource.mediationsdk.LoadWhileShowSupportState {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mLWSSupportState:com.ironsource.mediationsdk.LoadWhileShowSupportState
    }
    public getPlayerBiddingData():org.json.JSONObject {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getPluginFrameworkVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mPluginFrameworkVersion:java.lang.String
    }
    public getPluginType():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mPluginType:java.lang.String
    }
    public getProviderName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mProviderName:java.lang.String
    }
    public getRewardedVideoBiddingData(org.json.JSONObject):java.util.Map {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract getVersion():java.lang.String {
    }
    public initAndLoadRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public initBannerForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public initBanners(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public initInterstitialForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public initRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.initAndLoadRewardedVideo(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
    }
    public initRewardedVideoForBidding(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.initRewardedVideoWithCallback(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void
    }
    public initRewardedVideoForDemandOnly(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public initRewardedVideoWithCallback(java.lang.String, java.lang.String, org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=5, insnsUnits=15, instructions=7, tries=0
        // const-string: "method not implemented"
        // type-ref: com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.logger.IronSourceError.<init>(int, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener.onRewardedVideoInitFailed(com.ironsource.mediationsdk.logger.IronSourceError):void
    }
    protected isAdaptersDebugEnabled():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAdapterDebug:java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public loadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public loadBannerForBidding(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener, java.lang.String):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public loadInterstitialForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.InterstitialSmashListener, java.lang.String):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public loadRewardedVideoForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public loadRewardedVideoForDemandOnly(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public loadRewardedVideoForDemandOnlyForBidding(org.json.JSONObject, com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener, java.lang.String):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    protected postOnUIThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.postOnUIThread(java.lang.Runnable):void
    }
    public releaseMemory(com.ironsource.mediationsdk.IronSource$AD_UNIT, org.json.JSONObject):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public reloadBanner(com.ironsource.mediationsdk.IronSourceBannerLayout, org.json.JSONObject, com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    protected removeBannerListener(com.ironsource.mediationsdk.sdk.BannerSmashListener):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public removeInterstitialListener(com.ironsource.mediationsdk.sdk.InterstitialSmashListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAllInterstitialSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
    }
    public removeRewardedVideoListener(com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.remove(java.lang.Object):boolean
    }
    protected runOnUIThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.runOnUIThread(java.lang.Runnable):void
    }
    protected setAdapterDebug(java.lang.Boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAdapterDebug:java.lang.Boolean
    }
    public setAge(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected setConsent(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setGender(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setLogListener(com.ironsource.mediationsdk.logger.LogListener):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setMediationSegment(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected setMediationState(com.ironsource.mediationsdk.b$a, java.lang.String):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    protected setMetaData(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    protected setMetaData(java.lang.String, java.util.List):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.setMetaData(java.lang.String, java.lang.String):void
    }
    public setPluginData(java.lang.String, java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mPluginType:java.lang.String
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mPluginFrameworkVersion:java.lang.String
    }
    public shouldBindBannerViewOnReload():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public updateRewardedVideoListener(com.ironsource.mediationsdk.sdk.RewardedVideoSmashListener):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // field-ref: com.ironsource.mediationsdk.AbstractAdapter->mAllRewardedVideoSmashes:java.util.concurrent.CopyOnWriteArrayList
        // invoke: java.util.concurrent.CopyOnWriteArrayList.clear():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.add(java.lang.Object):boolean
    }
}
