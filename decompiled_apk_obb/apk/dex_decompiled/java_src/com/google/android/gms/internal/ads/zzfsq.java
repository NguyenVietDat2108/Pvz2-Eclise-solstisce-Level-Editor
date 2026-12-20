package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfsq extends com.google.android.gms.internal.ads.zzfrx implements java.util.concurrent.ScheduledFuture, com.google.android.gms.internal.ads.zzfsm {
    private final java.util.concurrent.ScheduledFuture zza;

    public <init>(com.google.android.gms.internal.ads.zzfsm, java.util.concurrent.ScheduledFuture):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsq->zza:java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.internal.ads.zzfrx.<init>(com.google.android.gms.internal.ads.zzfsm):void
    }
    public final cancel(boolean):boolean {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsq->zza:java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.internal.ads.zzfrw.zzb():java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.cancel(boolean):boolean
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
    }
    public final compareTo(java.lang.Object):int {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.concurrent.Delayed
        // field-ref: com.google.android.gms.internal.ads.zzfsq->zza:java.util.concurrent.ScheduledFuture
        // invoke: java.util.concurrent.ScheduledFuture.compareTo(java.lang.Object):int
    }
    public final getDelay(java.util.concurrent.TimeUnit):long {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsq->zza:java.util.concurrent.ScheduledFuture
        // invoke: java.util.concurrent.ScheduledFuture.getDelay(java.util.concurrent.TimeUnit):long
    }
}
