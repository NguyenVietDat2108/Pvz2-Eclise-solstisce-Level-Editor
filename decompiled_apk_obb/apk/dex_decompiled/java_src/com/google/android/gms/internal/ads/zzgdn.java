package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgdn implements com.google.android.gms.internal.ads.zzfxc {
    private final javax.crypto.SecretKey zza;
    private final byte[] zzb;
    private final byte[] zzc;

    public <init>(byte[]):void {
        // registers=4, insnsUnits=45, instructions=22, tries=0
        // const-string: "AES"
        // type-ref: javax.crypto.spec.SecretKeySpec
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgdn->zza:javax.crypto.SecretKey
        // field-ref: com.google.android.gms.internal.ads.zzgdn->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgdn->zzc:byte[]
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzgdu.zza(int):void
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzgdn.zzb():javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.init(int, java.security.Key):void
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcn.zza(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcn.zza(byte[]):byte[]
    }
    private static zzb():javax.crypto.Cipher {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // const-string: "AES/ECB/NoPadding"
        // const-string: "Can not use AES-CMAC in FIPS-mode."
        // type-ref: javax.crypto.Cipher
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgdb->zza:com.google.android.gms.internal.ads.zzgdb
        // invoke: com.google.android.gms.internal.ads.zzfvw.zza(int):boolean
        // invoke: com.google.android.gms.internal.ads.zzgdb.zzb(java.lang.String):java.lang.Object
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    public final zza(byte[], int):byte[] {
        // registers=11, insnsUnits=108, instructions=59, tries=0
        // const-string: "outputLength too large, max is 16 bytes"
        // type-ref: byte[]
        // type-ref: java.security.InvalidAlgorithmParameterException
        // field-ref: com.google.android.gms.internal.ads.zzgdn->zza:javax.crypto.SecretKey
        // field-ref: com.google.android.gms.internal.ads.zzgdn->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgdn->zzc:byte[]
        // invoke: com.google.android.gms.internal.ads.zzgdn.zzb():javax.crypto.Cipher
        // invoke: javax.crypto.Cipher.init(int, java.security.Key):void
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Math.ceil(double):double
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzgco.zzb(byte[], int, byte[], int, int):byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcn.zzb(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgco.zzd(byte[], byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgco.zzb(byte[], int, byte[], int, int):byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgco.zzd(byte[], byte[]):byte[]
        // invoke: javax.crypto.Cipher.doFinal(byte[]):byte[]
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.security.InvalidAlgorithmParameterException.<init>(java.lang.String):void
    }
}
