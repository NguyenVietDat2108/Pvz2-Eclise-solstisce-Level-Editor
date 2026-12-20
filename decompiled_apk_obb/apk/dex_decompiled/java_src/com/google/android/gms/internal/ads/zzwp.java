package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzwp implements com.google.android.gms.internal.ads.zzwb {
    private final java.util.Map zza;
    private final com.google.android.gms.internal.ads.zzvo zzb;
    private final java.util.concurrent.BlockingQueue zzc;
    private final com.google.android.gms.internal.ads.zzvt zzd;

    <init>(com.google.android.gms.internal.ads.zzvo, java.util.concurrent.BlockingQueue, com.google.android.gms.internal.ads.zzvt, byte[]):void {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzwp->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzwp->zzd:com.google.android.gms.internal.ads.zzvt
        // field-ref: com.google.android.gms.internal.ads.zzwp->zzb:com.google.android.gms.internal.ads.zzvo
        // field-ref: com.google.android.gms.internal.ads.zzwp->zzc:java.util.concurrent.BlockingQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    public final zza(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi):void {
        // registers=7, insnsUnits=88, instructions=49, tries=2
        // const-string: "Releasing %d waiting requests for cacheKey=%s."
        // type-ref: java.util.List
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzwc
        // field-ref: com.google.android.gms.internal.ads.zzwi->zzb:com.google.android.gms.internal.ads.zzvl
        // field-ref: com.google.android.gms.internal.ads.zzwp->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzwo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwp->zzd:com.google.android.gms.internal.ads.zzvt
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzvl.zza(long):boolean
        // invoke: com.google.android.gms.internal.ads.zzwc.zzj():java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzwo.zza(java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzvt.zza(com.google.android.gms.internal.ads.zzwc, com.google.android.gms.internal.ads.zzwi, java.lang.Runnable):void
        // invoke: com.google.android.gms.internal.ads.zzwp.zzb(com.google.android.gms.internal.ads.zzwc):void
    }
    public final zzb(com.google.android.gms.internal.ads.zzwc):void {
        // registers=7, insnsUnits=101, instructions=54, tries=3
        // const-string: "%d waiting requests for cacheKey=%s; resend to network"
        // const-string: "Couldn't add request to queue. %s"
        // type-ref: java.util.List
        // type-ref: java.lang.Object[]
        // type-ref: com.google.android.gms.internal.ads.zzwc
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzwp->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzwo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwp->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzwp->zzc:java.util.concurrent.BlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzwp->zzb:com.google.android.gms.internal.ads.zzvo
        // invoke: com.google.android.gms.internal.ads.zzwc.zzj():java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.internal.ads.zzwo.zza(java.lang.String, java.lang.Object[]):void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzwc.zzv(com.google.android.gms.internal.ads.zzwb):void
        // invoke: java.util.concurrent.BlockingQueue.put(java.lang.Object):void
        // invoke: java.lang.InterruptedException.toString():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzwo.zzc(java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: com.google.android.gms.internal.ads.zzvo.zzb():void
    }
    final zzc(com.google.android.gms.internal.ads.zzwc):boolean {
        // registers=7, insnsUnits=85, instructions=44, tries=2
        // const-string: "waiting-for-response"
        // const-string: "Request for cacheKey=%s is in flight, putting on hold."
        // const-string: "new request, sending to network %s"
        // type-ref: java.util.List
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzwp->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzwp->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzwp->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzwo->zzb:boolean
        // field-ref: com.google.android.gms.internal.ads.zzwp->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzwo->zzb:boolean
        // invoke: com.google.android.gms.internal.ads.zzwc.zzj():java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzwc.zzd(java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzwo.zzb(java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzwc.zzv(com.google.android.gms.internal.ads.zzwb):void
        // invoke: com.google.android.gms.internal.ads.zzwo.zzb(java.lang.String, java.lang.Object[]):void
    }
}
