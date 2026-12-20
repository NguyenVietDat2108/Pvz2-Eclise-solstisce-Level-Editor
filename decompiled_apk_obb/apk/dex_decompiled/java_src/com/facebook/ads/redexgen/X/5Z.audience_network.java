package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5Z implements com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder, com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialLoadAdConfig {
    public final com.facebook.ads.redexgen.X.5c A00;

    public <init>(com.facebook.ads.redexgen.X.5c):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Z->A00:com.facebook.ads.redexgen.X.5c
        // field-ref: com.facebook.ads.redexgen.X.5Z->A00:com.facebook.ads.redexgen.X.5c
        // field-ref: com.facebook.ads.AdExperienceType->AD_EXPERIENCE_TYPE_REWARDED_INTERSTITIAL:com.facebook.ads.AdExperienceType
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5c.withAdExperience(com.facebook.ads.AdExperienceType):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
    }
    public final A00():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Z->A00:com.facebook.ads.redexgen.X.5c
        // invoke: com.facebook.ads.redexgen.X.5c.A00():void
    }
    public final build():com.facebook.ads.Ad$LoadAdConfig {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5Z.build():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialLoadAdConfig
    }
    public final build():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialLoadAdConfig {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final withAdListener(com.facebook.ads.RewardedInterstitialAdListener):com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5Y
        // field-ref: com.facebook.ads.redexgen.X.5Z->A00:com.facebook.ads.redexgen.X.5c
        // invoke: com.facebook.ads.redexgen.X.5Y.<init>(com.facebook.ads.RewardedInterstitialAdListener):void
        // invoke: com.facebook.ads.redexgen.X.5c.withAdListener(com.facebook.ads.RewardedVideoAdListener):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
    }
    public final withBid(java.lang.String):com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5Z.withBid(java.lang.String):com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder
    }
    public final withBid(java.lang.String):com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Z->A00:com.facebook.ads.redexgen.X.5c
        // invoke: com.facebook.ads.redexgen.X.5c.withBid(java.lang.String):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
    }
    public final withFailOnCacheFailureEnabled(boolean):com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Z->A00:com.facebook.ads.redexgen.X.5c
        // invoke: com.facebook.ads.redexgen.X.5c.withFailOnCacheFailureEnabled(boolean):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
    }
    public final withRewardData(com.facebook.ads.RewardData):com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Z->A00:com.facebook.ads.redexgen.X.5c
        // invoke: com.facebook.ads.redexgen.X.5c.withRewardData(com.facebook.ads.RewardData):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
    }
}
