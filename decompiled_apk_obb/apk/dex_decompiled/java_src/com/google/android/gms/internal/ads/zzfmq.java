package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
class zzfmq extends com.google.android.gms.internal.ads.zzfph {
    final java.util.Map zza;
    final com.google.android.gms.internal.ads.zzfnd zzb;

    <init>(com.google.android.gms.internal.ads.zzfnd, java.util.Map):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfph.<init>():void
    }
    public final clear():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmp
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzd(com.google.android.gms.internal.ads.zzfnd):java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzi():void
        // invoke: com.google.android.gms.internal.ads.zzfmp.<init>(com.google.android.gms.internal.ads.zzfmq):void
        // invoke: com.google.android.gms.internal.ads.zzfox.zzb(java.util.Iterator):void
    }
    public final containsKey(java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public final equals(java.lang.Object):boolean {
        // registers=3, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // invoke: java.util.Map.equals(java.lang.Object):boolean
    }
    public final get(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfpi.zza(java.util.Map, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzb(java.lang.Object, java.util.Collection):java.util.Collection
    }
    public final hashCode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // invoke: java.util.Map.hashCode():int
    }
    public keySet():java.util.Set {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfng.zzs():java.util.Set
    }
    public final remove(java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=39, instructions=20, tries=0
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzc():java.util.Collection
        // invoke: java.util.Collection.addAll(java.util.Collection):boolean
        // invoke: com.google.android.gms.internal.ads.zzfnd.zze(com.google.android.gms.internal.ads.zzfnd):int
        // invoke: java.util.Collection.size():int
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzf(com.google.android.gms.internal.ads.zzfnd, int):int
        // invoke: java.util.Collection.clear():void
    }
    public final size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // invoke: java.util.Map.size():int
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // invoke: java.lang.Object.toString():java.lang.String
    }
    protected final zza():java.util.Set {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmo
        // invoke: com.google.android.gms.internal.ads.zzfmo.<init>(com.google.android.gms.internal.ads.zzfmq):void
    }
    final zzb(java.util.Map$Entry):java.util.Map$Entry {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // type-ref: java.util.Collection
        // type-ref: com.google.android.gms.internal.ads.zzfof
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzb(java.lang.Object, java.util.Collection):java.util.Collection
        // invoke: com.google.android.gms.internal.ads.zzfof.<init>(java.lang.Object, java.lang.Object):void
    }
}
