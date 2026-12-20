package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class HC {
    public static byte[] A00;
    public static java.lang.String[] A01;
    public static final java.util.regex.Pattern A02;
    public static final java.util.regex.Pattern A03;

    public static <clinit>():void {
        // registers=3, insnsUnits=82, instructions=45, tries=0
        // const-string: "qUSUHG3fl04fppScybkIwiqF9Za6ywqc"
        // const-string: "9GxhccWehaY5est6axh3IoJrmeutmSKO"
        // const-string: "9QjDmFUhLFBWA"
        // const-string: "vndLW2pvMzyIddqlKbZjCiSqXs"
        // const-string: "uUaUr8hqhvXPaN7P8w7sIXvdlccOSZG2"
        // const-string: "lnJWg1D8BBdeQAPn86A9Flbm9l6gCzpH"
        // const-string: "U2icgnLcubCMXREdIQwwFZ9djs5VAYY8"
        // const-string: "jjAIDyaXekIZT"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.HC->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.HC->A02:java.util.regex.Pattern
        // field-ref: com.facebook.ads.redexgen.X.HC->A03:java.util.regex.Pattern
        // invoke: com.facebook.ads.redexgen.X.HC.A03():void
        // invoke: com.facebook.ads.redexgen.X.HC.A02(int, int, int):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
        // invoke: com.facebook.ads.redexgen.X.HC.A02(int, int, int):java.lang.String
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(java.lang.String):float {
        // registers=4, insnsUnits=49, instructions=27, tries=0
        // type-ref: java.lang.NumberFormatException
        // invoke: com.facebook.ads.redexgen.X.HC.A02(int, int, int):java.lang.String
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.Float.parseFloat(java.lang.String):float
        // invoke: com.facebook.ads.redexgen.X.HC.A02(int, int, int):java.lang.String
        // invoke: java.lang.NumberFormatException.<init>(java.lang.String):void
    }
    public static A01(java.lang.String):long {
        // registers=11, insnsUnits=90, instructions=54, tries=0
        // const-string: "EtjYanqu7taAJaVCJ4eq2Fekx5qw52Sf"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.HC->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.HC->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.HC.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Iy.A0m(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.HC.A02(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Iy.A0l(java.lang.String, java.lang.String):java.lang.String[]
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A02(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.HC->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A03():void {
        // registers=3, insnsUnits=91, instructions=23, tries=0
        // const-string: "UIXOAUPWxceeOWimYUBL0aqZbFGzFpDD"
        // const-string: "y1DZlYDt8XB0NvVsmM2QDxFu33622hlo"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.HC->A00:byte[]
        // field-ref: com.facebook.ads.redexgen.X.HC->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.HC->A01:java.lang.String[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A04(com.facebook.ads.redexgen.X.Ii):void {
        // registers=5, insnsUnits=49, instructions=24, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: com.facebook.ads.redexgen.X.GZ
        // field-ref: com.facebook.ads.redexgen.X.HC->A03:java.util.regex.Pattern
        // invoke: com.facebook.ads.redexgen.X.Ii.A0P():java.lang.String
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.HC.A02(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.GZ.<init>(java.lang.String):void
    }
}
