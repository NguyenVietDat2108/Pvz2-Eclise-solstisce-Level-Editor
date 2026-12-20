package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Mc {
    public static byte[] A00;
    public static final java.lang.String A01;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Mc
        // field-ref: com.facebook.ads.redexgen.X.Mc->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Mc.A01():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Mc->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=49, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Mc->A00:byte[]
    }
    public static A02(com.facebook.ads.redexgen.X.Xo):boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // invoke: com.facebook.ads.redexgen.X.Mc.A03(com.facebook.ads.redexgen.X.Xo):boolean
        // invoke: com.facebook.ads.redexgen.X.Md.A03(com.facebook.ads.redexgen.X.Xo):boolean
    }
    public static A03(com.facebook.ads.redexgen.X.Xo):boolean {
        // registers=9, insnsUnits=74, instructions=40, tries=1
        // type-ref: android.os.PowerManager
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.Mc->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.8z->A2H:int
        // invoke: com.facebook.ads.redexgen.X.Mc.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Xo.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.isInteractive():boolean
        // invoke: android.os.PowerManager.isScreenOn():boolean
        // invoke: com.facebook.ads.redexgen.X.Mc.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.Mc.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8y(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
    }
}
