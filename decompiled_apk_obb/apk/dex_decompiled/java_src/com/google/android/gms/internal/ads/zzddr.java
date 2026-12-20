package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzddr extends com.google.android.gms.internal.ads.zzdgm {
    private final java.util.concurrent.ScheduledExecutorService zzb;
    private final com.google.android.gms.common.util.Clock zzc;
    private long zzd;
    private long zze;
    private boolean zzf;
    private java.util.concurrent.ScheduledFuture zzg;

    public <init>(java.util.concurrent.ScheduledExecutorService, com.google.android.gms.common.util.Clock):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzb:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzc:com.google.android.gms.common.util.Clock
        // invoke: java.util.Collections.emptySet():java.util.Set
        // invoke: com.google.android.gms.internal.ads.zzdgm.<init>(java.util.Set):void
    }
    private final zze(long):void {
        // registers=6, insnsUnits=47, instructions=27, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzddq
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzg:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzg:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzc:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzb:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzg:java.util.concurrent.ScheduledFuture
        // invoke: java.util.concurrent.ScheduledFuture.isDone():boolean
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzddq.<init>(com.google.android.gms.internal.ads.zzddr, com.google.android.gms.internal.ads.zzddp):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    public final zza():void {
        // registers=7, insnsUnits=46, instructions=28, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzg:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzg:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzc:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzddr->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzf:boolean
        // invoke: java.util.concurrent.ScheduledFuture.isCancelled():boolean
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
    }
    public final zzb():void {
        // registers=6, insnsUnits=36, instructions=22, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzddr->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzg:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzddr->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzf:boolean
        // invoke: java.util.concurrent.ScheduledFuture.isCancelled():boolean
        // invoke: com.google.android.gms.internal.ads.zzddr.zze(long):void
    }
    public final zzc():void {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzf:boolean
        // invoke: com.google.android.gms.internal.ads.zzddr.zze(long):void
    }
    public final zzd(int):void {
        // registers=8, insnsUnits=68, instructions=42, tries=3
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzf:boolean
        // field-ref: com.google.android.gms.internal.ads.zzddr->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zze:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzc:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzd:long
        // field-ref: com.google.android.gms.internal.ads.zzddr->zzc:com.google.android.gms.common.util.Clock
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzddr.zze(long):void
    }
}
