package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class E2 extends java.lang.Exception {
    public static byte[] A04;
    public final java.lang.String A00;
    public final java.lang.String A01;
    public final java.lang.String A02;
    public final boolean A03;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.E2.A03():void
    }
    public <init>(com.facebook.ads.internal.exoplayer2.Format, java.lang.Throwable, boolean, int):void {
        // registers=9, insnsUnits=59, instructions=28, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0O:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.E2->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.E2->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.E2->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.E2->A01:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.E2.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.E2.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.E2.A00(int):java.lang.String
    }
    public <init>(com.facebook.ads.internal.exoplayer2.Format, java.lang.Throwable, boolean, java.lang.String):void {
        // registers=9, insnsUnits=64, instructions=32, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.internal.exoplayer2.Format->A0O:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.E2->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.E2->A03:boolean
        // field-ref: com.facebook.ads.redexgen.X.E2->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Iy->A02:int
        // field-ref: com.facebook.ads.redexgen.X.E2->A01:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.E2.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.E2.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.E2.A02(java.lang.Throwable):java.lang.String
    }
    public static A00(int):java.lang.String {
        // registers=6, insnsUnits=53, instructions=27, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.E2.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.E2.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Math.abs(int):int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.E2.A01(int, int, int):java.lang.String
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.E2->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02(java.lang.Throwable):java.lang.String {
        // registers=2, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.media.MediaCodec$CodecException
        // type-ref: android.media.MediaCodec$CodecException
        // invoke: android.media.MediaCodec$CodecException.getDiagnosticInfo():java.lang.String
    }
    public static A03():void {
        // registers=1, insnsUnits=67, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.E2->A04:byte[]
    }
}
