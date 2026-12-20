package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 6x {
    public static long A01;
    public static com.facebook.ads.redexgen.X.6x A02;
    public final java.util.Map A00;

    public static <clinit>():void {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6x->A02:com.facebook.ads.redexgen.X.6x
        // field-ref: com.facebook.ads.redexgen.X.6x->A01:long
    }
    public <init>(java.util.Map):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6x->A00:java.util.Map
        // invoke: java.lang.Object.<init>():void
    }
    public static A00():long {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.facebook.ads.redexgen.X.6x
        // field-ref: com.facebook.ads.redexgen.X.6x->A01:long
    }
    public static A01():com.facebook.ads.redexgen.X.6x {
        // registers=2, insnsUnits=23, instructions=11, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.facebook.ads.redexgen.X.6x
        // field-ref: com.facebook.ads.redexgen.X.6x->A02:com.facebook.ads.redexgen.X.6x
        // field-ref: com.facebook.ads.redexgen.X.6x->A02:com.facebook.ads.redexgen.X.6x
        // field-ref: com.facebook.ads.redexgen.X.6x->A02:com.facebook.ads.redexgen.X.6x
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
        // invoke: com.facebook.ads.redexgen.X.6x.<init>(java.util.Map):void
    }
    private A02(com.facebook.ads.redexgen.X.6H, int):void {
        // registers=8, insnsUnits=38, instructions=27, tries=1
        // type-ref: com.facebook.ads.redexgen.X.7A
        // field-ref: com.facebook.ads.redexgen.X.6x->A01:long
        // field-ref: com.facebook.ads.redexgen.X.6x->A01:long
        // invoke: com.facebook.ads.redexgen.X.6H.A00():int
        // invoke: com.facebook.ads.redexgen.X.6H.A01():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.7A.A05():int
    }
    public final A03():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.6x->A00:java.util.Map
    }
    public final A04(int, com.facebook.ads.redexgen.X.6H, int):void {
        // registers=6, insnsUnits=18, instructions=11, tries=1
        // field-ref: com.facebook.ads.redexgen.X.6x->A00:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.6x.A02(com.facebook.ads.redexgen.X.6H, int):void
    }
}
