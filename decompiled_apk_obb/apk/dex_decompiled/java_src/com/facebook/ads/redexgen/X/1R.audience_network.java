package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 1R implements java.io.Serializable {
    public static byte[] A04;
    public static java.lang.String[] A05;
    public static final long serialVersionUID;
    public final java.lang.String A00;
    public final java.lang.String A01;
    public final java.lang.String A02;
    public final java.lang.String A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "fMgCBjwnSPLlGmCQgsSLupdT7pqDzyp4"
        // const-string: "yUS8gRlB2MWxUDhPAJrAYtkWaSt8qz4B"
        // const-string: "dBasyOwTmlOZTCbIWWmvB1g7E"
        // const-string: "RqaXhgYUvoqEq"
        // const-string: "F0nm8JPdbdm"
        // const-string: "Y401XUNRFDrr9SfWxNZZjZ9oz"
        // const-string: "LA5HjnpgcUFB3"
        // const-string: "MK9sfwjFqBk"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1R->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.1R.A02():void
    }
    public <init>(com.facebook.ads.redexgen.X.1Q):void {
        // registers=3, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1R->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1R->A03:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1R->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1R->A01:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.1Q.A00(com.facebook.ads.redexgen.X.1Q):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1Q.A01(com.facebook.ads.redexgen.X.1Q):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1Q.A02(com.facebook.ads.redexgen.X.1Q):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1Q.A03(com.facebook.ads.redexgen.X.1Q):java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.1Q, com.facebook.ads.redexgen.X.1P):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.1R.<init>(com.facebook.ads.redexgen.X.1Q):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.1R->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01(java.lang.String, java.lang.String, int):java.lang.String {
        // registers=6, insnsUnits=87, instructions=46, tries=0
        // const-string: "HwfJGa76I4tQ"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.1R->A05:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.1R->A05:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.1R.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1R.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.1R.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1R.A00(int, int, int):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A02():void {
        // registers=1, insnsUnits=25, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.1R->A04:byte[]
    }
    public final A03():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1R->A00:java.lang.String
    }
    public final A04():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1R->A01:java.lang.String
    }
    public final A05():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1R->A02:java.lang.String
    }
    public final A06(java.lang.String, int):java.lang.String {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.1R->A03:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.1R.A01(java.lang.String, java.lang.String, int):java.lang.String
    }
}
