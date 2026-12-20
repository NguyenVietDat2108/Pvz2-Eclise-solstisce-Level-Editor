package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
abstract class zzgcs implements com.google.android.gms.internal.ads.zzftg {
    private final com.google.android.gms.internal.ads.zzgcq zza;
    private final com.google.android.gms.internal.ads.zzgcq zzb;

    public <init>(byte[]):void {
        // registers=4, insnsUnits=32, instructions=17, tries=0
        // const-string: "Can not use ChaCha20Poly1305 in FIPS-mode."
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgcs->zza:com.google.android.gms.internal.ads.zzgcq
        // field-ref: com.google.android.gms.internal.ads.zzgcs->zzb:com.google.android.gms.internal.ads.zzgcq
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfvw.zza(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzgcs.zzb(byte[], int):com.google.android.gms.internal.ads.zzgcq
        // invoke: com.google.android.gms.internal.ads.zzgcs.zzb(byte[], int):com.google.android.gms.internal.ads.zzgcq
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    public final zza(byte[], byte[]):byte[] {
        // registers=9, insnsUnits=176, instructions=86, tries=0
        // const-string: "Given ByteBuffer output is too small"
        // const-string: "plaintext too long"
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgcs->zza:com.google.android.gms.internal.ads.zzgcq
        // field-ref: com.google.android.gms.internal.ads.zzgcs->zza:com.google.android.gms.internal.ads.zzgcq
        // field-ref: com.google.android.gms.internal.ads.zzgcs->zza:com.google.android.gms.internal.ads.zzgcq
        // field-ref: com.google.android.gms.internal.ads.zzgcs->zza:com.google.android.gms.internal.ads.zzgcq
        // field-ref: com.google.android.gms.internal.ads.zzgcs->zza:com.google.android.gms.internal.ads.zzgcq
        // field-ref: com.google.android.gms.internal.ads.zzgcs->zzb:com.google.android.gms.internal.ads.zzgcq
        // field-ref: java.nio.ByteOrder->LITTLE_ENDIAN:java.nio.ByteOrder
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzc():int
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzc():int
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzc():int
        // invoke: java.nio.ByteBuffer.position():int
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzd(java.nio.ByteBuffer, byte[]):void
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzgcq.zzc():int
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: com.google.android.gms.internal.ads.zzgcq.zze(byte[], int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.remaining():int
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.order(java.nio.ByteOrder):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.put(java.nio.ByteBuffer):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.position(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.putLong(long):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: com.google.android.gms.internal.ads.zzgdm.zza(byte[], byte[]):byte[]
        // invoke: java.nio.ByteBuffer.limit():int
        // invoke: java.nio.ByteBuffer.limit(int):java.nio.Buffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    abstract zzb(byte[], int):com.google.android.gms.internal.ads.zzgcq {
    }
}
