package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class P8 extends java.io.InputStream {
    public int A00;
    public long A01;
    public com.facebook.ads.redexgen.X.He A02;
    public final android.net.Uri A03;
    public final com.facebook.ads.redexgen.X.Hd A04;

    public <init>(android.net.Uri, com.facebook.ads.redexgen.X.Hd):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.P8->A04:com.facebook.ads.redexgen.X.Hd
        // field-ref: com.facebook.ads.redexgen.X.P8->A03:android.net.Uri
        // invoke: java.io.InputStream.<init>():void
        // invoke: com.facebook.ads.redexgen.X.P8.A00(int):void
    }
    private A00(int):void {
        // registers=10, insnsUnits=37, instructions=20, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Hi
        // field-ref: com.facebook.ads.redexgen.X.P8->A02:com.facebook.ads.redexgen.X.He
        // field-ref: com.facebook.ads.redexgen.X.P8->A04:com.facebook.ads.redexgen.X.Hd
        // field-ref: com.facebook.ads.redexgen.X.P8->A02:com.facebook.ads.redexgen.X.He
        // field-ref: com.facebook.ads.redexgen.X.P8->A03:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.P8->A02:com.facebook.ads.redexgen.X.He
        // field-ref: com.facebook.ads.redexgen.X.P8->A01:long
        // invoke: com.facebook.ads.redexgen.X.He.close():void
        // invoke: com.facebook.ads.redexgen.X.Hd.A4D():com.facebook.ads.redexgen.X.He
        // invoke: com.facebook.ads.redexgen.X.Hi.<init>(android.net.Uri, long, long, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.He.ACt(com.facebook.ads.redexgen.X.Hi):long
    }
    public final available():int {
        // registers=5, insnsUnits=7, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.P8->A01:long
        // field-ref: com.facebook.ads.redexgen.X.P8->A00:int
    }
    public final close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.P8->A02:com.facebook.ads.redexgen.X.He
        // invoke: com.facebook.ads.redexgen.X.He.close():void
    }
    public final read():int {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // type-ref: byte[]
        // invoke: com.facebook.ads.redexgen.X.P8.read(byte[]):int
    }
    public final read(byte[], int, int):int {
        // registers=6, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.P8->A02:com.facebook.ads.redexgen.X.He
        // field-ref: com.facebook.ads.redexgen.X.P8->A00:int
        // field-ref: com.facebook.ads.redexgen.X.P8->A00:int
        // invoke: com.facebook.ads.redexgen.X.He.read(byte[], int, int):int
    }
    public final skip(long):long {
        // registers=8, insnsUnits=31, instructions=19, tries=0
        // field-ref: com.facebook.ads.redexgen.X.P8->A01:long
        // field-ref: com.facebook.ads.redexgen.X.P8->A00:int
        // field-ref: com.facebook.ads.redexgen.X.P8->A00:int
        // field-ref: com.facebook.ads.redexgen.X.P8->A00:int
        // field-ref: com.facebook.ads.redexgen.X.P8->A00:int
        // invoke: com.facebook.ads.redexgen.X.P8.A00(int):void
    }
}
