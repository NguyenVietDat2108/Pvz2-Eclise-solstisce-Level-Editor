package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Uo extends com.facebook.ads.redexgen.X.Hn {
    public static byte[] A02;
    public final int A00;
    public final java.util.Map A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Uo.A01():void
    }
    public <init>(int, java.util.Map, com.facebook.ads.redexgen.X.Hi):void {
        // registers=8, insnsUnits=33, instructions=16, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.Uo->A00:int
        // field-ref: com.facebook.ads.redexgen.X.Uo->A01:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Uo.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Hn.<init>(java.lang.String, com.facebook.ads.redexgen.X.Hi, int):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Uo->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=22, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Uo->A02:byte[]
    }
}
