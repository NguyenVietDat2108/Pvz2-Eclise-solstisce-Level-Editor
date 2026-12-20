package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzvy {
    public final int zza;
    public final byte[] zzb;
    public final java.util.Map zzc;
    public final java.util.List zzd;
    public final boolean zze;

    private <init>(int, byte[], java.util.Map, java.util.List, boolean, long):void {
        // registers=8, insnsUnits=22, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzvy->zza:int
        // field-ref: com.google.android.gms.internal.ads.zzvy->zzb:byte[]
        // field-ref: com.google.android.gms.internal.ads.zzvy->zzc:java.util.Map
        // field-ref: com.google.android.gms.internal.ads.zzvy->zzd:java.util.List
        // field-ref: com.google.android.gms.internal.ads.zzvy->zze:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
    }
    public <init>(int, byte[], java.util.Map, boolean, long):void {
        // registers=15, insnsUnits=14, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzvy.zza(java.util.Map):java.util.List
        // invoke: com.google.android.gms.internal.ads.zzvy.<init>(int, byte[], java.util.Map, java.util.List, boolean, long):void
    }
    public <init>(int, byte[], boolean, long, java.util.List):void {
        // registers=15, insnsUnits=61, instructions=35, tries=0
        // type-ref: java.util.TreeMap
        // type-ref: com.google.android.gms.internal.ads.zzvu
        // field-ref: java.lang.String->CASE_INSENSITIVE_ORDER:java.util.Comparator
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.Collections.emptyMap():java.util.Map
        // invoke: java.util.TreeMap.<init>(java.util.Comparator):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzvu.zza():java.lang.String
        // invoke: com.google.android.gms.internal.ads.zzvu.zzb():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzvy.<init>(int, byte[], java.util.Map, java.util.List, boolean, long):void
    }
    public <init>(byte[], java.util.Map):void {
        // registers=11, insnsUnits=16, instructions=10, tries=0
        // invoke: com.google.android.gms.internal.ads.zzvy.zza(java.util.Map):java.util.List
        // invoke: com.google.android.gms.internal.ads.zzvy.<init>(int, byte[], java.util.Map, java.util.List, boolean, long):void
    }
    private static zza(java.util.Map):java.util.List {
        // registers=5, insnsUnits=66, instructions=34, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Map$Entry
        // type-ref: com.google.android.gms.internal.ads.zzvu
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: java.util.Map.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzvu.<init>(java.lang.String, java.lang.String):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
