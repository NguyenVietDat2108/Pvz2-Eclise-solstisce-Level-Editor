package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-sdk-api@@20.0.0 from classes2.dex
final class zzdw extends com.google.android.gms.internal.measurement.zzdt {
    final android.os.Bundle zza;
    final android.app.Activity zzb;
    final com.google.android.gms.internal.measurement.zzed zzc;

    <init>(com.google.android.gms.internal.measurement.zzed, android.os.Bundle, android.app.Activity):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzdw->zzc:com.google.android.gms.internal.measurement.zzed
        // field-ref: com.google.android.gms.internal.measurement.zzdw->zza:android.os.Bundle
        // field-ref: com.google.android.gms.internal.measurement.zzdw->zzb:android.app.Activity
        // field-ref: com.google.android.gms.internal.measurement.zzed->zza:com.google.android.gms.internal.measurement.zzee
        // invoke: com.google.android.gms.internal.measurement.zzdt.<init>(com.google.android.gms.internal.measurement.zzee, boolean):void
    }
    final zza():void {
        // registers=6, insnsUnits=62, instructions=31, tries=0
        // const-string: "com.google.app_measurement.screen_service"
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.internal.measurement.zzcc
        // field-ref: com.google.android.gms.internal.measurement.zzdw->zza:android.os.Bundle
        // field-ref: com.google.android.gms.internal.measurement.zzdw->zza:android.os.Bundle
        // field-ref: com.google.android.gms.internal.measurement.zzdw->zza:android.os.Bundle
        // field-ref: com.google.android.gms.internal.measurement.zzdw->zzc:com.google.android.gms.internal.measurement.zzed
        // field-ref: com.google.android.gms.internal.measurement.zzed->zza:com.google.android.gms.internal.measurement.zzee
        // field-ref: com.google.android.gms.internal.measurement.zzdw->zzb:android.app.Activity
        // field-ref: com.google.android.gms.internal.measurement.zzdw->zzi:long
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: com.google.android.gms.internal.measurement.zzee.zze(com.google.android.gms.internal.measurement.zzee):com.google.android.gms.internal.measurement.zzcc
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.dynamic.ObjectWrapper.wrap(java.lang.Object):com.google.android.gms.dynamic.IObjectWrapper
        // invoke: com.google.android.gms.internal.measurement.zzcc.onActivityCreated(com.google.android.gms.dynamic.IObjectWrapper, android.os.Bundle, long):void
    }
}
