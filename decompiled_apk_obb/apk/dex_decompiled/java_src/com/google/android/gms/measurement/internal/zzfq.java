package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzfq extends java.util.concurrent.FutureTask implements java.lang.Comparable {
    final boolean zza;
    final com.google.android.gms.measurement.internal.zzfs zzb;
    private final long zzc;
    private final java.lang.String zzd;

    <init>(com.google.android.gms.measurement.internal.zzfs, java.lang.Runnable, boolean, java.lang.String):void {
        // registers=7, insnsUnits=48, instructions=22, tries=0
        // const-string: "Tasks index overflow"
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzb:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzd:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: java.util.concurrent.FutureTask.<init>(java.lang.Runnable, java.lang.Object):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzk():java.util.concurrent.atomic.AtomicLong
        // invoke: java.util.concurrent.atomic.AtomicLong.getAndIncrement():long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
    <init>(com.google.android.gms.measurement.internal.zzfs, java.util.concurrent.Callable, boolean, java.lang.String):void {
        // registers=7, insnsUnits=49, instructions=22, tries=0
        // const-string: "Task exception on worker thread"
        // const-string: "Tasks index overflow"
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzb:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzd:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: java.util.concurrent.FutureTask.<init>(java.util.concurrent.Callable):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzk():java.util.concurrent.atomic.AtomicLong
        // invoke: java.util.concurrent.atomic.AtomicLong.getAndIncrement():long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
    public final compareTo(java.lang.Object):int {
        // registers=8, insnsUnits=54, instructions=31, tries=0
        // const-string: "Two tasks share the same index. index"
        // type-ref: com.google.android.gms.measurement.internal.zzfq
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzb:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzc:long
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzh():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    protected final setException(java.lang.Throwable):void {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzfo
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzb:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zzd:java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Thread.getDefaultUncaughtExceptionHandler():java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread$UncaughtExceptionHandler.uncaughtException(java.lang.Thread, java.lang.Throwable):void
        // invoke: java.util.concurrent.FutureTask.setException(java.lang.Throwable):void
    }
}
