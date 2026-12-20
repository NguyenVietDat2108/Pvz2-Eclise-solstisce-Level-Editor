package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes2.dex
final class zzfkx implements com.google.android.gms.internal.ads.zzfkw {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.internal.ads.zzfky):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final zza(int, java.util.concurrent.ThreadFactory, int):java.util.concurrent.ExecutorService {
        // registers=12, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: java.util.concurrent.Executors.unconfigurableExecutorService(java.util.concurrent.ExecutorService):java.util.concurrent.ExecutorService
    }
    public final zzb(int):java.util.concurrent.ExecutorService {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
        // invoke: com.google.android.gms.internal.ads.zzfkx.zza(int, java.util.concurrent.ThreadFactory, int):java.util.concurrent.ExecutorService
    }
    public final zzc(java.util.concurrent.ThreadFactory, int):java.util.concurrent.ExecutorService {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.ads.zzfkx.zza(int, java.util.concurrent.ThreadFactory, int):java.util.concurrent.ExecutorService
    }
}
