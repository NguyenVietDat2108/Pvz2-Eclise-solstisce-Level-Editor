package com.google.android.gms.ads.nonagon.signalgeneration;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public final class zzb {
    private final int zza;
    private final long zzb;
    private final java.util.Map zzc;

    public <init>():void {
        // registers=3, insnsUnits=51, instructions=25, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: com.google.android.gms.ads.nonagon.signalgeneration.zza
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfj:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzbjl->zzfk:com.google.android.gms.internal.ads.zzbjd
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zzb:long
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zzc:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.android.gms.internal.ads.zzbet.zzc():com.google.android.gms.internal.ads.zzbjj
        // invoke: com.google.android.gms.internal.ads.zzbjj.zzc(com.google.android.gms.internal.ads.zzbjd):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zza.<init>(com.google.android.gms.ads.nonagon.signalgeneration.zzb):void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
    }
    static zza(com.google.android.gms.ads.nonagon.signalgeneration.zzb):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zza:int
    }
    private final zze():void {
        // registers=9, insnsUnits=68, instructions=35, tries=1
        // const-string: "QueryJsonMap.removeExpiredEntries"
        // type-ref: java.util.Map$Entry
        // type-ref: android.util.Pair
        // type-ref: java.lang.Long
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zzc:java.util.Map
        // field-ref: android.util.Pair->first:java.lang.Object
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zzb:long
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzk(java.lang.Throwable, java.lang.String):void
    }
    public final zzb(java.lang.String, java.lang.String):void {
        // registers=7, insnsUnits=31, instructions=17, tries=1
        // type-ref: android.util.Pair
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zzc:java.util.Map
        // invoke: com.google.android.gms.ads.internal.zzt.zzj():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.nonagon.signalgeneration.zzb.zze():void
    }
    public final zzc(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=28, instructions=18, tries=1
        // type-ref: android.util.Pair
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zzc:java.util.Map
        // field-ref: android.util.Pair->second:java.lang.Object
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zzc:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final zzd(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.google.android.gms.ads.nonagon.signalgeneration.zzb->zzc:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
}
