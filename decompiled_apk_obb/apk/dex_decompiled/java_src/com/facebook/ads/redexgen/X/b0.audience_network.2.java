package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class b0 implements com.facebook.ads.redexgen.X.6M {
    public static byte[] A01;
    public static final java.lang.String A02;
    public final com.facebook.ads.redexgen.X.Xn A00;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.b0
        // field-ref: com.facebook.ads.redexgen.X.b0->A02:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.b0.A01():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.Xn):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.b0->A00:com.facebook.ads.redexgen.X.Xn
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.b0->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=48, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.b0->A01:byte[]
    }
    public final A9I(java.lang.String, java.lang.String, int, int, int, org.json.JSONObject, com.facebook.ads.redexgen.X.70):void {
        // registers=13, insnsUnits=135, instructions=68, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: com.facebook.ads.redexgen.X.90
        // field-ref: com.facebook.ads.redexgen.X.b0->A00:com.facebook.ads.redexgen.X.Xn
        // field-ref: com.facebook.ads.redexgen.X.b0->A02:java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.b0.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.b0.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.b0.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.b0.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.b0.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.b0.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.7H.A01(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.90.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.90.A03(int):void
        // invoke: com.facebook.ads.redexgen.X.8U.A06():com.facebook.ads.redexgen.X.8y
        // invoke: com.facebook.ads.redexgen.X.b0.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8y.A8z(java.lang.String, int, com.facebook.ads.redexgen.X.90):void
        // invoke: com.facebook.ads.redexgen.X.b0.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
