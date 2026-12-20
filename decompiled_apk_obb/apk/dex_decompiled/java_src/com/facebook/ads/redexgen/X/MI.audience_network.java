package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class MI {
    public static byte[] A00;
    public static java.lang.String[] A01;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: ""
        // const-string: "SXw"
        // const-string: "dejWMVKCcsRHbrwAIECa6aRABNrvRLL1"
        // const-string: "Mpo"
        // const-string: "dfeQdAe6W2quBxkeKKSlZfT5B8UcRWSp"
        // const-string: "PPqjaOYWzYRlppBEr7ot7ueRFIAfsGXr"
        // const-string: "QjvNArJcMH0SA20xehHAs5TxpNTDNPBN"
        // const-string: "WLwkcjK3klW5xWY"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.MI->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.MI.A02():void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(android.content.Context):float {
        // registers=5, insnsUnits=64, instructions=38, tries=0
        // const-string: "0x0JMOwm3zHAjWtXS56jSdeaa6cHcp3J"
        // type-ref: android.media.AudioManager
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.MI->A01:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.MI->A01:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.MI.A01(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.media.AudioManager.getStreamVolume(int):int
        // invoke: android.media.AudioManager.getStreamMaxVolume(int):int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.MI->A00:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A02():void {
        // registers=1, insnsUnits=25, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.MI->A00:byte[]
    }
    public static A03(java.util.Map, boolean, boolean):void {
        // registers=9, insnsUnits=50, instructions=30, tries=0
        // invoke: com.facebook.ads.redexgen.X.MI.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.MI.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.MI.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.MI.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
