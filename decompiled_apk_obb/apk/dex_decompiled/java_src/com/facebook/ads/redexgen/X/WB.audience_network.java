package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class WB extends com.facebook.ads.redexgen.X.DY {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public static final int A03;
    public static final byte[] A04;
    public boolean A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=82, instructions=42, tries=0
        // const-string: "nsRNjMJCINzttEcy6gRH"
        // const-string: "iLBhdjTg3OKb8ywbNnp8pgqKlG"
        // const-string: "RImCZo78JGnCd"
        // const-string: "MQCM5Bft3v5AKfjxIzCtQe6XKQuHj9cI"
        // const-string: "eIxys3n1xHnYXLY6XFR5ULs5u2Lm7Uxd"
        // const-string: "C5r06ne3nHFGIipq1ktKTjeYxK5IlnNR"
        // const-string: "VUYnCtCcQXjB1sQxVfFNmblLRJpOLxas"
        // const-string: "bjyChy1rj1vSDo4qa0ykMaouAr"
        // type-ref: java.lang.String[]
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.WB->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.WB->A03:int
        // field-ref: com.facebook.ads.redexgen.X.WB->A04:byte[]
        // invoke: com.facebook.ads.redexgen.X.WB.A02():void
        // invoke: com.facebook.ads.redexgen.X.WB.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Iy.A08(java.lang.String):int
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.DY.<init>():void
    }
    private A00(byte[]):long {
        // registers=9, insnsUnits=93, instructions=57, tries=0
        // const-string: "5xugLvQ3PcyvpmKVP2TF"
        // const-string: "0gGe0pFYIsJYF"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.WB->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.WB->A02:java.lang.String[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.WB->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=21, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.WB->A01:byte[]
    }
    private A03(java.util.List, int):void {
        // registers=7, insnsUnits=35, instructions=18, tries=0
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteOrder.nativeOrder():java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public static A04(com.facebook.ads.redexgen.X.Ii):boolean {
        // registers=5, insnsUnits=25, instructions=15, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.WB->A04:byte[]
        // field-ref: com.facebook.ads.redexgen.X.WB->A04:byte[]
        // invoke: com.facebook.ads.redexgen.X.Ii.A04():int
        // invoke: com.facebook.ads.redexgen.X.Ii.A0c(byte[], int, int):void
        // invoke: java.util.Arrays.equals(byte[], byte[]):boolean
    }
    public final A07(com.facebook.ads.redexgen.X.Ii):long {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Ii->A00:byte[]
        // invoke: com.facebook.ads.redexgen.X.WB.A00(byte[]):long
        // invoke: com.facebook.ads.redexgen.X.DY.A04(long):long
    }
    public final A09(boolean):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.WB->A00:boolean
        // invoke: com.facebook.ads.redexgen.X.DY.A09(boolean):void
    }
    public final A0A(com.facebook.ads.redexgen.X.Ii, long, com.facebook.ads.redexgen.X.DX):boolean {
        // registers=21, insnsUnits=102, instructions=56, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.WB->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.Ii->A00:byte[]
        // field-ref: com.facebook.ads.redexgen.X.DX->A00:com.facebook.ads.internal.exoplayer2.Format
        // field-ref: com.facebook.ads.redexgen.X.WB->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.WB->A03:int
        // invoke: com.facebook.ads.redexgen.X.Ii.A07():int
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.facebook.ads.redexgen.X.WB.A03(java.util.List, int):void
        // invoke: com.facebook.ads.redexgen.X.WB.A03(java.util.List, int):void
        // invoke: com.facebook.ads.redexgen.X.WB.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.exoplayer2.Format.A07(java.lang.String, java.lang.String, java.lang.String, int, int, int, int, java.util.List, com.facebook.ads.internal.exoplayer2.drm.DrmInitData, int, java.lang.String):com.facebook.ads.internal.exoplayer2.Format
        // invoke: com.facebook.ads.redexgen.X.Ii.A08():int
        // invoke: com.facebook.ads.redexgen.X.Ii.A0Y(int):void
    }
}
