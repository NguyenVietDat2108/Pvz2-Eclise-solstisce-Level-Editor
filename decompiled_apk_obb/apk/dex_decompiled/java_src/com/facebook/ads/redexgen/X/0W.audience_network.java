package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0W {
    public static byte[] A02;
    public final com.facebook.ads.redexgen.X.0X A00;
    public final java.lang.String A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.0W.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.0X, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.0W->A00:com.facebook.ads.redexgen.X.0X
        // field-ref: com.facebook.ads.redexgen.X.0W->A01:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0W->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=18, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.0W->A02:byte[]
    }
    public final A02(org.json.JSONObject):void {
        // registers=6, insnsUnits=35, instructions=17, tries=1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.0W->A00:com.facebook.ads.redexgen.X.0X
        // field-ref: com.facebook.ads.redexgen.X.0W->A01:java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.0W.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.0X.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
}
