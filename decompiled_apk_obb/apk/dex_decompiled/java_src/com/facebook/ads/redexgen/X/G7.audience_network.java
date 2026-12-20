package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class G7 {
    public final int A00;
    public final int[] A01;
    public final long[] A02;
    public final android.net.Uri[] A03;

    public <init>():void {
        // registers=5, insnsUnits=12, instructions=7, tries=0
        // type-ref: int[]
        // type-ref: android.net.Uri[]
        // type-ref: long[]
        // invoke: com.facebook.ads.redexgen.X.G7.<init>(int, int[], android.net.Uri[], long[]):void
    }
    public <init>(int, int[], android.net.Uri[], long[]):void {
        // registers=7, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.G7->A00:int
        // field-ref: com.facebook.ads.redexgen.X.G7->A01:int[]
        // field-ref: com.facebook.ads.redexgen.X.G7->A03:android.net.Uri[]
        // field-ref: com.facebook.ads.redexgen.X.G7->A02:long[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.IJ.A03(boolean):void
    }
    public final A00():int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.facebook.ads.redexgen.X.G7.A01(int):int
    }
    public final A01(int):int {
        // registers=5, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.G7->A01:int[]
    }
    public final A02():boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.G7->A00:int
        // field-ref: com.facebook.ads.redexgen.X.G7->A00:int
        // invoke: com.facebook.ads.redexgen.X.G7.A00():int
    }
}
