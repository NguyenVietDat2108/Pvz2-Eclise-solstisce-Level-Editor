package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzfs extends com.google.android.gms.measurement.internal.zzgp {
    private static final java.util.concurrent.atomic.AtomicLong zza;
    private com.google.android.gms.measurement.internal.zzfr zzb;
    private com.google.android.gms.measurement.internal.zzfr zzc;
    private final java.util.concurrent.PriorityBlockingQueue zzd;
    private final java.util.concurrent.BlockingQueue zze;
    private final java.lang.Thread$UncaughtExceptionHandler zzf;
    private final java.lang.Thread$UncaughtExceptionHandler zzg;
    private final java.lang.Object zzh;
    private final java.util.concurrent.Semaphore zzi;
    private boolean zzj;

    static <clinit>():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zza:java.util.concurrent.atomic.AtomicLong
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>(long):void
    }
    <init>(com.google.android.gms.measurement.internal.zzfv):void {
        // registers=3, insnsUnits=51, instructions=23, tries=0
        // const-string: "Thread death: Uncaught exception on worker thread"
        // const-string: "Thread death: Uncaught exception on network thread"
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.Semaphore
        // type-ref: java.util.concurrent.PriorityBlockingQueue
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.google.android.gms.measurement.internal.zzfp
        // type-ref: com.google.android.gms.measurement.internal.zzfp
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzh:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzi:java.util.concurrent.Semaphore
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzd:java.util.concurrent.PriorityBlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zze:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzf:java.lang.Thread$UncaughtExceptionHandler
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzg:java.lang.Thread$UncaughtExceptionHandler
        // invoke: com.google.android.gms.measurement.internal.zzgp.<init>(com.google.android.gms.measurement.internal.zzfv):void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Semaphore.<init>(int):void
        // invoke: java.util.concurrent.PriorityBlockingQueue.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzfp.<init>(com.google.android.gms.measurement.internal.zzfs, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfp.<init>(com.google.android.gms.measurement.internal.zzfs, java.lang.String):void
    }
    static zza(com.google.android.gms.measurement.internal.zzfs):com.google.android.gms.measurement.internal.zzfr {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzc:com.google.android.gms.measurement.internal.zzfr
    }
    static zzb(com.google.android.gms.measurement.internal.zzfs):com.google.android.gms.measurement.internal.zzfr {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzb:com.google.android.gms.measurement.internal.zzfr
    }
    static zzc(com.google.android.gms.measurement.internal.zzfs):java.lang.Object {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzh:java.lang.Object
    }
    static zzj(com.google.android.gms.measurement.internal.zzfs):java.util.concurrent.Semaphore {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzi:java.util.concurrent.Semaphore
    }
    static zzk():java.util.concurrent.atomic.AtomicLong {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zza:java.util.concurrent.atomic.AtomicLong
    }
    static zzl(com.google.android.gms.measurement.internal.zzfs, com.google.android.gms.measurement.internal.zzfr):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzc:com.google.android.gms.measurement.internal.zzfr
    }
    static zzm(com.google.android.gms.measurement.internal.zzfs, com.google.android.gms.measurement.internal.zzfr):void {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzb:com.google.android.gms.measurement.internal.zzfr
    }
    static zzr(com.google.android.gms.measurement.internal.zzfs):boolean {
        // registers=1, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzj:boolean
    }
    private final zzt(com.google.android.gms.measurement.internal.zzfq):void {
        // registers=5, insnsUnits=42, instructions=22, tries=1
        // const-string: "Measurement Worker"
        // type-ref: com.google.android.gms.measurement.internal.zzfr
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzh:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzd:java.util.concurrent.PriorityBlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzb:com.google.android.gms.measurement.internal.zzfr
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzd:java.util.concurrent.PriorityBlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzb:com.google.android.gms.measurement.internal.zzfr
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzf:java.lang.Thread$UncaughtExceptionHandler
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzb:com.google.android.gms.measurement.internal.zzfr
        // invoke: java.util.concurrent.PriorityBlockingQueue.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfr.<init>(com.google.android.gms.measurement.internal.zzfs, java.lang.String, java.util.concurrent.BlockingQueue):void
        // invoke: com.google.android.gms.measurement.internal.zzfr.setUncaughtExceptionHandler(java.lang.Thread$UncaughtExceptionHandler):void
        // invoke: com.google.android.gms.measurement.internal.zzfr.start():void
        // invoke: com.google.android.gms.measurement.internal.zzfr.zza():void
    }
    public final zzax():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "Call expected from network thread"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzc:com.google.android.gms.measurement.internal.zzfr
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    final zzd(java.util.concurrent.atomic.AtomicReference, long, java.lang.String, java.lang.Runnable):java.lang.Object {
        // registers=7, insnsUnits=91, instructions=49, tries=4
        // const-string: "Timed out waiting for "
        // const-string: "Interrupted waiting for "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzaz():com.google.android.gms.measurement.internal.zzfs
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzp(java.lang.Runnable):void
        // invoke: java.lang.Object.wait(long):void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
    protected final zzf():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zzg():void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "Call expected from worker thread"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzb:com.google.android.gms.measurement.internal.zzfr
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzh(java.util.concurrent.Callable):java.util.concurrent.Future {
        // registers=5, insnsUnits=53, instructions=25, tries=0
        // const-string: "Task exception on worker thread"
        // const-string: "Callable skipped the worker queue."
        // type-ref: com.google.android.gms.measurement.internal.zzfq
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzb:com.google.android.gms.measurement.internal.zzfr
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzd:java.util.concurrent.PriorityBlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzu():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfq.<init>(com.google.android.gms.measurement.internal.zzfs, java.util.concurrent.Callable, boolean, java.lang.String):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.util.concurrent.PriorityBlockingQueue.isEmpty():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfq.run():void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzt(com.google.android.gms.measurement.internal.zzfq):void
    }
    public final zzi(java.util.concurrent.Callable):java.util.concurrent.Future {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // const-string: "Task exception on worker thread"
        // type-ref: com.google.android.gms.measurement.internal.zzfq
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzb:com.google.android.gms.measurement.internal.zzfr
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzu():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfq.<init>(com.google.android.gms.measurement.internal.zzfs, java.util.concurrent.Callable, boolean, java.lang.String):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: com.google.android.gms.measurement.internal.zzfq.run():void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzt(com.google.android.gms.measurement.internal.zzfq):void
    }
    public final zzo(java.lang.Runnable):void {
        // registers=5, insnsUnits=56, instructions=28, tries=1
        // const-string: "Task exception on network thread"
        // const-string: "Measurement Network"
        // type-ref: com.google.android.gms.measurement.internal.zzfq
        // type-ref: com.google.android.gms.measurement.internal.zzfr
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzh:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zze:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzc:com.google.android.gms.measurement.internal.zzfr
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zze:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzc:com.google.android.gms.measurement.internal.zzfr
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzg:java.lang.Thread$UncaughtExceptionHandler
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzc:com.google.android.gms.measurement.internal.zzfr
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzu():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfq.<init>(com.google.android.gms.measurement.internal.zzfs, java.lang.Runnable, boolean, java.lang.String):void
        // invoke: java.util.concurrent.BlockingQueue.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfr.<init>(com.google.android.gms.measurement.internal.zzfs, java.lang.String, java.util.concurrent.BlockingQueue):void
        // invoke: com.google.android.gms.measurement.internal.zzfr.setUncaughtExceptionHandler(java.lang.Thread$UncaughtExceptionHandler):void
        // invoke: com.google.android.gms.measurement.internal.zzfr.start():void
        // invoke: com.google.android.gms.measurement.internal.zzfr.zza():void
    }
    public final zzp(java.lang.Runnable):void {
        // registers=5, insnsUnits=18, instructions=8, tries=0
        // const-string: "Task exception on worker thread"
        // type-ref: com.google.android.gms.measurement.internal.zzfq
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzu():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfq.<init>(com.google.android.gms.measurement.internal.zzfs, java.lang.Runnable, boolean, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzt(com.google.android.gms.measurement.internal.zzfq):void
    }
    public final zzq(java.lang.Runnable):void {
        // registers=5, insnsUnits=18, instructions=8, tries=0
        // const-string: "Task exception on worker thread"
        // type-ref: com.google.android.gms.measurement.internal.zzfq
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzu():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfq.<init>(com.google.android.gms.measurement.internal.zzfs, java.lang.Runnable, boolean, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzt(com.google.android.gms.measurement.internal.zzfq):void
    }
    public final zzs():boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzfs->zzb:com.google.android.gms.measurement.internal.zzfr
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
    }
}
