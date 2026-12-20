package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class aI implements com.facebook.ads.redexgen.X.72 {
    public static byte[] A03;
    public final int A00;
    public final int A01;
    public final int A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.aI.A02():void
    }
    public <init>(int, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.aI->A02:int
        // field-ref: com.facebook.ads.redexgen.X.aI->A00:int
        // field-ref: com.facebook.ads.redexgen.X.aI->A01:int
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.aI->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private final A01(java.lang.Integer, org.json.JSONObject):org.json.JSONObject {
        // registers=8, insnsUnits=52, instructions=27, tries=0
        // type-ref: org.json.JSONObject
        // field-ref: com.facebook.ads.redexgen.X.aI->A02:int
        // field-ref: com.facebook.ads.redexgen.X.aI->A00:int
        // field-ref: com.facebook.ads.redexgen.X.aI->A01:int
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.facebook.ads.redexgen.X.aI.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.aI.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.aI.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: java.lang.Integer.toString():java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public static A02():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.aI->A03:byte[]
    }
    public final A8S(java.lang.Object):boolean {
        // registers=4, insnsUnits=24, instructions=14, tries=0
        // type-ref: com.facebook.ads.redexgen.X.aI
        // field-ref: com.facebook.ads.redexgen.X.aI->A01:int
        // field-ref: com.facebook.ads.redexgen.X.aI->A01:int
        // field-ref: com.facebook.ads.redexgen.X.aI->A00:int
        // field-ref: com.facebook.ads.redexgen.X.aI->A00:int
        // field-ref: com.facebook.ads.redexgen.X.aI->A02:int
        // field-ref: com.facebook.ads.redexgen.X.aI->A02:int
    }
    public final AEu():int {
        // registers=5, insnsUnits=44, instructions=28, tries=0
        // invoke: com.facebook.ads.redexgen.X.aI.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.facebook.ads.redexgen.X.aI.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
        // invoke: com.facebook.ads.redexgen.X.aI.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.getBytes():byte[]
    }
    public final AFG(java.lang.Object, org.json.JSONObject):org.json.JSONObject {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.aI.A01(java.lang.Integer, org.json.JSONObject):org.json.JSONObject
    }
}
