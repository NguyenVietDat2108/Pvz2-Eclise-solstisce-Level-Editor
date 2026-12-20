package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzcuc implements com.google.android.gms.internal.ads.zzaww {
    private final java.util.concurrent.ScheduledExecutorService zza;
    private final com.google.android.gms.common.util.Clock zzb;
    private java.util.concurrent.ScheduledFuture zzc;
    private long zzd;
    private long zze;
    private java.lang.Runnable zzf;
    private boolean zzg;

    public <init>(java.util.concurrent.ScheduledExecutorService, com.google.android.gms.common.util.Clock):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzf:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zza:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzb:com.google.android.gms.common.util.Clock
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzf():com.google.android.gms.internal.ads.zzawx
        // invoke: com.google.android.gms.internal.ads.zzawx.zzb(com.google.android.gms.internal.ads.zzaww):void
    }
    public final zza(boolean):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzcuc.zzd():void
        // invoke: com.google.android.gms.internal.ads.zzcuc.zzc():void
    }
    public final zzb(int, java.lang.Runnable):void {
        // registers=7, insnsUnits=28, instructions=18, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzf:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzb:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zza:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzc:java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    final zzc():void {
        // registers=7, insnsUnits=46, instructions=28, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzc:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzc:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzb:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzg:boolean
        // invoke: java.util.concurrent.ScheduledFuture.isDone():boolean
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
    }
    final zzd():void {
        // registers=6, insnsUnits=47, instructions=28, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzg:boolean
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzc:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zza:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzf:java.lang.Runnable
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zze:long
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzc:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzcuc->zzg:boolean
        // invoke: java.util.concurrent.ScheduledFuture.isCancelled():boolean
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
}
