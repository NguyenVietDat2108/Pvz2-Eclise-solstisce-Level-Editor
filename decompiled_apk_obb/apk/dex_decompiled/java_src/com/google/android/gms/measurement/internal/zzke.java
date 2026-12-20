package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
final class zzke {
    private final com.google.android.gms.common.util.Clock zza;
    private long zzb;

    public <init>(com.google.android.gms.common.util.Clock):void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzke->zza:com.google.android.gms.common.util.Clock
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    public final zza():void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzke->zzb:long
    }
    public final zzb():void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzke->zza:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.measurement.internal.zzke->zzb:long
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
    }
    public final zzc(long):boolean {
        // registers=7, insnsUnits=29, instructions=17, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzke->zzb:long
        // field-ref: com.google.android.gms.measurement.internal.zzke->zza:com.google.android.gms.common.util.Clock
        // field-ref: com.google.android.gms.measurement.internal.zzke->zzb:long
        // invoke: com.google.android.gms.common.util.Clock.elapsedRealtime():long
    }
}
