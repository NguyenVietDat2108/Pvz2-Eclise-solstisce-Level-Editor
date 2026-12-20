package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Hi {
    public static byte[] A07;
    public final int A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final android.net.Uri A04;
    public final java.lang.String A05;
    public final byte[] A06;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Hi.A01():void
    }
    public <init>(android.net.Uri, long, long, long, java.lang.String, int):void {
        // registers=21, insnsUnits=15, instructions=10, tries=0
        // invoke: com.facebook.ads.redexgen.X.Hi.<init>(android.net.Uri, byte[], long, long, long, java.lang.String, int):void
    }
    public <init>(android.net.Uri, long, long, java.lang.String):void {
        // registers=17, insnsUnits=12, instructions=9, tries=0
        // invoke: com.facebook.ads.redexgen.X.Hi.<init>(android.net.Uri, long, long, long, java.lang.String, int):void
    }
    public <init>(android.net.Uri, long, long, java.lang.String, int):void {
        // registers=18, insnsUnits=13, instructions=9, tries=0
        // invoke: com.facebook.ads.redexgen.X.Hi.<init>(android.net.Uri, long, long, long, java.lang.String, int):void
    }
    public <init>(android.net.Uri, byte[], long, long, long, java.lang.String, int):void {
        // registers=15, insnsUnits=56, instructions=31, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Hi->A06:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Hi->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Hi->A00:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.IJ.A03(boolean):void
        // invoke: com.facebook.ads.redexgen.X.IJ.A03(boolean):void
        // invoke: com.facebook.ads.redexgen.X.IJ.A03(boolean):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Hi->A07:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=20, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Hi->A07:byte[]
    }
    public final A02(int):boolean {
        // registers=3, insnsUnits=9, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Hi->A00:int
    }
    public final toString():java.lang.String {
        // registers=5, insnsUnits=99, instructions=44, tries=0
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.Hi->A04:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.Hi->A06:byte[]
        // field-ref: com.facebook.ads.redexgen.X.Hi->A01:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A03:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A02:long
        // field-ref: com.facebook.ads.redexgen.X.Hi->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Hi->A00:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.Hi.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Hi.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(byte[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Hi.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
