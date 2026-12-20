package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgh {
    private final android.media.MediaCodec zza;
    private java.nio.ByteBuffer[] zzb;
    private java.nio.ByteBuffer[] zzc;

    <init>(android.media.MediaCodec, android.view.Surface, com.google.android.gms.internal.ads.zzgg):void {
        // registers=4, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgh->zzb:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzgh->zzc:java.nio.ByteBuffer[]
        // invoke: java.lang.Object.<init>():void
        // invoke: android.media.MediaCodec.getInputBuffers():java.nio.ByteBuffer[]
        // invoke: android.media.MediaCodec.getOutputBuffers():java.nio.ByteBuffer[]
    }
    public final zza():int {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.dequeueInputBuffer(long):int
    }
    public final zzb(android.media.MediaCodec$BufferInfo):int {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzgh->zzc:java.nio.ByteBuffer[]
        // invoke: android.media.MediaCodec.dequeueOutputBuffer(android.media.MediaCodec$BufferInfo, long):int
        // invoke: android.media.MediaCodec.getOutputBuffers():java.nio.ByteBuffer[]
    }
    public final zzc():android.media.MediaFormat {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.getOutputFormat():android.media.MediaFormat
    }
    public final zzd(int):java.nio.ByteBuffer {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzgh->zzb:java.nio.ByteBuffer[]
        // invoke: android.media.MediaCodec.getInputBuffer(int):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
    }
    public final zze(int):java.nio.ByteBuffer {
        // registers=4, insnsUnits=24, instructions=13, tries=0
        // type-ref: java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzamq->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // field-ref: com.google.android.gms.internal.ads.zzgh->zzc:java.nio.ByteBuffer[]
        // invoke: android.media.MediaCodec.getOutputBuffer(int):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzamq.zzd(java.lang.Object):java.lang.Object
    }
    public final zzf(int, int, int, long, int):void {
        // registers=14, insnsUnits=11, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.queueInputBuffer(int, int, int, long, int):void
    }
    public final zzg(int, int, com.google.android.gms.internal.ads.zzac, long, int):void {
        // registers=14, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: com.google.android.gms.internal.ads.zzac.zzb():android.media.MediaCodec$CryptoInfo
        // invoke: android.media.MediaCodec.queueSecureInputBuffer(int, int, android.media.MediaCodec$CryptoInfo, long, int):void
    }
    public final zzh(int, boolean):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, boolean):void
    }
    public final zzi(int, long):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.releaseOutputBuffer(int, long):void
    }
    public final zzj():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.flush():void
    }
    public final zzk():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zzb:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzgh->zzc:java.nio.ByteBuffer[]
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.release():void
    }
    public final zzl(android.view.Surface):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.setOutputSurface(android.view.Surface):void
    }
    public final zzm(android.os.Bundle):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.setParameters(android.os.Bundle):void
    }
    public final zzn(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgh->zza:android.media.MediaCodec
        // invoke: android.media.MediaCodec.setVideoScalingMode(int):void
    }
}
