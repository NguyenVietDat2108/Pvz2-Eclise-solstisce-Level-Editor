package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzvw extends java.lang.Thread {
    private final java.util.concurrent.BlockingQueue zza;
    private final com.google.android.gms.internal.ads.zzvv zzb;
    private final com.google.android.gms.internal.ads.zzvm zzc;
    private boolean zzd;
    private final com.google.android.gms.internal.ads.zzvt zze;

    public <init>(java.util.concurrent.BlockingQueue, com.google.android.gms.internal.ads.zzvv, com.google.android.gms.internal.ads.zzvm, com.google.android.gms.internal.ads.zzvt, byte[]):void {
        // registers=6, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvw->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzvw->zza:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzvw->zzb:com.google.android.gms.internal.ads.zzvv
        // field-ref: com.google.android.gms.internal.ads.zzvw->zzc:com.google.android.gms.internal.ads.zzvm
        // field-ref: com.google.android.gms.internal.ads.zzvw->zze:com.google.android.gms.internal.ads.zzvt
        // invoke: java.lang.Thread.<init>():void
    }
    private zzb():void {
        // registers=7, insnsUnits=167, instructions=77, tries=4
        // const-string: "network-queue-take"
        // const-string: "network-http-complete"
        // const-string: "not-modified"
        // const-string: "network-parse-complete"
        // const-string: "network-cache-written"
        // const-string: "Unhandled exception %s"
        // type-ref: com.google.android.gms.internal.ads.zzwc
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzwl
        // field-ref: com.google.android.gms.internal.ads.zzvw->zza:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzvw->zzb:com.google.android.gms.internal.ads.zzvv
        // field-ref: com.google.android.gms.internal.ads.zzvy->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwi->zzb:com.google.android.gms.internal.ads.zzvl
        // field-ref: com.google.android.gms.internal.ads.zzvw->zzc:com.google.android.gms.internal.ads.zzvm
        // field-ref: com.google.android.gms.internal.ads.zzwi->zzb:com.google.android.gms.internal.ads.zzvl
        // field-ref: com.google.android.gms.internal.ads.zzvw->zze:com.google.android.gms.internal.ads.zzvt
        // field-ref: com.google.android.gms.internal.ads.zzvw->zze:com.google.android.gms.internal.ads.zzvt
        // field-ref: com.google.android.gms.internal.ads.zzvw->zze:com.google.android.gms.internal.ads.zzvt
        // invoke: java.util.concurrent.BlockingQueue.take():java.lang.Object
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzm():boolean
        // invoke: com.google.android.gms.internal.ads.zzwc.zzc():int
        // invoke: android.net.TrafficStats.setThreadStatsTag(int):void
        // invoke: com.google.android.gms.internal.ads.zzvv.zza(com.google.android.gms.internal.ads.zzwc):com.google.android.gms.internal.ads.zzvy
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzr():boolean
        // invoke: com.google.android.gms.internal.ads.zzwc.zze(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzx():void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzs(com.google.android.gms.internal.ads.zzvy):com.google.android.gms.internal.ads.zzwi
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzj():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvm.zzb(java.lang.String, com.google.android.gms.internal.ads.zzvl):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzq():void
        // invoke: com.google.android.gms.internal.ads.zzvt.zza(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi, java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzw(com.google.android.gms.internal.ads.zzwi):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzwo.zzd(java.lang.Throwable, java.lang.String, java.lang.Object[]):void
        // invoke: com.google.android.gms.internal.ads.zzwl.<init>(java.lang.Throwable):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzvt.zzb(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwl):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzx():void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.internal.ads.zzvt.zzb(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwl):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzx():void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
    }
    public final run():void {
        // registers=3, insnsUnits=30, instructions=15, tries=1
        // const-string: "Ignoring spurious interrupt of NetworkDispatcher thread; use quit() to terminate it"
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzvw->zzd:boolean
        // invoke: android.os.Process.setThreadPriority(int):void
        // invoke: com.google.android.gms.internal.ads.zzvw.zzb():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.android.gms.internal.ads.zzwo.zzc(java.lang.String, java.lang.Object[]):void
    }
    public final zza():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvw->zzd:boolean
        // invoke: com.google.android.gms.internal.ads.zzvw.interrupt():void
    }
}
