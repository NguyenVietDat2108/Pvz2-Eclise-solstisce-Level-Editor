package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzhk implements java.lang.Runnable {
    final android.os.Bundle zza;
    final com.google.android.gms.measurement.internal.zzia zzb;

    <init>(com.google.android.gms.measurement.internal.zzia, android.os.Bundle):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzhk->zzb:com.google.android.gms.measurement.internal.zzia
        // field-ref: com.google.android.gms.measurement.internal.zzhk->zza:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=23, insnsUnits=156, instructions=80, tries=1
        // const-string: "creation_timestamp"
        // const-string: "app_id"
        // const-string: "name"
        // const-string: "Conditional property not cleared since app measurement is disabled"
        // const-string: ""
        // const-string: "expired_event_name"
        // const-string: "expired_event_params"
        // const-string: ""
        // const-string: "active"
        // const-string: "trigger_event_name"
        // const-string: "trigger_timeout"
        // const-string: "time_to_live"
        // const-string: ""
        // type-ref: com.google.android.gms.measurement.internal.zzkv
        // type-ref: com.google.android.gms.measurement.internal.zzab
        // field-ref: com.google.android.gms.measurement.internal.zzhk->zzb:com.google.android.gms.measurement.internal.zzia
        // field-ref: com.google.android.gms.measurement.internal.zzhk->zza:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzia->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zze->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.zzg():void
        // invoke: com.google.android.gms.measurement.internal.zzf.zza():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzJ():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzj():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzkv.<init>(java.lang.String, long, java.lang.Object, java.lang.String):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzv():com.google.android.gms.measurement.internal.zzkz
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: com.google.android.gms.measurement.internal.zzkz.zzz(java.lang.String, java.lang.String, android.os.Bundle, java.lang.String, long, boolean, boolean):com.google.android.gms.measurement.internal.zzat
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: android.os.Bundle.getLong(java.lang.String):long
        // invoke: com.google.android.gms.measurement.internal.zzab.<init>(java.lang.String, java.lang.String, com.google.android.gms.measurement.internal.zzkv, long, boolean, java.lang.String, com.google.android.gms.measurement.internal.zzat, long, com.google.android.gms.measurement.internal.zzat, long, com.google.android.gms.measurement.internal.zzat):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzt():com.google.android.gms.measurement.internal.zzjo
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzE(com.google.android.gms.measurement.internal.zzab):void
    }
}
