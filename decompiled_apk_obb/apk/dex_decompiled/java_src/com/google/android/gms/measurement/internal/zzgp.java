package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes.dex
abstract class zzgp extends com.google.android.gms.measurement.internal.zzgo {
    private boolean zza;

    <init>(com.google.android.gms.measurement.internal.zzfv):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzgp->zzs:com.google.android.gms.measurement.internal.zzfv
        // invoke: com.google.android.gms.measurement.internal.zzgo.<init>(com.google.android.gms.measurement.internal.zzfv):void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzD():void
    }
    protected zzaA():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected abstract zzf():boolean {
    }
    protected final zzu():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Not initialized"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzx():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzv():void {
        // registers=3, insnsUnits=27, instructions=14, tries=0
        // const-string: "Can't initialize twice"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.measurement.internal.zzgp->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgp->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgp->zza:boolean
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzf():boolean
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzB():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzw():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "Can't initialize twice"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.measurement.internal.zzgp->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzgp->zzs:com.google.android.gms.measurement.internal.zzfv
        // field-ref: com.google.android.gms.measurement.internal.zzgp->zza:boolean
        // invoke: com.google.android.gms.measurement.internal.zzgp.zzaA():void
        // invoke: com.google.android.gms.measurement.internal.zzfv.zzB():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    final zzx():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzgp->zza:boolean
    }
}
