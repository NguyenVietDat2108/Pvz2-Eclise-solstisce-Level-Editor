package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 4w implements java.util.Comparator {
    public final com.facebook.ads.redexgen.X.4x A00;
    public final java.lang.Thread A01;

    public <init>(com.facebook.ads.redexgen.X.4x, java.lang.Thread):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.4w->A00:com.facebook.ads.redexgen.X.4x
        // field-ref: com.facebook.ads.redexgen.X.4w->A01:java.lang.Thread
        // invoke: java.lang.Object.<init>():void
    }
    private final A00(java.lang.Thread, java.lang.Thread):int {
        // registers=5, insnsUnits=27, instructions=17, tries=0
        // field-ref: com.facebook.ads.redexgen.X.4w->A01:java.lang.Thread
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.Thread.getName():java.lang.String
        // invoke: java.lang.String.compareTo(java.lang.String):int
    }
    public final compare(java.lang.Object, java.lang.Object):int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Thread
        // type-ref: java.lang.Thread
        // invoke: com.facebook.ads.redexgen.X.4w.A00(java.lang.Thread, java.lang.Thread):int
    }
}
