package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public final class f {
    public final java.lang.String a;
    public final android.media.MediaCodecInfo$CodecCapabilities b;
    public final boolean c;

    <init>(java.lang.String, android.media.MediaCodecInfo$CodecCapabilities):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.obf.f->a:java.lang.String
        // field-ref: com.google.obf.f->b:android.media.MediaCodecInfo$CodecCapabilities
        // field-ref: com.google.obf.f->c:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.f.a(android.media.MediaCodecInfo$CodecCapabilities):boolean
    }
    private static a(android.media.MediaCodecInfo$CodecCapabilities):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.obf.ea->a:int
        // invoke: com.google.obf.f.b(android.media.MediaCodecInfo$CodecCapabilities):boolean
    }
    private static b(android.media.MediaCodecInfo$CodecCapabilities):boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "adaptive-playback"
        // invoke: android.media.MediaCodecInfo$CodecCapabilities.isFeatureSupported(java.lang.String):boolean
    }
}
