package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 66 {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.66.A02():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(com.facebook.ads.redexgen.X.8U):android.content.SharedPreferences {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // invoke: com.facebook.ads.redexgen.X.66.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.66->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=36, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.66->A00:byte[]
    }
    public final A03(com.facebook.ads.redexgen.X.8U):java.lang.String {
        // registers=6, insnsUnits=19, instructions=11, tries=0
        // invoke: com.facebook.ads.redexgen.X.66.A00(com.facebook.ads.redexgen.X.8U):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.66.A01(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public final A04(com.facebook.ads.redexgen.X.8U, java.lang.String):void {
        // registers=7, insnsUnits=25, instructions=13, tries=0
        // invoke: com.facebook.ads.redexgen.X.66.A00(com.facebook.ads.redexgen.X.8U):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.66.A01(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
