package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5c implements com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder, com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig {
    public com.facebook.ads.AdExperienceType A00;
    public com.facebook.ads.redexgen.X.5b A01;
    public java.lang.String A02;
    public boolean A03;
    public boolean A04;

    public <init>(com.facebook.ads.redexgen.X.5b):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5c->A01:com.facebook.ads.redexgen.X.5b
        // invoke: java.lang.Object.<init>():void
    }
    public final A00():void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5c->A01:com.facebook.ads.redexgen.X.5b
        // field-ref: com.facebook.ads.redexgen.X.5c->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5c->A00:com.facebook.ads.AdExperienceType
        // field-ref: com.facebook.ads.redexgen.X.5c->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.5c->A04:boolean
        // invoke: com.facebook.ads.redexgen.X.5b.A07(java.lang.String, com.facebook.ads.AdExperienceType, boolean, boolean):void
    }
    public final build():com.facebook.ads.Ad$LoadAdConfig {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5c.build():com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig
    }
    public final build():com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final withAdCompanionView(boolean):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5c->A04:boolean
    }
    public final withAdExperience(com.facebook.ads.AdExperienceType):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5c->A00:com.facebook.ads.AdExperienceType
    }
    public final withAdListener(com.facebook.ads.RewardedVideoAdListener):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5c->A01:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.A06(com.facebook.ads.RewardedVideoAdListener):void
    }
    public final withBid(java.lang.String):com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5c.withBid(java.lang.String):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder
    }
    public final withBid(java.lang.String):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5c->A02:java.lang.String
    }
    public final withFailOnCacheFailureEnabled(boolean):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5c->A03:boolean
    }
    public final withRewardData(com.facebook.ads.RewardData):com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5c->A01:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.A05(com.facebook.ads.RewardData):void
    }
}
