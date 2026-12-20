package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class BD {
    public static final com.facebook.ads.redexgen.X.BD A04;
    public android.media.AudioAttributes A00;
    public final int A01;
    public final int A02;
    public final int A03;

    public static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.facebook.ads.redexgen.X.BC
        // field-ref: com.facebook.ads.redexgen.X.BD->A04:com.facebook.ads.redexgen.X.BD
        // invoke: com.facebook.ads.redexgen.X.BC.<init>():void
        // invoke: com.facebook.ads.redexgen.X.BC.A00():com.facebook.ads.redexgen.X.BD
    }
    public <init>(int, int, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BD->A01:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A02:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A03:int
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(int, int, int, com.facebook.ads.redexgen.X.BB):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.BD.<init>(int, int, int):void
    }
    public final A00():android.media.AudioAttributes {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // type-ref: android.media.AudioAttributes$Builder
        // field-ref: com.facebook.ads.redexgen.X.BD->A00:android.media.AudioAttributes
        // field-ref: com.facebook.ads.redexgen.X.BD->A01:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A02:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A03:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A00:android.media.AudioAttributes
        // field-ref: com.facebook.ads.redexgen.X.BD->A00:android.media.AudioAttributes
        // invoke: android.media.AudioAttributes$Builder.<init>():void
        // invoke: android.media.AudioAttributes$Builder.setContentType(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.setFlags(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.setUsage(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.build():android.media.AudioAttributes
    }
    public final equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=41, instructions=24, tries=0
        // type-ref: com.facebook.ads.redexgen.X.BD
        // field-ref: com.facebook.ads.redexgen.X.BD->A01:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A01:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A02:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A02:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A03:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A03:int
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public final hashCode():int {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.facebook.ads.redexgen.X.BD->A01:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A02:int
        // field-ref: com.facebook.ads.redexgen.X.BD->A03:int
    }
}
