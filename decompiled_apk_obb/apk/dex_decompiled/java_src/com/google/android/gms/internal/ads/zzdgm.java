package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public class zzdgm {
    protected final java.util.Map zza;

    protected <init>(java.util.Set):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.google.android.gms.internal.ads.zzdgm->zza:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzdgm.zzj(java.util.Set):void
    }
    public final zzh(com.google.android.gms.internal.ads.zzdih):void {
        // registers=3, insnsUnits=13, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzdih->zza:java.lang.Object
        // field-ref: com.google.android.gms.internal.ads.zzdih->zzb:java.util.concurrent.Executor
        // invoke: com.google.android.gms.internal.ads.zzdgm.zzi(java.lang.Object, java.util.concurrent.Executor):void
    }
    public final zzi(java.lang.Object, java.util.concurrent.Executor):void {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzdgm->zza:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public final zzj(java.util.Set):void {
        // registers=3, insnsUnits=28, instructions=18, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzdih
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzdgm.zzh(com.google.android.gms.internal.ads.zzdih):void
    }
    protected final zzk(com.google.android.gms.internal.ads.zzdgl):void {
        // registers=6, insnsUnits=49, instructions=28, tries=1
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.concurrent.Executor
        // type-ref: com.google.android.gms.internal.ads.zzdgk
        // field-ref: com.google.android.gms.internal.ads.zzdgm->zza:java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzdgk.<init>(com.google.android.gms.internal.ads.zzdgl, java.lang.Object):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
