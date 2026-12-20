package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class MA {
    public static byte[] A00;
    public static java.lang.String[] A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "jOafuIGjbmGqGJCoIRCXQtou"
        // const-string: "4aVS6XGMEh0UEp1LrL0"
        // const-string: "WT7BdI1qWTWyKDUxoAWdDMpw07Ptfw8"
        // const-string: "q0ourOn8MOENNWhqaGRKGcv5B4gp2pTE"
        // const-string: "Hqz5MCTyQHD2ORxnmIkx6S6it7H3yU"
        // const-string: "Fz45vwCH8U7UwOfOH"
        // const-string: ""
        // const-string: "zqPhk"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.MA->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.MA.A02():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(android.content.Context):com.facebook.ads.redexgen.X.M9 {
        // registers=4, insnsUnits=148, instructions=63, tries=0
        // const-string: "oOnk32K9Wq3P4PSiK"
        // const-string: "1DJY3gVRyF4DGenl9OyLPgUFJXOtxby"
        // type-ref: android.net.ConnectivityManager
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.M9->A08:com.facebook.ads.redexgen.X.M9
        // field-ref: com.facebook.ads.redexgen.X.M9->A07:com.facebook.ads.redexgen.X.M9
        // field-ref: com.facebook.ads.redexgen.X.M9->A08:com.facebook.ads.redexgen.X.M9
        // field-ref: com.facebook.ads.redexgen.X.M9->A03:com.facebook.ads.redexgen.X.M9
        // field-ref: com.facebook.ads.redexgen.X.M9->A04:com.facebook.ads.redexgen.X.M9
        // field-ref: com.facebook.ads.redexgen.X.MA->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.MA->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.M9->A05:com.facebook.ads.redexgen.X.M9
        // field-ref: com.facebook.ads.redexgen.X.M9->A06:com.facebook.ads.redexgen.X.M9
        // invoke: com.facebook.ads.redexgen.X.MA.A01(int, int, int):java.lang.String
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
        // invoke: com.facebook.ads.redexgen.X.MA.A01(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
        // invoke: android.net.NetworkInfo.getType():int
        // invoke: android.net.NetworkInfo.getSubtype():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.MA->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=40, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.MA->A00:byte[]
    }
}
