package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class WQ extends com.facebook.ads.redexgen.X.D3 {
    public static byte[] A03;
    public final long A00;
    public final java.util.List A01;
    public final java.util.List A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.WQ.A05():void
    }
    public <init>(int, long):void {
        // registers=5, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: com.facebook.ads.redexgen.X.WQ->A00:long
        // field-ref: com.facebook.ads.redexgen.X.WQ->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.WQ->A01:java.util.List
        // invoke: com.facebook.ads.redexgen.X.D3.<init>(int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public static A04(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.WQ->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A05():void {
        // registers=1, insnsUnits=25, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.WQ->A03:byte[]
    }
    public final A06(int):com.facebook.ads.redexgen.X.WQ {
        // registers=6, insnsUnits=27, instructions=16, tries=0
        // type-ref: com.facebook.ads.redexgen.X.WQ
        // field-ref: com.facebook.ads.redexgen.X.WQ->A01:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.WQ->A01:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.D3->A00:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final A07(int):com.facebook.ads.redexgen.X.WP {
        // registers=6, insnsUnits=27, instructions=16, tries=0
        // type-ref: com.facebook.ads.redexgen.X.WP
        // field-ref: com.facebook.ads.redexgen.X.WQ->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.WQ->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.D3->A00:int
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final A08(com.facebook.ads.redexgen.X.WQ):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.WQ->A01:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final A09(com.facebook.ads.redexgen.X.WP):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.WQ->A02:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=70, instructions=33, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.D3->A00:int
        // field-ref: com.facebook.ads.redexgen.X.WQ->A02:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.WQ->A01:java.util.List
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.D3.A02(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.WQ.A04(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.toArray():java.lang.Object[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.WQ.A04(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.List.toArray():java.lang.Object[]
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
