package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5I implements com.facebook.ads.internal.api.InterstitialAdApi, com.facebook.ads.internal.context.Repairable {
    public static byte[] A05;
    public static java.lang.String[] A06;
    public boolean A00;
    public final com.facebook.ads.InterstitialAd A01;
    public final com.facebook.ads.redexgen.X.20 A02;
    public final com.facebook.ads.redexgen.X.FH A03;
    public final com.facebook.ads.redexgen.X.Xo A04;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "S822El9zG6GuADGrtluuLX363osWhxiG"
        // const-string: "ZFI3hp6NIHNPBZ8p7tKJKM6DxTur89gU"
        // const-string: "rKe2xKovfMLHVnc2kJBHIfRtW7KI2joW"
        // const-string: "CTsEdbmp9bu3ZhSS7yZH02ALmjP1FNtP"
        // const-string: "mPYAOoIIU9PuPwOlU3lFT13mhy9mIxzC"
        // const-string: ""
        // const-string: ""
        // const-string: "HqZNdyzgU2LJRhG9zHJvoyCPzWSUAGCn"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.5I->A06:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.5I.A01():void
    }
    public <init>(android.content.Context, java.lang.String, com.facebook.ads.InterstitialAd):void {
        // registers=6, insnsUnits=50, instructions=23, tries=0
        // type-ref: com.facebook.ads.redexgen.X.20
        // type-ref: com.facebook.ads.redexgen.X.FH
        // field-ref: com.facebook.ads.redexgen.X.5I->A01:com.facebook.ads.InterstitialAd
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.internal.protocol.AdPlacementType->INTERSTITIAL:com.facebook.ads.internal.protocol.AdPlacementType
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5G.A03(android.content.Context):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.internal.protocol.AdPlacementType.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0R.A2g(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.20.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.InterstitialAd, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0G(com.facebook.ads.internal.context.Repairable):void
        // invoke: com.facebook.ads.redexgen.X.FH.<init>(com.facebook.ads.redexgen.X.20):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=57, instructions=32, tries=0
        // const-string: "dLq0XFJawohP2A9uDPm8W8ZKhW9iXRhW"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5I->A05:byte[]
        // field-ref: com.facebook.ads.redexgen.X.5I->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.5I->A06:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=85, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.5I->A05:byte[]
    }
    public final A02(com.facebook.ads.InterstitialAdListener):void {
        // registers=5, insnsUnits=48, instructions=26, tries=0
        // const-string: "rYQ6gTbtajntBm3fXVm84HcfyQ9ACN8J"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // field-ref: com.facebook.ads.redexgen.X.5I->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.5I->A06:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2Z(boolean):void
        // invoke: com.facebook.ads.redexgen.X.20.A0D(com.facebook.ads.InterstitialAdListener):void
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A03(com.facebook.ads.RewardData):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // invoke: com.facebook.ads.redexgen.X.20.A0E(com.facebook.ads.RewardData):void
    }
    public final A04(com.facebook.ads.RewardedAdListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // invoke: com.facebook.ads.redexgen.X.20.A0F(com.facebook.ads.RewardedAdListener):void
    }
    public final A05(java.util.EnumSet, java.lang.String, boolean):void {
        // registers=9, insnsUnits=71, instructions=35, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5I->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // field-ref: com.facebook.ads.redexgen.X.5I->A01:com.facebook.ads.InterstitialAd
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2d():void
        // invoke: com.facebook.ads.redexgen.X.FH.A09(com.facebook.ads.InterstitialAd, java.util.EnumSet, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2b():void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2c():void
    }
    public final buildLoadAdConfig():com.facebook.ads.Ad$LoadConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5I.buildLoadAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder
    }
    public final buildLoadAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdLoadConfigBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5J
        // invoke: com.facebook.ads.redexgen.X.5J.<init>(com.facebook.ads.redexgen.X.5I):void
    }
    public final buildShowAdConfig():com.facebook.ads.FullScreenAd$ShowConfigBuilder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.5I.buildShowAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdShowConfigBuilder
    }
    public final buildShowAdConfig():com.facebook.ads.InterstitialAd$InterstitialAdShowConfigBuilder {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5K
        // invoke: com.facebook.ads.redexgen.X.5K.<init>():void
    }
    public final destroy():void {
        // registers=6, insnsUnits=55, instructions=28, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.JQ.A1U(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.FH.A05():void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2h():void
    }
    public final finalize():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // invoke: com.facebook.ads.redexgen.X.cf.A04():void
    }
    public final getPlacementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // invoke: com.facebook.ads.redexgen.X.20.A09():java.lang.String
    }
    public final isAdInvalidated():boolean {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.FH.A0A():boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A4X(boolean):void
    }
    public final isAdLoaded():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // invoke: com.facebook.ads.redexgen.X.FH.A0B():boolean
    }
    public final loadAd():void {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.facebook.ads.CacheFlag->ALL:java.util.EnumSet
        // invoke: com.facebook.ads.redexgen.X.5I.A05(java.util.EnumSet, java.lang.String, boolean):void
    }
    public final loadAd(com.facebook.ads.InterstitialAd$InterstitialLoadAdConfig):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5J
        // invoke: com.facebook.ads.redexgen.X.5J.A00():void
    }
    public final registerAdCompanionView(com.facebook.ads.internal.api.AdCompanionView):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // invoke: com.facebook.ads.redexgen.X.FH.A07():com.facebook.ads.redexgen.X.cZ
        // invoke: com.facebook.ads.redexgen.X.FH.A07():com.facebook.ads.redexgen.X.cZ
        // invoke: com.facebook.ads.redexgen.X.cZ.A0H(com.facebook.ads.internal.api.AdCompanionView):void
    }
    public final repair(java.lang.Throwable):void {
        // registers=9, insnsUnits=58, instructions=27, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.AdError
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // field-ref: com.facebook.ads.redexgen.X.5I->A01:com.facebook.ads.InterstitialAd
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.20.A02():com.facebook.ads.InterstitialAdListener
        // invoke: com.facebook.ads.redexgen.X.20.A02():com.facebook.ads.InterstitialAdListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.M3.A03(android.content.Context, java.lang.Throwable):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.AdError.<init>(int, java.lang.String):void
        // invoke: com.facebook.ads.InterstitialAdListener.onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void
    }
    public final setExtraHints(com.facebook.ads.ExtraHints):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // field-ref: com.facebook.ads.redexgen.X.5I->A02:com.facebook.ads.redexgen.X.20
        // invoke: com.facebook.ads.ExtraHints.getHints():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.20.A0H(java.lang.String):void
        // invoke: com.facebook.ads.ExtraHints.getMediationData():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.20.A0I(java.lang.String):void
    }
    public final show():boolean {
        // registers=6, insnsUnits=63, instructions=31, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5K
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // field-ref: com.facebook.ads.redexgen.X.5I->A01:com.facebook.ads.InterstitialAd
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5I.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.KU.A05(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2m():void
        // invoke: com.facebook.ads.redexgen.X.5K.<init>():void
        // invoke: com.facebook.ads.redexgen.X.FH.A0C(com.facebook.ads.InterstitialAd, com.facebook.ads.InterstitialAd$InterstitialShowAdConfig):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2l(boolean):void
    }
    public final show(com.facebook.ads.InterstitialAd$InterstitialShowAdConfig):boolean {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // field-ref: com.facebook.ads.redexgen.X.5I->A01:com.facebook.ads.InterstitialAd
        // field-ref: com.facebook.ads.redexgen.X.5I->A04:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2m():void
        // invoke: com.facebook.ads.redexgen.X.FH.A0C(com.facebook.ads.InterstitialAd, com.facebook.ads.InterstitialAd$InterstitialShowAdConfig):boolean
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.A2l(boolean):void
    }
    public final unregisterAdCompanionView():void {
        // registers=2, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5I->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // field-ref: com.facebook.ads.redexgen.X.5I->A03:com.facebook.ads.redexgen.X.FH
        // invoke: com.facebook.ads.redexgen.X.FH.A07():com.facebook.ads.redexgen.X.cZ
        // invoke: com.facebook.ads.redexgen.X.FH.A07():com.facebook.ads.redexgen.X.cZ
        // invoke: com.facebook.ads.redexgen.X.cZ.A0G():void
    }
}
