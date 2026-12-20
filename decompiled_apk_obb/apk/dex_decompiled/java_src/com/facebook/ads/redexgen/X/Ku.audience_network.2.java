package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class Ku implements java.lang.Runnable {
    public static final java.util.concurrent.atomic.AtomicReference A00;

    public static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.Ku->A00:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():java.lang.Throwable {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Throwable
        // field-ref: com.facebook.ads.redexgen.X.Ku->A00:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
    }
    public abstract A01():void {
    }
    public final run():void {
        // registers=3, insnsUnits=12, instructions=7, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Ku->A00:java.util.concurrent.atomic.AtomicReference
        // invoke: com.facebook.ads.redexgen.X.Ku.A01():void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
}
