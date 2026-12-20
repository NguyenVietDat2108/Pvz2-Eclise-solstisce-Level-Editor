package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzejz {
    private final java.util.concurrent.ConcurrentHashMap zza;
    private final com.google.android.gms.internal.ads.zzdtf zzb;

    public <init>(com.google.android.gms.internal.ads.zzdtf):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.internal.ads.zzejz->zza:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.internal.ads.zzejz->zzb:com.google.android.gms.internal.ads.zzdtf
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public final zza(java.lang.String):void {
        // registers=4, insnsUnits=19, instructions=10, tries=1
        // const-string: "Couldn't create RTB adapter : "
        // field-ref: com.google.android.gms.internal.ads.zzejz->zzb:com.google.android.gms.internal.ads.zzdtf
        // field-ref: com.google.android.gms.internal.ads.zzejz->zza:java.util.concurrent.ConcurrentHashMap
        // invoke: com.google.android.gms.internal.ads.zzdtf.zzc(java.lang.String):com.google.android.gms.internal.ads.zzbxn
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.internal.util.zze.zzg(java.lang.String, java.lang.Throwable):void
    }
    public final zzb(java.lang.String):com.google.android.gms.internal.ads.zzbxn {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzbxn
        // field-ref: com.google.android.gms.internal.ads.zzejz->zza:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.internal.ads.zzejz->zza:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
}
