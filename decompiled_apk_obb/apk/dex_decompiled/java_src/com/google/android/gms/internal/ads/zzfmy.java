package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
class zzfmy extends com.google.android.gms.internal.ads.zzfmt implements java.util.SortedSet {
    final com.google.android.gms.internal.ads.zzfnd zzc;

    <init>(com.google.android.gms.internal.ads.zzfnd, java.util.SortedMap):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmy->zzc:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfmt.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.Map):void
    }
    public final comparator():java.util.Comparator {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfmy.zza():java.util.SortedMap
        // invoke: java.util.SortedMap.comparator():java.util.Comparator
    }
    public final first():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfmy.zza():java.util.SortedMap
        // invoke: java.util.SortedMap.firstKey():java.lang.Object
    }
    public headSet(java.lang.Object):java.util.SortedSet {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmy
        // field-ref: com.google.android.gms.internal.ads.zzfmy->zzc:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfmy.zza():java.util.SortedMap
        // invoke: java.util.SortedMap.headMap(java.lang.Object):java.util.SortedMap
        // invoke: com.google.android.gms.internal.ads.zzfmy.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.SortedMap):void
    }
    public final last():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfmy.zza():java.util.SortedMap
        // invoke: java.util.SortedMap.lastKey():java.lang.Object
    }
    public subSet(java.lang.Object, java.lang.Object):java.util.SortedSet {
        // registers=6, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmy
        // field-ref: com.google.android.gms.internal.ads.zzfmy->zzc:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfmy.zza():java.util.SortedMap
        // invoke: java.util.SortedMap.subMap(java.lang.Object, java.lang.Object):java.util.SortedMap
        // invoke: com.google.android.gms.internal.ads.zzfmy.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.SortedMap):void
    }
    public tailSet(java.lang.Object):java.util.SortedSet {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmy
        // field-ref: com.google.android.gms.internal.ads.zzfmy->zzc:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfmy.zza():java.util.SortedMap
        // invoke: java.util.SortedMap.tailMap(java.lang.Object):java.util.SortedMap
        // invoke: com.google.android.gms.internal.ads.zzfmy.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.SortedMap):void
    }
    zza():java.util.SortedMap {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // type-ref: java.util.SortedMap
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
    }
}
