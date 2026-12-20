package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class K5 implements com.facebook.ads.internal.api.NativeAdRatingApi {
    public static byte[] A02;
    public static java.lang.String[] A03;
    public final double A00;
    public final double A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "toY9r3GQ2V7oewvjptOzxrS3bXTXc0RA"
        // const-string: "sNtoNgmSnc6mPwk"
        // const-string: "sqn4euFoJMrOy6w1WzpNZbp0V46mSpuW"
        // const-string: "EIfja0hemr4BNawwCcQfaPCPd3YJxnrU"
        // const-string: "sMAw2w80fDiQYhU2W3UNXvphSzhcHd9d"
        // const-string: "R2iCm9V8pMi0V4JYCgbimpTTwdawvKsh"
        // const-string: "0MIfAaRYFlqcluCsT0Dbw6pT1oX0sCn1"
        // const-string: "WyAiIZ6R26Fzk5qwkokaejcEGkdnjEqF"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.K5->A03:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.K5.A02():void
    }
    public <init>(double, double):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.K5->A01:double
        // field-ref: com.facebook.ads.redexgen.X.K5->A00:double
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(org.json.JSONObject):com.facebook.ads.redexgen.X.K5 {
        // registers=10, insnsUnits=98, instructions=56, tries=0
        // const-string: "RjFVMQXNPaplscouVMfMFZlHjMQAuEdy"
        // const-string: "dPMTjBEXFaKbbBBBm4MCfcS4F7X28Hbr"
        // const-string: "0dli5ldtNE7riKXsyOdCpznATSfs344b"
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.K5
        // field-ref: com.facebook.ads.redexgen.X.K5->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.K5->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.K5->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.K5->A03:java.lang.String[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.K5.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
        // invoke: com.facebook.ads.redexgen.X.K5.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.optDouble(java.lang.String, double):double
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.K5.<init>(double, double):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=7, insnsUnits=67, instructions=38, tries=0
        // const-string: "2hoOF1EBiwOhqbt1DT56iNDNNWb8yQHz"
        // const-string: "W6hI53UtRDHSRmbx8lgXTECIFUbvBxjr"
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.K5->A02:byte[]
        // field-ref: com.facebook.ads.redexgen.X.K5->A03:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.K5->A03:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.<init>(byte[]):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A02():void {
        // registers=1, insnsUnits=19, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.K5->A02:byte[]
    }
    public final getScale():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.K5->A00:double
    }
    public final getValue():double {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.K5->A01:double
    }
}
