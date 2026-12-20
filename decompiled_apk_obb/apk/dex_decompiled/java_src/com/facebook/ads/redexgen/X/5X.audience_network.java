package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5X implements com.facebook.ads.internal.api.RewardedInterstitialAdApi, com.facebook.ads.internal.context.Repairable {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public final com.facebook.ads.redexgen.X.5b A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "3NmEwDZbIt"
        // const-string: "O8AdKP"
        // const-string: "F3ALGhsyO3"
        // const-string: "0MHUDKJg5DuGWh7rPRyim2f5Q3jzHAIy"
        // const-string: "HXUpQ47Mk3E2sR2m"
        // const-string: "8jXe5NRPzLqsvVidOiIerBtc23OceItu"
        // const-string: "2ZUtk7q5pb8vSbqEv1qAEyjXWKkByt40"
        // const-string: "lRwzP9ChqND6LzN"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.5X->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.5X.A01():void
    }
    public <init>(android.content.Context, java.lang.String, com.facebook.ads.RewardedInterstitialAd):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5b
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5b.<init>(android.content.Context, java.lang.String, com.facebook.ads.Ad):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5X->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=4, insnsUnits=119, instructions=20, tries=0
        // const-string: "xXnNwnRRjThYq22"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.5X->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.5X->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.5X->A01:byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final buildLoadAdConfig():com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5X.buildLoadAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder
    }
    public final buildLoadAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdLoadConfigBuilder {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5Z
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.A02():com.facebook.ads.redexgen.X.5c
        // invoke: com.facebook.ads.redexgen.X.5Z.<init>(com.facebook.ads.redexgen.X.5c):void
    }
    public final buildShowAdConfig():com.facebook.ads.FullScreenAd$ShowConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5X.buildShowAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdShowConfigBuilder
    }
    public final buildShowAdConfig():com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialAdShowConfigBuilder {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5a
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.A03():com.facebook.ads.redexgen.X.5d
        // invoke: com.facebook.ads.redexgen.X.5a.<init>(com.facebook.ads.redexgen.X.5d):void
    }
    public final destroy():void {
        // registers=6, insnsUnits=36, instructions=19, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.5b.A04():void
    }
    public final finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.finalize():void
    }
    public final getPlacementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.getPlacementId():java.lang.String
    }
    public final getVideoDuration():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.getVideoDuration():int
    }
    public final isAdInvalidated():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.isAdInvalidated():boolean
    }
    public final isAdLoaded():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.isAdLoaded():boolean
    }
    public final loadAd():void {
        // registers=6, insnsUnits=42, instructions=23, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // field-ref: com.facebook.ads.AdExperienceType->AD_EXPERIENCE_TYPE_REWARDED_INTERSTITIAL:com.facebook.ads.AdExperienceType
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.5b.A07(java.lang.String, com.facebook.ads.AdExperienceType, boolean, boolean):void
    }
    public final loadAd(com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialLoadAdConfig):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5Z
        // invoke: com.facebook.ads.redexgen.X.5Z.A00():void
    }
    public final registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void
    }
    public final repair(java.lang.Throwable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.repair(java.lang.Throwable):void
    }
    public final setExtraHints(com.facebook.ads.ExtraHints):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.setExtraHints(com.facebook.ads.ExtraHints):void
    }
    public final show():boolean {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5d
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.5d.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5d.withAppOrientation(int):com.facebook.ads.RewardedVideoAd$RewardedVideoAdShowConfigBuilder
        // invoke: com.facebook.ads.RewardedVideoAd$RewardedVideoAdShowConfigBuilder.build():com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig
        // invoke: com.facebook.ads.redexgen.X.5b.A08(com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean
    }
    public final show(com.facebook.ads.RewardedInterstitialAd$RewardedInterstitialShowAdConfig):boolean {
        // registers=7, insnsUnits=45, instructions=23, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5a
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5X.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.5a.A00():com.facebook.ads.redexgen.X.5d
        // invoke: com.facebook.ads.redexgen.X.5b.A08(com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean
    }
    public final unregisterAdCompanionView():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5X->A00:com.facebook.ads.redexgen.X.5b
        // invoke: com.facebook.ads.redexgen.X.5b.unregisterAdCompanionView():void
    }
}
