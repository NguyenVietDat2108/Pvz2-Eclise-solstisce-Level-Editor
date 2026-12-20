package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public abstract class R7 {
    public static byte[] A05;
    public com.facebook.ads.redexgen.X.R3 A00;
    public com.facebook.ads.redexgen.X.R6 A01;
    public java.lang.String A02;
    public java.lang.String A03;
    public byte[] A04;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.R7.A01():void
    }
    public <init>(java.lang.String, com.facebook.ads.redexgen.X.R9, com.facebook.ads.redexgen.X.R3):void {
        // registers=8, insnsUnits=66, instructions=33, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.R7->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.R7->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.R7->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.R7->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.R7->A00:com.facebook.ads.redexgen.X.R3
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.R7.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.R9.A06():java.lang.String
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.R7.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.R9.A06():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.R7->A05:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=15, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.R7->A05:byte[]
    }
    public final A02():com.facebook.ads.redexgen.X.R3 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R7->A00:com.facebook.ads.redexgen.X.R3
    }
    public final A03():com.facebook.ads.redexgen.X.R6 {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R7->A01:com.facebook.ads.redexgen.X.R6
    }
    public final A04():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R7->A02:java.lang.String
    }
    public final A05():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R7->A03:java.lang.String
    }
    public final A06():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.R7->A04:byte[]
    }
}
