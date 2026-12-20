package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 9H {
    public static byte[] A05;
    public int A00;
    public com.facebook.ads.redexgen.X.9I A01;
    public java.lang.String A02;
    public java.lang.String A03;
    public java.util.List A04;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.9H.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.9I, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.9H->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9H->A04:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.9H->A01:com.facebook.ads.redexgen.X.9I
        // field-ref: com.facebook.ads.redexgen.X.9H->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9H->A02:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.9H->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=15, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.9H->A05:byte[]
    }
    public final A02():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9H->A04:java.util.List
        // invoke: java.util.List.size():int
    }
    public final A03():long {
        // registers=5, insnsUnits=20, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9H->A01:com.facebook.ads.redexgen.X.9I
        // field-ref: com.facebook.ads.redexgen.X.9H->A01:com.facebook.ads.redexgen.X.9I
        // invoke: com.facebook.ads.redexgen.X.9I.A0C():long
        // invoke: com.facebook.ads.redexgen.X.9I.A03():int
    }
    public final A04():com.facebook.ads.redexgen.X.9F {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // type-ref: com.facebook.ads.redexgen.X.9F
        // field-ref: com.facebook.ads.redexgen.X.9H->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9H->A04:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.9H->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9H->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9H->A04:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.9H->A00:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final A05():com.facebook.ads.redexgen.X.9I {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9H->A01:com.facebook.ads.redexgen.X.9I
    }
    public final A06():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9H->A02:java.lang.String
    }
    public final A07():java.lang.String {
        // registers=5, insnsUnits=43, instructions=24, tries=0
        // type-ref: com.facebook.ads.redexgen.X.9F
        // field-ref: com.facebook.ads.redexgen.X.9H->A00:int
        // field-ref: com.facebook.ads.redexgen.X.9H->A04:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.9H->A04:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.9H->A00:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.9F.A04():org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.9H.A00(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
    }
    public final A08():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9H->A03:java.lang.String
    }
    public final A09(com.facebook.ads.redexgen.X.9F):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9H->A04:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final A0A():boolean {
        // registers=7, insnsUnits=30, instructions=18, tries=0
        // field-ref: com.facebook.ads.redexgen.X.9H->A01:com.facebook.ads.redexgen.X.9I
        // field-ref: com.facebook.ads.redexgen.X.9H->A01:com.facebook.ads.redexgen.X.9I
        // field-ref: com.facebook.ads.redexgen.X.9H->A01:com.facebook.ads.redexgen.X.9I
        // invoke: com.facebook.ads.redexgen.X.MC.A00():long
        // invoke: com.facebook.ads.redexgen.X.9I.A0C():long
        // invoke: com.facebook.ads.redexgen.X.9I.A03():int
    }
}
