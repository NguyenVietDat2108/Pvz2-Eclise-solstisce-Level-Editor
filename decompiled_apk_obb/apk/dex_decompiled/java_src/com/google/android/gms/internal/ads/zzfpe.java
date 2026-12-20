package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
abstract class zzfpe extends com.google.android.gms.internal.ads.zzfqg {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfqg.<init>():void
    }
    public final clear():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfpe.zza():java.util.Map
        // invoke: java.util.Map.clear():void
    }
    public contains(java.lang.Object):boolean {
        // registers=6, insnsUnits=46, instructions=26, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfpe.zza():java.util.Map
        // invoke: com.google.android.gms.internal.ads.zzfpi.zza(java.util.Map, java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzflt.zza(java.lang.Object, java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfpe.zza():java.util.Map
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
    }
    public final isEmpty():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfpe.zza():java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
    }
    public remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: com.google.android.gms.internal.ads.zzfpe.contains(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfpe.zza():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Set.remove(java.lang.Object):boolean
    }
    public final removeAll(java.util.Collection):boolean {
        // registers=2, insnsUnits=17, instructions=9, tries=1
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfqh.zzc(java.util.Set, java.util.Collection):boolean
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzfqh.zzb(java.util.Set, java.util.Iterator):boolean
    }
    public final retainAll(java.util.Collection):boolean {
        // registers=5, insnsUnits=91, instructions=48, tries=1
        // const-string: "expectedSize"
        // type-ref: java.util.HashSet
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // invoke: java.util.Objects.requireNonNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfqg.retainAll(java.util.Collection):boolean
        // invoke: java.util.Collection.size():int
        // invoke: com.google.android.gms.internal.ads.zzfni.zzb(int, java.lang.String):int
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfpe.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfpe.zza():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.retainAll(java.util.Collection):boolean
    }
    public final size():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfpe.zza():java.util.Map
        // invoke: java.util.Map.size():int
    }
    abstract zza():java.util.Map {
    }
}
