package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5J implements com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder, com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig {
    public com.facebook.ads.redexgen.X.5I A00;
    public java.lang.String A01;
    public java.util.EnumSet A02;
    public boolean A03;

    public <init>(com.facebook.ads.redexgen.X.5I):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5J->A00:com.facebook.ads.redexgen.X.5I
        // invoke: java.lang.Object.<init>():void
    }
    public final A00():void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5J->A02:java.util.EnumSet
        // field-ref: com.facebook.ads.CacheFlag->ALL:java.util.EnumSet
        // field-ref: com.facebook.ads.redexgen.X.5J->A02:java.util.EnumSet
        // field-ref: com.facebook.ads.redexgen.X.5J->A00:com.facebook.ads.redexgen.X.5I
        // field-ref: com.facebook.ads.redexgen.X.5J->A02:java.util.EnumSet
        // field-ref: com.facebook.ads.redexgen.X.5J->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5J->A03:boolean
        // invoke: com.facebook.ads.redexgen.X.5I.A05(java.util.EnumSet, java.lang.String, boolean):void
    }
    public final build():com.facebook.ads.Ad$LoadAdConfig {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5J.build():com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig
    }
    public final build():com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final withAdCompanionView(boolean):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5J->A03:boolean
    }
    public final withAdListener(com.facebook.ads.InterstitialAdListener):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.facebook.ads.InterstitialAdExtendedListener
        // type-ref: com.facebook.ads.InterstitialAdExtendedListener
        // field-ref: com.facebook.ads.redexgen.X.5J->A00:com.facebook.ads.redexgen.X.5I
        // field-ref: com.facebook.ads.redexgen.X.5J->A00:com.facebook.ads.redexgen.X.5I
        // invoke: com.facebook.ads.redexgen.X.5I.A02(com.facebook.ads.InterstitialAdListener):void
        // invoke: com.facebook.ads.redexgen.X.5I.A04(com.facebook.ads.RewardedAdListener):void
    }
    public final withBid(java.lang.String):com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5J.withBid(java.lang.String):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
    }
    public final withBid(java.lang.String):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5J->A01:java.lang.String
    }
    public final withCacheFlags(java.util.EnumSet):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5J->A02:java.util.EnumSet
    }
    public final withRewardData(com.facebook.ads.RewardData):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5J->A00:com.facebook.ads.redexgen.X.5I
        // invoke: com.facebook.ads.redexgen.X.5I.A03(com.facebook.ads.RewardData):void
    }
    public final withRewardedAdListener(com.facebook.ads.RewardedAdListener):com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5J->A00:com.facebook.ads.redexgen.X.5I
        // invoke: com.facebook.ads.redexgen.X.5I.A04(com.facebook.ads.RewardedAdListener):void
    }
}
