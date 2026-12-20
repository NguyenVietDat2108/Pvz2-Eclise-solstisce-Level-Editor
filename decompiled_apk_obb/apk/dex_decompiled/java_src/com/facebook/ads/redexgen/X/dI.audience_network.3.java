package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class dI extends com.facebook.ads.redexgen.X.L7 {
    public static byte[] A01;
    public final com.facebook.ads.redexgen.X.dH A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.dI.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.dH):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dI->A00:com.facebook.ads.redexgen.X.dH
        // invoke: com.facebook.ads.redexgen.X.L7.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dI->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=20, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.dI->A01:byte[]
    }
    public final A06():void {
        // registers=6, insnsUnits=57, instructions=27, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.dI->A00:com.facebook.ads.redexgen.X.dH
        // field-ref: com.facebook.ads.redexgen.X.dI->A00:com.facebook.ads.redexgen.X.dH
        // field-ref: com.facebook.ads.redexgen.X.dI->A00:com.facebook.ads.redexgen.X.dH
        // invoke: com.facebook.ads.redexgen.X.dH.A02(com.facebook.ads.redexgen.X.dH):com.facebook.ads.redexgen.X.Xo
        // invoke: com.facebook.ads.redexgen.X.Xo.A0D():com.facebook.ads.redexgen.X.0R
        // invoke: com.facebook.ads.redexgen.X.0R.AFc():void
        // invoke: com.facebook.ads.redexgen.X.dH.A03(com.facebook.ads.redexgen.X.dH):com.facebook.ads.redexgen.X.O0
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dI.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.dH.A01(com.facebook.ads.redexgen.X.dH):com.facebook.ads.redexgen.X.dJ
        // invoke: com.facebook.ads.redexgen.X.dJ.A03():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.O0.loadUrl(java.lang.String):void
    }
}
