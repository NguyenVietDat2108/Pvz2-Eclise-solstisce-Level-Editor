package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5x implements android.content.ServiceConnection {
    public static byte[] A02;
    public final java.util.concurrent.BlockingQueue A00;
    public final java.util.concurrent.atomic.AtomicBoolean A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.5x.A01():void
    }
    public <init>():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.LinkedBlockingDeque
        // field-ref: com.facebook.ads.redexgen.X.5x->A01:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.5x->A00:java.util.concurrent.BlockingQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: java.util.concurrent.LinkedBlockingDeque.<init>():void
    }
    public <init>(com.facebook.ads.redexgen.X.5v):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.5x.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5x->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=26, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.5x->A02:byte[]
    }
    public final A02():android.os.IBinder {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: android.os.IBinder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.5x->A01:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.facebook.ads.redexgen.X.5x->A00:java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.util.concurrent.BlockingQueue.take():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.5x.A00(int, int, int):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=8, instructions=4, tries=1
        // field-ref: com.facebook.ads.redexgen.X.5x->A00:java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.put(java.lang.Object):void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
