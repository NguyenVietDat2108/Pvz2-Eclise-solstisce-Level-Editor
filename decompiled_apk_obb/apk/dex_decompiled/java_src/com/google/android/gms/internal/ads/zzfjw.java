package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfjw {
    private final com.google.android.gms.internal.ads.zzadi zza;
    private final java.io.File zzb;
    private final java.io.File zzc;
    private final java.io.File zzd;
    private byte[] zze;

    public <init>(com.google.android.gms.internal.ads.zzadi, java.io.File, java.io.File, java.io.File):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zza:com.google.android.gms.internal.ads.zzadi
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zzb:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zzc:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zzd:java.io.File
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():com.google.android.gms.internal.ads.zzadi {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zza:com.google.android.gms.internal.ads.zzadi
    }
    public final zzb():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zzb:java.io.File
    }
    public final zzc():java.io.File {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zzc:java.io.File
    }
    public final zzd():byte[] {
        // registers=4, insnsUnits=50, instructions=29, tries=2
        // type-ref: java.io.FileInputStream
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zzd:java.io.File
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zze:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zze:byte[]
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: com.google.android.gms.internal.ads.zzgex.zzw(java.io.InputStream):com.google.android.gms.internal.ads.zzgex
        // invoke: com.google.android.gms.internal.ads.zzgex.zzz():byte[]
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: com.google.android.gms.common.util.IOUtils.closeQuietly(java.io.Closeable):void
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
    }
    public final zze(long):boolean {
        // registers=7, insnsUnits=24, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfjw->zza:com.google.android.gms.internal.ads.zzadi
        // invoke: com.google.android.gms.internal.ads.zzadi.zzd():long
        // invoke: java.lang.System.currentTimeMillis():long
    }
}
