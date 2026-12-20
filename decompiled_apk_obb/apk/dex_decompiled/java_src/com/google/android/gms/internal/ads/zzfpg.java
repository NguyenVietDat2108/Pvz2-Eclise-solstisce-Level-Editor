package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzfpg extends java.util.AbstractCollection {
    final java.util.Map zza;

    <init>(java.util.Map):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // invoke: java.util.AbstractCollection.<init>():void
    }
    public final clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // invoke: java.util.Map.clear():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // invoke: java.util.Map.containsValue(java.lang.Object):boolean
    }
    public final isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public final iterator():java.util.Iterator {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfpd
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfpd.<init>(java.util.Iterator):void
    }
    public final remove(java.lang.Object):boolean {
        // registers=5, insnsUnits=50, instructions=27, tries=1
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // invoke: java.util.AbstractCollection.remove(java.lang.Object):boolean
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzflt.zza(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
    public final removeAll(java.util.Collection):boolean {
        // registers=6, insnsUnits=64, instructions=32, tries=1
        // type-ref: java.util.HashSet
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.AbstractCollection.removeAll(java.util.Collection):boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.removeAll(java.util.Collection):boolean
    }
    public final retainAll(java.util.Collection):boolean {
        // registers=6, insnsUnits=64, instructions=32, tries=1
        // type-ref: java.util.HashSet
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: java.util.AbstractCollection.retainAll(java.util.Collection):boolean
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.retainAll(java.util.Collection):boolean
    }
    public final size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfpg->zza:java.util.Map
        // invoke: java.util.Map.size():int
    }
}
