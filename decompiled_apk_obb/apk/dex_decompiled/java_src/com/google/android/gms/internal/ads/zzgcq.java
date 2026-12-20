package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
abstract class zzgcq implements com.google.android.gms.internal.ads.zzgdl {
    private static final int[] zzb;
    int[] zza;
    private final int zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=26, instructions=7, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcq->zzb:int[]
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzi(byte[]):int[]
    }
    <init>(byte[], int):void {
        // registers=5, insnsUnits=25, instructions=13, tries=0
        // const-string: "The key length in bytes must be 32."
        // type-ref: java.security.InvalidKeyException
        // field-ref: com.google.android.gms.internal.ads.zzgcq->zza:int[]
        // field-ref: com.google.android.gms.internal.ads.zzgcq->zzc:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzi(byte[]):int[]
        // invoke: java.security.InvalidKeyException.<init>(java.lang.String):void
    }
    static zzf(int[], int[]):void {
        // registers=5, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgcq->zzb:int[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    static zzg(int[]):void {
        // registers=17, insnsUnits=60, instructions=32, tries=0
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzh(int[], int, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzh(int[], int, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzh(int[], int, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzh(int[], int, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzh(int[], int, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzh(int[], int, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzh(int[], int, int, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzh(int[], int, int, int, int):void
    }
    static zzh(int[], int, int, int, int):void {
        // registers=7, insnsUnits=63, instructions=38, tries=0
    }
    static zzi(byte[]):int[] {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // type-ref: int[]
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asIntBuffer():java.nio.IntBuffer
        // invoke: java.nio.IntBuffer.remaining():int
        // invoke: java.nio.IntBuffer.get(int[]):java.nio.IntBuffer
    }
    public final zza(byte[]):byte[] {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // const-string: "plaintext too long"
        // type-ref: java.security.GeneralSecurityException
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzc():int
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzd(java.nio.ByteBuffer, byte[]):void
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    abstract zzb(int[], int):int[] {
    }
    abstract zzc():int {
    }
    final zzd(java.nio.ByteBuffer, byte[]):void {
        // registers=10, insnsUnits=74, instructions=40, tries=0
        // const-string: "Given ByteBuffer output is too small"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzgcq->zzc:int
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgds.zza(int):byte[]
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.wrap(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzgcq.zze(byte[], int):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzgco.zzc(java.nio.ByteBuffer, java.nio.ByteBuffer, java.nio.ByteBuffer, int):void
        // invoke: com.google.android.gms.internal.ads.zzgco.zzc(java.nio.ByteBuffer, java.nio.ByteBuffer, java.nio.ByteBuffer, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    final zze(byte[], int):java.nio.ByteBuffer {
        // registers=7, insnsUnits=53, instructions=28, tries=0
        // type-ref: int[]
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzi(byte[]):int[]
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzb(int[], int):int[]
        // invoke: int[].clone():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzg(int[]):void
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.asIntBuffer():java.nio.IntBuffer
        // invoke: java.nio.IntBuffer.put(int[], int, int):java.nio.IntBuffer
    }
}
