package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class IY {
    public static byte[] A02;
    public int A00;
    public long[] A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.IY.A01():void
    }
    public <init>():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.IY.<init>(int):void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: long[]
        // field-ref: com.facebook.ads.redexgen.X.IY->A01:long[]
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.IY->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=26, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.IY->A02:byte[]
    }
    public final A02():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IY->A00:int
    }
    public final A03(int):long {
        // registers=6, insnsUnits=59, instructions=28, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IndexOutOfBoundsException
        // field-ref: com.facebook.ads.redexgen.X.IY->A00:int
        // field-ref: com.facebook.ads.redexgen.X.IY->A01:long[]
        // field-ref: com.facebook.ads.redexgen.X.IY->A00:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.IY.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.IY.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IndexOutOfBoundsException.<init>(java.lang.String):void
    }
    public final A04(long):void {
        // registers=6, insnsUnits=26, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IY->A00:int
        // field-ref: com.facebook.ads.redexgen.X.IY->A01:long[]
        // field-ref: com.facebook.ads.redexgen.X.IY->A01:long[]
        // field-ref: com.facebook.ads.redexgen.X.IY->A01:long[]
        // field-ref: com.facebook.ads.redexgen.X.IY->A00:int
        // field-ref: com.facebook.ads.redexgen.X.IY->A00:int
        // invoke: java.util.Arrays.copyOf(long[], int):long[]
    }
    public final A05():long[] {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.IY->A01:long[]
        // field-ref: com.facebook.ads.redexgen.X.IY->A00:int
        // invoke: java.util.Arrays.copyOf(long[], int):long[]
    }
}
