package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzlw extends java.util.AbstractSet {
    final com.google.android.gms.internal.measurement.zzlx zza;

    <init>(com.google.android.gms.internal.measurement.zzlx, com.google.android.gms.internal.measurement.zzlq):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlw->zza:com.google.android.gms.internal.measurement.zzlx
        // invoke: java.util.AbstractSet.<init>():void
    }
    public final add(java.lang.Object):boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Comparable
        // field-ref: com.google.android.gms.internal.measurement.zzlw->zza:com.google.android.gms.internal.measurement.zzlx
        // invoke: com.google.android.gms.internal.measurement.zzlw.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlx.zze(java.lang.Comparable, java.lang.Object):java.lang.Object
    }
    public final clear():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlw->zza:com.google.android.gms.internal.measurement.zzlx
        // invoke: com.google.android.gms.internal.measurement.zzlx.clear():void
    }
    public final contains(java.lang.Object):boolean {
        // registers=5, insnsUnits=32, instructions=19, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.measurement.zzlw->zza:com.google.android.gms.internal.measurement.zzlx
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlx.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final iterator():java.util.Iterator {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzlv
        // field-ref: com.google.android.gms.internal.measurement.zzlw->zza:com.google.android.gms.internal.measurement.zzlx
        // invoke: com.google.android.gms.internal.measurement.zzlv.<init>(com.google.android.gms.internal.measurement.zzlx, com.google.android.gms.internal.measurement.zzlq):void
    }
    public final remove(java.lang.Object):boolean {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // type-ref: java.util.Map$Entry
        // field-ref: com.google.android.gms.internal.measurement.zzlw->zza:com.google.android.gms.internal.measurement.zzlx
        // invoke: com.google.android.gms.internal.measurement.zzlw.contains(java.lang.Object):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.google.android.gms.internal.measurement.zzlx.remove(java.lang.Object):java.lang.Object
    }
    public final size():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzlw->zza:com.google.android.gms.internal.measurement.zzlx
        // invoke: com.google.android.gms.internal.measurement.zzlx.size():int
    }
}
