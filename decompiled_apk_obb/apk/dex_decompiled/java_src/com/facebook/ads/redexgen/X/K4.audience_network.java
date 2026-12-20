package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class K4 implements com.facebook.ads.internal.api.NativeAdImageApi {
    public static byte[] A03;
    public final int A00;
    public final int A01;
    public final java.lang.String A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.K4.A02():void
    }
    public <init>(java.lang.String, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.K4->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.K4->A01:int
        // field-ref: com.facebook.ads.redexgen.X.K4->A00:int
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(org.json.JSONObject):com.facebook.ads.redexgen.X.K4 {
        // registers=7, insnsUnits=51, instructions=30, tries=0
        // type-ref: com.facebook.ads.redexgen.X.K4
        // invoke: com.facebook.ads.redexgen.X.K4.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.K4.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.K4.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.K4.<init>(java.lang.String, int, int):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.K4->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=21, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.K4->A03:byte[]
    }
    public final getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.K4->A00:int
    }
    public final getUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.K4->A02:java.lang.String
    }
    public final getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.K4->A01:int
    }
}
