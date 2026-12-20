package com.google.android.gms.common.providers;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
final class zza implements com.google.android.gms.common.providers.PooledExecutorsProvider$PooledExecutorFactory {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public final newSingleThreadScheduledExecutor():java.util.concurrent.ScheduledExecutorService {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.android.gms.internal.common.zzg.zza():com.google.android.gms.internal.common.zzd
        // invoke: java.util.concurrent.Executors.newScheduledThreadPool(int):java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.Executors.unconfigurableScheduledExecutorService(java.util.concurrent.ScheduledExecutorService):java.util.concurrent.ScheduledExecutorService
    }
}
