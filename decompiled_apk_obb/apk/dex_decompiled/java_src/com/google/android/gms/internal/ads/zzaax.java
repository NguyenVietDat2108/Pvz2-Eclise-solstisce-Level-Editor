package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaax {
    private static javax.crypto.Cipher zza;
    private static final java.lang.Object zzb;
    private static final java.lang.Object zzc;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzaax->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzaax->zzc:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(java.security.SecureRandom):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static final zzc():javax.crypto.Cipher {
        // registers=2, insnsUnits=22, instructions=14, tries=1
        // const-string: "AES/CBC/PKCS5Padding"
        // field-ref: com.google.android.gms.internal.ads.zzaax->zzc:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzaax->zza:javax.crypto.Cipher
        // field-ref: com.google.android.gms.internal.ads.zzaax->zza:javax.crypto.Cipher
        // field-ref: com.google.android.gms.internal.ads.zzaax->zza:javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.getInstance(java.lang.String):javax.crypto.Cipher
    }
    public final zza(byte[], byte[]):java.lang.String {
        // registers=7, insnsUnits=103, instructions=58, tries=5
        // const-string: "AES"
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // field-ref: com.google.android.gms.internal.ads.zzaax->zzb:java.lang.Object
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzaax.zzc():javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.SecureRandom):void
        // invoke: com.google.android.gms.internal.ads.zzaax.zzc():javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzaax.zzc():javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.getIV():byte[]
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: com.google.android.gms.internal.ads.zzzo.zza(byte[], boolean):java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
    }
    public final zzb(byte[], java.lang.String):byte[] {
        // registers=7, insnsUnits=124, instructions=67, tries=3
        // const-string: "AES"
        // type-ref: byte[]
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // type-ref: com.google.android.gms.internal.ads.zzaaw
        // field-ref: com.google.android.gms.internal.ads.zzaax->zzb:java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzzo.zzb(java.lang.String, boolean):byte[]
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.flip():java.nio.Buffer
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.get(byte[]):java.nio.ByteBuffer
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzaax.zzc():javax.crypto.Cipher
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: com.google.android.gms.internal.ads.zzaax.zzc():javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzaaw.<init>(com.google.android.gms.internal.ads.zzaax, java.lang.Throwable):void
    }
}
