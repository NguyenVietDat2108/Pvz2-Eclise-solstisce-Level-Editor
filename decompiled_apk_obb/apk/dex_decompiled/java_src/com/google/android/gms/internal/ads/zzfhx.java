package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public final class zzfhx {
    private final java.util.concurrent.BlockingQueue zza;
    private final java.util.concurrent.ThreadPoolExecutor zzb;
    private final java.util.ArrayDeque zzc;
    private com.google.android.gms.internal.ads.zzfhw zzd;

    public <init>():void {
        // registers=9, insnsUnits=35, instructions=18, tries=0
        // type-ref: java.util.ArrayDeque
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zzc:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zzd:com.google.android.gms.internal.ads.zzfhw
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zza:java.util.concurrent.BlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zzb:java.util.concurrent.ThreadPoolExecutor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue):void
    }
    private final zzc():void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfhw
        // type-ref: java.lang.Object[]
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zzc:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zzd:com.google.android.gms.internal.ads.zzfhw
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zzb:java.util.concurrent.ThreadPoolExecutor
        // invoke: java.util.ArrayDeque.poll():java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfhw.executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):android.os.AsyncTask
    }
    public final zza(com.google.android.gms.internal.ads.zzfhw):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zzc:java.util.ArrayDeque
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zzd:com.google.android.gms.internal.ads.zzfhw
        // invoke: com.google.android.gms.internal.ads.zzfhw.zzb(com.google.android.gms.internal.ads.zzfhx):void
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.internal.ads.zzfhx.zzc():void
    }
    public final zzb(com.google.android.gms.internal.ads.zzfhw):void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfhx->zzd:com.google.android.gms.internal.ads.zzfhw
        // invoke: com.google.android.gms.internal.ads.zzfhx.zzc():void
    }
}
