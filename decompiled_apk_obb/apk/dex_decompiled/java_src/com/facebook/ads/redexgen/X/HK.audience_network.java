package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class HK implements com.facebook.ads.redexgen.X.Qu {
    public static byte[] A04;
    public int A00;
    public java.lang.String A01;
    public java.util.Map A02;
    public byte[] A03;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.HK.A01():void
    }
    public <init>(java.net.HttpURLConnection, byte[]):void {
        // registers=8, insnsUnits=50, instructions=26, tries=1
        // field-ref: com.facebook.ads.redexgen.X.HK->A00:int
        // field-ref: com.facebook.ads.redexgen.X.HK->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.HK->A02:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.HK->A03:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: java.net.HttpURLConnection.getResponseCode():int
        // invoke: java.net.HttpURLConnection.getURL():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.HK.A00(int, int, int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.net.HttpURLConnection.getHeaderFields():java.util.Map
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.HK->A04:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=21, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.HK->A04:byte[]
    }
    public final A5n():byte[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.HK->A03:byte[]
    }
    public final A5o():java.lang.String {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.HK->A03:byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public final A6j():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.HK->A02:java.util.Map
    }
    public final A7Z():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.HK->A00:int
    }
    public final getUrl():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.HK->A01:java.lang.String
    }
}
