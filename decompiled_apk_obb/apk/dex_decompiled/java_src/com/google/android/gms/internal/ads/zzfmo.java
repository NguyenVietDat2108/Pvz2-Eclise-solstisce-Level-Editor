package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzfmo extends com.google.android.gms.internal.ads.zzfpe {
    final com.google.android.gms.internal.ads.zzfmq zza;

    <init>(com.google.android.gms.internal.ads.zzfmq):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmo->zza:com.google.android.gms.internal.ads.zzfmq
        // invoke: com.google.android.gms.internal.ads.zzfpe.<init>():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=18, instructions=10, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfmo->zza:com.google.android.gms.internal.ads.zzfmq
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zza:java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
    }
    public final iterator():java.util.Iterator {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmp
        // field-ref: com.google.android.gms.internal.ads.zzfmo->zza:com.google.android.gms.internal.ads.zzfmq
        // invoke: com.google.android.gms.internal.ads.zzfmp.<init>(com.google.android.gms.internal.ads.zzfmq):void
    }
    public final remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=26, instructions=14, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzfmo->zza:com.google.android.gms.internal.ads.zzfmq
        // field-ref: com.google.android.gms.internal.ads.zzfmq->zzb:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfpe.contains(java.lang.Object):boolean
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzm(com.google.android.gms.internal.ads.zzfnd, java.lang.Object):void
    }
    final zza():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmo->zza:com.google.android.gms.internal.ads.zzfmq
    }
}
