package com.applovin.impl.adview;
// from classes.dex
public class AppLovinRewardedInterstitialAd {
    private final com.applovin.adview.AppLovinIncentivizedInterstitial a;
    private com.applovin.sdk.AppLovinAdDisplayListener b;
    private com.applovin.sdk.AppLovinAdClickListener c;
    private com.applovin.sdk.AppLovinAdVideoPlaybackListener d;

    public <init>(com.applovin.sdk.AppLovinSdk):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.applovin.adview.AppLovinIncentivizedInterstitial
        // field-ref: com.applovin.impl.adview.AppLovinRewardedInterstitialAd->a:com.applovin.adview.AppLovinIncentivizedInterstitial
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.<init>(com.applovin.sdk.AppLovinSdk):void
    }
    public setAdClickListener(com.applovin.sdk.AppLovinAdClickListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinRewardedInterstitialAd->c:com.applovin.sdk.AppLovinAdClickListener
    }
    public setAdDisplayListener(com.applovin.sdk.AppLovinAdDisplayListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinRewardedInterstitialAd->b:com.applovin.sdk.AppLovinAdDisplayListener
    }
    public setAdVideoPlaybackListener(com.applovin.sdk.AppLovinAdVideoPlaybackListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinRewardedInterstitialAd->d:com.applovin.sdk.AppLovinAdVideoPlaybackListener
    }
    public show(com.applovin.sdk.AppLovinAd, android.content.Context, com.applovin.sdk.AppLovinAdRewardListener):void {
        // registers=11, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.applovin.impl.adview.AppLovinRewardedInterstitialAd->a:com.applovin.adview.AppLovinIncentivizedInterstitial
        // field-ref: com.applovin.impl.adview.AppLovinRewardedInterstitialAd->d:com.applovin.sdk.AppLovinAdVideoPlaybackListener
        // field-ref: com.applovin.impl.adview.AppLovinRewardedInterstitialAd->b:com.applovin.sdk.AppLovinAdDisplayListener
        // field-ref: com.applovin.impl.adview.AppLovinRewardedInterstitialAd->c:com.applovin.sdk.AppLovinAdClickListener
        // invoke: com.applovin.adview.AppLovinIncentivizedInterstitial.show(com.applovin.sdk.AppLovinAd, android.content.Context, com.applovin.sdk.AppLovinAdRewardListener, com.applovin.sdk.AppLovinAdVideoPlaybackListener, com.applovin.sdk.AppLovinAdDisplayListener, com.applovin.sdk.AppLovinAdClickListener):void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "AppLovinRewardedInterstitialAd{}"
    }
}
