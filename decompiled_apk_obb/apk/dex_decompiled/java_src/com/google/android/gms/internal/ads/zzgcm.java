package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgcm implements com.google.android.gms.internal.ads.zzftj {
    private static final java.util.Collection zza;
    private static final byte[] zzb;
    private final com.google.android.gms.internal.ads.zzgdn zzc;
    private final byte[] zzd;

    static <clinit>():void {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // type-ref: java.lang.Integer[]
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zza:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zzb:byte[]
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
    }
    public <init>(byte[]):void {
        // registers=5, insnsUnits=82, instructions=40, tries=0
        // const-string: "invalid key size: "
        // const-string: " bytes; key must have 64 bytes"
        // const-string: "Can not use AES-SIV in FIPS-mode."
        // type-ref: com.google.android.gms.internal.ads.zzgdn
        // type-ref: java.security.InvalidKeyException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zza:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zzc:com.google.android.gms.internal.ads.zzgdn
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfvw.zza(int):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgdn.<init>(byte[]):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.security.InvalidKeyException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    public final zza(byte[], byte[]):byte[] {
        // registers=14, insnsUnits=184, instructions=99, tries=0
        // const-string: "AES/CTR/NoPadding"
        // const-string: "xorEnd requires a.length >= b.length"
        // const-string: "AES"
        // const-string: "plaintext too long"
        // type-ref: javax.crypto.Cipher
        // type-ref: byte[][]
        // type-ref: byte[]
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: byte[][]
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgdb->zza:com.google.android.gms.internal.ads.zzgdb
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zzc:com.google.android.gms.internal.ads.zzgdn
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zzc:com.google.android.gms.internal.ads.zzgdn
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zzc:com.google.android.gms.internal.ads.zzgdn
        // field-ref: com.google.android.gms.internal.ads.zzgcm->zzd:byte[]
        // invoke: com.google.android.gms.internal.ads.zzgdb.zzb(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgdn.zza(byte[], int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcn.zza(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgdn.zza(byte[], int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgco.zzd(byte[], byte[]):byte[]
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzgcn.zzb(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcn.zza(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgco.zzd(byte[], byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgdn.zza(byte[], int):byte[]
        // invoke: byte[].clone():java.lang.Object
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgco.zza(byte[][]):byte[]
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
}
