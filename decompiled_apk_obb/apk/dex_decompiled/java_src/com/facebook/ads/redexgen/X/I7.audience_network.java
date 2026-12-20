package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public class I7 implements java.lang.Comparable {
    public final long A00;
    public final long A01;
    public final long A02;
    public final java.io.File A03;
    public final java.lang.String A04;
    public final boolean A05;

    public <init>(java.lang.String, long, long, long, java.io.File):void {
        // registers=10, insnsUnits=21, instructions=12, tries=0
        // field-ref: com.facebook.ads.redexgen.X.I7->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.I7->A02:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A01:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A05:boolean
        // field-ref: com.facebook.ads.redexgen.X.I7->A03:java.io.File
        // field-ref: com.facebook.ads.redexgen.X.I7->A00:long
        // invoke: java.lang.Object.<init>():void
    }
    public final A00(com.facebook.ads.redexgen.X.I7):int {
        // registers=7, insnsUnits=40, instructions=24, tries=0
        // field-ref: com.facebook.ads.redexgen.X.I7->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.I7->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.I7->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.I7->A04:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.I7->A02:long
        // field-ref: com.facebook.ads.redexgen.X.I7->A02:long
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.compareTo(java.lang.String):int
    }
    public final A01():boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.I7->A05:boolean
    }
    public final A02():boolean {
        // registers=6, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.facebook.ads.redexgen.X.I7->A01:long
    }
    public final compareTo(java.lang.Object):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.facebook.ads.redexgen.X.I7
        // invoke: com.facebook.ads.redexgen.X.I7.A00(com.facebook.ads.redexgen.X.I7):int
    }
}
