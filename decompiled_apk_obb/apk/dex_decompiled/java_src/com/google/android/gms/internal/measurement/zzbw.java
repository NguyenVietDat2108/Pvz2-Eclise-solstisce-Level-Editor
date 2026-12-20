package com.google.android.gms.internal.measurement;
// SourceFile: com.google.android.gms:play-services-measurement-sdk-api@@20.0.0 from classes2.dex
final class zzbw implements com.google.android.gms.internal.measurement.zzbu {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.android.gms.internal.measurement.zzbv):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static final zzc(int, java.util.concurrent.ThreadFactory, int):java.util.concurrent.ExecutorService {
        // registers=11, insnsUnits=27, instructions=15, tries=0
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: java.util.concurrent.Executors.unconfigurableExecutorService(java.util.concurrent.ExecutorService):java.util.concurrent.ExecutorService
    }
    public final zza(int):java.util.concurrent.ExecutorService {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
        // invoke: com.google.android.gms.internal.measurement.zzbw.zzc(int, java.util.concurrent.ThreadFactory, int):java.util.concurrent.ExecutorService
    }
    public final zzb(java.util.concurrent.ThreadFactory, int):java.util.concurrent.ExecutorService {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.internal.measurement.zzbw.zzc(int, java.util.concurrent.ThreadFactory, int):java.util.concurrent.ExecutorService
    }
}
