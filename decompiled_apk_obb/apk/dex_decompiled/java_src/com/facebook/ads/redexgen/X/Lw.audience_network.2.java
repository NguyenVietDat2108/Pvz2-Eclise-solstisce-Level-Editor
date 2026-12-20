package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Lw implements java.io.Closeable {
    public com.facebook.ads.redexgen.X.Lv A00;
    public boolean A01;
    public final com.facebook.ads.redexgen.X.Lu A02;
    public final java.lang.Runnable A03;

    public <init>(long, java.lang.Runnable):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Lu
        // field-ref: com.facebook.ads.redexgen.X.Lw->A02:com.facebook.ads.redexgen.X.Lu
        // field-ref: com.facebook.ads.redexgen.X.Lw->A02:com.facebook.ads.redexgen.X.Lu
        // field-ref: com.facebook.ads.redexgen.X.Lw->A03:java.lang.Runnable
        // field-ref: com.facebook.ads.redexgen.X.Lw->A01:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Lu.<init>(long):void
        // invoke: com.facebook.ads.redexgen.X.Lu.A02():void
    }
    public static A00(com.facebook.ads.redexgen.X.Lw):com.facebook.ads.redexgen.X.Lu {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lw->A02:com.facebook.ads.redexgen.X.Lu
    }
    public static A01(com.facebook.ads.redexgen.X.Lw, com.facebook.ads.redexgen.X.Lv):com.facebook.ads.redexgen.X.Lv {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lw->A00:com.facebook.ads.redexgen.X.Lv
    }
    public static A02(com.facebook.ads.redexgen.X.Lw):java.lang.Runnable {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lw->A03:java.lang.Runnable
    }
    private final A03():void {
        // registers=2, insnsUnits=24, instructions=16, tries=1
        // type-ref: com.facebook.ads.redexgen.X.Lv
        // field-ref: com.facebook.ads.redexgen.X.Lw->A00:com.facebook.ads.redexgen.X.Lv
        // field-ref: com.facebook.ads.redexgen.X.Lw->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.Lw->A00:com.facebook.ads.redexgen.X.Lv
        // invoke: com.facebook.ads.redexgen.X.Lv.<init>(com.facebook.ads.redexgen.X.Lw):void
    }
    public final A04():com.facebook.ads.redexgen.X.Lu {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Lw->A02:com.facebook.ads.redexgen.X.Lu
    }
    public final A05():void {
        // registers=2, insnsUnits=28, instructions=17, tries=2
        // type-ref: com.facebook.ads.redexgen.X.Lv
        // field-ref: com.facebook.ads.redexgen.X.Lw->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.Lw->A00:com.facebook.ads.redexgen.X.Lv
        // field-ref: com.facebook.ads.redexgen.X.Lw->A00:com.facebook.ads.redexgen.X.Lv
        // field-ref: com.facebook.ads.redexgen.X.Lw->A00:com.facebook.ads.redexgen.X.Lv
        // invoke: com.facebook.ads.redexgen.X.Lv.<init>(com.facebook.ads.redexgen.X.Lw):void
        // invoke: com.facebook.ads.redexgen.X.Lv.A00():void
    }
    public final A06():void {
        // registers=2, insnsUnits=21, instructions=13, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Lw->A02:com.facebook.ads.redexgen.X.Lu
        // field-ref: com.facebook.ads.redexgen.X.Lw->A01:boolean
        // invoke: com.facebook.ads.redexgen.X.Lu.A05():boolean
        // invoke: com.facebook.ads.redexgen.X.Lw.A03():void
    }
    public final close():void {
        // registers=2, insnsUnits=16, instructions=11, tries=2
        // field-ref: com.facebook.ads.redexgen.X.Lw->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.Lw->A00:com.facebook.ads.redexgen.X.Lv
        // invoke: com.facebook.ads.redexgen.X.Lv.close():void
    }
}
