package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class cP extends com.facebook.ads.redexgen.X.25 implements com.facebook.ads.S2SRewardedVideoAdExtendedListener {
    public static byte[] A02;
    public final com.facebook.ads.redexgen.X.cW A00;
    public final com.facebook.ads.redexgen.X.24 A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.cP.A01():void
    }
    public <init>(java.lang.String, com.facebook.ads.redexgen.X.27, com.facebook.ads.redexgen.X.cW, com.facebook.ads.redexgen.X.24):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.cP->A00:com.facebook.ads.redexgen.X.cW
        // field-ref: com.facebook.ads.redexgen.X.cP->A01:com.facebook.ads.redexgen.X.24
        // invoke: com.facebook.ads.redexgen.X.25.<init>(java.lang.String, com.facebook.ads.redexgen.X.27):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.cP->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=59, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.cP->A02:byte[]
    }
    public final onAdClicked(com.facebook.ads.Ad):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onAdLoaded(com.facebook.ads.Ad):void {
        // registers=8, insnsUnits=51, instructions=24, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.facebook.ads.redexgen.X.cP->A00:com.facebook.ads.redexgen.X.cW
        // field-ref: com.facebook.ads.redexgen.X.cP->A01:com.facebook.ads.redexgen.X.24
        // field-ref: com.facebook.ads.redexgen.X.24->A00:int
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.facebook.ads.redexgen.X.cW.A0D():long
        // invoke: com.facebook.ads.redexgen.X.cP.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.facebook.ads.redexgen.X.cP.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onError(com.facebook.ads.Ad, com.facebook.ads.AdError):void {
        // registers=8, insnsUnits=47, instructions=23, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.facebook.ads.AdError.getErrorMessage():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.cP.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.AdError.getErrorCode():int
        // invoke: com.facebook.ads.redexgen.X.cP.A00(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onLoggingImpression(com.facebook.ads.Ad):void {
        // registers=6, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onRewardServerFailed():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onRewardServerSuccess():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onRewardedVideoActivityDestroyed():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onRewardedVideoClosed():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
    public final onRewardedVideoCompleted():void {
        // registers=5, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.25->A00:com.facebook.ads.redexgen.X.27
        // field-ref: com.facebook.ads.redexgen.X.25->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.27.ABU(int, java.lang.String, android.os.Bundle):void
    }
}
