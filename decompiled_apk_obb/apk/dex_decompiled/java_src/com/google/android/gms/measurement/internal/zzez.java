package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzez {
    final com.google.android.gms.measurement.internal.zzfa zza;
    private final java.lang.String zzb;
    private boolean zzc;
    private java.lang.String zzd;

    public <init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzez->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzez->zzb:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
    }
    public final zza():java.lang.String {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzez->zzc:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzez->zzc:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzez->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzez->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzez->zzd:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzez->zzd:java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public final zzb(java.lang.String):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzez->zza:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzez->zzb:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzez->zzd:java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
