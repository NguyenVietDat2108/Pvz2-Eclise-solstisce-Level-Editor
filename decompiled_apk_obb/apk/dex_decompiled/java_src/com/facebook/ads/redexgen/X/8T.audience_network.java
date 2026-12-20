package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 8T {
    public static final java.util.concurrent.atomic.AtomicReference A00;

    public static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.8T->A00:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():com.facebook.ads.redexgen.X.Xn {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8T->A00:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public static A01(com.facebook.ads.redexgen.X.Xn):void {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8T->A00:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.compareAndSet(java.lang.Object, java.lang.Object):boolean
    }
}
