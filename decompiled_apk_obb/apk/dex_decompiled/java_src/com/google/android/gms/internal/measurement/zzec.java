package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-sdk-api@@20.0.0 from classes2.dex
final class zzec extends com.google.android.gms.internal.measurement.zzdt {
    final android.app.Activity zza;
    final com.google.android.gms.internal.measurement.zzed zzb;

    <init>(com.google.android.gms.internal.measurement.zzed, android.app.Activity):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzec->zzb:com.google.android.gms.internal.measurement.zzed
        // field-ref: com.google.android.gms.internal.measurement.zzec->zza:android.app.Activity
        // field-ref: com.google.android.gms.internal.measurement.zzed->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzdt.<init>(com.google.android.gms.internal.measurement.zzee, boolean):void
    }
    final zza():void {
        // registers=5, insnsUnits=26, instructions=13, tries=0
        // type-ref: com.google.android.gms.internal.measurement.zzcc
        // field-ref: com.google.android.gms.internal.measurement.zzec->zzb:com.google.android.gms.internal.measurement.zzed
        // field-ref: com.google.android.gms.internal.measurement.zzed->zza:com.google.android.gms.internal.measurement.zzee
        // field-ref: com.google.android.gms.internal.measurement.zzec->zza:android.app.Activity
        // field-ref: com.google.android.gms.internal.measurement.zzec->zzi:long
        // invoke: com.google.android.gms.internal.measurement.zzee.zze(com.google.android.gms.internal.measurement.zzee):com.google.android.gms.internal.measurement.zzcc
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.measurement.zzcc.onActivityDestroyed(com.google.android.gms.dynamic.IObjectWrapper, long):void
    }
}
