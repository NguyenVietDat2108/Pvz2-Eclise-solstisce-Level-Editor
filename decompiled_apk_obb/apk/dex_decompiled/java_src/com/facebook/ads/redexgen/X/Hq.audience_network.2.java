package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Hq extends android.os.Handler implements java.lang.Runnable {
    public static byte[] A0A;
    public int A00;
    public com.facebook.ads.redexgen.X.Hp A01;
    public java.io.IOException A02;
    public final int A03;
    public final long A04;
    public final com.facebook.ads.redexgen.X.Hr A05;
    public java.lang.Thread A06;
    public boolean A07;
    public boolean A08;
    public final com.facebook.ads.redexgen.X.Um A09;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Hq.A04():void
    }
    public <init>(com.facebook.ads.redexgen.X.Um, android.os.Looper, com.facebook.ads.redexgen.X.Hr, com.facebook.ads.redexgen.X.Hp, int, long):void {
        // registers=8, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hq->A09:com.facebook.ads.redexgen.X.Um
        // field-ref: com.facebook.ads.redexgen.X.Hq->A05:com.facebook.ads.redexgen.X.Hr
        // field-ref: com.facebook.ads.redexgen.X.Hq->A01:com.facebook.ads.redexgen.X.Hp
        // field-ref: com.facebook.ads.redexgen.X.Hq->A03:int
        // field-ref: com.facebook.ads.redexgen.X.Hq->A04:long
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    private A00():long {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hq->A00:int
        // invoke: java.lang.Math.min(int, int):int
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Hq->A0A:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A02():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hq->A02:java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.Hq->A09:com.facebook.ads.redexgen.X.Um
        // field-ref: com.facebook.ads.redexgen.X.Hq->A09:com.facebook.ads.redexgen.X.Um
        // invoke: com.facebook.ads.redexgen.X.Um.A03(com.facebook.ads.redexgen.X.Um):java.util.concurrent.ExecutorService
        // invoke: com.facebook.ads.redexgen.X.Um.A00(com.facebook.ads.redexgen.X.Um):com.facebook.ads.redexgen.X.Hq
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    private A03():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hq->A09:com.facebook.ads.redexgen.X.Um
        // invoke: com.facebook.ads.redexgen.X.Um.A01(com.facebook.ads.redexgen.X.Um, com.facebook.ads.redexgen.X.Hq):com.facebook.ads.redexgen.X.Hq
    }
    public static A04():void {
        // registers=1, insnsUnits=97, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Hq->A0A:byte[]
    }
    public final A05(int):void {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hq->A02:java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.Hq->A00:int
    }
    public final A06(long):void {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hq->A09:com.facebook.ads.redexgen.X.Um
        // field-ref: com.facebook.ads.redexgen.X.Hq->A09:com.facebook.ads.redexgen.X.Um
        // invoke: com.facebook.ads.redexgen.X.Um.A00(com.facebook.ads.redexgen.X.Um):com.facebook.ads.redexgen.X.Hq
        // invoke: com.facebook.ads.redexgen.X.IJ.A04(boolean):void
        // invoke: com.facebook.ads.redexgen.X.Um.A01(com.facebook.ads.redexgen.X.Um, com.facebook.ads.redexgen.X.Hq):com.facebook.ads.redexgen.X.Hq
        // invoke: com.facebook.ads.redexgen.X.Hq.sendEmptyMessageDelayed(int, long):boolean
        // invoke: com.facebook.ads.redexgen.X.Hq.A02():void
    }
    public final A07(boolean):void {
        // registers=12, insnsUnits=62, instructions=31, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A02:java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.Hq->A01:com.facebook.ads.redexgen.X.Hp
        // field-ref: com.facebook.ads.redexgen.X.Hq->A05:com.facebook.ads.redexgen.X.Hr
        // field-ref: com.facebook.ads.redexgen.X.Hq->A04:long
        // field-ref: com.facebook.ads.redexgen.X.Hq->A01:com.facebook.ads.redexgen.X.Hp
        // field-ref: com.facebook.ads.redexgen.X.Hq->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A05:com.facebook.ads.redexgen.X.Hr
        // field-ref: com.facebook.ads.redexgen.X.Hq->A06:java.lang.Thread
        // field-ref: com.facebook.ads.redexgen.X.Hq->A06:java.lang.Thread
        // invoke: com.facebook.ads.redexgen.X.Hq.hasMessages(int):boolean
        // invoke: com.facebook.ads.redexgen.X.Hq.removeMessages(int):void
        // invoke: com.facebook.ads.redexgen.X.Hq.sendEmptyMessage(int):boolean
        // invoke: com.facebook.ads.redexgen.X.Hq.A03():void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.facebook.ads.redexgen.X.Hp.ABC(com.facebook.ads.redexgen.X.Hr, long, long, boolean):void
        // invoke: com.facebook.ads.redexgen.X.Hr.A3x():void
        // invoke: java.lang.Thread.interrupt():void
    }
    public final handleMessage(android.os.Message):void {
        // registers=18, insnsUnits=177, instructions=97, tries=3
        // type-ref: java.io.IOException
        // type-ref: com.facebook.ads.redexgen.X.Hv
        // type-ref: java.lang.Error
        // field-ref: com.facebook.ads.redexgen.X.Hq->A08:boolean
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.facebook.ads.redexgen.X.Hq->A04:long
        // field-ref: com.facebook.ads.redexgen.X.Hq->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A01:com.facebook.ads.redexgen.X.Hp
        // field-ref: com.facebook.ads.redexgen.X.Hq->A05:com.facebook.ads.redexgen.X.Hr
        // field-ref: android.os.Message->what:int
        // field-ref: com.facebook.ads.redexgen.X.Hq->A01:com.facebook.ads.redexgen.X.Hp
        // field-ref: com.facebook.ads.redexgen.X.Hq->A05:com.facebook.ads.redexgen.X.Hr
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.facebook.ads.redexgen.X.Hq->A02:java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.Hq->A01:com.facebook.ads.redexgen.X.Hp
        // field-ref: com.facebook.ads.redexgen.X.Hq->A05:com.facebook.ads.redexgen.X.Hr
        // field-ref: com.facebook.ads.redexgen.X.Hq->A02:java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.Hq->A09:com.facebook.ads.redexgen.X.Um
        // field-ref: com.facebook.ads.redexgen.X.Hq->A02:java.io.IOException
        // field-ref: com.facebook.ads.redexgen.X.Hq->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Hq->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Hq->A01:com.facebook.ads.redexgen.X.Hp
        // field-ref: com.facebook.ads.redexgen.X.Hq->A05:com.facebook.ads.redexgen.X.Hr
        // field-ref: com.facebook.ads.redexgen.X.Hq->A09:com.facebook.ads.redexgen.X.Um
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Hq.A02():void
        // invoke: com.facebook.ads.redexgen.X.Hq.A03():void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.facebook.ads.redexgen.X.Hp.ABC(com.facebook.ads.redexgen.X.Hr, long, long, boolean):void
        // invoke: com.facebook.ads.redexgen.X.Hp.ABC(com.facebook.ads.redexgen.X.Hr, long, long, boolean):void
        // invoke: com.facebook.ads.redexgen.X.Hp.ABF(com.facebook.ads.redexgen.X.Hr, long, long, java.io.IOException):int
        // invoke: com.facebook.ads.redexgen.X.Um.A02(com.facebook.ads.redexgen.X.Um, java.io.IOException):java.io.IOException
        // invoke: com.facebook.ads.redexgen.X.Hq.A00():long
        // invoke: com.facebook.ads.redexgen.X.Hq.A06(long):void
        // invoke: com.facebook.ads.redexgen.X.Hp.ABE(com.facebook.ads.redexgen.X.Hr, long, long):void
        // invoke: com.facebook.ads.redexgen.X.Hq.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Hq.A01(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.Hv.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.Um.A02(com.facebook.ads.redexgen.X.Um, java.io.IOException):java.io.IOException
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
    public final run():void {
        // registers=9, insnsUnits=220, instructions=111, tries=4
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.Hv
        // type-ref: com.facebook.ads.redexgen.X.Hv
        // field-ref: com.facebook.ads.redexgen.X.Hq->A06:java.lang.Thread
        // field-ref: com.facebook.ads.redexgen.X.Hq->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A05:com.facebook.ads.redexgen.X.Hr
        // field-ref: com.facebook.ads.redexgen.X.Hq->A05:com.facebook.ads.redexgen.X.Hr
        // field-ref: com.facebook.ads.redexgen.X.Hq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A07:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A08:boolean
        // field-ref: com.facebook.ads.redexgen.X.Hq->A08:boolean
        // invoke: com.facebook.ads.redexgen.X.Hq.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Hq.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Hq.A01(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Iv.A02(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Hr.A8m():void
        // invoke: com.facebook.ads.redexgen.X.Iv.A00():void
        // invoke: com.facebook.ads.redexgen.X.Iv.A00():void
        // invoke: com.facebook.ads.redexgen.X.Hq.sendEmptyMessage(int):boolean
        // invoke: com.facebook.ads.redexgen.X.Hq.A01(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.Hq.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.facebook.ads.redexgen.X.Hq.A01(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.Hv.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.Hq.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.facebook.ads.redexgen.X.Hq.A01(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.Hv.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.Hq.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.facebook.ads.redexgen.X.IJ.A04(boolean):void
        // invoke: com.facebook.ads.redexgen.X.Hq.sendEmptyMessage(int):boolean
        // invoke: com.facebook.ads.redexgen.X.Hq.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
}
