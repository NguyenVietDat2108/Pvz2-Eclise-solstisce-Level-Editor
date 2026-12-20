package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class Vf implements com.facebook.ads.redexgen.X.EA {
    public static byte[] A02;
    public android.media.MediaCodecInfo[] A00;
    public final int A01;

    public static <clinit>():void {
        // registers=0, insnsUnits=4, instructions=2, tries=0
        // invoke: com.facebook.ads.redexgen.X.Vf.A02():void
    }
    public <init>(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Vf->A01:int
        // invoke: java.lang.Object.<init>():void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.Vf->A02:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A01():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.media.MediaCodecList
        // field-ref: com.facebook.ads.redexgen.X.Vf->A00:android.media.MediaCodecInfo[]
        // field-ref: com.facebook.ads.redexgen.X.Vf->A01:int
        // field-ref: com.facebook.ads.redexgen.X.Vf->A00:android.media.MediaCodecInfo[]
        // invoke: android.media.MediaCodecList.<init>(int):void
        // invoke: android.media.MediaCodecList.getCodecInfos():android.media.MediaCodecInfo[]
    }
    public static A02():void {
        // registers=1, insnsUnits=22, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.Vf->A02:byte[]
    }
    public final A65():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Vf->A00:android.media.MediaCodecInfo[]
        // invoke: com.facebook.ads.redexgen.X.Vf.A01():void
    }
    public final A66(int):android.media.MediaCodecInfo {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.facebook.ads.redexgen.X.Vf->A00:android.media.MediaCodecInfo[]
        // invoke: com.facebook.ads.redexgen.X.Vf.A01():void
    }
    public final A8f(java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):boolean {
        // registers=6, insnsUnits=14, instructions=8, tries=0
        // invoke: com.facebook.ads.redexgen.X.Vf.A00(int, int, int):java.lang.String
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
    }
    public final AEO():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
