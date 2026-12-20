package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfvv implements com.google.android.gms.internal.ads.zzftg {
    private static final java.lang.ThreadLocal zza;
    private final javax.crypto.SecretKey zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfvu
        // field-ref: com.google.android.gms.internal.ads.zzfvv->zza:java.lang.ThreadLocal
        // invoke: com.google.android.gms.internal.ads.zzfvu.<init>():void
    }
    public <init>(byte[]):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // const-string: "AES"
        // type-ref: javax.crypto.spec.SecretKeySpec
        // field-ref: com.google.android.gms.internal.ads.zzfvv->zzb:javax.crypto.SecretKey
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzgdu.zza(int):void
        // invoke: javax.crypto.spec.SecretKeySpec.<init>(byte[], java.lang.String):void
    }
    public final zza(byte[], byte[]):byte[] {
        // registers=12, insnsUnits=127, instructions=67, tries=1
        // const-string: "javax.crypto.spec.GCMParameterSpec"
        // const-string: "encryption failed; GCM tag must be %s bytes, but got only %s bytes"
        // const-string: "cannot use AES-GCM: javax.crypto.spec.GCMParameterSpec not found"
        // const-string: "plaintext too long"
        // type-ref: byte[]
        // type-ref: javax.crypto.spec.GCMParameterSpec
        // type-ref: javax.crypto.spec.IvParameterSpec
        // type-ref: javax.crypto.Cipher
        // type-ref: javax.crypto.Cipher
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.lang.Object[]
        // type-ref: java.security.GeneralSecurityException
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzfvv->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzfvv->zzb:javax.crypto.SecretKey
        // invoke: com.google.android.gms.internal.ads.zzgds.zza(int):byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: javax.crypto.spec.GCMParameterSpec.<init>(int, byte[], int, int):void
        // invoke: com.google.android.gms.internal.ads.zzgdt.zza():boolean
        // invoke: javax.crypto.spec.IvParameterSpec.<init>(byte[], int, int):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: javax.crypto.Cipher.init(int, java.security.Key, java.security.spec.AlgorithmParameterSpec):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: javax.crypto.Cipher.doFinal(byte[], int, int, byte[], int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
}
