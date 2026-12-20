package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class OE implements android.content.DialogInterface$OnClickListener {
    public static byte[] A04;
    public final com.facebook.ads.redexgen.X.OH A00;
    public final java.lang.String A01;
    public final java.lang.String A02;
    public final java.util.Map A03;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.OE.A01():void
    }
    public <init>(com.facebook.ads.redexgen.X.OH, java.util.Map, java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OE->A00:com.facebook.ads.redexgen.X.OH
        // field-ref: com.facebook.ads.redexgen.X.OE->A03:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.OE->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.OE->A02:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.OE->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=22, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.OE->A04:byte[]
    }
    public final onClick(android.content.DialogInterface, int):void {
        // registers=8, insnsUnits=34, instructions=18, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OE->A03:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.OE->A00:com.facebook.ads.redexgen.X.OH
        // field-ref: com.facebook.ads.redexgen.X.OE->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.OE->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.OE->A03:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.OE.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.OE.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.OH.A04(com.facebook.ads.redexgen.X.OH, java.lang.String, java.lang.String, java.util.Map):void
    }
}
