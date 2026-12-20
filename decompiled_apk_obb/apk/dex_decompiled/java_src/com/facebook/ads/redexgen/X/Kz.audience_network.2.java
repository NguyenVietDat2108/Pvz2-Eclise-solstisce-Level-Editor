package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Kz {
    public static final java.util.Set A00;
    public static final java.util.concurrent.atomic.AtomicBoolean A01;
    public static final java.util.concurrent.atomic.AtomicReference A02;

    public static <clinit>():void {
        // registers=2, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.WeakHashMap
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.facebook.ads.redexgen.X.Kz->A00:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.Kz->A01:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.Kz->A02:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.newSetFromMap(java.util.Map):java.util.Set
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(java.lang.Throwable, java.lang.Object):void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Kx
        // field-ref: com.facebook.ads.redexgen.X.Kz->A01:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.Kz->A00:java.util.Set
        // field-ref: com.facebook.ads.redexgen.X.Kz->A02:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.LE.A00():com.facebook.ads.redexgen.X.LD
        // invoke: com.facebook.ads.redexgen.X.LD.A8p(int, java.lang.Throwable):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Kx.ADx(java.lang.Throwable, java.lang.Object):void
    }
    public static A01(boolean, com.facebook.ads.redexgen.X.Kx):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Kz->A01:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.Kz->A02:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public static A02(java.lang.Object):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Kz->A00:java.util.Set
        // invoke: java.util.Set.contains(java.lang.Object):boolean
    }
}
