package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class cQ extends com.facebook.ads.redexgen.X.25 implements com.facebook.ads.InterstitialAdExtendedListener {
    public static byte[] A01;
    public final com.facebook.ads.redexgen.X.cZ A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.cQ.A01():void
    }
    public <init>(java.lang.String, com.facebook.ads.redexgen.X.27, com.facebook.ads.redexgen.X.cZ):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.cQ->A00:com.facebook.ads.redexgen.X.cZ
        // invoke: com.facebook.ads.redexgen.X.25.<init>(java.lang.String, com.facebook.ads.redexgen.X.27):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.cQ->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=47, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.cQ->A01:byte[]
    }
    public final onAdClicked(com.facebook.ads.Ad):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onAdLoaded(com.facebook.ads.Ad):void {
        // registers=8, insnsUnits=33, instructions=16, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.facebook.ads.redexgen.X.cQ->A00:com.facebook.ads.redexgen.X.cZ
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.facebook.ads.redexgen.X.cZ.A0E():long
        // invoke: com.facebook.ads.redexgen.X.cQ.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void {
        // registers=8, insnsUnits=48, instructions=23, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.facebook.ads.AdError.getErrorMessage():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.cQ.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: com.facebook.ads.redexgen.X.cQ.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onInterstitialActivityDestroyed():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onInterstitialDismissed(com.facebook.ads.Ad):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onInterstitialDisplayed(com.facebook.ads.Ad):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onLoggingImpression(com.facebook.ads.Ad):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onRewardedAdCompleted():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onRewardedAdServerFailed():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onRewardedAdServerSucceeded():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
}
