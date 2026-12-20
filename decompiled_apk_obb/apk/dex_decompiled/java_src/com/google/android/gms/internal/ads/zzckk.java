package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzckk implements com.google.android.gms.internal.ads.zzgkm {
    private final java.nio.ByteBuffer zza;

    <init>(java.nio.ByteBuffer):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // invoke: java.lang.Object.<init>():void
        // invoke: java.nio.ByteBuffer.duplicate():java.nio.ByteBuffer
    }
    public final close():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public final zza(java.nio.ByteBuffer):int {
        // registers=5, insnsUnits=41, instructions=21, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
    }
    public final zzb():long {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.limit():int
    }
    public final zzc():long {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position():int
    }
    public final zzd(long):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
    }
    public final zze(long, long):java.nio.ByteBuffer {
        // registers=7, insnsUnits=28, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // field-ref: com.google.android.gms.internal.ads.zzckk->zza:java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.slice():java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
    }
}
