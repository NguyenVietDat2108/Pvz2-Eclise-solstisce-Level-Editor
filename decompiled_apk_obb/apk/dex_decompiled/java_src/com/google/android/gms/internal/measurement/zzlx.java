package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
class zzlx extends java.util.AbstractMap {
    private final int zza;
    private java.util.List zzb;
    private java.util.Map zzc;
    private boolean zzd;
    private com.google.android.gms.internal.measurement.zzlw zze;
    private java.util.Map zzf;

    <init>(int, com.google.android.gms.internal.measurement.zzlq):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zza:int
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzf:java.util.Map
        // invoke: java.util.AbstractMap.<init>():void
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.emptyMap():java.util.Map
    }
    static zzd(com.google.android.gms.internal.measurement.zzlx, int):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzl(int):java.lang.Object
    }
    static zzf(com.google.android.gms.internal.measurement.zzlx):java.util.List {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
    }
    static zzh(com.google.android.gms.internal.measurement.zzlx):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
    }
    static zzi(com.google.android.gms.internal.measurement.zzlx):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzn():void
    }
    private final zzk(java.lang.Comparable):int {
        // registers=6, insnsUnits=76, instructions=44, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.zza():java.lang.Comparable
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.zza():java.lang.Comparable
        // invoke: java.lang.Comparable.compareTo(java.lang.Object):int
    }
    private final zzl(int):java.lang.Object {
        // registers=7, insnsUnits=65, instructions=31, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Comparable
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzn():void
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.getValue():java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzm():java.util.SortedMap
        // invoke: java.util.SortedMap.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.<init>(com.google.android.gms.internal.measurement.zzlx, java.lang.Comparable, java.lang.Object):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Iterator.remove():void
    }
    private final zzm():java.util.SortedMap {
        // registers=2, insnsUnits=37, instructions=18, tries=0
        // type-ref: java.util.TreeMap
        // type-ref: java.util.TreeMap
        // type-ref: java.util.TreeMap
        // type-ref: java.util.SortedMap
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzf:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzn():void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.TreeMap.<init>():void
        // invoke: java.util.TreeMap.descendingMap():java.util.NavigableMap
    }
    private final zzn():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzd:boolean
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
    public final clear():void {
        // registers=2, insnsUnits=30, instructions=14, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzn():void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.clear():void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.clear():void
    }
    public final containsKey(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=13, tries=0
        // type-ref: java.lang.Comparable
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzk(java.lang.Comparable):int
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public final entrySet():java.util.Set {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlw
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zze:com.google.android.gms.internal.measurement.zzlw
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zze:com.google.android.gms.internal.measurement.zzlw
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zze:com.google.android.gms.internal.measurement.zzlw
        // invoke: com.google.android.gms.internal.measurement.zzlw.<init>(com.google.android.gms.internal.measurement.zzlx, com.google.android.gms.internal.measurement.zzlq):void
    }
    public final equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=83, instructions=47, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlx
        // type-ref: com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // invoke: java.util.AbstractMap.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzlx.size():int
        // invoke: com.google.android.gms.internal.measurement.zzlx.size():int
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzb():int
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzb():int
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzg(int):java.util.Map$Entry
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzg(int):java.util.Map$Entry
        // invoke: java.util.Map$Entry.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.measurement.zzlx.entrySet():java.util.Set
        // invoke: com.google.android.gms.internal.measurement.zzlx.entrySet():java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
    }
    public final get(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.lang.Comparable
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzk(java.lang.Comparable):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.getValue():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public final hashCode():int {
        // registers=5, insnsUnits=40, instructions=23, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzb():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.hashCode():int
        // invoke: java.util.Map.size():int
        // invoke: java.util.Map.hashCode():int
    }
    public final put(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Comparable
        // invoke: com.google.android.gms.internal.measurement.zzlx.zze(java.lang.Comparable, java.lang.Object):java.lang.Object
    }
    public final remove(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // type-ref: java.lang.Comparable
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzn():void
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzk(java.lang.Comparable):int
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzl(int):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final size():int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // invoke: java.util.List.size():int
        // invoke: java.util.Map.size():int
    }
    public zza():void {
        // registers=2, insnsUnits=50, instructions=27, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzd:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzf:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzf:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzf:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzd:boolean
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.Collections.unmodifiableMap(java.util.Map):java.util.Map
    }
    public final zzb():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // invoke: java.util.List.size():int
    }
    public final zzc():java.lang.Iterable {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzc:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.measurement.zzlt.zza():java.lang.Iterable
        // invoke: java.util.Map.entrySet():java.util.Set
    }
    public final zze(java.lang.Comparable, java.lang.Object):java.lang.Object {
        // registers=7, insnsUnits=111, instructions=55, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // type-ref: com.google.android.gms.internal.measurement.zzlu
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zza:int
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zza:int
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zza:int
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzn():void
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzk(java.lang.Comparable):int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.setValue(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzn():void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzm():java.util.SortedMap
        // invoke: java.util.SortedMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzm():java.util.SortedMap
        // invoke: com.google.android.gms.internal.measurement.zzlu.zza():java.lang.Comparable
        // invoke: com.google.android.gms.internal.measurement.zzlu.getValue():java.lang.Object
        // invoke: java.util.SortedMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlu.<init>(com.google.android.gms.internal.measurement.zzlx, java.lang.Comparable, java.lang.Object):void
        // invoke: java.util.List.add(int, java.lang.Object):void
    }
    public final zzg(int):java.util.Map$Entry {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzb:java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final zzj():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlx->zzd:boolean
    }
}
