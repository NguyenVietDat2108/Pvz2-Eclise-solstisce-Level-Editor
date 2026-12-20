package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class D1 {
    public static byte[] A03;
    public static final long[] A04;
    public int A00;
    public int A01;
    public final byte[] A02;

    public static <clinit>():void {
        // registers=1, insnsUnits=50, instructions=7, tries=0
        // type-ref: long[]
        // field-ref: com.facebook.ads.redexgen.X.D1->A04:long[]
        // invoke: com.facebook.ads.redexgen.X.D1.A03():void
    }
    public <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.D1->A02:byte[]
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int):int {
        // registers=8, insnsUnits=23, instructions=15, tries=0
        // field-ref: com.facebook.ads.redexgen.X.D1->A04:long[]
    }
    public static A01(byte[], int, boolean):long {
        // registers=11, insnsUnits=34, instructions=23, tries=0
        // field-ref: com.facebook.ads.redexgen.X.D1->A04:long[]
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.D1->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=1, insnsUnits=31, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.D1->A03:byte[]
    }
    public final A04():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.D1->A00:int
    }
    public final A05(com.facebook.ads.redexgen.X.Cd, boolean, boolean, int):long {
        // registers=9, insnsUnits=79, instructions=43, tries=0
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.facebook.ads.redexgen.X.D1->A01:int
        // field-ref: com.facebook.ads.redexgen.X.D1->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.D1->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.D1->A00:int
        // field-ref: com.facebook.ads.redexgen.X.D1->A00:int
        // field-ref: com.facebook.ads.redexgen.X.D1->A01:int
        // field-ref: com.facebook.ads.redexgen.X.D1->A00:int
        // field-ref: com.facebook.ads.redexgen.X.D1->A01:int
        // field-ref: com.facebook.ads.redexgen.X.D1->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.D1->A01:int
        // field-ref: com.facebook.ads.redexgen.X.D1->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.D1->A00:int
        // invoke: com.facebook.ads.redexgen.X.Cd.ADZ(byte[], int, int, boolean):boolean
        // invoke: com.facebook.ads.redexgen.X.D1.A00(int):int
        // invoke: com.facebook.ads.redexgen.X.Cd.readFully(byte[], int, int):void
        // invoke: com.facebook.ads.redexgen.X.D1.A01(byte[], int, boolean):long
        // invoke: com.facebook.ads.redexgen.X.D1.A02(int, int, int):java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final A06():void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.D1->A01:int
        // field-ref: com.facebook.ads.redexgen.X.D1->A00:int
    }
}
