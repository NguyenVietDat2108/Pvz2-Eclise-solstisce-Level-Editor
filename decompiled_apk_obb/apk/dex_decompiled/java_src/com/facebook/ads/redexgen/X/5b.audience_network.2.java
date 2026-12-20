package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5b implements com.facebook.ads.internal.api.RewardedVideoAdApi, com.facebook.ads.internal.context.Repairable {
    public static byte[] A05;
    public boolean A00;
    public final com.facebook.ads.Ad A01;
    public final com.facebook.ads.redexgen.X.24 A02;
    public final com.facebook.ads.redexgen.X.FG A03;
    public final com.facebook.ads.redexgen.X.Xo A04;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.5b.A01():void
    }
    public <init>(android.content.Context, java.lang.String, com.facebook.ads.Ad):void {
        // registers=7, insnsUnits=52, instructions=24, tries=0
        // type-ref: com.facebook.ads.redexgen.X.24
        // type-ref: com.facebook.ads.redexgen.X.FG
        // field-ref: com.facebook.ads.redexgen.X.5b->A01:com.facebook.ads.Ad
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.internal.protocol.AdPlacementType->REWARDED_VIDEO:com.facebook.ads.internal.protocol.AdPlacementType
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5b->A01:com.facebook.ads.Ad
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5G.A05(android.content.Context):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.internal.protocol.AdPlacementType.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0R.A2g(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.24.<init>(com.facebook.ads.redexgen.X.Xo, java.lang.String, com.facebook.ads.Ad):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0G(com.facebook.ads.internal.context.Repairable):void
        // invoke: com.facebook.ads.redexgen.X.FG.<init>(com.facebook.ads.redexgen.X.24):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5b->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=89, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.5b->A05:byte[]
    }
    public final A02():com.facebook.ads.redexgen.X.5c {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5c
        // invoke: com.facebook.ads.redexgen.X.5c.<init>(com.facebook.ads.redexgen.X.5b):void
    }
    public final A03():com.facebook.ads.redexgen.X.5d {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5d
        // invoke: com.facebook.ads.redexgen.X.5d.<init>():void
    }
    public final A04():void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.JQ.A1U(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.FG.A05():void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2h():void
    }
    public final A05(com.facebook.ads.RewardData):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // invoke: com.facebook.ads.redexgen.X.FG.A0A(com.facebook.ads.RewardData):void
    }
    public final A06(com.facebook.ads.RewardedVideoAdListener):void {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A04:com.facebook.ads.RewardedVideoAdListener
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2Z(boolean):void
    }
    public final A07(java.lang.String, com.facebook.ads.AdExperienceType, boolean, boolean):void {
        // registers=7, insnsUnits=65, instructions=31, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5b->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // field-ref: com.facebook.ads.redexgen.X.5b->A01:com.facebook.ads.Ad
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.1p.A02(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AEG():void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2d():void
        // invoke: com.facebook.ads.redexgen.X.FG.A09(com.facebook.ads.Ad, java.lang.String, com.facebook.ads.AdExperienceType, boolean):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2b():void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2c():void
    }
    public final A08(com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // field-ref: com.facebook.ads.redexgen.X.5b->A01:com.facebook.ads.Ad
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2m():void
        // invoke: com.facebook.ads.redexgen.X.FG.A0D(com.facebook.ads.Ad, com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2l(boolean):void
    }
    public final buildLoadAdConfig():com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5b.A02():com.facebook.ads.redexgen.X.5c
    }
    public final buildLoadAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdLoadConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5b.A02():com.facebook.ads.redexgen.X.5c
    }
    public final buildShowAdConfig():com.facebook.ads.FullScreenAd$ShowConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5b.A03():com.facebook.ads.redexgen.X.5d
    }
    public final buildShowAdConfig():com.facebook.ads.RewardedVideoAd$RewardedVideoAdShowConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5b.A03():com.facebook.ads.redexgen.X.5d
    }
    public final destroy():void {
        // registers=6, insnsUnits=34, instructions=18, tries=0
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.5b.A04():void
    }
    public final finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // invoke: com.facebook.ads.redexgen.X.cf.A04():void
    }
    public final getPlacementId():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A0C:java.lang.String
    }
    public final getVideoDuration():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A00:int
    }
    public final isAdInvalidated():boolean {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // field-ref: com.facebook.ads.redexgen.X.5b->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.FG.A0B():boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A4X(boolean):void
    }
    public final isAdLoaded():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // invoke: com.facebook.ads.redexgen.X.FG.A0C():boolean
    }
    public final loadAd():void {
        // registers=6, insnsUnits=39, instructions=21, tries=0
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.5b.A07(java.lang.String, com.facebook.ads.AdExperienceType, boolean, boolean):void
    }
    public final loadAd(com.facebook.ads.RewardedVideoAd$RewardedVideoLoadAdConfig):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5c
        // invoke: com.facebook.ads.redexgen.X.5c.A00():void
    }
    public final registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // invoke: com.facebook.ads.redexgen.X.FG.A07():com.facebook.ads.redexgen.X.cW
        // invoke: com.facebook.ads.redexgen.X.FG.A07():com.facebook.ads.redexgen.X.cW
        // invoke: com.facebook.ads.redexgen.X.cW.A0H(com.facebook.ads.internal.api.AdCompanionView):void
    }
    public final repair(java.lang.Throwable):void {
        // registers=9, insnsUnits=56, instructions=26, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.AdError
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A04:com.facebook.ads.RewardedVideoAdListener
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A04:com.facebook.ads.RewardedVideoAdListener
        // field-ref: com.facebook.ads.redexgen.X.5b->A01:com.facebook.ads.Ad
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A0B:com.facebook.ads.redexgen.X.Xo
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.M3.A03(android.content.Context, java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.RewardedVideoAdListener.onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void
    }
    public final setExtraHints(com.facebook.ads.ExtraHints):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A06:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5b->A02:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A07:java.lang.String
        // invoke: com.facebook.ads.ExtraHints.getHints():java.lang.String
        // invoke: com.facebook.ads.ExtraHints.getMediationData():java.lang.String
    }
    public final show():boolean {
        // registers=6, insnsUnits=50, instructions=26, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5d
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.5d.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5d.withAppOrientation(int):com.facebook.ads.RewardedVideoAd$RewardedVideoAdShowConfigBuilder
        // invoke: com.facebook.ads.RewardedVideoAd$RewardedVideoAdShowConfigBuilder.build():com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig
        // invoke: com.facebook.ads.redexgen.X.5b.A08(com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean
    }
    public final show(com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean {
        // registers=7, insnsUnits=36, instructions=19, tries=0
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5b.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.5b.A08(com.facebook.ads.RewardedVideoAd$RewardedVideoShowAdConfig):boolean
    }
    public final unregisterAdCompanionView():void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5b->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // field-ref: com.facebook.ads.redexgen.X.5b->A03:com.facebook.ads.redexgen.X.FG
        // invoke: com.facebook.ads.redexgen.X.FG.A07():com.facebook.ads.redexgen.X.cW
        // invoke: com.facebook.ads.redexgen.X.FG.A07():com.facebook.ads.redexgen.X.cW
        // invoke: com.facebook.ads.redexgen.X.cW.A0F():void
    }
}
