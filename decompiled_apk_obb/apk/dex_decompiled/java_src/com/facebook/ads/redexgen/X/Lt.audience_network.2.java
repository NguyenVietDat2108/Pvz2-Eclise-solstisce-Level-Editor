package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Lt {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Lt.A03():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.redexgen.X.8U):android.content.pm.PackageInfo {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // invoke: com.facebook.ads.redexgen.X.Lt.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Lt.A01(com.facebook.ads.redexgen.X.8U, java.lang.String):android.content.pm.PackageInfo
    }
    public static A01(com.facebook.ads.redexgen.X.8U, java.lang.String):android.content.pm.PackageInfo {
        // registers=5, insnsUnits=23, instructions=15, tries=1
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.8U.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Lt->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=24, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Lt->A00:byte[]
    }
    public static A04(com.facebook.ads.redexgen.X.8U, java.lang.String):boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // invoke: com.facebook.ads.redexgen.X.Lt.A01(com.facebook.ads.redexgen.X.8U, java.lang.String):android.content.pm.PackageInfo
    }
}
