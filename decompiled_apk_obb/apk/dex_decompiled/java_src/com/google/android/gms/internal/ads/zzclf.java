package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzclf {
    private final java.util.ArrayList zza;
    private long zzb;

    <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzclf->zza:java.util.ArrayList
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    final zza():long {
        // registers=7, insnsUnits=93, instructions=49, tries=1
        // const-string: "content-length"
        // type-ref: com.google.android.gms.internal.ads.zzaud
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzclf->zza:java.util.ArrayList
        // field-ref: com.google.android.gms.internal.ads.zzclf->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzclf->zzb:long
        // field-ref: com.google.android.gms.internal.ads.zzclf->zzb:long
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzaud.zze():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Math.max(long, long):long
        // invoke: java.util.Iterator.remove():void
    }
    final zzb(com.google.android.gms.internal.ads.zzaud):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzclf->zza:java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
}
