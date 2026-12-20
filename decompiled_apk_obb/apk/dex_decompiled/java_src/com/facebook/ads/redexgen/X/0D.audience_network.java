package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0D implements java.util.Comparator {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(com.facebook.ads.redexgen.X.0C):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.0D.<init>():void
    }
    private A00(long, long):int {
        // registers=6, insnsUnits=14, instructions=10, tries=0
    }
    private final A01(java.io.File, java.io.File):int {
        // registers=7, insnsUnits=13, instructions=7, tries=0
        // invoke: java.io.File.lastModified():long
        // invoke: java.io.File.lastModified():long
        // invoke: com.facebook.ads.redexgen.X.0D.A00(long, long):int
    }
    public final compare(java.lang.Object, java.lang.Object):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.io.File
        // type-ref: java.io.File
        // invoke: com.facebook.ads.redexgen.X.0D.A01(java.io.File, java.io.File):int
    }
}
