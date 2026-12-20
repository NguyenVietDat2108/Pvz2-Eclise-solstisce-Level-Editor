package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Ln {
    public static byte[] A00;
    public static final java.lang.String A01;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Ln
        // field-ref: com.facebook.ads.redexgen.X.Ln->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ln.A01():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Ln->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=72, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Ln->A00:byte[]
    }
    public static A02():boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // invoke: com.facebook.ads.redexgen.X.Ln.A00(int, int, int):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    public static A03():boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=1
        // invoke: com.facebook.ads.redexgen.X.Ln.A00(int, int, int):java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
    }
    public static A04(int, int):boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
    }
    public static A05(com.facebook.ads.redexgen.X.8U):boolean {
        // registers=11, insnsUnits=123, instructions=67, tries=1
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.PackageInfo->activities:android.content.pm.ActivityInfo[]
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Ln->A01:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageManager():android.content.pm.PackageManager
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.facebook.ads.redexgen.X.Ln.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Ln.A03():boolean
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Ln.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.A03():com.facebook.ads.redexgen.X.8Z
        // invoke: com.facebook.ads.redexgen.X.8Z.A8P():boolean
        // invoke: com.facebook.ads.redexgen.X.Ln.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
