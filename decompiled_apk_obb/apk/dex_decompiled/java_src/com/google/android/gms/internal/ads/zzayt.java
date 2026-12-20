package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzayt implements java.lang.Runnable {
    private final com.google.android.gms.internal.ads.zzchl zza;
    private final java.util.concurrent.Future zzb;

    <init>(com.google.android.gms.internal.ads.zzchl, java.util.concurrent.Future):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzayt->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzayt->zzb:java.util.concurrent.Future
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzayt->zza:com.google.android.gms.internal.ads.zzchl
        // field-ref: com.google.android.gms.internal.ads.zzayt->zzb:java.util.concurrent.Future
        // field-ref: com.google.android.gms.internal.ads.zzayv->zzd:int
        // invoke: com.google.android.gms.internal.ads.zzchl.isCancelled():boolean
        // invoke: java.util.concurrent.Future.cancel(boolean):boolean
    }
}
