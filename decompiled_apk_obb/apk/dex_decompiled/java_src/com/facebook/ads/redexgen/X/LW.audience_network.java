package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class LW {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.LW.A02():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.LW->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private final A01(java.lang.String):java.lang.String {
        // registers=8, insnsUnits=68, instructions=35, tries=0
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
    }
    public static A02():void {
        // registers=1, insnsUnits=39, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.LW->A00:byte[]
    }
    public final A03(com.facebook.ads.redexgen.X.Xo, java.lang.String, java.lang.String):com.facebook.ads.InterstitialAd {
        // registers=7, insnsUnits=32, instructions=16, tries=1
        // type-ref: com.facebook.ads.InterstitialAd
        // type-ref: com.facebook.ads.ExtraHints$Builder
        // invoke: com.facebook.ads.redexgen.X.Xo.A0C():android.app.Activity
        // invoke: com.facebook.ads.InterstitialAd.<init>(android.content.Context, java.lang.String):void
        // invoke: com.facebook.ads.ExtraHints$Builder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.LW.A01(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.ExtraHints$Builder.extraData(java.lang.String):com.facebook.ads.ExtraHints$Builder
        // invoke: com.facebook.ads.ExtraHints$Builder.build():com.facebook.ads.ExtraHints
        // invoke: com.facebook.ads.InterstitialAd.setExtraHints(com.facebook.ads.ExtraHints):void
    }
    public final A04(com.facebook.ads.redexgen.X.Xo, boolean):void {
        // registers=7, insnsUnits=38, instructions=21, tries=0
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final A05(com.facebook.ads.redexgen.X.Xo, java.lang.String, int):boolean {
        // registers=10, insnsUnits=93, instructions=50, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.getJSONObject(java.lang.String):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optBoolean(java.lang.String, boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.LW.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
    }
}
