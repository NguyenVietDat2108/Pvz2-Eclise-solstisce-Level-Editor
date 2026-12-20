package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class LX {
    public static boolean A00;
    public static boolean A01;
    public static byte[] A02;
    public static final java.util.Map A03;

    public static <clinit>():void {
        // registers=1, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.LX->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.LX->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.LX->A03:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.LX.A03():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.LX->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=44, instructions=26, tries=2
        // type-ref: com.facebook.ads.redexgen.X.LX
        // type-ref: java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.LX.A04():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.LX.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
    }
    public static A02():java.util.Map {
        // registers=1, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.LX->A03:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.LX.A04():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    public static A03():void {
        // registers=1, insnsUnits=27, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.LX->A02:byte[]
    }
    public static A04():boolean {
        // registers=5, insnsUnits=45, instructions=27, tries=1
        // type-ref: com.facebook.ads.redexgen.X.LX
        // field-ref: com.facebook.ads.redexgen.X.LX->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.LX->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.LX->A00:boolean
        // field-ref: com.facebook.ads.redexgen.X.LX->A01:boolean
        // invoke: com.facebook.ads.redexgen.X.LX.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.LX.A00(int, int, int):java.lang.String
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static A05(java.lang.String):boolean {
        // registers=3, insnsUnits=18, instructions=12, tries=1
        // type-ref: com.facebook.ads.redexgen.X.LX
        // invoke: com.facebook.ads.redexgen.X.LX.A01(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
}
