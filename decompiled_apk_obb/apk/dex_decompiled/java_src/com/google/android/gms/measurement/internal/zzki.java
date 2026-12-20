package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement@@20.0.0 from classes2.dex
abstract class zzki extends com.google.android.gms.measurement.internal.zzkh {
    private boolean zza;

    <init>(com.google.android.gms.measurement.internal.zzks):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzki->zzf:com.google.android.gms.measurement.internal.zzks
        // invoke: com.google.android.gms.measurement.internal.zzkh.<init>(com.google.android.gms.measurement.internal.zzks):void
        // invoke: com.google.android.gms.measurement.internal.zzks.zzL():void
    }
    protected final zzY():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Not initialized"
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.android.gms.measurement.internal.zzki.zzaa():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final zzZ():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "Can't initialize twice"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.measurement.internal.zzki->zza:boolean
        // field-ref: com.google.android.gms.measurement.internal.zzki->zzf:com.google.android.gms.measurement.internal.zzks
        // field-ref: com.google.android.gms.measurement.internal.zzki->zza:boolean
        // invoke: com.google.android.gms.measurement.internal.zzki.zzb():boolean
        // invoke: com.google.android.gms.measurement.internal.zzks.zzG():void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    final zzaa():boolean {
        // registers=2, insnsUnits=8, instructions=6, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzki->zza:boolean
    }
    protected abstract zzb():boolean {
    }
}
