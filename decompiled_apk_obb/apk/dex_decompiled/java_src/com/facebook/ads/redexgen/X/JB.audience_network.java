package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class JB implements android.view.Choreographer$FrameCallback, android.os.Handler$Callback {
    public static byte[] A05;
    public static java.lang.String[] A06;
    public static final com.facebook.ads.redexgen.X.JB A07;
    public int A00;
    public android.view.Choreographer A01;
    public final android.os.Handler A02;
    public final android.os.HandlerThread A03;
    public long A04;

    public static <clinit>():void {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // const-string: "7pBVLZrqhDDbZ0tYj5xh6PpAno2m"
        // const-string: "xkcxMmw20FKB7FJbtkqD12cEqTB7ze2w"
        // const-string: "TM2oCNBKKDXNLmDj8LdFTV0zf2KY6EDx"
        // const-string: "0Qcgaz5qfDTLbpJoV0yTITWXMh6lxrN5"
        // const-string: "RYkflwVTmTjUKlFHuRroVnAWoEc89IJi"
        // const-string: "1MiZZB75"
        // const-string: "Nr3lQs"
        // const-string: "1me56lfIABHV4"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.JB
        // field-ref: com.facebook.ads.redexgen.X.JB->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.JB->A07:com.facebook.ads.redexgen.X.JB
        // invoke: com.facebook.ads.redexgen.X.JB.A05():void
        // invoke: com.facebook.ads.redexgen.X.JB.<init>():void
    }
    public <init>():void {
        // registers=4, insnsUnits=50, instructions=23, tries=0
        // type-ref: android.os.HandlerThread
        // type-ref: android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.JB->A04:long
        // field-ref: com.facebook.ads.redexgen.X.JB->A03:android.os.HandlerThread
        // field-ref: com.facebook.ads.redexgen.X.JB->A03:android.os.HandlerThread
        // field-ref: com.facebook.ads.redexgen.X.JB->A03:android.os.HandlerThread
        // field-ref: com.facebook.ads.redexgen.X.JB->A02:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.JB->A02:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.JB.A01(int, int, int):java.lang.String
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public static A00():com.facebook.ads.redexgen.X.JB {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JB->A07:com.facebook.ads.redexgen.X.JB
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.JB->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A02():void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JB->A00:int
        // field-ref: com.facebook.ads.redexgen.X.JB->A00:int
        // field-ref: com.facebook.ads.redexgen.X.JB->A00:int
        // field-ref: com.facebook.ads.redexgen.X.JB->A01:android.view.Choreographer
        // invoke: android.view.Choreographer.postFrameCallback(android.view.Choreographer$FrameCallback):void
    }
    private A03():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JB->A01:android.view.Choreographer
        // invoke: android.view.Choreographer.getInstance():android.view.Choreographer
    }
    private A04():void {
        // registers=3, insnsUnits=23, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JB->A00:int
        // field-ref: com.facebook.ads.redexgen.X.JB->A00:int
        // field-ref: com.facebook.ads.redexgen.X.JB->A00:int
        // field-ref: com.facebook.ads.redexgen.X.JB->A01:android.view.Choreographer
        // field-ref: com.facebook.ads.redexgen.X.JB->A04:long
        // invoke: android.view.Choreographer.removeFrameCallback(android.view.Choreographer$FrameCallback):void
    }
    public static A05():void {
        // registers=1, insnsUnits=27, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.JB->A05:byte[]
    }
    public final A06():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JB->A02:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public final A07():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JB->A02:android.os.Handler
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public final doFrame(long):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.JB->A04:long
        // field-ref: com.facebook.ads.redexgen.X.JB->A01:android.view.Choreographer
        // invoke: android.view.Choreographer.postFrameCallbackDelayed(android.view.Choreographer$FrameCallback, long):void
    }
    public final handleMessage(android.os.Message):boolean {
        // registers=6, insnsUnits=57, instructions=32, tries=0
        // const-string: "NYQIx0THDyroo"
        // const-string: "Pe1eikc3"
        // type-ref: java.lang.RuntimeException
        // field-ref: android.os.Message->what:int
        // field-ref: com.facebook.ads.redexgen.X.JB->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.JB->A06:java.lang.String[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.JB.A04():void
        // invoke: com.facebook.ads.redexgen.X.JB.A02():void
        // invoke: com.facebook.ads.redexgen.X.JB.A03():void
    }
}
