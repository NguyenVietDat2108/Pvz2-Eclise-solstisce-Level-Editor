package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfff implements com.google.android.gms.internal.ads.zzffc {
    private final com.google.android.gms.internal.ads.zzffc zza;
    private final java.util.Queue zzb;
    private final int zzc;
    private final java.util.concurrent.atomic.AtomicBoolean zzd;

    public <init>(com.google.android.gms.internal.ads.zzffc, java.util.concurrent.ScheduledExecutorService):void {
        // registers=10, insnsUnits=68, instructions=34, tries=0
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: java.lang.Integer
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.lang.Integer
        // type-ref: com.google.android.gms.internal.ads.zzffe
        // field-ref: com.google.android.gms.internal.ads.zzfff->zza:com.google.android.gms.internal.ads.zzffc
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzb:java.util.Queue
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgl:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzd:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzgk:com.google.android.gms.internal.ads.zzbjd
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>(boolean):void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzffe.<init>(com.google.android.gms.internal.ads.zzfff):void
        // invoke: java.util.concurrent.ScheduledExecutorService.scheduleAtFixedRate(java.lang.Runnable, long, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    public final zza(com.google.android.gms.internal.ads.zzffb):void {
        // registers=6, insnsUnits=60, instructions=30, tries=0
        // const-string: "dropped_event"
        // const-string: "action"
        // const-string: "dropped_action"
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzb:java.util.Queue
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzc:int
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzd:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzb:java.util.Queue
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzb:java.util.Queue
        // invoke: java.util.Queue.size():int
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: com.google.android.gms.internal.ads.zzffb.zza(java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: com.google.android.gms.internal.ads.zzffb.zzj():java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzffb.zzc(java.lang.String, java.lang.String):com.google.android.gms.internal.ads.zzffb
        // invoke: java.util.Queue.offer(java.lang.Object):boolean
        // invoke: java.util.Queue.offer(java.lang.Object):boolean
    }
    public final zzb(com.google.android.gms.internal.ads.zzffb):java.lang.String {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfff->zza:com.google.android.gms.internal.ads.zzffc
        // invoke: com.google.android.gms.internal.ads.zzffc.zzb(com.google.android.gms.internal.ads.zzffb):java.lang.String
    }
    final zzc():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzffb
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzb:java.util.Queue
        // field-ref: com.google.android.gms.internal.ads.zzfff->zza:com.google.android.gms.internal.ads.zzffc
        // field-ref: com.google.android.gms.internal.ads.zzfff->zzb:java.util.Queue
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: java.util.Queue.remove():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzffc.zza(com.google.android.gms.internal.ads.zzffb):void
    }
}
