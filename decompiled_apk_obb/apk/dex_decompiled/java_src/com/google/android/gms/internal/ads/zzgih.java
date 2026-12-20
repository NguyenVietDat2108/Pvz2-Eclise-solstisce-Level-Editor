package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzgih implements java.util.Iterator {
    final com.google.android.gms.internal.ads.zzgik zza;
    private int zzb;
    private boolean zzc;
    private java.util.Iterator zzd;

    <init>(com.google.android.gms.internal.ads.zzgik, com.google.android.gms.internal.ads.zzgij):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgih->zza:com.google.android.gms.internal.ads.zzgik
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    private final zza():java.util.Iterator {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzd:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzgih->zza:com.google.android.gms.internal.ads.zzgik
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzd:java.util.Iterator
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzd:java.util.Iterator
        // invoke: com.google.android.gms.internal.ads.zzgik.zzc(com.google.android.gms.internal.ads.zzgik):java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=5, insnsUnits=43, instructions=25, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzgih->zza:com.google.android.gms.internal.ads.zzgik
        // field-ref: com.google.android.gms.internal.ads.zzgih->zza:com.google.android.gms.internal.ads.zzgik
        // invoke: com.google.android.gms.internal.ads.zzgik.zzb(com.google.android.gms.internal.ads.zzgik):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.ads.zzgik.zzc(com.google.android.gms.internal.ads.zzgik):java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.ads.zzgih.zza():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=3, insnsUnits=46, instructions=25, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzgih->zza:com.google.android.gms.internal.ads.zzgik
        // field-ref: com.google.android.gms.internal.ads.zzgih->zza:com.google.android.gms.internal.ads.zzgik
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzb:int
        // invoke: com.google.android.gms.internal.ads.zzgik.zzb(com.google.android.gms.internal.ads.zzgik):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.ads.zzgik.zzb(com.google.android.gms.internal.ads.zzgik):java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgih.zza():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final remove():void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // const-string: "remove() was called before next()"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzc:boolean
        // field-ref: com.google.android.gms.internal.ads.zzgih->zza:com.google.android.gms.internal.ads.zzgik
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzgih->zza:com.google.android.gms.internal.ads.zzgik
        // field-ref: com.google.android.gms.internal.ads.zzgih->zza:com.google.android.gms.internal.ads.zzgik
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzb:int
        // field-ref: com.google.android.gms.internal.ads.zzgih->zzb:int
        // invoke: com.google.android.gms.internal.ads.zzgik.zzj(com.google.android.gms.internal.ads.zzgik):void
        // invoke: com.google.android.gms.internal.ads.zzgik.zzb(com.google.android.gms.internal.ads.zzgik):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.ads.zzgik.zzi(com.google.android.gms.internal.ads.zzgik, int):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzgih.zza():java.util.Iterator
        // invoke: java.util.Iterator.remove():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
