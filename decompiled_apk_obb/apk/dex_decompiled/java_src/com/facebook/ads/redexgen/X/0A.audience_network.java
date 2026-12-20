package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 0A {
    public static byte[] A00;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.0A.A02():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.0A->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A01(java.lang.String):java.lang.String {
        // registers=5, insnsUnits=47, instructions=26, tries=0
        // invoke: java.lang.String.lastIndexOf(int):int
        // invoke: java.lang.String.lastIndexOf(int):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0A.A00(int, int, int):java.lang.String
    }
    public static A02():void {
        // registers=1, insnsUnits=15, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.0A->A00:byte[]
    }
    public final A03(java.lang.String):java.lang.String {
        // registers=7, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.0A.A01(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.0I.A02(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.0A.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
