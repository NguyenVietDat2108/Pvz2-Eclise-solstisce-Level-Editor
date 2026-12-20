package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class OA {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public final java.util.Map A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "CvydOG1rdpeZVjh1I2HxFGGpkCBtP1uR"
        // const-string: "LPAb8wO4e9Bm4297vBHQiNlf50jewka4"
        // const-string: "p6i6iSivtdsam"
        // const-string: "kr1L5mV"
        // const-string: "OjxdnAkOIagRjcigNYlctVvlDEXS237l"
        // const-string: "CTcf"
        // const-string: "XEPmNqkHOtxVdZCukAC2cQoZWEBCmlPv"
        // const-string: "qw43eBE0dfm3vpW8jqKcT1ME9HQ7Rm2E"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.OA->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.OA.A01():void
    }
    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.OA->A00:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public <init>(java.util.Map):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OA->A00:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.OA->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=4, insnsUnits=56, instructions=24, tries=0
        // const-string: "rnLFNN7HWa"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.OA->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.OA->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.OA->A01:byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A02(com.facebook.ads.redexgen.X.MD):com.facebook.ads.redexgen.X.OA {
        // registers=7, insnsUnits=24, instructions=13, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OA->A00:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.MD.A04():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Ls.A01(java.util.Map):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.OA.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final A03(com.facebook.ads.redexgen.X.Qp):com.facebook.ads.redexgen.X.OA {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OA->A00:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Qp.A0S():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
    public final A04(java.lang.String):com.facebook.ads.redexgen.X.OA {
        // registers=6, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OA->A00:java.util.Map
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.OA.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final A05():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.OA->A00:java.util.Map
    }
}
