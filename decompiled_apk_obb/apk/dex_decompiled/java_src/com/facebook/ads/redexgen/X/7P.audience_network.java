package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 7P implements java.util.concurrent.Callable {
    public final java.util.concurrent.BlockingQueue A00;
    public final com.facebook.ads.redexgen.X.7U A01;

    public <init>(com.facebook.ads.redexgen.X.7U, com.facebook.ads.redexgen.X.7T):void {
        // registers=5, insnsUnits=30, instructions=13, tries=0
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.redexgen.X.Xq
        // field-ref: com.facebook.ads.redexgen.X.7P->A01:com.facebook.ads.redexgen.X.7U
        // field-ref: com.facebook.ads.redexgen.X.7P->A00:java.util.concurrent.BlockingQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.facebook.ads.redexgen.X.Xq.<init>(com.facebook.ads.redexgen.X.7P, com.facebook.ads.redexgen.X.7U, com.facebook.ads.redexgen.X.7T):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    private final A00():java.lang.Boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.facebook.ads.redexgen.X.7P->A00:java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.take():java.lang.Object
    }
    public static A01(com.facebook.ads.redexgen.X.7P):java.util.concurrent.BlockingQueue {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.7P->A00:java.util.concurrent.BlockingQueue
    }
    public static A02(com.facebook.ads.redexgen.X.7P, com.facebook.ads.redexgen.X.7T):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.7P.A03(com.facebook.ads.redexgen.X.7T):void
    }
    private A03(com.facebook.ads.redexgen.X.7T):void {
        // registers=9, insnsUnits=43, instructions=21, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Xp
        // field-ref: com.facebook.ads.redexgen.X.7P->A01:com.facebook.ads.redexgen.X.7U
        // field-ref: com.facebook.ads.redexgen.X.7T->A08:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.7T->A00:long
        // field-ref: com.facebook.ads.redexgen.X.7P->A01:com.facebook.ads.redexgen.X.7U
        // invoke: com.facebook.ads.redexgen.X.7U.A07(com.facebook.ads.redexgen.X.7U):com.facebook.ads.redexgen.X.8U
        // invoke: com.facebook.ads.redexgen.X.Qd.A05(android.content.Context):com.facebook.ads.redexgen.X.Qd
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.7U.A07(com.facebook.ads.redexgen.X.7U):com.facebook.ads.redexgen.X.8U
        // invoke: com.facebook.ads.redexgen.X.JQ.A0M(android.content.Context):long
        // invoke: com.facebook.ads.redexgen.X.Xp.<init>(com.facebook.ads.redexgen.X.7P):void
        // invoke: com.facebook.ads.redexgen.X.Qd.A0F(android.net.Uri, com.facebook.ads.redexgen.X.Qc, long):void
    }
    public final call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.7P.A00():java.lang.Boolean
    }
}
