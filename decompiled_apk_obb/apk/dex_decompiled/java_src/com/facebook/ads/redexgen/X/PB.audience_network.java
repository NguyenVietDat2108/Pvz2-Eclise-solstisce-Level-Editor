package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class PB implements java.lang.Runnable {
    public static byte[] A02;
    public final com.facebook.ads.redexgen.X.PF A00;
    public final java.lang.String A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.PB.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.PF, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.PB->A00:com.facebook.ads.redexgen.X.PF
        // field-ref: com.facebook.ads.redexgen.X.PB->A01:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.PB->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=58, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.PB->A02:byte[]
    }
    public final run():void {
        // registers=9, insnsUnits=153, instructions=79, tries=2
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.PB->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.PB->A00:com.facebook.ads.redexgen.X.PF
        // field-ref: com.facebook.ads.redexgen.X.PB->A00:com.facebook.ads.redexgen.X.PF
        // field-ref: com.facebook.ads.redexgen.X.8z->A0s:int
        // field-ref: com.facebook.ads.redexgen.X.PB->A00:com.facebook.ads.redexgen.X.PF
        // field-ref: com.facebook.ads.redexgen.X.PB->A00:com.facebook.ads.redexgen.X.PF
        // field-ref: com.facebook.ads.redexgen.X.8z->A0w:int
        // invoke: com.facebook.ads.redexgen.X.Kz.A02(java.lang.Object):boolean
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A02(com.facebook.ads.redexgen.X.PF):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PB.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.PF.A00(com.facebook.ads.redexgen.X.PF):com.facebook.ads.redexgen.X.Or
        // invoke: com.facebook.ads.redexgen.X.PB.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Or.A04(int, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PB.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PD.A00(java.lang.String):com.facebook.ads.redexgen.X.PD
        // invoke: com.facebook.ads.redexgen.X.PB.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PB.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PF.A0H(com.facebook.ads.redexgen.X.PF, com.facebook.ads.redexgen.X.PD, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.PF.A00(com.facebook.ads.redexgen.X.PF):com.facebook.ads.redexgen.X.Or
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.PB.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Or.A04(int, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Kz.A00(java.lang.Throwable, java.lang.Object):void
    }
}
