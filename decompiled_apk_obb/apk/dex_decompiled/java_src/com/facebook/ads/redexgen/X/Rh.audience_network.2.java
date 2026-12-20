package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final enum Rh extends java.lang.Enum {
    public static byte[] A01;
    public static final com.facebook.ads.redexgen.X.Rh[] A02;
    public static final enum com.facebook.ads.redexgen.X.Rh A03;
    public static final enum com.facebook.ads.redexgen.X.Rh A04;
    public java.lang.String A00;

    public static <clinit>():void {
        // registers=6, insnsUnits=67, instructions=37, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Rh
        // type-ref: com.facebook.ads.redexgen.X.Rh
        // type-ref: com.facebook.ads.redexgen.X.Rh[]
        // field-ref: com.facebook.ads.redexgen.X.Rh->A03:com.facebook.ads.redexgen.X.Rh
        // field-ref: com.facebook.ads.redexgen.X.Rh->A04:com.facebook.ads.redexgen.X.Rh
        // field-ref: com.facebook.ads.redexgen.X.Rh->A03:com.facebook.ads.redexgen.X.Rh
        // field-ref: com.facebook.ads.redexgen.X.Rh->A04:com.facebook.ads.redexgen.X.Rh
        // field-ref: com.facebook.ads.redexgen.X.Rh->A02:com.facebook.ads.redexgen.X.Rh[]
        // invoke: com.facebook.ads.redexgen.X.Rh.A02():void
        // invoke: com.facebook.ads.redexgen.X.Rh.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Rh.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Rh.<init>(java.lang.String, int, java.lang.String):void
        // invoke: com.facebook.ads.redexgen.X.Rh.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Rh.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Rh.<init>(java.lang.String, int, java.lang.String):void
    }
    public <init>(java.lang.String, int, java.lang.String):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Rh->A00:java.lang.String
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static A00(java.lang.String):com.facebook.ads.redexgen.X.Rh {
        // registers=7, insnsUnits=49, instructions=28, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.facebook.ads.redexgen.X.Rh->A00:java.lang.String
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.facebook.ads.redexgen.X.Rh.values():com.facebook.ads.redexgen.X.Rh[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.Rh.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Rh->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=36, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Rh->A01:byte[]
    }
    public static valueOf(java.lang.String):com.facebook.ads.redexgen.X.Rh {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Rh
        // type-ref: com.facebook.ads.redexgen.X.Rh
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.facebook.ads.redexgen.X.Rh[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Rh[]
        // field-ref: com.facebook.ads.redexgen.X.Rh->A02:com.facebook.ads.redexgen.X.Rh[]
        // invoke: com.facebook.ads.redexgen.X.Rh[].clone():java.lang.Object
    }
}
