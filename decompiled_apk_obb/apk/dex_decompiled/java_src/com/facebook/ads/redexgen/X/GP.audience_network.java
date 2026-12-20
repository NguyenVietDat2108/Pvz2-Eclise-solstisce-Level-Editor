package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class GP implements com.facebook.ads.redexgen.X.Qw {
    public final com.facebook.ads.redexgen.X.3j A00;
    public final java.util.concurrent.CountDownLatch A01;
    public final java.util.concurrent.atomic.AtomicReference A02;
    public final java.util.concurrent.atomic.AtomicReference A03;

    public <init>(com.facebook.ads.redexgen.X.3j, java.util.concurrent.atomic.AtomicReference, java.util.concurrent.atomic.AtomicReference, java.util.concurrent.CountDownLatch):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.GP->A00:com.facebook.ads.redexgen.X.3j
        // field-ref: com.facebook.ads.redexgen.X.GP->A03:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.GP->A02:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.GP->A01:java.util.concurrent.CountDownLatch
        // invoke: java.lang.Object.<init>():void
    }
    public final AAK(com.facebook.ads.redexgen.X.Qu):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.GP->A03:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.GP->A02:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.GP->A01:java.util.concurrent.CountDownLatch
        // invoke: com.facebook.ads.redexgen.X.Qu.A5o():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.3j.A07(java.lang.String, java.util.concurrent.atomic.AtomicReference, java.util.concurrent.atomic.AtomicReference):void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    public final AAi(java.lang.Exception):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.GP->A02:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.GP->A01:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
}
