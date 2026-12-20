package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Lu {
    public static byte[] A02;
    public long A00;
    public long A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Lu.A01():void
    }
    public <init>(long):void {
        // registers=8, insnsUnits=50, instructions=27, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.facebook.ads.redexgen.X.Lu->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Lu->A00:long
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.facebook.ads.redexgen.X.Lu.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Lu->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=38, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Lu->A02:byte[]
    }
    public final A02():void {
        // registers=3, insnsUnits=15, instructions=10, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Lu->A00:long
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.Object.notifyAll():void
    }
    public final A03():void {
        // registers=5, insnsUnits=15, instructions=11, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Lu->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Lu->A00:long
        // invoke: java.lang.System.nanoTime():long
    }
    public final A04():void {
        // registers=8, insnsUnits=36, instructions=22, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Lu->A00:long
        // invoke: com.facebook.ads.redexgen.X.Lu.A05():boolean
        // invoke: java.lang.System.nanoTime():long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.lang.Object.wait(long, int):void
    }
    public final A05():boolean {
        // registers=6, insnsUnits=19, instructions=14, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Lu->A00:long
        // invoke: java.lang.System.nanoTime():long
    }
}
