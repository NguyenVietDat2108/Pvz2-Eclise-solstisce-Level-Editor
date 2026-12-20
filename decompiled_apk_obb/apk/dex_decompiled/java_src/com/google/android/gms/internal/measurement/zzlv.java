package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzlv implements java.util.Iterator {
    final com.google.android.gms.internal.measurement.zzlx zza;
    private int zzb;
    private boolean zzc;
    private java.util.Iterator zzd;

    <init>(com.google.android.gms.internal.measurement.zzlx, com.google.android.gms.internal.measurement.zzlq):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    private final zza():java.util.Iterator {
        // registers=2, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzd:java.util.Iterator
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzd:java.util.Iterator
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzd:java.util.Iterator
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzh(com.google.android.gms.internal.measurement.zzlx):java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=5, insnsUnits=43, instructions=25, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zza:com.google.android.gms.internal.measurement.zzlx
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzf(com.google.android.gms.internal.measurement.zzlx):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzh(com.google.android.gms.internal.measurement.zzlx):java.util.Map
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.google.android.gms.internal.measurement.zzlv.zza():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=3, insnsUnits=46, instructions=25, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzc:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzb:int
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzf(com.google.android.gms.internal.measurement.zzlx):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzf(com.google.android.gms.internal.measurement.zzlx):java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlv.zza():java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final remove():void {
        // registers=4, insnsUnits=54, instructions=27, tries=0
        // const-string: "remove() was called before next()"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzc:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzc:boolean
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zza:com.google.android.gms.internal.measurement.zzlx
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzlv->zzb:int
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzi(com.google.android.gms.internal.measurement.zzlx):void
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzf(com.google.android.gms.internal.measurement.zzlx):java.util.List
        // invoke: java.util.List.size():int
        // invoke: com.google.android.gms.internal.measurement.zzlx.zzd(com.google.android.gms.internal.measurement.zzlx, int):java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlv.zza():java.util.Iterator
        // invoke: java.util.Iterator.remove():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
