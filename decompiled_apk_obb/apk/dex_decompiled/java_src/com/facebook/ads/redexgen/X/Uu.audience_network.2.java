package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Uu implements com.facebook.ads.redexgen.X.He {
    public static byte[] A00;
    public static final com.facebook.ads.redexgen.X.Hd A01;
    public static final com.facebook.ads.redexgen.X.Uu A02;

    public static <clinit>():void {
        // registers=1, insnsUnits=18, instructions=8, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Uu
        // type-ref: com.facebook.ads.redexgen.X.Uv
        // field-ref: com.facebook.ads.redexgen.X.Uu->A02:com.facebook.ads.redexgen.X.Uu
        // field-ref: com.facebook.ads.redexgen.X.Uu->A01:com.facebook.ads.redexgen.X.Hd
        // invoke: com.facebook.ads.redexgen.X.Uu.A01():void
        // invoke: com.facebook.ads.redexgen.X.Uu.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Uv.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.facebook.ads.redexgen.X.Uv):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Uu.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Uu->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=20, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Uu->A00:byte[]
    }
    public final A7j():android.net.Uri {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final ACt(com.facebook.ads.redexgen.X.Hi):long {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // type-ref: java.io.IOException
        // invoke: com.facebook.ads.redexgen.X.Uu.A00(int, int, int):java.lang.String
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public final close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final read(byte[], int, int):int {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
