package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class MO implements java.util.concurrent.ThreadFactory {
    public static byte[] A02;
    public int A00;
    public final java.util.concurrent.atomic.AtomicLong A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.MO.A02():void
    }
    public <init>():void {
        // registers=2, insnsUnits=21, instructions=10, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // field-ref: com.facebook.ads.redexgen.X.MO->A01:java.util.concurrent.atomic.AtomicLong
        // field-ref: com.facebook.ads.redexgen.X.MO->A00:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.getPriority():int
    }
    private final A00():java.lang.String {
        // registers=6, insnsUnits=43, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.facebook.ads.redexgen.X.MO->A01:java.util.concurrent.atomic.AtomicLong
        // invoke: java.util.concurrent.atomic.AtomicLong.incrementAndGet():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.facebook.ads.redexgen.X.MO.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.MO->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=32, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.MO->A02:byte[]
    }
    public final newThread(java.lang.Runnable):java.lang.Thread {
        // registers=9, insnsUnits=19, instructions=10, tries=0
        // type-ref: java.lang.Thread
        // field-ref: com.facebook.ads.redexgen.X.MO->A00:int
        // invoke: com.facebook.ads.redexgen.X.MO.A00():java.lang.String
        // invoke: java.lang.Thread.<init>(java.lang.ThreadGroup, java.lang.Runnable, java.lang.String, long):void
        // invoke: java.lang.Thread.setPriority(int):void
    }
}
