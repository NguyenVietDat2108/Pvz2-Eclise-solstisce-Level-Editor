package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzeu {
    final com.google.android.gms.measurement.internal.zzfa zza;
    private final java.lang.String zzb;
    private final boolean zzc;
    private boolean zzd;
    private boolean zze;

    public <init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, boolean):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zzc:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
    }
    public final zza(boolean):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zze:boolean
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final zzb():boolean {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zzd:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zzc:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zze:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzeu->zze:boolean
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getBoolean(java.lang.String, boolean):boolean
    }
}
