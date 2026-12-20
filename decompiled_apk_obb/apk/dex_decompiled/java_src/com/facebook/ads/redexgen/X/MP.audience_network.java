package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class MP implements java.util.concurrent.ThreadFactory {
    public static byte[] A03;
    public final java.util.concurrent.atomic.AtomicInteger A00;
    public final com.facebook.ads.redexgen.X.MQ A01;
    public final java.lang.String A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.MP.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.MQ, java.lang.String):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.facebook.ads.redexgen.X.MP->A01:com.facebook.ads.redexgen.X.MQ
        // field-ref: com.facebook.ads.redexgen.X.MP->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.MP->A00:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.MP->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=19, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.MP->A03:byte[]
    }
    public final newThread(java.lang.Runnable):java.lang.Thread {
        // registers=7, insnsUnits=42, instructions=23, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Thread
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.facebook.ads.redexgen.X.MP->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.MP->A00:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.MP.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
    }
}
