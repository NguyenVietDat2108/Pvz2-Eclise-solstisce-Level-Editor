package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 8p implements java.lang.Thread$UncaughtExceptionHandler {
    public static byte[] A04;
    public final com.facebook.ads.redexgen.X.Xn A00;
    public final com.facebook.ads.redexgen.X.8w A01;
    public final java.lang.Thread$UncaughtExceptionHandler A02;
    public final java.util.Map A03;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.8p.A01():void
    }
    public <init>(java.lang.Thread$UncaughtExceptionHandler, com.facebook.ads.redexgen.X.Xn, com.facebook.ads.redexgen.X.8o):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // invoke: com.facebook.ads.redexgen.X.8x.A00():com.facebook.ads.redexgen.X.8w
        // invoke: com.facebook.ads.redexgen.X.8p.<init>(java.lang.Thread$UncaughtExceptionHandler, com.facebook.ads.redexgen.X.Xn, com.facebook.ads.redexgen.X.8o, com.facebook.ads.redexgen.X.8w):void
    }
    public <init>(java.lang.Thread$UncaughtExceptionHandler, com.facebook.ads.redexgen.X.Xn, com.facebook.ads.redexgen.X.8o, com.facebook.ads.redexgen.X.8w):void {
        // registers=8, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.facebook.ads.redexgen.X.8p->A02:java.lang.Thread$UncaughtExceptionHandler
        // field-ref: com.facebook.ads.redexgen.X.8p->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8p->A03:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.8p->A01:com.facebook.ads.redexgen.X.8w
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8o.A7T(com.facebook.ads.redexgen.X.Xn):java.util.Map
        // invoke: com.facebook.ads.redexgen.X.8p.A00(int, int, int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.8p->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=43, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.8p->A04:byte[]
    }
    public static A02():void {
        // registers=1, insnsUnits=13, instructions=6, tries=2
        // invoke: android.os.Process.myPid():int
        // invoke: android.os.Process.killProcess(int):void
        // invoke: java.lang.System.exit(int):void
    }
    private A03(java.lang.Thread, java.lang.Throwable):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8p->A02:java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.lang.Thread$UncaughtExceptionHandler.uncaughtException(java.lang.Thread, java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.8p.A02():void
    }
    public final uncaughtException(java.lang.Thread, java.lang.Throwable):void {
        // registers=9, insnsUnits=149, instructions=75, tries=2
        // type-ref: com.facebook.ads.redexgen.X.8n
        // type-ref: com.facebook.ads.redexgen.X.93
        // field-ref: com.facebook.ads.redexgen.X.8p->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8p->A03:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.8p->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8p->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8p->A01:com.facebook.ads.redexgen.X.8w
        // field-ref: com.facebook.ads.redexgen.X.8p->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8p->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.8p->A00:com.facebook.ads.redexgen.X.Xn
        // invoke: com.facebook.ads.redexgen.X.M3.A03(android.content.Context, java.lang.Throwable):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.8p.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.8n.<init>(java.lang.String, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.8n.A02():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.8p.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8p.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Ku.A00():java.lang.Throwable
        // invoke: com.facebook.ads.redexgen.X.8p.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8p.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.8p.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.8U.A07():com.facebook.ads.redexgen.X.9P
        // invoke: com.facebook.ads.redexgen.X.9P.A01():double
        // invoke: com.facebook.ads.redexgen.X.8U.A07():com.facebook.ads.redexgen.X.9P
        // invoke: com.facebook.ads.redexgen.X.9P.A02():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.93.<init>(double, java.lang.String, java.util.Map):void
        // invoke: com.facebook.ads.redexgen.X.8w.AFn(com.facebook.ads.redexgen.X.93, com.facebook.ads.redexgen.X.Xn):void
        // invoke: com.facebook.ads.redexgen.X.JQ.A1M(android.content.Context):boolean
        // invoke: com.facebook.ads.redexgen.X.JQ.A0b(android.content.Context):void
        // invoke: com.facebook.ads.redexgen.X.8p.A03(java.lang.Thread, java.lang.Throwable):void
    }
}
