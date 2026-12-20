package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class PU {
    public static byte[] A03;
    public final int A00;
    public final int A01;
    public final com.facebook.ads.redexgen.X.1B A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.PU.A01():void
    }
    public <init>(int, int, com.facebook.ads.redexgen.X.1B):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.PU->A01:int
        // field-ref: com.facebook.ads.redexgen.X.PU->A00:int
        // field-ref: com.facebook.ads.redexgen.X.PU->A02:com.facebook.ads.redexgen.X.1B
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.PU->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=21, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.PU->A03:byte[]
    }
    public final A02():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.PU->A01:int
    }
    public final A03():com.facebook.ads.redexgen.X.1B {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.PU->A02:com.facebook.ads.redexgen.X.1B
    }
    public final A04():java.util.Map {
        // registers=7, insnsUnits=70, instructions=34, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.PU->A01:int
        // field-ref: com.facebook.ads.redexgen.X.PU->A00:int
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.PU.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PU.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.PU.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
