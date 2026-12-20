package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class do implements com.facebook.ads.redexgen.X.0K {
    public java.io.ByteArrayInputStream A00;
    public final byte[] A01;

    public <init>(byte[]):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.do->A01:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public final ACu(int):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.io.ByteArrayInputStream
        // field-ref: com.facebook.ads.redexgen.X.do->A01:byte[]
        // field-ref: com.facebook.ads.redexgen.X.do->A00:java.io.ByteArrayInputStream
        // field-ref: com.facebook.ads.redexgen.X.do->A00:java.io.ByteArrayInputStream
        // invoke: java.io.ByteArrayInputStream.<init>(byte[]):void
        // invoke: java.io.ByteArrayInputStream.skip(long):long
    }
    public final close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final length():int {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.do->A01:byte[]
    }
    public final read(byte[]):int {
        // registers=5, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.do->A00:java.io.ByteArrayInputStream
        // invoke: java.io.ByteArrayInputStream.read(byte[], int, int):int
    }
}
