package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzgcv implements com.google.android.gms.internal.ads.zzftl {
    private static final byte[] zza;
    private final com.google.android.gms.internal.ads.zzgcy zzb;
    private final java.lang.String zzc;
    private final byte[] zzd;
    private final com.google.android.gms.internal.ads.zzgct zze;
    private final int zzf;

    static <clinit>():void {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // type-ref: byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zza:byte[]
    }
    public <init>(java.security.interfaces.ECPublicKey, byte[], java.lang.String, int, com.google.android.gms.internal.ads.zzgct):void {
        // registers=8, insnsUnits=34, instructions=16, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzgcy
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zzb:com.google.android.gms.internal.ads.zzgcy
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zze:com.google.android.gms.internal.ads.zzgct
        // invoke: java.lang.Object.<init>():void
        // invoke: java.security.interfaces.ECPublicKey.getW():java.security.spec.ECPoint
        // invoke: java.security.interfaces.ECPublicKey.getParams():java.security.spec.ECParameterSpec
        // invoke: java.security.spec.ECParameterSpec.getCurve():java.security.spec.EllipticCurve
        // invoke: com.google.android.gms.internal.ads.zzgcz.zza(java.security.spec.ECPoint, java.security.spec.EllipticCurve):void
        // invoke: com.google.android.gms.internal.ads.zzgcy.<init>(java.security.interfaces.ECPublicKey):void
    }
    public final zza(byte[], byte[]):byte[] {
        // registers=9, insnsUnits=59, instructions=32, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zzb:com.google.android.gms.internal.ads.zzgcy
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zzd:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zze:com.google.android.gms.internal.ads.zzgct
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zze:com.google.android.gms.internal.ads.zzgct
        // field-ref: com.google.android.gms.internal.ads.zzgcv->zza:byte[]
        // invoke: com.google.android.gms.internal.ads.zzgct.zza():int
        // invoke: com.google.android.gms.internal.ads.zzgcy.zza(java.lang.String, byte[], byte[], int, int):com.google.android.gms.internal.ads.zzgcx
        // invoke: com.google.android.gms.internal.ads.zzgcx.zzb():byte[]
        // invoke: com.google.android.gms.internal.ads.zzgct.zzb(byte[]):com.google.android.gms.internal.ads.zzfwr
        // invoke: com.google.android.gms.internal.ads.zzfwr.zza(byte[], byte[]):byte[]
        // invoke: com.google.android.gms.internal.ads.zzgcx.zza():byte[]
        // invoke: java.nio.ByteBuffer.allocate(int):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.put(byte[]):java.nio.ByteBuffer
        // invoke: java.nio.ByteBuffer.array():byte[]
    }
}
