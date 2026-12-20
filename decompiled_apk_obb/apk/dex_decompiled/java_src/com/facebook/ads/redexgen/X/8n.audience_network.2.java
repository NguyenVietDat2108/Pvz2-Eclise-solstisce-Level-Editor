package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 8n {
    public static byte[] A03;
    public final java.lang.String A00;
    public final java.lang.String A01;
    public final java.util.Map A02;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.8n.A01():void
    }
    public <init>(java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.facebook.ads.redexgen.X.8n.<init>(java.lang.String, java.util.Map, boolean):void
    }
    public <init>(java.lang.String, java.util.Map, boolean):void {
        // registers=7, insnsUnits=29, instructions=17, tries=0
        // field-ref: com.facebook.ads.redexgen.X.8n->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.8n->A02:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.8n->A00:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8n.A00(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.8n.A00(int, int, int):java.lang.String
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.8n->A03:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=28, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.8n->A03:byte[]
    }
    public final A02():java.util.Map {
        // registers=6, insnsUnits=40, instructions=19, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.facebook.ads.redexgen.X.8n->A01:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.8n->A00:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.8n->A02:java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.facebook.ads.redexgen.X.8n.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.8n.A00(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.putAll(java.util.Map):void
    }
}
