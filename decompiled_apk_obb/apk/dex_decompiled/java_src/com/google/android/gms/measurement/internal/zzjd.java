package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzjd implements java.lang.Runnable {
    final com.google.android.gms.measurement.internal.zzp zza;
    final boolean zzb;
    final com.google.android.gms.measurement.internal.zzat zzc;
    final java.lang.String zzd;
    final com.google.android.gms.measurement.internal.zzjo zze;

    <init>(com.google.android.gms.measurement.internal.zzjo, boolean, com.google.android.gms.measurement.internal.zzp, boolean, com.google.android.gms.measurement.internal.zzat, java.lang.String):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zze:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zza:com.google.android.gms.measurement.internal.zzp
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zzb:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zzc:com.google.android.gms.measurement.internal.zzat
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zzd:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=5, insnsUnits=52, instructions=26, tries=0
        // const-string: "Discarding data. Failed to send event to service"
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zze:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zze:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zza:com.google.android.gms.measurement.internal.zzp
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zze:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zzb:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zzc:com.google.android.gms.measurement.internal.zzat
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zza:com.google.android.gms.measurement.internal.zzp
        // field-ref: com.google.android.gms.measurement.internal.zzjd->zze:com.google.android.gms.measurement.internal.zzjo
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzh(com.google.android.gms.measurement.internal.zzjo):com.google.android.gms.measurement.internal.zzeb
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzD(com.google.android.gms.measurement.internal.zzeb, com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable, com.google.android.gms.measurement.internal.zzp):void
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzp(com.google.android.gms.measurement.internal.zzjo):void
    }
}
