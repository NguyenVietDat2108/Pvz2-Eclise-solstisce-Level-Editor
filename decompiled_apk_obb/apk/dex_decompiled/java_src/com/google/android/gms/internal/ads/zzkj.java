package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzkj extends com.google.android.gms.internal.ads.zzag {
    private final byte[] zza;
    private android.net.Uri zzb;
    private int zzc;
    private int zzd;
    private boolean zze;

    public <init>(byte[]):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkj->zza:byte[]
        // invoke: com.google.android.gms.internal.ads.zzag.<init>(boolean):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzakt.zza(boolean):void
    }
    public final zzg(byte[], int, int):int {
        // registers=6, insnsUnits=35, instructions=20, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzkj->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzd:int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: com.google.android.gms.internal.ads.zzag.zzd(int):void
    }
    public final zzh(com.google.android.gms.internal.ads.zzan):long {
        // registers=9, insnsUnits=64, instructions=36, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzak
        // field-ref: com.google.android.gms.internal.ads.zzan->zza:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzb:android.net.Uri
        // field-ref: com.google.android.gms.internal.ads.zzan->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzkj->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzkj->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzan->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzd:int
        // invoke: com.google.android.gms.internal.ads.zzag.zzb(com.google.android.gms.internal.ads.zzan):void
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.android.gms.internal.ads.zzag.zzc(com.google.android.gms.internal.ads.zzan):void
        // invoke: com.google.android.gms.internal.ads.zzak.<init>(int):void
    }
    public final zzi():android.net.Uri {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzb:android.net.Uri
    }
    public final zzj():void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzkj->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkj->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzkj->zzb:android.net.Uri
        // invoke: com.google.android.gms.internal.ads.zzag.zze():void
    }
}
