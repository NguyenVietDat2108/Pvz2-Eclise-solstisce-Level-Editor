package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class dc extends com.facebook.ads.redexgen.X.0f {
    public static byte[] A02;
    public static java.lang.String[] A03;
    public static final java.lang.String A04;
    public final android.net.Uri A00;
    public final java.util.Map A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=58, instructions=33, tries=0
        // const-string: "jy5CHS8ciK95qvgyZPKNzTZ"
        // const-string: "EsJYGwS5VmRo2OpDKfhEPxAAyWa"
        // const-string: "TXamSNcIJ7UnME9"
        // const-string: "aAqXHcETEDrJIQ0"
        // const-string: "iKc7fPJ"
        // const-string: "AeuUMR7bsIhvkygvb"
        // const-string: "MOi5LCZvXht1yXQHfTxaoFALkw"
        // const-string: "2sehTzR2RD89PLQKMZ0CUhyomJdrMDfZ"
        // type-ref: java.lang.String[]
        // type-ref: com.facebook.ads.redexgen.X.dc
        // field-ref: com.facebook.ads.redexgen.X.dc->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dc->A04:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dc.A01():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri, java.util.Map):void {
        // registers=6, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dc->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.dc->A01:java.util.Map
        // invoke: com.facebook.ads.redexgen.X.0f.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dc->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=4, insnsUnits=52, instructions=23, tries=0
        // const-string: "wR51MZdRiuTx9tajcMEJR1ABXy"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.dc->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dc->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dc->A02:byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A0B():void {
        // registers=9, insnsUnits=62, instructions=32, tries=1
        // field-ref: com.facebook.ads.redexgen.X.Ji->A05:com.facebook.ads.redexgen.X.Ji
        // field-ref: com.facebook.ads.redexgen.X.dc->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.0f->A01:com.facebook.ads.redexgen.X.Jg
        // field-ref: com.facebook.ads.redexgen.X.0f->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dc->A01:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.dc->A00:android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.dc.A00(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.facebook.ads.redexgen.X.Ji.values():com.facebook.ads.redexgen.X.Ji[]
        // invoke: java.lang.Integer.valueOf(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.facebook.ads.redexgen.X.dc.A00(int, int, int):java.lang.String
        // invoke: android.net.Uri.getQueryParameter(java.lang.String):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Jg.A9A(java.lang.String, java.util.Map, java.lang.String, com.facebook.ads.redexgen.X.Ji):void
    }
}
