package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 5r {
    public static byte[] A01;
    public android.content.SharedPreferences A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.5r.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.8U):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5r->A00:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8U.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.5r->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=49, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.5r->A01:byte[]
    }
    public final A02():com.facebook.ads.redexgen.X.5q {
        // registers=12, insnsUnits=78, instructions=42, tries=0
        // type-ref: com.facebook.ads.redexgen.X.5q
        // field-ref: com.facebook.ads.redexgen.X.5r->A00:android.content.SharedPreferences
        // field-ref: com.facebook.ads.redexgen.X.5r->A00:android.content.SharedPreferences
        // field-ref: com.facebook.ads.redexgen.X.5r->A00:android.content.SharedPreferences
        // field-ref: com.facebook.ads.redexgen.X.5r->A00:android.content.SharedPreferences
        // field-ref: com.facebook.ads.redexgen.X.5p->A09:com.facebook.ads.redexgen.X.5p
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.contains(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: com.facebook.ads.redexgen.X.5q.<init>(java.lang.String, boolean, com.facebook.ads.redexgen.X.5p, long):void
        // invoke: com.facebook.ads.redexgen.X.5q.A00():com.facebook.ads.redexgen.X.5q
    }
    public final A03():java.lang.String {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5r->A00:android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public final A04(com.facebook.ads.redexgen.X.5q):void {
        // registers=8, insnsUnits=59, instructions=29, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5r->A00:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.5q.A03():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.5q.A04():boolean
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.5q.A01():long
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final A05(java.lang.String):void {
        // registers=6, insnsUnits=23, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.5r->A00:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.5r.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
