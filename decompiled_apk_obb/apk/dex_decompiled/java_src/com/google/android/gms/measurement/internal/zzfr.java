package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzfr extends java.lang.Thread {
    final com.google.android.gms.measurement.internal.zzfs zza;
    private final java.lang.Object zzb;
    private final java.util.concurrent.BlockingQueue zzc;
    private boolean zzd;

    public <init>(com.google.android.gms.measurement.internal.zzfs, java.lang.String, java.util.concurrent.BlockingQueue):void {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzb:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzc:java.util.concurrent.BlockingQueue
        // invoke: java.lang.Thread.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.measurement.internal.zzfr.setName(java.lang.String):void
    }
    private final zzb():void {
        // registers=4, insnsUnits=83, instructions=44, tries=1
        // const-string: "Current scheduler thread is neither worker nor network"
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzd:boolean
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzc(com.google.android.gms.measurement.internal.zzfs):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzj(com.google.android.gms.measurement.internal.zzfs):java.util.concurrent.Semaphore
        // invoke: java.util.concurrent.Semaphore.release():void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzc(com.google.android.gms.measurement.internal.zzfs):java.lang.Object
        // invoke: java.lang.Object.notifyAll():void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzb(com.google.android.gms.measurement.internal.zzfs):com.google.android.gms.measurement.internal.zzfr
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzm(com.google.android.gms.measurement.internal.zzfs, com.google.android.gms.measurement.internal.zzfr):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zza(com.google.android.gms.measurement.internal.zzfs):com.google.android.gms.measurement.internal.zzfr
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzl(com.google.android.gms.measurement.internal.zzfs, com.google.android.gms.measurement.internal.zzfr):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
    }
    private final zzc(java.lang.InterruptedException):void {
        // registers=5, insnsUnits=30, instructions=15, tries=0
        // const-string: " was interrupted"
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzk():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzfr.getName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    public final run():void {
        // registers=7, insnsUnits=137, instructions=78, tries=11
        // type-ref: com.google.android.gms.measurement.internal.zzfq
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzc:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzfq->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzb:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzc:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzb:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzc:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zza:com.google.android.gms.measurement.internal.zzfs
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzdy->zzaj:com.google.android.gms.measurement.internal.zzdx
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzj(com.google.android.gms.measurement.internal.zzfs):java.util.concurrent.Semaphore
        // invoke: java.util.concurrent.Semaphore.acquire():void
        // invoke: com.google.android.gms.measurement.internal.zzfr.zzc(java.lang.InterruptedException):void
        // invoke: android.os.Process.myTid():int
        // invoke: android.os.Process.getThreadPriority(int):int
        // invoke: java.util.concurrent.BlockingQueue.poll():java.lang.Object
        // invoke: android.os.Process.setThreadPriority(int):void
        // invoke: com.google.android.gms.measurement.internal.zzfq.run():void
        // invoke: java.util.concurrent.BlockingQueue.peek():java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzr(com.google.android.gms.measurement.internal.zzfs):boolean
        // invoke: java.lang.Object.wait(long):void
        // invoke: com.google.android.gms.measurement.internal.zzfr.zzc(java.lang.InterruptedException):void
        // invoke: com.google.android.gms.measurement.internal.zzfs.zzc(com.google.android.gms.measurement.internal.zzfs):java.lang.Object
        // invoke: java.util.concurrent.BlockingQueue.peek():java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzf():com.google.android.gms.measurement.internal.zzaf
        // invoke: com.google.android.gms.measurement.internal.zzaf.zzs(java.lang.String, com.google.android.gms.measurement.internal.zzdx):boolean
        // invoke: com.google.android.gms.measurement.internal.zzfr.zzb():void
        // invoke: com.google.android.gms.measurement.internal.zzfr.zzb():void
        // invoke: com.google.android.gms.measurement.internal.zzfr.zzb():void
    }
    public final zza():void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzb:java.lang.Object
        // field-ref: com.google.android.gms.measurement.internal.zzfr->zzb:java.lang.Object
        // invoke: java.lang.Object.notifyAll():void
    }
}
