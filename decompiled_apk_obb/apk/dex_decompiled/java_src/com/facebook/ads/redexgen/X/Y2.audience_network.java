package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Y2 extends com.facebook.ads.redexgen.X.7A {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Y2.A01():void
    }
    public <init>(long, com.facebook.ads.redexgen.X.78, float):void {
        // registers=11, insnsUnits=13, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.79->A05:com.facebook.ads.redexgen.X.79
        // invoke: java.lang.Float.valueOf(float):java.lang.Float
        // invoke: com.facebook.ads.redexgen.X.7A.<init>(long, com.facebook.ads.redexgen.X.78, java.lang.Object, com.facebook.ads.redexgen.X.79):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Y2->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=15, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Y2->A00:byte[]
    }
    public final A06():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final A08(org.json.JSONObject):org.json.JSONObject {
        // registers=6, insnsUnits=16, instructions=9, tries=0
        // invoke: com.facebook.ads.redexgen.X.7A.A07():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.Y2.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
    }
    public final A0A(com.facebook.ads.redexgen.X.7A):boolean {
        // registers=4, insnsUnits=37, instructions=21, tries=0
        // type-ref: java.lang.Float
        // type-ref: java.lang.Float
        // invoke: com.facebook.ads.redexgen.X.7A.A07():java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: com.facebook.ads.redexgen.X.7A.A07():java.lang.Object
        // invoke: java.lang.Float.floatValue():float
        // invoke: java.lang.Math.abs(float):float
        // invoke: com.facebook.ads.redexgen.X.6C.A01():float
    }
}
