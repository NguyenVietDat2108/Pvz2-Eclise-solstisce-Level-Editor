package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Ks {
    public static byte[] A00;
    public static java.lang.String[] A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "Q0cgd8ZooYecE"
        // const-string: "J2BVhp7vuHAIAp7SnVNGb8HH1cbMxubt"
        // const-string: "iqQBNrIT5Q3AC"
        // const-string: "t9KuhFyRWu3gNFkI0HekeVuTW0avorLV"
        // const-string: "OYjVlNdFlUPlcN7lAyHGk2JCraJWPiHi"
        // const-string: "vCXknpIYzaKLfC11Hy3POPlfgXO"
        // const-string: "n2KyTvvQ13Vg6RKdtgKJvEFdzL71NxtZ"
        // const-string: "o17fQXz1EMvktucDmPwTMbcvnBIuog9r"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ks->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.Ks.A02():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(android.content.Context):android.content.SharedPreferences {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // invoke: com.facebook.ads.redexgen.X.Ks.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.internal.util.process.ProcessUtils.getProcessSpecificName(java.lang.String, android.content.Context):java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Ks->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=4, insnsUnits=45, instructions=19, tries=0
        // const-string: "oolqHAu5YIFMgU7X3X8w7PUngZkPIqyX"
        // type-ref: byte[]
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.Ks->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ks->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Ks->A00:byte[]
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
}
