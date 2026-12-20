package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzfmp implements java.util.Iterator {
    final java.util.Iterator zza;
    java.util.Collection zzb;
    final com.google.android.gms.internal.ads.zzfmq zzc;

    <init>(com.google.android.gms.internal.ads.zzfmq):void {
        // registers=2, insnsUnits=18, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zzc:com.google.android.gms.internal.ads.zzfmq
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zza:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zza:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zzc:com.google.android.gms.internal.ads.zzfmq
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfmq.zzb(java.util.Map$Entry):java.util.Map$Entry
    }
    public final remove():void {
        // registers=4, insnsUnits=44, instructions=23, tries=0
        // const-string: "no calls to next() since the last call to remove()"
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zzc:com.google.android.gms.internal.ads.zzfmq
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zzb:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmp->zzb:java.util.Collection
        // invoke: com.google.android.gms.internal.ads.zzflx.zzb(boolean, java.lang.Object):void
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.internal.ads.zzfnd.zze(com.google.android.gms.internal.ads.zzfnd):int
        // invoke: java.util.Collection.size():int
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzf(com.google.android.gms.internal.ads.zzfnd, int):int
        // invoke: java.util.Collection.clear():void
    }
}
