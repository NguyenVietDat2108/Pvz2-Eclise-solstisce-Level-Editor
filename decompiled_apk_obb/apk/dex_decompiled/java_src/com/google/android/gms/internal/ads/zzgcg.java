package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgcg implements com.google.android.gms.internal.ads.zzgdl {
    private static final java.lang.ThreadLocal zza;
    private final javax.crypto.spec.SecretKeySpec zzb;
    private final int zzc;
    private final int zzd;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgcf
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zza:java.lang.ThreadLocal
        // invoke: com.google.android.gms.internal.ads.zzgcf.<init>():void
    }
    public <init>(byte[], int):void {
        // registers=5, insnsUnits=62, instructions=31, tries=0
        // const-string: "AES"
        // const-string: "invalid IV size"
        // const-string: "Can not use AES-CTR in FIPS-mode, as BoringCrypto module is not available."
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: javax.crypto.Cipher
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zzb:javax.crypto.spec.SecretKeySpec
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zzc:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfvw.zza(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzgdu.zza(int):void
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: javax.crypto.Cipher.getBlockSize():int
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    public final zza(byte[]):byte[] {
        // registers=10, insnsUnits=98, instructions=50, tries=0
        // const-string: "stored output's length does not match input's length"
        // const-string: "plaintext length can not exceed "
        // type-ref: byte[]
        // type-ref: javax.crypto.Cipher
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzgcg->zzb:javax.crypto.spec.SecretKeySpec
        // invoke: com.google.android.gms.internal.ads.zzgds.zza(int):byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[]):void
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: javax.crypto.Cipher.doFinal(byte[], int, int, byte[], int):int
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
}
