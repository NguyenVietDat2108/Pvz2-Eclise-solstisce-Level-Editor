package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzix implements java.lang.Runnable {
    final com.google.android.gms.measurement.internal.zzp zza;
    final android.os.Bundle zzb;
    final com.google.android.gms.measurement.internal.zzjo zzc;

    <init>(com.google.android.gms.measurement.internal.zzjo, com.google.android.gms.measurement.internal.zzp, android.os.Bundle):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzix->zzc:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzix->zza:com.google.android.gms.measurement.internal.zzp
        // field-ref: com.google.android.gms.measurement.internal.zzix->zzb:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=5, insnsUnits=56, instructions=28, tries=1
        // const-string: "Failed to send default event parameters to service"
        // field-ref: com.google.android.gms.measurement.internal.zzix->zzc:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzix->zzc:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzix->zza:com.google.android.gms.measurement.internal.zzp
        // field-ref: com.google.android.gms.measurement.internal.zzix->zzb:android.os.Bundle
        // field-ref: com.google.android.gms.measurement.internal.zzix->zza:com.google.android.gms.measurement.internal.zzp
        // field-ref: com.google.android.gms.measurement.internal.zzix->zzc:com.google.android.gms.measurement.internal.zzjo
        // field-ref: com.google.android.gms.measurement.internal.zzgo->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzjo.zzh(com.google.android.gms.measurement.internal.zzjo):com.google.android.gms.measurement.internal.zzeb
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zza(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzeb.zzr(android.os.Bundle, com.google.android.gms.measurement.internal.zzp):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
}
