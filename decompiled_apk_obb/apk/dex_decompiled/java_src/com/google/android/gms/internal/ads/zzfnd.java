package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
abstract class zzfnd extends com.google.android.gms.internal.ads.zzfng implements java.io.Serializable {
    private java.util.Map zza;
    private int zzb;

    protected <init>(java.util.Map):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zza:java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfng.<init>():void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.lang.IllegalArgumentException.<init>():void
    }
    static zzd(com.google.android.gms.internal.ads.zzfnd):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zza:java.util.Map
    }
    static zze(com.google.android.gms.internal.ads.zzfnd):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
    }
    static zzf(com.google.android.gms.internal.ads.zzfnd, int):int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
    }
    static zzm(com.google.android.gms.internal.ads.zzfnd, java.lang.Object):void {
        // registers=3, insnsUnits=28, instructions=15, tries=1
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Collection.size():int
        // invoke: java.util.Collection.clear():void
    }
    zza(java.util.Collection):java.util.Collection {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    zzb(java.lang.Object, java.util.Collection):java.util.Collection {
        // registers=3, insnsUnits=2, instructions=2, tries=0
    }
    abstract zzc():java.util.Collection {
    }
    public final zzg():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
    }
    public final zzh(java.lang.Object, java.lang.Object):boolean {
        // registers=5, insnsUnits=54, instructions=30, tries=0
        // const-string: "New Collection violated the Collection spec"
        // type-ref: java.util.Collection
        // type-ref: java.lang.AssertionError
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfnd.zzc():java.util.Collection
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.AssertionError.<init>(java.lang.Object):void
        // invoke: java.util.Collection.add(java.lang.Object):boolean
    }
    public final zzi():void {
        // registers=3, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.Collection
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zzb:int
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Collection.clear():void
        // invoke: java.util.Map.clear():void
    }
    final zzj(java.lang.Object, java.util.List, com.google.android.gms.internal.ads.zzfna):java.util.List {
        // registers=5, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.util.RandomAccess
        // type-ref: com.google.android.gms.internal.ads.zzfmw
        // type-ref: com.google.android.gms.internal.ads.zzfnc
        // invoke: com.google.android.gms.internal.ads.zzfmw.<init>(com.google.android.gms.internal.ads.zzfnd, java.lang.Object, java.util.List, com.google.android.gms.internal.ads.zzfna):void
        // invoke: com.google.android.gms.internal.ads.zzfnc.<init>(com.google.android.gms.internal.ads.zzfnd, java.lang.Object, java.util.List, com.google.android.gms.internal.ads.zzfna):void
    }
    zzk():java.util.Set {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    final zzl():java.util.Set {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.util.NavigableMap
        // type-ref: com.google.android.gms.internal.ads.zzfmv
        // type-ref: java.util.NavigableMap
        // type-ref: java.util.SortedMap
        // type-ref: com.google.android.gms.internal.ads.zzfmy
        // type-ref: java.util.SortedMap
        // type-ref: com.google.android.gms.internal.ads.zzfmt
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zza:java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfmv.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.NavigableMap):void
        // invoke: com.google.android.gms.internal.ads.zzfmy.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.SortedMap):void
        // invoke: com.google.android.gms.internal.ads.zzfmt.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.Map):void
    }
    final zzn():java.util.Collection {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfnf
        // invoke: com.google.android.gms.internal.ads.zzfnf.<init>(com.google.android.gms.internal.ads.zzfng):void
    }
    final zzo():java.util.Iterator {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfmn
        // invoke: com.google.android.gms.internal.ads.zzfmn.<init>(com.google.android.gms.internal.ads.zzfnd):void
    }
    zzp():java.util.Map {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    final zzq():java.util.Map {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // type-ref: java.util.NavigableMap
        // type-ref: com.google.android.gms.internal.ads.zzfmu
        // type-ref: java.util.NavigableMap
        // type-ref: java.util.SortedMap
        // type-ref: com.google.android.gms.internal.ads.zzfmx
        // type-ref: java.util.SortedMap
        // type-ref: com.google.android.gms.internal.ads.zzfmq
        // field-ref: com.google.android.gms.internal.ads.zzfnd->zza:java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfmu.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.NavigableMap):void
        // invoke: com.google.android.gms.internal.ads.zzfmx.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.SortedMap):void
        // invoke: com.google.android.gms.internal.ads.zzfmq.<init>(com.google.android.gms.internal.ads.zzfnd, java.util.Map):void
    }
}
