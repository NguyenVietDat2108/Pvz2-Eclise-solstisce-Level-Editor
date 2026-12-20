package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfss extends com.google.android.gms.internal.ads.zzfsp implements java.util.concurrent.ScheduledExecutorService, com.google.android.gms.internal.ads.zzfsn {
    final java.util.concurrent.ScheduledExecutorService zza;

    <init>(java.util.concurrent.ScheduledExecutorService):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfss->zza:java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.internal.ads.zzfsp.<init>(java.util.concurrent.ExecutorService):void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    public final schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture {
        // registers=6, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsq
        // field-ref: com.google.android.gms.internal.ads.zzfss->zza:java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.internal.ads.zzftb.zza(java.lang.Runnable, java.lang.Object):com.google.android.gms.internal.ads.zzftb
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.internal.ads.zzfsq.<init>(com.google.android.gms.internal.ads.zzfsm, java.util.concurrent.ScheduledFuture):void
    }
    public final schedule(java.util.concurrent.Callable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzftb
        // type-ref: com.google.android.gms.internal.ads.zzfsq
        // field-ref: com.google.android.gms.internal.ads.zzfss->zza:java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.internal.ads.zzftb.<init>(java.util.concurrent.Callable):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.internal.ads.zzfsq.<init>(com.google.android.gms.internal.ads.zzfsm, java.util.concurrent.ScheduledFuture):void
    }
    public final scheduleAtFixedRate(java.lang.Runnable, long, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture {
        // registers=15, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsr
        // type-ref: com.google.android.gms.internal.ads.zzfsq
        // field-ref: com.google.android.gms.internal.ads.zzfss->zza:java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.internal.ads.zzfsr.<init>(java.lang.Runnable):void
        // invoke: java.util.concurrent.ScheduledExecutorService.scheduleAtFixedRate(java.lang.Runnable, long, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.internal.ads.zzfsq.<init>(com.google.android.gms.internal.ads.zzfsm, java.util.concurrent.ScheduledFuture):void
    }
    public final scheduleWithFixedDelay(java.lang.Runnable, long, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture {
        // registers=15, insnsUnits=21, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsr
        // type-ref: com.google.android.gms.internal.ads.zzfsq
        // field-ref: com.google.android.gms.internal.ads.zzfss->zza:java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.internal.ads.zzfsr.<init>(java.lang.Runnable):void
        // invoke: java.util.concurrent.ScheduledExecutorService.scheduleWithFixedDelay(java.lang.Runnable, long, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.internal.ads.zzfsq.<init>(com.google.android.gms.internal.ads.zzfsm, java.util.concurrent.ScheduledFuture):void
    }
}
