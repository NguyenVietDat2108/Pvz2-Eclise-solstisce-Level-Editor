package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class o$e implements com.google.obf.o$c {
    private final int a;
    private android.media.MediaCodecInfo[] b;

    public <init>(boolean):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.obf.o$e->a:int
        // invoke: java.lang.Object.<init>():void
    }
    private c():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.media.MediaCodecList
        // field-ref: com.google.obf.o$e->b:android.media.MediaCodecInfo[]
        // field-ref: com.google.obf.o$e->a:int
        // field-ref: com.google.obf.o$e->b:android.media.MediaCodecInfo[]
        // invoke: android.media.MediaCodecList.<init>(int):void
        // invoke: android.media.MediaCodecList.getCodecInfos():android.media.MediaCodecInfo[]
    }
    public a():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.o$e->b:android.media.MediaCodecInfo[]
        // invoke: com.google.obf.o$e.c():void
    }
    public a(int):android.media.MediaCodecInfo {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.obf.o$e->b:android.media.MediaCodecInfo[]
        // invoke: com.google.obf.o$e.c():void
    }
    public a(java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "secure-playback"
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
    }
    public b():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
}
