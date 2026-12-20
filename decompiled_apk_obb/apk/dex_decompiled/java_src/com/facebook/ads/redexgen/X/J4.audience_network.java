package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class J4 extends android.os.HandlerThread implements android.os.Handler$Callback {
    public static byte[] A05;
    public static java.lang.String[] A06;
    public android.os.Handler A00;
    public com.facebook.ads.redexgen.X.IT A01;
    public com.facebook.ads.internal.exoplayer2.video.DummySurface A02;
    public java.lang.Error A03;
    public java.lang.RuntimeException A04;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "L"
        // const-string: "9k7Pg8ue4ZIXn9jDpJsIn7Y5i4sLfdQW"
        // const-string: ""
        // const-string: ""
        // const-string: "4SytZoOdC4egIy1bJES6fjmccl1RDrII"
        // const-string: "b"
        // const-string: "aqFbtiWePH"
        // const-string: "f8vuNOtDeAKfZNviyc1t9DlvtFT95IRo"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.J4->A06:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.J4.A02():void
    }
    public <init>():void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // invoke: com.facebook.ads.redexgen.X.J4.A00(int, int, int):java.lang.String
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.J4->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A01():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.J4->A01:com.facebook.ads.redexgen.X.IT
        // field-ref: com.facebook.ads.redexgen.X.J4->A01:com.facebook.ads.redexgen.X.IT
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.IT.A08():void
    }
    public static A02():void {
        // registers=1, insnsUnits=59, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.J4->A05:byte[]
    }
    private A03(int):void {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // type-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface
        // field-ref: com.facebook.ads.redexgen.X.J4->A01:com.facebook.ads.redexgen.X.IT
        // field-ref: com.facebook.ads.redexgen.X.J4->A01:com.facebook.ads.redexgen.X.IT
        // field-ref: com.facebook.ads.redexgen.X.J4->A01:com.facebook.ads.redexgen.X.IT
        // field-ref: com.facebook.ads.redexgen.X.J4->A02:com.facebook.ads.internal.exoplayer2.video.DummySurface
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.IT.A09(int):void
        // invoke: com.facebook.ads.redexgen.X.IT.A07():android.graphics.SurfaceTexture
        // invoke: com.facebook.ads.internal.exoplayer2.video.DummySurface.<init>(com.facebook.ads.redexgen.X.J4, android.graphics.SurfaceTexture, boolean, com.facebook.ads.redexgen.X.J3):void
    }
    public final A04(int):com.facebook.ads.internal.exoplayer2.video.DummySurface {
        // registers=6, insnsUnits=124, instructions=68, tries=4
        // const-string: ""
        // const-string: ""
        // type-ref: android.os.Handler
        // type-ref: com.facebook.ads.redexgen.X.IT
        // type-ref: com.facebook.ads.internal.exoplayer2.video.DummySurface
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.J4->A00:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.J4->A00:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.J4->A01:com.facebook.ads.redexgen.X.IT
        // field-ref: com.facebook.ads.redexgen.X.J4->A00:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.J4->A02:com.facebook.ads.internal.exoplayer2.video.DummySurface
        // field-ref: com.facebook.ads.redexgen.X.J4->A04:java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.J4->A03:java.lang.Error
        // field-ref: com.facebook.ads.redexgen.X.J4->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.J4->A06:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.J4->A04:java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.J4->A03:java.lang.Error
        // field-ref: com.facebook.ads.redexgen.X.J4->A02:com.facebook.ads.internal.exoplayer2.video.DummySurface
        // invoke: com.facebook.ads.redexgen.X.J4.start():void
        // invoke: com.facebook.ads.redexgen.X.J4.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
        // invoke: com.facebook.ads.redexgen.X.IT.<init>(android.os.Handler):void
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
        // invoke: java.lang.Object.wait():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A05():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.J4->A00:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.J4->A00:android.os.Handler
        // invoke: com.facebook.ads.redexgen.X.IJ.A01(java.lang.Object):java.lang.Object
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public final handleMessage(android.os.Message):boolean {
        // registers=8, insnsUnits=135, instructions=82, tries=10
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: com.facebook.ads.redexgen.X.J4->A03:java.lang.Error
        // field-ref: com.facebook.ads.redexgen.X.J4->A04:java.lang.RuntimeException
        // invoke: com.facebook.ads.redexgen.X.J4.A01():void
        // invoke: com.facebook.ads.redexgen.X.J4.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.J4.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.J4.quit():boolean
        // invoke: com.facebook.ads.redexgen.X.J4.quit():boolean
        // invoke: com.facebook.ads.redexgen.X.J4.A03(int):void
        // invoke: java.lang.Object.notify():void
        // invoke: com.facebook.ads.redexgen.X.J4.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.J4.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Object.notify():void
        // invoke: com.facebook.ads.redexgen.X.J4.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.J4.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Object.notify():void
        // invoke: java.lang.Object.notify():void
    }
}
