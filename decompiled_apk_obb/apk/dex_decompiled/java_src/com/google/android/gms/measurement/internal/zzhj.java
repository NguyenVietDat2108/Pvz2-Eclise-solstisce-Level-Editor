package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzhj implements java.lang.Runnable {
    final android.os.Bundle zza;
    final com.google.android.gms.measurement.internal.zzia zzb;

    <init>(com.google.android.gms.measurement.internal.zzia, android.os.Bundle):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzhj->zzb:com.google.android.gms.measurement.internal.zzia
        // field-ref: com.google.android.gms.measurement.internal.zzhj->zza:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=25, insnsUnits=232, instructions=119, tries=1
        // const-string: "app_id"
        // const-string: "name"
        // const-string: "origin"
        // const-string: "value"
        // const-string: "Conditional property not set since app measurement is disabled"
        // const-string: "triggered_timestamp"
        // const-string: "triggered_event_name"
        // const-string: "triggered_event_params"
        // const-string: "timed_out_event_name"
        // const-string: "timed_out_event_params"
        // const-string: "expired_event_name"
        // const-string: "expired_event_params"
        // const-string: "creation_timestamp"
        // const-string: "trigger_event_name"
        // const-string: "trigger_timeout"
        // const-string: "time_to_live"
        // type-ref: com.google.android.gms.measurement.internal.zzkv
        // type-ref: com.google.android.gms.measurement.internal.zzab
        // field-ref: com.google.android.gms.measurement.internal.zzhj->zzb:com.google.android.gms.measurement.internal.zzia
        // field-ref: com.google.android.gms.measurement.internal.zzhj->zza:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzia->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zze->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzf.zza():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzJ():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzkv.<init>(java.lang.String, long, java.lang.Object, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzz(java.lang.String, java.lang.String, android.os.Bundle, java.lang.String, long, boolean, boolean):com.google.android.gms.measurement.internal.zzat
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzz(java.lang.String, java.lang.String, android.os.Bundle, java.lang.String, long, boolean, boolean):com.google.android.gms.measurement.internal.zzat
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzz(java.lang.String, java.lang.String, android.os.Bundle, java.lang.String, long, boolean, boolean):com.google.android.gms.measurement.internal.zzat
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: com.google.android.gms.measurement.internal.zzab.<init>(java.lang.String, java.lang.String, com.google.android.gms.measurement.internal.zzkv, long, boolean, java.lang.String, com.google.android.gms.measurement.internal.zzat, long, com.google.android.gms.measurement.internal.zzat, long, com.google.android.gms.measurement.internal.zzat):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzt():com.google.android.gms.measurement.internal.zzjo
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzE(com.google.android.gms.measurement.internal.zzab):void
    }
}
