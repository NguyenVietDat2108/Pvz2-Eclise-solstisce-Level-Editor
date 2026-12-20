package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgdp implements com.google.android.gms.internal.ads.zzfxc {
    private final java.lang.ThreadLocal zza;
    private final java.lang.String zzb;
    private final java.security.Key zzc;
    private final int zzd;

    public <init>(java.lang.String, java.security.Key):void {
        // registers=8, insnsUnits=186, instructions=91, tries=0
        // const-string: "HMACSHA512"
        // const-string: "HMACSHA384"
        // const-string: "HMACSHA256"
        // const-string: "HMACSHA224"
        // const-string: "HMACSHA1"
        // const-string: "unknown Hmac algorithm: "
        // const-string: "key size too small, need at least 16 bytes"
        // const-string: "Can not use HMAC in FIPS-mode, as BoringCrypto module is not available."
        // type-ref: com.google.android.gms.internal.ads.zzgdo
        // type-ref: java.security.NoSuchAlgorithmException
        // type-ref: java.lang.String
        // type-ref: java.security.InvalidAlgorithmParameterException
        // type-ref: java.security.GeneralSecurityException
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zzc:java.security.Key
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zzd:int
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzgdo.<init>(com.google.android.gms.internal.ads.zzgdp):void
        // invoke: com.google.android.gms.internal.ads.zzfvw.zza(int):boolean
        // invoke: java.security.Key.getEncoded():byte[]
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: java.security.NoSuchAlgorithmException.<init>(java.lang.String):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.security.InvalidAlgorithmParameterException.<init>(java.lang.String):void
        // invoke: java.security.GeneralSecurityException.<init>(java.lang.String):void
    }
    static zzb(com.google.android.gms.internal.ads.zzgdp):java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zzb:java.lang.String
    }
    static zzc(com.google.android.gms.internal.ads.zzgdp):java.security.Key {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zzc:java.security.Key
    }
    public final zza(byte[], int):byte[] {
        // registers=4, insnsUnits=40, instructions=20, tries=0
        // const-string: "tag size too big"
        // type-ref: javax.crypto.Mac
        // type-ref: javax.crypto.Mac
        // type-ref: java.security.InvalidAlgorithmParameterException
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zza:java.lang.ThreadLocal
        // field-ref: com.google.android.gms.internal.ads.zzgdp->zza:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: javax.crypto.Mac.update(byte[]):void
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: javax.crypto.Mac.doFinal():byte[]
        // invoke: java.util.Arrays.copyOf(byte[], int):byte[]
        // invoke: java.security.InvalidAlgorithmParameterException.<init>(java.lang.String):void
    }
}
