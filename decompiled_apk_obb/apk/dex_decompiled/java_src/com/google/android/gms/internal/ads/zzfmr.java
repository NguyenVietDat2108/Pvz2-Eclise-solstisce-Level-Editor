package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
class zzfmr implements java.util.Iterator {
    final java.util.Iterator zza;
    java.lang.Object zzb;
    java.util.Collection zzc;
    java.util.Iterator zzd;
    final com.google.android.gms.internal.ads.zzfnd zze;

    <init>(com.google.android.gms.internal.ads.zzfnd):void {
        // registers=2, insnsUnits=29, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zze:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzc:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfow->zza:com.google.android.gms.internal.ads.zzfow
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzd:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzd(com.google.android.gms.internal.ads.zzfnd):java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzd:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=3, insnsUnits=43, instructions=22, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzd:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzb:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzc:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzd:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzd:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final remove():void {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzd:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zzc:java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zza:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzfmr->zze:com.google.android.gms.internal.ads.zzfnd
        // invoke: java.util.Iterator.remove():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Collection.isEmpty():boolean
        // invoke: java.util.Iterator.remove():void
        // invoke: com.google.android.gms.internal.ads.zzfnd.zze(com.google.android.gms.internal.ads.zzfnd):int
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzf(com.google.android.gms.internal.ads.zzfnd, int):int
    }
}
