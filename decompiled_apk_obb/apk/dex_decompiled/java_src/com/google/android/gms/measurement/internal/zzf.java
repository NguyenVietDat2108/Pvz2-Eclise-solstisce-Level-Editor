package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes.dex
abstract class zzf extends com.google.android.gms.measurement.internal.zze {
    private boolean zza;

    <init>(com.google.android.gms.measurement.internal.zzfv):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzf->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zze.<init>(com.google.android.gms.measurement.internal.zzfv):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzD():void
    }
    protected final zza():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Not initialized"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.measurement.internal.zzf.zze():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzb():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: "Can't initialize twice"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.measurement.internal.zzf->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzf->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzf->zza:boolean
        // invoke: com.google.android.gms.measurement.internal.zzf.zzf():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzB():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzc():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "Can't initialize twice"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.measurement.internal.zzf->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzf->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzf->zza:boolean
        // invoke: com.google.android.gms.measurement.internal.zzf.zzd():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzB():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected zzd():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    final zze():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzf->zza:boolean
    }
    protected abstract zzf():boolean {
    }
}
