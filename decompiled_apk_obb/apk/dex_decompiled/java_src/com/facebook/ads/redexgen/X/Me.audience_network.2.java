package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Me {
    public static byte[] A01;
    public final android.content.Context A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Me.A01():void
    }
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Me->A00:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Me->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=54, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Me->A01:byte[]
    }
    private A02(java.lang.StringBuilder):void {
        // registers=7, insnsUnits=34, instructions=21, tries=0
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.indexOf(java.lang.String, int):int
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.delete(int, int):java.lang.StringBuilder
    }
    public final A03(java.lang.String):void {
        // registers=7, insnsUnits=82, instructions=40, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.Me->A00:android.content.Context
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Me.A02(java.lang.StringBuilder):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final A04(java.lang.String):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Me->A00:android.content.Context
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final A05(java.util.Map):void {
        // registers=8, insnsUnits=66, instructions=33, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Me->A00:android.content.Context
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final A06():boolean {
        // registers=5, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Me->A00:android.content.Context
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.Me.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
    }
}
