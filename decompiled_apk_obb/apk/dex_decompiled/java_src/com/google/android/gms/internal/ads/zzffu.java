package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzffu {
    private final java.util.concurrent.Executor zza;
    private final com.google.android.gms.internal.ads.zzcgy zzb;

    public <init>(java.util.concurrent.Executor, com.google.android.gms.internal.ads.zzcgy):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzffu->zza:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.internal.ads.zzffu->zzb:com.google.android.gms.internal.ads.zzcgy
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(java.util.List):void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.lang.String
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzffu.zzb(java.lang.String):void
    }
    public final zzb(java.lang.String):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfft
        // field-ref: com.google.android.gms.internal.ads.zzffu->zza:java.util.concurrent.Executor
        // invoke: com.google.android.gms.internal.ads.zzfft.<init>(com.google.android.gms.internal.ads.zzffu, java.lang.String):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    final zzc(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzffu->zzb:com.google.android.gms.internal.ads.zzcgy
        // invoke: com.google.android.gms.internal.ads.zzcgy.zza(java.lang.String):void
    }
}
