package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
final class zzas implements java.util.Iterator {
    final com.google.android.gms.internal.measurement.zzat zza;
    private int zzb;

    <init>(com.google.android.gms.internal.measurement.zzat):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzas->zza:com.google.android.gms.internal.measurement.zzat
        // field-ref: com.google.android.gms.internal.measurement.zzas->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    public final hasNext():boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzas->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzas->zza:com.google.android.gms.internal.measurement.zzat
        // invoke: com.google.android.gms.internal.measurement.zzat.zzb(com.google.android.gms.internal.measurement.zzat):java.lang.String
        // invoke: java.lang.String.length():int
    }
    public final next():java.lang.Object {
        // registers=5, insnsUnits=46, instructions=23, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzat
        // type-ref: java.util.NoSuchElementException
        // field-ref: com.google.android.gms.internal.measurement.zzas->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzas->zza:com.google.android.gms.internal.measurement.zzat
        // field-ref: com.google.android.gms.internal.measurement.zzas->zza:com.google.android.gms.internal.measurement.zzat
        // field-ref: com.google.android.gms.internal.measurement.zzas->zzb:int
        // field-ref: com.google.android.gms.internal.measurement.zzas->zzb:int
        // invoke: com.google.android.gms.internal.measurement.zzat.zzb(com.google.android.gms.internal.measurement.zzat):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: com.google.android.gms.internal.measurement.zzat.zzb(com.google.android.gms.internal.measurement.zzat):java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.valueOf(char):java.lang.String
        // invoke: com.google.android.gms.internal.measurement.zzat.<init>(java.lang.String):void
        // invoke: java.util.NoSuchElementException.<init>():void
    }
}
