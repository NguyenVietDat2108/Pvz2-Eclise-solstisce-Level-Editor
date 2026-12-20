package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Fp extends com.facebook.ads.redexgen.X.dd {
    public static byte[] A02;
    public static final java.lang.String A03;
    public final android.net.Uri A00;
    public final java.util.Map A01;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.Fp
        // field-ref: com.facebook.ads.redexgen.X.Fp->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Fp.A01():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map, com.facebook.ads.redexgen.X.0m, boolean):void {
        // registers=14, insnsUnits=14, instructions=10, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Fp->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Fp->A01:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.dd.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, com.facebook.ads.redexgen.X.0m, boolean):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Fp->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=29, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Fp->A02:byte[]
    }
    public final A09():com.facebook.ads.redexgen.X.0e {
        // registers=8, insnsUnits=65, instructions=32, tries=1
        // type-ref: com.facebook.ads.redexgen.X.LV
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.0f->A00:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.Fp->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.0f->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Fp->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.0e->A02:com.facebook.ads.redexgen.X.0e
        // invoke: com.facebook.ads.redexgen.X.LV.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Fp.A00(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.LV.A09(com.facebook.ads.redexgen.X.LV, com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Fp.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final A0C():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dd->A01:boolean
        // field-ref: com.facebook.ads.redexgen.X.Fp->A01:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.Fp.A09():com.facebook.ads.redexgen.X.0e
        // invoke: com.facebook.ads.redexgen.X.dd.A0D(java.util.Map, com.facebook.ads.redexgen.X.0e):void
    }
}
