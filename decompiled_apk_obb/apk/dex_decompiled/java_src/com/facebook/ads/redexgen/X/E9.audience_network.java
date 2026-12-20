package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class E9 extends java.lang.Exception {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.E9.A01():void
    }
    public <init>(java.lang.Throwable):void {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // invoke: com.facebook.ads.redexgen.X.E9.A00(int, int, int):java.lang.String
        // invoke: java.lang.Exception.<init>(java.lang.String, java.lang.Throwable):void
    }
    public <init>(java.lang.Throwable, com.facebook.ads.redexgen.X.E7):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.E9.<init>(java.lang.Throwable):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.E9->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=34, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.E9->A00:byte[]
    }
}
