package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgco {
    public static zza(byte[][]):byte[] {
        // registers=8, insnsUnits=45, instructions=29, tries=0
        // const-string: "exceeded size limit"
        // type-ref: java.security.GeneralSecurityException
        // type-ref: byte[]
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public static final zzb(byte[], int, byte[], int, int):byte[] {
        // registers=9, insnsUnits=39, instructions=25, tries=0
        // const-string: "That combination of buffers, offsets and length to xor result in out-of-bond accesses."
        // type-ref: byte[]
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final zzc(java.nio.ByteBuffer, java.nio.ByteBuffer, java.nio.ByteBuffer, int):void {
        // registers=7, insnsUnits=50, instructions=28, tries=0
        // const-string: "That combination of buffers, offsets and length to xor result in out-of-bond accesses."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.get():byte
        // invoke: java.nio.ByteBuffer.get():byte
        // invoke: java.nio.ByteBuffer.put(byte):java.nio.ByteBuffer
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static final zzd(byte[], byte[]):byte[] {
        // registers=4, insnsUnits=18, instructions=11, tries=0
        // const-string: "The lengths of x and y should match."
        // type-ref: java.lang.IllegalArgumentException
        // invoke: com.google.android.gms.internal.ads.zzgco.zzb(byte[], int, byte[], int, int):byte[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
