package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
final class zzfrg extends com.google.android.gms.internal.ads.zzfre {
    final java.util.concurrent.atomic.AtomicReferenceFieldUpdater zza;
    final java.util.concurrent.atomic.AtomicIntegerFieldUpdater zzb;

    <init>(java.util.concurrent.atomic.AtomicReferenceFieldUpdater, java.util.concurrent.atomic.AtomicIntegerFieldUpdater):void {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfrg->zza:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // field-ref: com.google.android.gms.internal.ads.zzfrg->zzb:java.util.concurrent.atomic.AtomicIntegerFieldUpdater
        // invoke: com.google.android.gms.internal.ads.zzfre.<init>(com.google.android.gms.internal.ads.zzfrf):void
    }
    final zza(com.google.android.gms.internal.ads.zzfri, java.util.Set, java.util.Set):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfrg->zza:java.util.concurrent.atomic.AtomicReferenceFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicReferenceFieldUpdater.compareAndSet(java.lang.Object, java.lang.Object, java.lang.Object):boolean
    }
    final zzb(com.google.android.gms.internal.ads.zzfri):int {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfrg->zzb:java.util.concurrent.atomic.AtomicIntegerFieldUpdater
        // invoke: java.util.concurrent.atomic.AtomicIntegerFieldUpdater.decrementAndGet(java.lang.Object):int
    }
}
