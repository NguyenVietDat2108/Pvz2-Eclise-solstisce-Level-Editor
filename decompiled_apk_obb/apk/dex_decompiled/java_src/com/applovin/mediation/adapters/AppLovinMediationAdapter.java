package com.applovin.mediation.adapters;
// from classes.dex
public class AppLovinMediationAdapter extends com.applovin.mediation.adapters.MediationAdapterBase implements com.applovin.mediation.adapter.MaxAdViewAdapter, com.applovin.mediation.adapter.MaxInterstitialAdapter, com.applovin.mediation.adapter.MaxRewardedAdapter, com.applovin.mediation.adapter.MaxRewardedInterstitialAdapter, com.applovin.mediation.adapter.MaxSignalProvider {
    private com.applovin.adview.AppLovinAdView mLoadedAdView;
    private com.applovin.sdk.AppLovinAd mLoadedInterstitialAd;
    private com.applovin.sdk.AppLovinAd mLoadedRewardedAd;
    private com.applovin.sdk.AppLovinAd mLoadedRewardedInterstitialAd;
    private com.applovin.mediation.MaxReward mPendingReward;

    public <init>(com.applovin.sdk.AppLovinSdk):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.mediation.adapters.MediationAdapterBase.<init>(com.applovin.sdk.AppLovinSdk):void
    }
    static access$000(com.applovin.mediation.adapters.AppLovinMediationAdapter):com.applovin.adview.AppLovinAdView {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedAdView:com.applovin.adview.AppLovinAdView
    }
    static access$002(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.adview.AppLovinAdView):com.applovin.adview.AppLovinAdView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedAdView:com.applovin.adview.AppLovinAdView
    }
    static access$100(com.applovin.adview.AppLovinAdViewDisplayErrorCode):com.applovin.mediation.adapter.MaxAdapterError {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.toMaxError(com.applovin.adview.AppLovinAdViewDisplayErrorCode):com.applovin.mediation.adapter.MaxAdapterError
    }
    static access$200(int):com.applovin.mediation.adapter.MaxAdapterError {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.toMaxError(int):com.applovin.mediation.adapter.MaxAdapterError
    }
    static access$502(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedInterstitialAd:com.applovin.sdk.AppLovinAd
    }
    static access$602(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedRewardedAd:com.applovin.sdk.AppLovinAd
    }
    static access$702(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.sdk.AppLovinAd):com.applovin.sdk.AppLovinAd {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedRewardedInterstitialAd:com.applovin.sdk.AppLovinAd
    }
    static access$800(com.applovin.mediation.adapters.AppLovinMediationAdapter):com.applovin.mediation.MaxReward {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mPendingReward:com.applovin.mediation.MaxReward
    }
    static access$802(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxReward):com.applovin.mediation.MaxReward {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mPendingReward:com.applovin.mediation.MaxReward
    }
    private loadFullscreenAd(java.lang.String, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, com.applovin.mediation.MaxAdFormat, com.applovin.mediation.adapter.listeners.MaxAdapterListener):void {
        // registers=8, insnsUnits=164, instructions=73, tries=0
        // const-string: " ad..."
        // const-string: "Loading bidding "
        // const-string: "Loading mediated "
        // const-string: " ad: "
        // const-string: "..."
        // type-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$4
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$4.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxAdFormat, com.applovin.mediation.adapter.listeners.MaxAdapterListener):void
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getBidResponse():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getBidResponse():java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdService.loadNextAdForAdToken(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getThirdPartyAdPlacementId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getThirdPartyAdPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getThirdPartyAdPlacementId():java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdService.loadNextAdForZoneId(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.applovin.sdk.AppLovinAdService.loadNextAdForZoneId(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void
    }
    private static toMaxError(int):com.applovin.mediation.adapter.MaxAdapterError {
        // registers=3, insnsUnits=33, instructions=19, tries=0
        // type-ref: com.applovin.mediation.adapter.MaxAdapterError
        // invoke: com.applovin.mediation.adapter.MaxAdapterError.<init>(int, int):void
    }
    private static toMaxError(com.applovin.adview.AppLovinAdViewDisplayErrorCode):com.applovin.mediation.adapter.MaxAdapterError {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->UNSPECIFIED:com.applovin.mediation.adapter.MaxAdapterError
    }
    public collectSignal(com.applovin.mediation.adapter.parameters.MaxAdapterSignalCollectionParameters, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "Collecting signal..."
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.applovin.sdk.AppLovinAdService.getBidToken():java.lang.String
        // invoke: com.applovin.mediation.adapter.listeners.MaxSignalCollectionListener.onSignalCollected(java.lang.String):void
    }
    public getAdapterVersion():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getSdkVersion():java.lang.String
    }
    public getSdkVersion():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.sdk.AppLovinSdk->VERSION:java.lang.String
    }
    public initialize(com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity, com.applovin.mediation.adapter.MaxAdapter$OnCompletionListener):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.mediation.adapter.MaxAdapter$InitializationStatus->DOES_NOT_APPLY:com.applovin.mediation.adapter.MaxAdapter$InitializationStatus
        // invoke: com.applovin.mediation.adapter.MaxAdapter$OnCompletionListener.onCompletion(com.applovin.mediation.adapter.MaxAdapter$InitializationStatus, java.lang.String):void
    }
    public loadAdViewAd(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, com.applovin.mediation.MaxAdFormat, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener):void {
        // registers=8, insnsUnits=210, instructions=95, tries=0
        // const-string: " ad..."
        // const-string: "Loading bidding "
        // const-string: "Loading mediated "
        // const-string: " ad: "
        // const-string: "..."
        // const-string: "Failed to load ad for format: "
        // type-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$1
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.mediation.MaxAdFormat->BANNER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinAdSize->BANNER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.mediation.MaxAdFormat->MREC:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinAdSize->MREC:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.mediation.MaxAdFormat->LEADER:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.sdk.AppLovinAdSize->LEADER:com.applovin.sdk.AppLovinAdSize
        // field-ref: com.applovin.mediation.adapter.MaxAdapterError->INTERNAL_ERROR:com.applovin.mediation.adapter.MaxAdapterError
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$1.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.MaxAdFormat, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener):void
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getBidResponse():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getBidResponse():java.lang.String
        // invoke: com.applovin.sdk.AppLovinAdService.loadNextAdForAdToken(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getThirdPartyAdPlacementId():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getThirdPartyAdPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.applovin.sdk.AppLovinAdService.loadNextAdForZoneId(java.lang.String, com.applovin.sdk.AppLovinAdLoadListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.MaxAdFormat.getLabel():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.sdk.AppLovinSdk.getAdService():com.applovin.sdk.AppLovinAdService
        // invoke: com.applovin.sdk.AppLovinAdService.loadNextAd(com.applovin.sdk.AppLovinAdSize, com.applovin.sdk.AppLovinAdLoadListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapter.listeners.MaxAdViewAdapterListener.onAdViewAdLoadFailed(com.applovin.mediation.adapter.MaxAdapterError):void
    }
    public loadInterstitialAd(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "inter_regular"
        // field-ref: com.applovin.mediation.MaxAdFormat->INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.loadFullscreenAd(java.lang.String, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, com.applovin.mediation.MaxAdFormat, com.applovin.mediation.adapter.listeners.MaxAdapterListener):void
    }
    public loadRewardedAd(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "inter_videoa"
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.loadFullscreenAd(java.lang.String, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, com.applovin.mediation.MaxAdFormat, com.applovin.mediation.adapter.listeners.MaxAdapterListener):void
    }
    public loadRewardedInterstitialAd(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxRewardedInterstitialAdapterListener):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "inter_autorew"
        // field-ref: com.applovin.mediation.MaxAdFormat->REWARDED_INTERSTITIAL:com.applovin.mediation.MaxAdFormat
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.loadFullscreenAd(java.lang.String, com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, com.applovin.mediation.MaxAdFormat, com.applovin.mediation.adapter.listeners.MaxAdapterListener):void
    }
    public onDestroy():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedInterstitialAd:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedRewardedAd:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedRewardedInterstitialAd:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedAdView:com.applovin.adview.AppLovinAdView
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedAdView:com.applovin.adview.AppLovinAdView
        // invoke: com.applovin.adview.AppLovinAdView.destroy():void
    }
    public showInterstitialAd(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener):void {
        // registers=6, insnsUnits=59, instructions=25, tries=0
        // const-string: "Showing interstitial: "
        // const-string: "..."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$2
        // type-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$3
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedInterstitialAd:com.applovin.sdk.AppLovinAd
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getThirdPartyAdPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.adview.AppLovinInterstitialAd.create(com.applovin.sdk.AppLovinSdk, android.content.Context):com.applovin.adview.AppLovinInterstitialAdDialog
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$2.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$3.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapter.listeners.MaxInterstitialAdapterListener):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.showAndRender(com.applovin.sdk.AppLovinAd):void
    }
    public showRewardedAd(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener):void {
        // registers=11, insnsUnits=56, instructions=27, tries=0
        // const-string: "Showing rewarded ad: "
        // const-string: "..."
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedRewardedAd:com.applovin.sdk.AppLovinAd
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getThirdPartyAdPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.configureReward(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.create(com.applovin.sdk.AppLovinSdk):com.applovin.adview.AppLovinIncentivizedInterstitial
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedAdListenerWrapper.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapter.listeners.MaxRewardedAdapterListener, com.applovin.mediation.adapters.AppLovinMediationAdapter$1):void
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.show(com.applovin.sdk.AppLovinAd, android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
    }
    public showRewardedInterstitialAd(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters, android.app.Activity, com.applovin.mediation.adapter.listeners.MaxRewardedInterstitialAdapterListener):void {
        // registers=6, insnsUnits=100, instructions=43, tries=0
        // const-string: "Showing rewarded interstitial ad: "
        // const-string: "..."
        // const-string: "Rewarded interstitial is regular interstitial"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedInterstitialAdListenerWrapper
        // type-ref: com.applovin.impl.adview.AppLovinRewardedInterstitialAd
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedRewardedInterstitialAd:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.sdk.AppLovinAdType->AUTO_INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedRewardedInterstitialAd:com.applovin.sdk.AppLovinAd
        // field-ref: com.applovin.mediation.adapters.AppLovinMediationAdapter->mLoadedRewardedInterstitialAd:com.applovin.sdk.AppLovinAd
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters.getThirdPartyAdPlacementId():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter$RewardedInterstitialAdListenerWrapper.<init>(com.applovin.mediation.adapters.AppLovinMediationAdapter, com.applovin.mediation.adapter.listeners.MaxRewardedInterstitialAdapterListener, com.applovin.mediation.adapters.AppLovinMediationAdapter$1):void
        // invoke: com.applovin.sdk.AppLovinAd.getType():com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.configureReward(com.applovin.mediation.adapter.parameters.MaxAdapterResponseParameters):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.impl.adview.AppLovinRewardedInterstitialAd.<init>(com.applovin.sdk.AppLovinSdk):void
        // invoke: com.applovin.impl.adview.AppLovinRewardedInterstitialAd.setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void
        // invoke: com.applovin.impl.adview.AppLovinRewardedInterstitialAd.setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void
        // invoke: com.applovin.impl.adview.AppLovinRewardedInterstitialAd.setAdVideoPlaybackListener(com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
        // invoke: com.applovin.impl.adview.AppLovinRewardedInterstitialAd.show(com.applovin.sdk.AppLovinAd, android.content.Context, com.applovin.sdk.AppLovinAdRewardListener):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.log(java.lang.String):void
        // invoke: com.applovin.mediation.adapters.AppLovinMediationAdapter.getWrappingSdk():com.applovin.sdk.AppLovinSdk
        // invoke: com.applovin.adview.AppLovinInterstitialAd.create(com.applovin.sdk.AppLovinSdk, android.content.Context):com.applovin.adview.AppLovinInterstitialAdDialog
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.setAdVideoPlaybackListener(com.applovin.sdk.AppLovinAdVideoPlaybackListener):void
        // invoke: com.applovin.adview.AppLovinInterstitialAdDialog.showAndRender(com.applovin.sdk.AppLovinAd):void
    }
}
