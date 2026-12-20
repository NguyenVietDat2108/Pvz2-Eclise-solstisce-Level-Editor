package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzuf {
    private final com.google.android.gms.internal.ads.zzamn zza;
    private final com.google.android.gms.internal.ads.zzamf zzb;
    private boolean zzc;
    private boolean zzd;
    private boolean zze;
    private long zzf;
    private long zzg;
    private long zzh;

    <init>(int):void {
        // registers=4, insnsUnits=31, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzamn
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzuf->zza:com.google.android.gms.internal.ads.zzamn
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzb:com.google.android.gms.internal.ads.zzamf
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzamn.<init>(long):void
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>():void
    }
    private final zze(com.google.android.gms.internal.ads.zznv):int {
        // registers=5, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzamq->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzc:boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.zzb(byte[], int):void
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
    }
    public final zza():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzc:boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zznv, com.google.android.gms.internal.ads.zzoq, int):int {
        // registers=16, insnsUnits=286, instructions=150, tries=0
        // const-string: "Invalid duration: "
        // const-string: ". Using TIME_UNSET instead."
        // const-string: "TsDurationReader"
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: com.google.android.gms.internal.ads.zznp
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzuf->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzoq->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzoq->zza:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzb:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zza:com.google.android.gms.internal.ads.zzamn
        // field-ref: com.google.android.gms.internal.ads.zzuf->zza:com.google.android.gms.internal.ads.zzamn
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzh:long
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzh:long
        // invoke: com.google.android.gms.internal.ads.zzuf.zze(com.google.android.gms.internal.ads.zznv):int
        // invoke: com.google.android.gms.internal.ads.zznv.zzo():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzamf.zza(int):void
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznp.zzh(byte[], int, int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.zzg():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zze():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zzup.zzb(com.google.android.gms.internal.ads.zzamf, int, int):long
        // invoke: com.google.android.gms.internal.ads.zzuf.zze(com.google.android.gms.internal.ads.zznv):int
        // invoke: com.google.android.gms.internal.ads.zznv.zzo():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.android.gms.internal.ads.zznv.zzn():long
        // invoke: com.google.android.gms.internal.ads.zzamf.zza(int):void
        // invoke: com.google.android.gms.internal.ads.zznv.zzl():void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zznp.zzh(byte[], int, int, boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzamf.zzg():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zze():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: com.google.android.gms.internal.ads.zzup.zzb(com.google.android.gms.internal.ads.zzamf, int, int):long
        // invoke: com.google.android.gms.internal.ads.zzuf.zze(com.google.android.gms.internal.ads.zznv):int
        // invoke: com.google.android.gms.internal.ads.zzamn.zze(long):long
        // invoke: com.google.android.gms.internal.ads.zzamn.zze(long):long
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.ads.zzuf.zze(com.google.android.gms.internal.ads.zznv):int
    }
    public final zzc():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzuf->zzh:long
    }
    public final zzd():com.google.android.gms.internal.ads.zzamn {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzuf->zza:com.google.android.gms.internal.ads.zzamn
    }
}
