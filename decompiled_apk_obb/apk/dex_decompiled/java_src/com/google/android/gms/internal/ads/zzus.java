package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzus implements com.google.android.gms.internal.ads.zzut {
    private static final int[] zza;
    private static final int[] zzb;
    private final com.google.android.gms.internal.ads.zznx zzc;
    private final com.google.android.gms.internal.ads.zzox zzd;
    private final com.google.android.gms.internal.ads.zzuw zze;
    private final int zzf;
    private final byte[] zzg;
    private final com.google.android.gms.internal.ads.zzamf zzh;
    private final int zzi;
    private final com.google.android.gms.internal.ads.zzafv zzj;
    private int zzk;
    private long zzl;
    private int zzm;
    private long zzn;

    static <clinit>():void {
        // registers=1, insnsUnits=238, instructions=10, tries=0
        // type-ref: int[]
        // type-ref: int[]
        // field-ref: com.google.android.gms.internal.ads.zzus->zza:int[]
        // field-ref: com.google.android.gms.internal.ads.zzus->zzb:int[]
    }
    public <init>(com.google.android.gms.internal.ads.zznx, com.google.android.gms.internal.ads.zzox, com.google.android.gms.internal.ads.zzuw):void {
        // registers=8, insnsUnits=163, instructions=78, tries=0
        // const-string: "audio/raw"
        // const-string: "Expected frames per block: "
        // const-string: "; got: "
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // type-ref: byte[]
        // type-ref: com.google.android.gms.internal.ads.zzamf
        // type-ref: com.google.android.gms.internal.ads.zzaft
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzus->zzc:com.google.android.gms.internal.ads.zznx
        // field-ref: com.google.android.gms.internal.ads.zzus->zzd:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzf:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzus->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzuw->zze:int
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzus->zzh:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzj:com.google.android.gms.internal.ads.zzafv
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Math.max(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>(byte[]):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzp():int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzp():int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzw(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzamf.<init>(int):void
        // invoke: com.google.android.gms.internal.ads.zzaft.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzaft.zzN(java.lang.String):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzI(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzJ(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzO(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzaa(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzab(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzac(int):com.google.android.gms.internal.ads.zzaft
        // invoke: com.google.android.gms.internal.ads.zzaft.zzah():com.google.android.gms.internal.ads.zzafv
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzaha.zzb(java.lang.String, java.lang.Throwable):com.google.android.gms.internal.ads.zzaha
    }
    private final zzd(int):void {
        // registers=14, insnsUnits=47, instructions=28, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzus->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzus->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzd:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzus->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzus->zzn:long
        // field-ref: com.google.android.gms.internal.ads.zzus->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzm:int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzH(long, long, long):long
        // invoke: com.google.android.gms.internal.ads.zzus.zzf(int):int
        // invoke: com.google.android.gms.internal.ads.zzox.zzv(long, int, int, int, com.google.android.gms.internal.ads.zzow):void
    }
    private final zze(int):int {
        // registers=3, insnsUnits=7, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzb:int
    }
    private final zzf(int):int {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzb:int
    }
    public final zza(long):void {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzus->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzl:long
        // field-ref: com.google.android.gms.internal.ads.zzus->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzn:long
    }
    public final zzb(int, long):void {
        // registers=13, insnsUnits=25, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzuz
        // field-ref: com.google.android.gms.internal.ads.zzus->zzc:com.google.android.gms.internal.ads.zznx
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzus->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzd:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzus->zzj:com.google.android.gms.internal.ads.zzafv
        // invoke: com.google.android.gms.internal.ads.zzuz.<init>(com.google.android.gms.internal.ads.zzuw, int, long, long):void
        // invoke: com.google.android.gms.internal.ads.zznx.zzD(com.google.android.gms.internal.ads.zzot):void
        // invoke: com.google.android.gms.internal.ads.zzox.zzs(com.google.android.gms.internal.ads.zzafv):void
    }
    public final zzc(com.google.android.gms.internal.ads.zznv, long):boolean {
        // registers=23, insnsUnits=348, instructions=190, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzus->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzus->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzg:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzus->zzh:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzus->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zza:int[]
        // field-ref: com.google.android.gms.internal.ads.zzus->zzb:int[]
        // field-ref: com.google.android.gms.internal.ads.zzus->zzf:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zze:com.google.android.gms.internal.ads.zzuw
        // field-ref: com.google.android.gms.internal.ads.zzuw->zzd:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzk:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzh:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzus->zzd:com.google.android.gms.internal.ads.zzox
        // field-ref: com.google.android.gms.internal.ads.zzus->zzh:com.google.android.gms.internal.ads.zzamf
        // field-ref: com.google.android.gms.internal.ads.zzus->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzm:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzi:int
        // field-ref: com.google.android.gms.internal.ads.zzus->zzm:int
        // invoke: com.google.android.gms.internal.ads.zzus.zze(int):int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzw(int, int):int
        // invoke: java.lang.Math.min(long, long):long
        // invoke: com.google.android.gms.internal.ads.zznv.zzg(byte[], int, int):int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzi():byte[]
        // invoke: java.lang.Math.min(int, int):int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzx(int, int, int):int
        // invoke: com.google.android.gms.internal.ads.zzamq.zzx(int, int, int):int
        // invoke: com.google.android.gms.internal.ads.zzus.zzf(int):int
        // invoke: com.google.android.gms.internal.ads.zzamf.zzh(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzamf.zze():int
        // invoke: com.google.android.gms.internal.ads.zzov.zzb(com.google.android.gms.internal.ads.zzox, com.google.android.gms.internal.ads.zzamf, int):void
        // invoke: com.google.android.gms.internal.ads.zzus.zze(int):int
        // invoke: com.google.android.gms.internal.ads.zzus.zzd(int):void
        // invoke: com.google.android.gms.internal.ads.zzus.zze(int):int
        // invoke: com.google.android.gms.internal.ads.zzus.zzd(int):void
    }
}
