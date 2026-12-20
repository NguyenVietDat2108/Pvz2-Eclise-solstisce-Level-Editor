package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-base@@20.0.0 from classes2.dex
final class zzmf implements java.util.Iterator {
    final java.util.Iterator zza;
    final com.google.android.gms.internal.measurement.zzmg zzb;

    <init>(com.google.android.gms.internal.measurement.zzmg):void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzmf->zzb:com.google.android.gms.internal.measurement.zzmg
        // field-ref: com.google.android.gms.internal.measurement.zzmf->zza:java.util.Iterator
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.internal.measurement.zzmg.zza(com.google.android.gms.internal.measurement.zzmg):com.google.android.gms.internal.measurement.zzkm
        // invoke: com.google.android.gms.internal.measurement.zzkm.iterator():java.util.Iterator
    }
    public final hasNext():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzmf->zza:java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
    }
    public final next():java.lang.Object {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.internal.measurement.zzmf->zza:java.util.Iterator
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    public final remove():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
