package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class cf implements com.facebook.ads.redexgen.X.27 {
    public static byte[] A05;
    public final com.facebook.ads.redexgen.X.1w A00;
    public final com.facebook.ads.redexgen.X.Xo A01;
    public final java.lang.String A02;
    public final android.os.Handler A03;
    public final com.facebook.ads.redexgen.X.22 A04;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.cf.A03():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.23):void {
        // registers=5, insnsUnits=57, instructions=27, tries=0
        // type-ref: com.facebook.ads.redexgen.X.ci
        // type-ref: android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.cf->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.cf->A01:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.cf->A01:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.cf->A01:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.cf->A00:com.facebook.ads.redexgen.X.1w
        // field-ref: com.facebook.ads.redexgen.X.cf->A03:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.cf->A00:com.facebook.ads.redexgen.X.1w
        // field-ref: com.facebook.ads.redexgen.X.cf->A04:com.facebook.ads.redexgen.X.22
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.getInitApi():com.facebook.ads.internal.api.InitApi
        // invoke: com.facebook.ads.internal.api.InitApi.onAdLoadInvoked(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.ci.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.cf):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.facebook.ads.redexgen.X.23.A4L(com.facebook.ads.redexgen.X.1w, com.facebook.ads.redexgen.X.cf):com.facebook.ads.redexgen.X.22
    }
    public static A01(com.facebook.ads.redexgen.X.cf):com.facebook.ads.redexgen.X.22 {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.cf->A04:com.facebook.ads.redexgen.X.22
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.cf->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=49, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.cf->A05:byte[]
    }
    public final A04():void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.facebook.ads.redexgen.X.cg
        // field-ref: com.facebook.ads.redexgen.X.cf->A01:com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.JQ.A0n(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.cg.<init>(com.facebook.ads.redexgen.X.cf):void
        // invoke: com.facebook.ads.redexgen.X.MF.A00(java.lang.Runnable):void
    }
    public abstract A05():void {
    }
    public final A06(int, com.facebook.ads.internal.protocol.AdErrorType, java.lang.String):void {
        // registers=9, insnsUnits=51, instructions=24, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.facebook.ads.redexgen.X.cf->A02:java.lang.String
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.facebook.ads.redexgen.X.cf.A02(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.getErrorCode():int
        // invoke: com.facebook.ads.redexgen.X.cf.A02(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.facebook.ads.redexgen.X.cf.ABU(int, java.lang.String, android.os.Bundle):void
        // invoke: com.facebook.ads.internal.protocol.AdErrorType.getDefaultErrorMessage():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
    }
    public final ABU(int, java.lang.String, android.os.Bundle):void {
        // registers=9, insnsUnits=51, instructions=25, tries=0
        // type-ref: com.facebook.ads.redexgen.X.ch
        // field-ref: com.facebook.ads.redexgen.X.cf->A03:android.os.Handler
        // invoke: android.os.Message.obtain(android.os.Handler, int):android.os.Message
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: com.facebook.ads.redexgen.X.cf.A02(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Message.getData():android.os.Bundle
        // invoke: com.facebook.ads.redexgen.X.cf.A02(int, int, int):java.lang.String
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: com.facebook.ads.redexgen.X.ch.<init>(com.facebook.ads.redexgen.X.cf, android.os.Message):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
