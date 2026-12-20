package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzxg extends java.io.ByteArrayOutputStream {
    private final com.google.android.gms.internal.ads.zzwt zza;

    public <init>(com.google.android.gms.internal.ads.zzwt, int):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzxg->zza:com.google.android.gms.internal.ads.zzwt
        // field-ref: com.google.android.gms.internal.ads.zzxg->buf:byte[]
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzwt.zza(int):byte[]
    }
    private final zza(int):void {
        // registers=5, insnsUnits=37, instructions=21, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzxg->count:int
        // field-ref: com.google.android.gms.internal.ads.zzxg->buf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzxg->zza:com.google.android.gms.internal.ads.zzwt
        // field-ref: com.google.android.gms.internal.ads.zzxg->count:int
        // field-ref: com.google.android.gms.internal.ads.zzxg->buf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzxg->count:int
        // field-ref: com.google.android.gms.internal.ads.zzxg->zza:com.google.android.gms.internal.ads.zzwt
        // field-ref: com.google.android.gms.internal.ads.zzxg->buf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzxg->buf:byte[]
        // invoke: com.google.android.gms.internal.ads.zzwt.zza(int):byte[]
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzwt.zzb(byte[]):void
    }
    public final close():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzxg->zza:com.google.android.gms.internal.ads.zzwt
        // field-ref: com.google.android.gms.internal.ads.zzxg->buf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzxg->buf:byte[]
        // invoke: com.google.android.gms.internal.ads.zzwt.zzb(byte[]):void
        // invoke: java.io.ByteArrayOutputStream.close():void
    }
    public final finalize():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzxg->zza:com.google.android.gms.internal.ads.zzwt
        // field-ref: com.google.android.gms.internal.ads.zzxg->buf:byte[]
        // invoke: com.google.android.gms.internal.ads.zzwt.zzb(byte[]):void
    }
    public final write(int):void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // invoke: com.google.android.gms.internal.ads.zzxg.zza(int):void
        // invoke: java.io.ByteArrayOutputStream.write(int):void
    }
    public final write(byte[], int, int):void {
        // registers=4, insnsUnits=12, instructions=8, tries=1
        // invoke: com.google.android.gms.internal.ads.zzxg.zza(int):void
        // invoke: java.io.ByteArrayOutputStream.write(byte[], int, int):void
    }
}
