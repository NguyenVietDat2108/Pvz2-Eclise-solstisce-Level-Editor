package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzew {
    final com.google.android.gms.measurement.internal.zzfa zza;
    private final java.lang.String zzb;
    private final long zzc;
    private boolean zzd;
    private long zze;

    public <init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzew->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzew->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzew->zzc:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
    }
    public final zza():long {
        // registers=5, insnsUnits=26, instructions=14, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzew->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzew->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzew->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzew->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzew->zzc:long
        // field-ref: com.google.android.gms.measurement.internal.zzew->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzew->zze:long
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
    }
    public final zzb(long):void {
        // registers=5, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzew->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzew->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzew->zze:long
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
