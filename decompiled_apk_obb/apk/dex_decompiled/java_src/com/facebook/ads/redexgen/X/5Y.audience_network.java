package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5Y implements com.facebook.ads.RewardedVideoAdExtendedListener, com.facebook.ads.S2SRewardedVideoAdListener, com.facebook.ads.S2SRewardedVideoAdExtendedListener {
    public final com.facebook.ads.RewardedInterstitialAdListener A00;

    public <init>(com.facebook.ads.RewardedInterstitialAdListener):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: java.lang.Object.<init>():void
    }
    public final onAdClicked(com.facebook.ads.Ad):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: com.facebook.ads.RewardedInterstitialAdListener.onAdClicked(com.facebook.ads.Ad):void
    }
    public final onAdLoaded(com.facebook.ads.Ad):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: com.facebook.ads.RewardedInterstitialAdListener.onAdLoaded(com.facebook.ads.Ad):void
    }
    public final onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: com.facebook.ads.RewardedInterstitialAdListener.onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void
    }
    public final onLoggingImpression(com.facebook.ads.Ad):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: com.facebook.ads.RewardedInterstitialAdListener.onLoggingImpression(com.facebook.ads.Ad):void
    }
    public final onRewardServerFailed():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.S2SRewardedInterstitialAdListener
        // type-ref: com.facebook.ads.S2SRewardedInterstitialAdListener
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: com.facebook.ads.S2SRewardedInterstitialAdListener.onRewardServerFailed():void
    }
    public final onRewardServerSuccess():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.S2SRewardedInterstitialAdListener
        // type-ref: com.facebook.ads.S2SRewardedInterstitialAdListener
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: com.facebook.ads.S2SRewardedInterstitialAdListener.onRewardServerSuccess():void
    }
    public final onRewardedVideoActivityDestroyed():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.RewardedInterstitialAdExtendedListener
        // type-ref: com.facebook.ads.RewardedInterstitialAdExtendedListener
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: com.facebook.ads.RewardedInterstitialAdExtendedListener.onRewardedInterstitialActivityDestroyed():void
    }
    public final onRewardedVideoClosed():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: com.facebook.ads.RewardedInterstitialAdListener.onRewardedInterstitialClosed():void
    }
    public final onRewardedVideoCompleted():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5Y->A00:com.facebook.ads.RewardedInterstitialAdListener
        // invoke: com.facebook.ads.RewardedInterstitialAdListener.onRewardedInterstitialCompleted():void
    }
}
