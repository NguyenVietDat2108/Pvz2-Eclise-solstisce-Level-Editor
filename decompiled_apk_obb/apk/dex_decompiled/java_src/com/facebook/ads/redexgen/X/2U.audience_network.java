package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 2U {
    public static byte[] A00;
    public static java.lang.String[] A01;
    public static final java.lang.ThreadLocal A02;

    public static <clinit>():void {
        // registers=3, insnsUnits=57, instructions=32, tries=0
        // const-string: "5xFyhJyAmXwpndJ9EoKqTFqqLI0O0t2g"
        // const-string: "XKBE22ujheeLcTYagdBtfv4d5l35c1GL"
        // const-string: "dLXeMiu6Rni"
        // const-string: "1iBW7"
        // const-string: "i8dAz"
        // const-string: "3kaHypJVzQjnFbgNDhrnWnyYOdOCg92b"
        // const-string: "E8vO87QQkuay4qK7aMyGFQLc0ZjeOzJS"
        // const-string: "6MpCOYCclTS"
        // type-ref: java.lang.String[]
        // type-ref: java.lang.ThreadLocal
        // field-ref: com.facebook.ads.redexgen.X.2U->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.2U->A02:java.lang.ThreadLocal
        // invoke: com.facebook.ads.redexgen.X.2U.A04():void
        // invoke: java.lang.ThreadLocal.<init>():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int):double {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // invoke: com.facebook.ads.redexgen.X.2U.A07():double[]
        // invoke: com.facebook.ads.redexgen.X.2U.A06(int, double[]):void
    }
    public static A01(int, int):int {
        // registers=6, insnsUnits=64, instructions=36, tries=0
        // const-string: "QbRpT"
        // const-string: "VTwjf"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.facebook.ads.redexgen.X.2U->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.2U->A01:java.lang.String[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.2U.A03(int, int, int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static A02(int, int, float):int {
        // registers=9, insnsUnits=64, instructions=45, tries=0
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: android.graphics.Color.alpha(int):int
        // invoke: android.graphics.Color.red(int):int
        // invoke: android.graphics.Color.red(int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: android.graphics.Color.argb(int, int, int, int):int
    }
    public static A03(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.2U->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A04():void {
        // registers=1, insnsUnits=46, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.2U->A00:byte[]
    }
    public static A05(int, int, int, double[]):void {
        // registers=20, insnsUnits=206, instructions=92, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: java.lang.Math.pow(double, double):double
        // invoke: com.facebook.ads.redexgen.X.2U.A03(int, int, int):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static A06(int, double[]):void {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // invoke: android.graphics.Color.red(int):int
        // invoke: android.graphics.Color.green(int):int
        // invoke: android.graphics.Color.blue(int):int
        // invoke: com.facebook.ads.redexgen.X.2U.A05(int, int, int, double[]):void
    }
    public static A07():double[] {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // type-ref: double[]
        // type-ref: double[]
        // field-ref: com.facebook.ads.redexgen.X.2U->A02:java.lang.ThreadLocal
        // field-ref: com.facebook.ads.redexgen.X.2U->A02:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.ThreadLocal.set(java.lang.Object):void
    }
}
