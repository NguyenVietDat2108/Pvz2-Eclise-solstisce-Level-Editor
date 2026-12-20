package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
abstract class zzfrp extends com.google.android.gms.internal.ads.zzfsl {
    private final java.util.concurrent.Executor zza;
    final com.google.android.gms.internal.ads.zzfrq zzb;

    <init>(com.google.android.gms.internal.ads.zzfrq, java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zzb:com.google.android.gms.internal.ads.zzfrq
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zza:java.util.concurrent.Executor
        // invoke: com.google.android.gms.internal.ads.zzfsl.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
    }
    abstract zzb(java.lang.Object):void {
    }
    final zzd():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zzb:com.google.android.gms.internal.ads.zzfrq
        // invoke: com.google.android.gms.internal.ads.zzfqw.isDone():boolean
    }
    final zze():void {
        // registers=3, insnsUnits=13, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zzb:com.google.android.gms.internal.ads.zzfrq
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzq(java.lang.Throwable):boolean
    }
    final zzf(java.lang.Object):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zzb:com.google.android.gms.internal.ads.zzfrq
        // invoke: com.google.android.gms.internal.ads.zzfrq.zzJ(com.google.android.gms.internal.ads.zzfrq, com.google.android.gms.internal.ads.zzfrp):com.google.android.gms.internal.ads.zzfrp
        // invoke: com.google.android.gms.internal.ads.zzfrp.zzb(java.lang.Object):void
    }
    final zzg(java.lang.Throwable):void {
        // registers=4, insnsUnits=39, instructions=20, tries=0
        // type-ref: java.util.concurrent.ExecutionException
        // type-ref: java.util.concurrent.ExecutionException
        // type-ref: java.util.concurrent.CancellationException
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zzb:com.google.android.gms.internal.ads.zzfrq
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zzb:com.google.android.gms.internal.ads.zzfrq
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zzb:com.google.android.gms.internal.ads.zzfrq
        // field-ref: com.google.android.gms.internal.ads.zzfrp->zzb:com.google.android.gms.internal.ads.zzfrq
        // invoke: com.google.android.gms.internal.ads.zzfrq.zzJ(com.google.android.gms.internal.ads.zzfrq, com.google.android.gms.internal.ads.zzfrp):com.google.android.gms.internal.ads.zzfrp
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzq(java.lang.Throwable):boolean
        // invoke: com.google.android.gms.internal.ads.zzfqw.cancel(boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzfqw.zzq(java.lang.Throwable):boolean
    }
}
