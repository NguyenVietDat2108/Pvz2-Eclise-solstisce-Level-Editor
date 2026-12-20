package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 1L implements java.io.Serializable {
    public static byte[] A04;
    public static final long serialVersionUID;
    public final java.lang.String A00;
    public final java.lang.String A01;
    public final java.lang.String A02;
    public final java.lang.String A03;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.1L.A03():void
    }
    public <init>(java.lang.String, java.lang.String, org.json.JSONObject, java.lang.String):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1L->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1L->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1L->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1L->A01:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.1L.A01(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1L.A01(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1L.A01(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1L.A02(org.json.JSONObject):java.lang.String
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1L->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=24, instructions=15, tries=0
        // invoke: com.facebook.ads.redexgen.X.1L.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.facebook.ads.redexgen.X.1L.A00(int, int, int):java.lang.String
    }
    private A02(org.json.JSONObject):java.lang.String {
        // registers=6, insnsUnits=24, instructions=15, tries=0
        // invoke: com.facebook.ads.redexgen.X.1L.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1L.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
    }
    public static A03():void {
        // registers=1, insnsUnits=18, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.1L->A04:byte[]
    }
    public final A04():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1L->A02:java.lang.String
    }
    public final A05():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1L->A03:java.lang.String
    }
    public final A06():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1L->A01:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
}
