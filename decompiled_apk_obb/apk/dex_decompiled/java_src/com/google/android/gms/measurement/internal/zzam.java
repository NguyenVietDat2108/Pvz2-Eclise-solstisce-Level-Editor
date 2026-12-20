package com.google.android.gms.measurement.internal;
// SourceFile: com.google.android.gms:play-services-measurement-impl@@20.0.0 from classes2.dex
abstract class zzam {
    private static android.os.Handler zza;
    private final com.google.android.gms.measurement.internal.zzgq zzb;
    private final java.lang.Runnable zzc;
    private long zzd;

    <init>(com.google.android.gms.measurement.internal.zzgq):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // type-ref: com.google.android.gms.measurement.internal.zzal
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzb:com.google.android.gms.measurement.internal.zzgq
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzc:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.measurement.internal.zzal.<init>(com.google.android.gms.measurement.internal.zzam, com.google.android.gms.measurement.internal.zzgq):void
    }
    static zza(com.google.android.gms.measurement.internal.zzam, long):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzd:long
    }
    private final zzf():android.os.Handler {
        // registers=4, insnsUnits=38, instructions=22, tries=1
        // type-ref: com.google.android.gms.measurement.internal.zzam
        // type-ref: com.google.android.gms.internal.measurement.zzby
        // field-ref: com.google.android.gms.measurement.internal.zzam->zza:android.os.Handler
        // field-ref: com.google.android.gms.measurement.internal.zzam->zza:android.os.Handler
        // field-ref: com.google.android.gms.measurement.internal.zzam->zza:android.os.Handler
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzb:com.google.android.gms.measurement.internal.zzgq
        // field-ref: com.google.android.gms.measurement.internal.zzam->zza:android.os.Handler
        // field-ref: com.google.android.gms.measurement.internal.zzam->zza:android.os.Handler
        // invoke: com.google.android.gms.measurement.internal.zzgq.zzau():android.content.Context
        // invoke: android.content.Context.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.measurement.zzby.<init>(android.os.Looper):void
    }
    final zzb():void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzc:java.lang.Runnable
        // invoke: com.google.android.gms.measurement.internal.zzam.zzf():android.os.Handler
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public abstract zzc():void {
    }
    public final zzd(long):void {
        // registers=6, insnsUnits=53, instructions=26, tries=0
        // const-string: "Failed to schedule delayed post. time"
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzb:com.google.android.gms.measurement.internal.zzgq
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzd:long
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzc:java.lang.Runnable
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzb:com.google.android.gms.measurement.internal.zzgq
        // invoke: com.google.android.gms.measurement.internal.zzam.zzb():void
        // invoke: com.google.android.gms.measurement.internal.zzgq.zzav():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.measurement.internal.zzam.zzf():android.os.Handler
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: com.google.android.gms.measurement.internal.zzgq.zzay():com.google.android.gms.measurement.internal.zzel
        // invoke: com.google.android.gms.measurement.internal.zzel.zzd():com.google.android.gms.measurement.internal.zzej
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.measurement.internal.zzej.zzb(java.lang.String, java.lang.Object):void
    }
    public final zze():boolean {
        // registers=6, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.android.gms.measurement.internal.zzam->zzd:long
    }
}
