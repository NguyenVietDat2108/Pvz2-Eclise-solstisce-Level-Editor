package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Tj extends com.facebook.ads.redexgen.X.L7 {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public final android.content.Context A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "562InPUOhACtlwCEtN"
        // const-string: "R5lwX4z8RDFVh5E8umVQyGbxSoVGO"
        // const-string: "CYUCoKvLVtAS439EMb"
        // const-string: "ChKnavF9Nqo0oetaNymcfBGaHAWTYXo2"
        // const-string: "g5ZzVDftJQYE4wszTnHA7JY3RdMW3"
        // const-string: "1hyLjyvULyVtl4OO"
        // const-string: "Eld6CqAd7cnvJnvbiWS"
        // const-string: "Re88eRXq7VTIVsZrXxwUq3yVYBRsOkYZ"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Tj->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Tj.A02():void
    }
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Tj->A00:android.content.Context
        // invoke: com.facebook.ads.redexgen.X.L7.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Tj->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=22, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Tj->A01:byte[]
    }
    public final A06():void {
        // registers=7, insnsUnits=103, instructions=54, tries=0
        // const-string: "Y4NBnL2AiN9ppE2ANDhRNdYoO8WQhPKC"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Ld->A02:com.facebook.ads.redexgen.X.Lc
        // field-ref: com.facebook.ads.redexgen.X.Lc->A02:com.facebook.ads.redexgen.X.Lc
        // field-ref: com.facebook.ads.redexgen.X.Tj->A00:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.Lc->A02:com.facebook.ads.redexgen.X.Lc
        // field-ref: com.facebook.ads.redexgen.X.Ld->A02:com.facebook.ads.redexgen.X.Lc
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.facebook.ads.redexgen.X.Tj->A00:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.Tj->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Tj->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Lc->A02:com.facebook.ads.redexgen.X.Lc
        // field-ref: com.facebook.ads.redexgen.X.Ld->A02:com.facebook.ads.redexgen.X.Lc
        // field-ref: com.facebook.ads.redexgen.X.Tj->A00:android.content.Context
        // invoke: com.facebook.ads.redexgen.X.Ks.A00(android.content.Context):android.content.SharedPreferences
        // invoke: com.facebook.ads.redexgen.X.Tj.A00(int, int, int):java.lang.String
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: com.facebook.ads.redexgen.X.Ld.A00(int):int
        // invoke: com.facebook.ads.redexgen.X.Ld.A04(android.content.Context):int
        // invoke: com.facebook.ads.redexgen.X.Ld.A00(int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: com.facebook.ads.redexgen.X.Ld.A02(android.content.Context):int
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
