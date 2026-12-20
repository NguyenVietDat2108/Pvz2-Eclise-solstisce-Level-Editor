package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzfmv extends com.google.android.gms.internal.ads.zzfmy implements java.util.NavigableSet {
    final com.google.android.gms.internal.ads.zzfnd zzb;

    <init>(com.google.android.gms.internal.ads.zzfnd, java.util.NavigableMap):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfmv->zzb:com.google.android.gms.internal.ads.zzfnd
        // invoke: com.google.android.gms.internal.ads.zzfmy.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.SortedMap):void
    }
    public final ceiling(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.util.SortedMap
        // type-ref: java.util.NavigableMap
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.NavigableMap.ceilingKey(java.lang.Object):java.lang.Object
    }
    public final descendingIterator():java.util.Iterator {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfmv.descendingSet():java.util.NavigableSet
        // invoke: java.util.NavigableSet.iterator():java.util.Iterator
    }
    public final descendingSet():java.util.NavigableSet {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmv
        // type-ref: java.util.SortedMap
        // type-ref: java.util.NavigableMap
        // field-ref: com.google.android.gms.internal.ads.zzfmv->zzb:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.NavigableMap.descendingMap():java.util.NavigableMap
        // invoke: com.google.android.gms.internal.ads.zzfmv.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.NavigableMap):void
    }
    public final floor(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.util.SortedMap
        // type-ref: java.util.NavigableMap
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.NavigableMap.floorKey(java.lang.Object):java.lang.Object
    }
    public final headSet(java.lang.Object, boolean):java.util.NavigableSet {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmv
        // type-ref: java.util.SortedMap
        // type-ref: java.util.NavigableMap
        // field-ref: com.google.android.gms.internal.ads.zzfmv->zzb:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.NavigableMap.headMap(java.lang.Object, boolean):java.util.NavigableMap
        // invoke: com.google.android.gms.internal.ads.zzfmv.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.NavigableMap):void
    }
    public final headSet(java.lang.Object):java.util.SortedSet {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfmv.headSet(java.lang.Object, boolean):java.util.NavigableSet
    }
    public final higher(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.util.SortedMap
        // type-ref: java.util.NavigableMap
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.NavigableMap.higherKey(java.lang.Object):java.lang.Object
    }
    public final lower(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.util.SortedMap
        // type-ref: java.util.NavigableMap
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.NavigableMap.lowerKey(java.lang.Object):java.lang.Object
    }
    public final pollFirst():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfpf.iterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfox.zza(java.util.Iterator):java.lang.Object
    }
    public final pollLast():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfmv.descendingIterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfox.zza(java.util.Iterator):java.lang.Object
    }
    public final subSet(java.lang.Object, boolean, java.lang.Object, boolean):java.util.NavigableSet {
        // registers=8, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmv
        // type-ref: java.util.SortedMap
        // type-ref: java.util.NavigableMap
        // field-ref: com.google.android.gms.internal.ads.zzfmv->zzb:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.NavigableMap.subMap(java.lang.Object, boolean, java.lang.Object, boolean):java.util.NavigableMap
        // invoke: com.google.android.gms.internal.ads.zzfmv.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.NavigableMap):void
    }
    public final subSet(java.lang.Object, java.lang.Object):java.util.SortedSet {
        // registers=5, insnsUnits=7, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfmv.subSet(java.lang.Object, boolean, java.lang.Object, boolean):java.util.NavigableSet
    }
    public final tailSet(java.lang.Object, boolean):java.util.NavigableSet {
        // registers=6, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmv
        // type-ref: java.util.SortedMap
        // type-ref: java.util.NavigableMap
        // field-ref: com.google.android.gms.internal.ads.zzfmv->zzb:com.google.android.gms.internal.ads.zzfnd
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
        // invoke: java.util.NavigableMap.tailMap(java.lang.Object, boolean):java.util.NavigableMap
        // invoke: com.google.android.gms.internal.ads.zzfmv.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.NavigableMap):void
    }
    public final tailSet(java.lang.Object):java.util.SortedSet {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfmv.tailSet(java.lang.Object, boolean):java.util.NavigableSet
    }
    final zza():java.util.SortedMap {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.SortedMap
        // type-ref: java.util.NavigableMap
        // field-ref: com.google.android.gms.internal.ads.zzfpf->zzd:java.util.Map
    }
}
