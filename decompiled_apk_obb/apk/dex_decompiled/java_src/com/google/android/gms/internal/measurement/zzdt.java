package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-sdk-api@@20.0.0 from classes2.dex
abstract class zzdt implements java.lang.Runnable {
    final long zzh;
    final long zzi;
    final boolean zzj;
    final com.google.android.gms.internal.measurement.zzee zzk;

    <init>(com.google.android.gms.internal.measurement.zzee, boolean):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.measurement.zzdt->zzk:com.google.android.gms.internal.measurement.zzee
        // field-ref: com.google.android.gms.internal.measurement.zzee->zza:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.measurement.zzdt->zzh:long
        // field-ref: com.google.android.gms.internal.measurement.zzee->zza:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.internal.measurement.zzdt->zzi:long
        // field-ref: com.google.android.gms.internal.measurement.zzdt->zzj:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
    }
    public final run():void {
        // registers=5, insnsUnits=29, instructions=15, tries=1
        // field-ref: com.google.android.gms.internal.measurement.zzdt->zzk:com.google.android.gms.internal.measurement.zzee
        // field-ref: com.google.android.gms.internal.measurement.zzdt->zzk:com.google.android.gms.internal.measurement.zzee
        // field-ref: com.google.android.gms.internal.measurement.zzdt->zzj:boolean
        // invoke: com.google.android.gms.internal.measurement.zzee.zzP(com.google.android.gms.internal.measurement.zzee):boolean
        // invoke: com.google.android.gms.internal.measurement.zzdt.zzb():void
        // invoke: com.google.android.gms.internal.measurement.zzdt.zza():void
        // invoke: com.google.android.gms.internal.measurement.zzee.zzs(com.google.android.gms.internal.measurement.zzee, java.lang.Exception, boolean, boolean):void
        // invoke: com.google.android.gms.internal.measurement.zzdt.zzb():void
    }
    abstract zza():void {
    }
    protected zzb():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
