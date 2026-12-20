package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzfsy extends com.google.android.gms.internal.ads.zzfrt {
    private com.google.android.gms.internal.ads.zzfsm zza;
    private java.util.concurrent.ScheduledFuture zzb;

    private <init>(com.google.android.gms.internal.ads.zzfsm):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zza:com.google.android.gms.internal.ads.zzfsm
        // invoke: com.google.android.gms.internal.ads.zzfrt.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    static zza(com.google.android.gms.internal.ads.zzfsy):com.google.android.gms.internal.ads.zzfsm {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zza:com.google.android.gms.internal.ads.zzfsm
    }
    static zzb(com.google.android.gms.internal.ads.zzfsy):java.util.concurrent.ScheduledFuture {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zzb:java.util.concurrent.ScheduledFuture
    }
    static zzx(com.google.android.gms.internal.ads.zzfsy, java.util.concurrent.ScheduledFuture):java.util.concurrent.ScheduledFuture {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zzb:java.util.concurrent.ScheduledFuture
    }
    static zzy(com.google.android.gms.internal.ads.zzfsm, long, java.util.concurrent.TimeUnit, java.util.concurrent.ScheduledExecutorService):com.google.android.gms.internal.ads.zzfsm {
        // registers=7, insnsUnits=22, instructions=10, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsy
        // type-ref: com.google.android.gms.internal.ads.zzfsv
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zzb:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzfrr->zza:com.google.android.gms.internal.ads.zzfrr
        // invoke: com.google.android.gms.internal.ads.zzfsy.<init>(com.google.android.gms.internal.ads.zzfsm):void
        // invoke: com.google.android.gms.internal.ads.zzfsv.<init>(com.google.android.gms.internal.ads.zzfsy):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.internal.ads.zzfsm.zze(java.lang.Runnable, java.util.concurrent.Executor):void
    }
    protected final zzc():java.lang.String {
        // registers=7, insnsUnits=86, instructions=40, tries=0
        // const-string: "inputFuture=["
        // const-string: "]"
        // const-string: ", remaining delay=["
        // const-string: " ms]"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zzb:java.util.concurrent.ScheduledFuture
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.concurrent.ScheduledFuture.getDelay(java.util.concurrent.TimeUnit):long
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    protected final zzd():void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zzb:java.util.concurrent.ScheduledFuture
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zza:com.google.android.gms.internal.ads.zzfsm
        // field-ref: com.google.android.gms.internal.ads.zzfsy->zzb:java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzv(java.util.concurrent.Future):void
        // invoke: java.util.concurrent.Future.cancel(boolean):boolean
    }
}
