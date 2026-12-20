package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class db extends com.facebook.ads.redexgen.X.0f {
    public static byte[] A01;
    public static final java.lang.String A02;
    public final android.net.Uri A00;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.db
        // field-ref: com.facebook.ads.redexgen.X.db->A02:java.lang.String
        // invoke: com.facebook.ads.redexgen.X.db.A01():void
        // invoke: java.lang.Class.getSimpleName():java.lang.String
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String, android.net.Uri):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.db->A00:android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.0f.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.Jg, java.lang.String):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.db->A01:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=27, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.db->A01:byte[]
    }
    public final A0B():void {
        // registers=5, insnsUnits=45, instructions=21, tries=1
        // type-ref: com.facebook.ads.redexgen.X.LV
        // type-ref: java.lang.StringBuilder
        // field-ref: com.facebook.ads.redexgen.X.0f->A00:com.facebook.ads.redexgen.X.Xo
        // field-ref: com.facebook.ads.redexgen.X.db->A00:android.net.Uri
        // field-ref: com.facebook.ads.redexgen.X.0f->A02:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.db->A00:android.net.Uri
        // invoke: com.facebook.ads.redexgen.X.LV.<init>():void
        // invoke: com.facebook.ads.redexgen.X.LV.A0A(com.facebook.ads.redexgen.X.LV, com.facebook.ads.redexgen.X.Xo, android.net.Uri, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.facebook.ads.redexgen.X.db.A00(int, int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
