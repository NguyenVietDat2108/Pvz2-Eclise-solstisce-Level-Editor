package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Ip extends java.io.BufferedOutputStream {
    public boolean A00;

    public <init>(java.io.OutputStream):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream):void
    }
    public <init>(java.io.OutputStream, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.io.BufferedOutputStream.<init>(java.io.OutputStream, int):void
    }
    public final A00(java.io.OutputStream):void {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ip->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.Ip->out:java.io.OutputStream
        // field-ref: com.facebook.ads.redexgen.X.Ip->count:int
        // field-ref: com.facebook.ads.redexgen.X.Ip->A00:boolean
        // invoke: com.facebook.ads.redexgen.X.IJ.A04(boolean):void
    }
    public final close():void {
        // registers=3, insnsUnits=25, instructions=15, tries=2
        // field-ref: com.facebook.ads.redexgen.X.Ip->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.Ip->out:java.io.OutputStream
        // invoke: com.facebook.ads.redexgen.X.Ip.flush():void
        // invoke: java.io.OutputStream.close():void
        // invoke: com.facebook.ads.redexgen.X.Iy.A0Y(java.lang.Throwable):void
    }
}
