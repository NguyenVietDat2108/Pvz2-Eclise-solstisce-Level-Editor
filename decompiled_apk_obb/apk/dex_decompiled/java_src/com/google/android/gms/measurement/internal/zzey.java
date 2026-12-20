package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
public final class zzey {
    final java.lang.String zza;
    final com.google.android.gms.measurement.internal.zzfa zzb;
    private final java.lang.String zzc;
    private final java.lang.String zzd;
    private final long zze;

    <init>(com.google.android.gms.measurement.internal.zzfa, java.lang.String, long, com.google.android.gms.measurement.internal.zzex):void {
        // registers=6, insnsUnits=37, instructions=19, tries=0
        // const-string: "health_monitor"
        // const-string: "health_monitor:start"
        // const-string: "health_monitor:count"
        // const-string: "health_monitor:value"
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zza:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzd:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zze:long
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
    }
    private final zzc():long {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zza:java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
    }
    private final zzd():void {
        // registers=5, insnsUnits=46, instructions=21, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzd:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zza:java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public final zza():android.util.Pair {
        // registers=9, insnsUnits=106, instructions=55, tries=0
        // type-ref: android.util.Pair
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzey->zze:long
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzd:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzfa->zza:android.util.Pair
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzey.zzc():long
        // invoke: com.google.android.gms.measurement.internal.zzey.zzd():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: java.lang.Math.abs(long):long
        // invoke: com.google.android.gms.measurement.internal.zzey.zzd():void
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: com.google.android.gms.measurement.internal.zzey.zzd():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
    }
    public final zzb(java.lang.String, long):void {
        // registers=11, insnsUnits=117, instructions=55, tries=0
        // const-string: ""
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzd:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzc:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzb:com.google.android.gms.measurement.internal.zzfa
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzd:java.lang.String
        // field-ref: com.google.android.gms.measurement.internal.zzey->zzc:java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzey.zzc():long
        // invoke: com.google.android.gms.measurement.internal.zzey.zzd():void
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzF():java.security.SecureRandom
        // invoke: java.security.SecureRandom.nextLong():long
        // invoke: com.google.android.gms.measurement.internal.zzfa.zza():android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
