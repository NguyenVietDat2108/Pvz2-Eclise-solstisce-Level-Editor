package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 6s {
    public final int A00;
    public final com.facebook.ads.redexgen.X.6v A01;
    public final java.util.EnumSet A02;

    public <init>(int, java.util.EnumSet, com.facebook.ads.redexgen.X.6v):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6s->A00:int
        // field-ref: com.facebook.ads.redexgen.X.6s->A02:java.util.EnumSet
        // field-ref: com.facebook.ads.redexgen.X.6s->A01:com.facebook.ads.redexgen.X.6v
        // invoke: java.lang.Object.<init>():void
    }
    public final A00():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6s->A00:int
    }
    public final A01():com.facebook.ads.redexgen.X.6v {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6s->A02:java.util.EnumSet
        // field-ref: com.facebook.ads.redexgen.X.6z->A07:com.facebook.ads.redexgen.X.6z
        // field-ref: com.facebook.ads.redexgen.X.6s->A01:com.facebook.ads.redexgen.X.6v
        // invoke: java.util.EnumSet.contains(java.lang.Object):boolean
    }
    public final A02(com.facebook.ads.redexgen.X.6w):com.facebook.ads.redexgen.X.6v {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6s->A01:com.facebook.ads.redexgen.X.6v
        // invoke: com.facebook.ads.redexgen.X.6s.A04(com.facebook.ads.redexgen.X.6w):boolean
    }
    public final A03():java.util.EnumSet {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6s->A02:java.util.EnumSet
    }
    public final A04(com.facebook.ads.redexgen.X.6w):boolean {
        // registers=4, insnsUnits=26, instructions=15, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6s->A02:java.util.EnumSet
        // invoke: com.facebook.ads.redexgen.X.7J.A0E(com.facebook.ads.redexgen.X.6w):boolean
        // invoke: com.facebook.ads.redexgen.X.6w.A03():int
        // invoke: com.facebook.ads.redexgen.X.6z.A00(int):com.facebook.ads.redexgen.X.6z
        // invoke: java.util.EnumSet.contains(java.lang.Object):boolean
    }
}
