package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class H5 implements com.facebook.ads.redexgen.X.RB {
    public static byte[] A01;
    public static java.lang.String[] A02;
    public final boolean A00;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "pV4qaXw6VxHe7sBZO1Jm7"
        // const-string: "tYmmDZR"
        // const-string: "QxtgKachTN194eYcwGU9LkTJFmNVHEQq"
        // const-string: "xizWbh8OYfs2b3YS4RQSAfdZXrf"
        // const-string: "ZGXkvbP8ihMVuHVBPcyrpbYPgwlZhzIP"
        // const-string: "8ikrsMyeeixNpMm9GyoBY2XQC58AAuyp"
        // const-string: "5oOpXt9UGuRFEd"
        // const-string: "RP1a17xo5hy9tsnm95xYo1Dg0S3kboh6"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.H5->A02:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.H5.A01():void
    }
    public <init>(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.H5->A00:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.H5->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=30, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.H5->A01:byte[]
    }
    private A02(java.util.Map):void {
        // registers=10, insnsUnits=71, instructions=35, tries=0
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.H5.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public final A8Z():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.H5->A00:boolean
    }
    public final A9D(java.net.HttpURLConnection, java.lang.Object):void {
        // registers=7, insnsUnits=110, instructions=54, tries=0
        // const-string: "GaHF5freueg6l7URhKCrm47FqBCtqYBi"
        // const-string: "OrzNjk0gyiryng1un1TYaQe8BXJyjneo"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.H5->A02:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.H5->A02:java.lang.String[]
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.net.HttpURLConnection.getRequestMethod():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.H5.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.net.HttpURLConnection.getURL():java.net.URL
        // invoke: java.net.URL.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.H5.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.net.HttpURLConnection.getRequestProperties():java.util.Map
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.H5.A02(java.util.Map):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A9E(com.facebook.ads.redexgen.X.Qu):void {
        // registers=6, insnsUnits=66, instructions=29, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.H5.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Qu.getUrl():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.H5.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.facebook.ads.redexgen.X.Qu.A7Z():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.Qu.A6j():java.util.Map
        // invoke: com.facebook.ads.redexgen.X.H5.A02(java.util.Map):void
    }
}
