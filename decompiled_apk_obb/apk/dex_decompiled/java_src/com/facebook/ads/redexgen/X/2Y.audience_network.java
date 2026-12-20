package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 2Y implements java.util.Iterator {
    public int A00;
    public int A01;
    public boolean A02;
    public final int A03;
    public final com.facebook.ads.redexgen.X.2d A04;

    public <init>(com.facebook.ads.redexgen.X.2d, int):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.2Y->A04:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2Y->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2Y->A03:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A01:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.2d.A04():int
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.2Y->A00:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A01:int
    }
    public final next():java.lang.Object {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.facebook.ads.redexgen.X.2Y->A04:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2Y->A00:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A03:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A00:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A00:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A02:boolean
        // invoke: com.facebook.ads.redexgen.X.2Y.hasNext():boolean
        // invoke: com.facebook.ads.redexgen.X.2d.A07(int, int):java.lang.Object
        // invoke: java.util.NoSuchElementException.<init>():void
    }
    public final remove():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.2Y->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2Y->A00:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A00:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A01:int
        // field-ref: com.facebook.ads.redexgen.X.2Y->A02:boolean
        // field-ref: com.facebook.ads.redexgen.X.2Y->A04:com.facebook.ads.redexgen.X.2d
        // field-ref: com.facebook.ads.redexgen.X.2Y->A00:int
        // invoke: com.facebook.ads.redexgen.X.2d.A0E(int):void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
}
