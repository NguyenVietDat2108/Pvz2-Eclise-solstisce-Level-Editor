package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
final class zzad implements java.util.Iterator {
    final com.google.android.gms.internal.measurement.zzae zza;
    private int zzb;

    <init>(com.google.android.gms.internal.measurement.zzae):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzad->zza:com.google.android.gms.internal.measurement.zzae
        // field-ref: com.google.android.gms.internal.measurement.zzad->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzad->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzad->zza:com.google.android.gms.internal.measurement.zzae
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
    }
    public final next():java.lang.Object {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "Out of bounds index: "
        // type-ref: java.util.NoSuchElementException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.measurement.zzad->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzad->zza:com.google.android.gms.internal.measurement.zzae
        // field-ref: com.google.android.gms.internal.measurement.zzad->zza:com.google.android.gms.internal.measurement.zzae
        // field-ref: com.google.android.gms.internal.measurement.zzad->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzad->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzad->zzb:int
        // invoke: com.google.android.gms.internal.measurement.zzae.zzc():int
        // invoke: com.google.android.gms.internal.measurement.zzae.zze(int):com.google.android.gms.internal.measurement.zzap
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.NoSuchElementException.<init>(java.lang.String):void
    }
}
