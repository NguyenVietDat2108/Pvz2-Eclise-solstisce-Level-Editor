package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzaun {
    private final java.util.concurrent.ExecutorService zza;
    private com.google.android.gms.internal.ads.zzauk zzb;
    private java.io.IOException zzc;

    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "Loader:ExtractorMediaPeriod"
        // field-ref: com.google.android.gms.internal.ads.zzaun->zza:java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzave.zzb(java.lang.String):java.util.concurrent.ExecutorService
    }
    static zza(com.google.android.gms.internal.ads.zzaun):java.util.concurrent.ExecutorService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaun->zza:java.util.concurrent.ExecutorService
    }
    static zzb(com.google.android.gms.internal.ads.zzaun):com.google.android.gms.internal.ads.zzauk {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaun->zzb:com.google.android.gms.internal.ads.zzauk
    }
    static zzc(com.google.android.gms.internal.ads.zzaun, com.google.android.gms.internal.ads.zzauk):com.google.android.gms.internal.ads.zzauk {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaun->zzb:com.google.android.gms.internal.ads.zzauk
    }
    static zzd(com.google.android.gms.internal.ads.zzaun, java.io.IOException):java.io.IOException {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaun->zzc:java.io.IOException
    }
    public final zze(com.google.android.gms.internal.ads.zzaul, com.google.android.gms.internal.ads.zzauj, int):long {
        // registers=15, insnsUnits=33, instructions=20, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzauk
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzaup.zzd(boolean):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzauk.<init>(com.google.android.gms.internal.ads.zzaun, android.os.Looper, com.google.android.gms.internal.ads.zzaul, com.google.android.gms.internal.ads.zzauj, int, long):void
        // invoke: com.google.android.gms.internal.ads.zzauk.zzb(long):void
    }
    public final zzf():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaun->zzb:com.google.android.gms.internal.ads.zzauk
    }
    public final zzg():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaun->zzb:com.google.android.gms.internal.ads.zzauk
        // invoke: com.google.android.gms.internal.ads.zzauk.zzc(boolean):void
    }
    public final zzh(java.lang.Runnable):void {
        // registers=4, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaun->zzb:com.google.android.gms.internal.ads.zzauk
        // field-ref: com.google.android.gms.internal.ads.zzaun->zza:java.util.concurrent.ExecutorService
        // field-ref: com.google.android.gms.internal.ads.zzaun->zza:java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.internal.ads.zzauk.zzc(boolean):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
    }
    public final zzi(int):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzaun->zzc:java.io.IOException
        // field-ref: com.google.android.gms.internal.ads.zzaun->zzb:com.google.android.gms.internal.ads.zzauk
        // field-ref: com.google.android.gms.internal.ads.zzauk->zza:int
        // invoke: com.google.android.gms.internal.ads.zzauk.zza(int):void
    }
}
