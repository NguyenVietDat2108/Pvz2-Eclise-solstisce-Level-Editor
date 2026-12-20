package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzvo extends java.lang.Thread {
    private static final boolean zza;
    private final java.util.concurrent.BlockingQueue zzb;
    private final java.util.concurrent.BlockingQueue zzc;
    private final com.google.android.gms.internal.ads.zzvm zzd;
    private boolean zze;
    private final com.google.android.gms.internal.ads.zzwp zzf;
    private final com.google.android.gms.internal.ads.zzvt zzg;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzwo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzvo->zza:boolean
    }
    public <init>(java.util.concurrent.BlockingQueue, java.util.concurrent.BlockingQueue, com.google.android.gms.internal.ads.zzvm, com.google.android.gms.internal.ads.zzvt, byte[]):void {
        // registers=6, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzwp
        // field-ref: com.google.android.gms.internal.ads.zzvo->zze:boolean
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzb:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzc:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzd:com.google.android.gms.internal.ads.zzvm
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzg:com.google.android.gms.internal.ads.zzvt
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzf:com.google.android.gms.internal.ads.zzwp
        // invoke: java.lang.Thread.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzwp.<init>(com.google.android.gms.internal.ads.zzvo, java.util.concurrent.BlockingQueue, com.google.android.gms.internal.ads.zzvt, byte[]):void
    }
    static zza(com.google.android.gms.internal.ads.zzvo):java.util.concurrent.BlockingQueue {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzc:java.util.concurrent.BlockingQueue
    }
    private zzc():void {
        // registers=12, insnsUnits=209, instructions=97, tries=4
        // const-string: "cache-queue-take"
        // const-string: "cache-miss"
        // const-string: "cache-hit-expired"
        // const-string: "cache-hit"
        // const-string: "cache-hit-parsed"
        // const-string: "cache-parsing-failed"
        // const-string: "cache-hit-refresh-needed"
        // type-ref: com.google.android.gms.internal.ads.zzwc
        // type-ref: com.google.android.gms.internal.ads.zzvy
        // type-ref: com.google.android.gms.internal.ads.zzvn
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzb:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzd:com.google.android.gms.internal.ads.zzvm
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzf:com.google.android.gms.internal.ads.zzwp
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzc:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzf:com.google.android.gms.internal.ads.zzwp
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzc:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzvl->zza:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzg:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzd:com.google.android.gms.internal.ads.zzvm
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzf:com.google.android.gms.internal.ads.zzwp
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzc:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzvl->zzf:long
        // field-ref: com.google.android.gms.internal.ads.zzwi->zzd:boolean
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzf:com.google.android.gms.internal.ads.zzwp
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzg:com.google.android.gms.internal.ads.zzvt
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzg:com.google.android.gms.internal.ads.zzvt
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzg:com.google.android.gms.internal.ads.zzvt
        // invoke: java.util.concurrent.BlockingQueue.take():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzm():boolean
        // invoke: com.google.android.gms.internal.ads.zzwc.zzj():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvm.zza(java.lang.String):com.google.android.gms.internal.ads.zzvl
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwp.zzc(com.google.android.gms.internal.ads.zzwc):boolean
        // invoke: java.util.concurrent.BlockingQueue.put(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzvl.zza(long):boolean
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzk(com.google.android.gms.internal.ads.zzvl):com.google.android.gms.internal.ads.zzwc
        // invoke: com.google.android.gms.internal.ads.zzwp.zzc(com.google.android.gms.internal.ads.zzwc):boolean
        // invoke: java.util.concurrent.BlockingQueue.put(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzvy.<init>(byte[], java.util.Map):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzs(com.google.android.gms.internal.ads.zzvy):com.google.android.gms.internal.ads.zzwi
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwi.zzc():boolean
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzj():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvm.zzd(java.lang.String, boolean):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzk(com.google.android.gms.internal.ads.zzvl):com.google.android.gms.internal.ads.zzwc
        // invoke: com.google.android.gms.internal.ads.zzwp.zzc(com.google.android.gms.internal.ads.zzwc):boolean
        // invoke: java.util.concurrent.BlockingQueue.put(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzk(com.google.android.gms.internal.ads.zzvl):com.google.android.gms.internal.ads.zzwc
        // invoke: com.google.android.gms.internal.ads.zzwp.zzc(com.google.android.gms.internal.ads.zzwc):boolean
        // invoke: com.google.android.gms.internal.ads.zzvn.<init>(com.google.android.gms.internal.ads.zzvo, com.google.android.gms.internal.ads.zzwc):void
        // invoke: com.google.android.gms.internal.ads.zzvt.zza(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi, java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzvt.zza(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi, java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzvt.zza(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi, java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzf(int):void
    }
    public final run():void {
        // registers=4, insnsUnits=46, instructions=22, tries=1
        // const-string: "start new dispatcher"
        // const-string: "Ignoring spurious interrupt of CacheDispatcher thread; use quit() to terminate it"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzvo->zza:boolean
        // field-ref: com.google.android.gms.internal.ads.zzvo->zzd:com.google.android.gms.internal.ads.zzvm
        // field-ref: com.google.android.gms.internal.ads.zzvo->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzwo.zza(java.lang.String, java.lang.Object[]):void
        // invoke: android.os.Process.setThreadPriority(int):void
        // invoke: com.google.android.gms.internal.ads.zzvm.zzc():void
        // invoke: com.google.android.gms.internal.ads.zzvo.zzc():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.android.gms.internal.ads.zzwo.zzc(java.lang.String, java.lang.Object[]):void
    }
    public final zzb():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvo->zze:boolean
        // invoke: com.google.android.gms.internal.ads.zzvo.interrupt():void
    }
}
