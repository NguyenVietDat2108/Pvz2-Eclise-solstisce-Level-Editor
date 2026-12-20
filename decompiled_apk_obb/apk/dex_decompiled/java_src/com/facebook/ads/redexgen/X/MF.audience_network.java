package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class MF implements java.util.concurrent.Executor {
    public static final com.facebook.ads.redexgen.X.MF A01;
    public final android.os.Handler A00;

    public static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.MF
        // field-ref: com.facebook.ads.redexgen.X.MF->A01:com.facebook.ads.redexgen.X.MF
        // invoke: com.facebook.ads.redexgen.X.MF.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.MF->A00:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public static A00(java.lang.Runnable):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.MF->A01:com.facebook.ads.redexgen.X.MF
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: java.lang.Runnable.run():void
        // invoke: com.facebook.ads.redexgen.X.MF.execute(java.lang.Runnable):void
    }
    public final A01():android.os.Handler {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.MF->A00:android.os.Handler
    }
    public final execute(java.lang.Runnable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.MF->A00:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
