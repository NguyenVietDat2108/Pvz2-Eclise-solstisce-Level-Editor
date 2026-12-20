package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzvd implements com.google.android.gms.internal.ads.zzvc {
    private final java.nio.channels.FileChannel zza;
    private final long zzb;
    private final long zzc;

    public <init>(java.nio.channels.FileChannel, long, long):void {
        // registers=6, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvd->zza:java.nio.channels.FileChannel
        // field-ref: com.google.android.gms.internal.ads.zzvd->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzvd->zzc:long
        // invoke: java.lang.Object.<init>():void
    }
    public final zza():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvd->zzc:long
    }
    public final zzb(java.security.MessageDigest[], long, int):void {
        // registers=13, insnsUnits=33, instructions=18, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvd->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzvd->zza:java.nio.channels.FileChannel
        // field-ref: java.nio.channels.FileChannel$MapMode->READ_ONLY:java.nio.channels.FileChannel$MapMode
        // invoke: java.nio.channels.FileChannel.map(java.nio.channels.FileChannel$MapMode, long, long):java.nio.MappedByteBuffer
        // invoke: java.nio.MappedByteBuffer.load():java.nio.MappedByteBuffer
        // invoke: java.nio.MappedByteBuffer.position(int):java.nio.Buffer
        // invoke: java.security.MessageDigest.update(java.nio.ByteBuffer):void
    }
}
