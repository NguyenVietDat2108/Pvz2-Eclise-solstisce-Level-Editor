package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgcj implements com.google.android.gms.internal.ads.zzftg {
    private static final java.lang.ThreadLocal zza;
    private static final java.lang.ThreadLocal zzb;
    private final byte[] zzc;
    private final byte[] zzd;
    private final javax.crypto.spec.SecretKeySpec zze;
    private final int zzf;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgch
        // type-ref: com.google.android.gms.internal.ads.zzgci
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzb:java.lang.ThreadLocal
        // invoke: com.google.android.gms.internal.ads.zzgch.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzgci.<init>():void
    }
    public <init>(byte[], int):void {
        // registers=6, insnsUnits=80, instructions=40, tries=0
        // const-string: "IV size should be either 12 or 16 bytes"
        // const-string: "AES"
        // const-string: "Can not use AES-EAX in FIPS-mode."
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: javax.crypto.Cipher
        // type-ref: byte[]
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zze:javax.crypto.spec.SecretKeySpec
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzc:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzd:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfvw.zza(int):boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzgdu.zza(int):void
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: javax.crypto.Cipher.init(int, java.security.Key):void
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcj.zzc(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcj.zzc(byte[]):byte[]
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    private static zzb(byte[], byte[]):byte[] {
        // registers=7, insnsUnits=18, instructions=12, tries=0
        // type-ref: byte[]
    }
    private static zzc(byte[]):byte[] {
        // registers=7, insnsUnits=43, instructions=27, tries=0
        // type-ref: byte[]
    }
    private final zzd(javax.crypto.Cipher, int, byte[], int, int):byte[] {
        // registers=12, insnsUnits=109, instructions=65, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzc:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzc:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzd:byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcj.zzb(byte[], byte[]):byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcj.zzb(byte[], byte[]):byte[]
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcj.zzb(byte[], byte[]):byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
    }
    public final zza(byte[], byte[]):byte[] {
        // registers=19, insnsUnits=137, instructions=79, tries=0
        // const-string: "plaintext too long"
        // type-ref: byte[]
        // type-ref: javax.crypto.Cipher
        // type-ref: javax.crypto.Cipher
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zze:javax.crypto.spec.SecretKeySpec
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzb:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zze:javax.crypto.spec.SecretKeySpec
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgcj->zzf:int
        // invoke: com.google.android.gms.internal.ads.zzgds.zza(int):byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: javax.crypto.Cipher.init(int, java.security.Key):void
        // invoke: com.google.android.gms.internal.ads.zzgcj.zzd(javax.crypto.Cipher, int, byte[], int, int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcj.zzd(javax.crypto.Cipher, int, byte[], int, int):byte[]
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.Cipher.doFinal(byte[], int, int, byte[], int):int
        // invoke: com.google.android.gms.internal.ads.zzgcj.zzd(javax.crypto.Cipher, int, byte[], int, int):byte[]
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
}
