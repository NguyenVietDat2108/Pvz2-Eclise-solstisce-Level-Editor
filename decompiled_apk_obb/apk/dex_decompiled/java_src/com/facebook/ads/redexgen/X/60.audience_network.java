package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 60 {
    public static byte[] A06;
    public int A00;
    public long A01;
    public long A02;
    public final java.lang.String A03;
    public final java.lang.String A04;
    public final java.lang.String A05;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.60.A01():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.60->A06:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=15, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.60->A06:byte[]
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=89, instructions=46, tries=1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.60->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.60->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.60->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.60->A00:int
        // field-ref: com.facebook.ads.redexgen.X.60->A01:long
        // field-ref: com.facebook.ads.redexgen.X.60->A02:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.60.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.60.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.60.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.60.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
