package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzchd implements java.util.concurrent.Executor {
    private final android.os.Handler zza;

    <init>():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.ads.internal.util.zzf
        // field-ref: com.google.android.gms.internal.ads.zzchd->zza:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.ads.internal.util.zzf.<init>(android.os.Looper):void
    }
    public final execute(java.lang.Runnable):void {
        // registers=4, insnsUnits=40, instructions=20, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzchd->zza:android.os.Handler
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Looper.getThread():java.lang.Thread
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Runnable.run():void
        // invoke: com.google.android.gms.ads.internal.zzt.zzc():com.google.android.gms.ads.internal.util.zzs
        // invoke: com.google.android.gms.ads.internal.zzt.zzg():com.google.android.gms.internal.ads.zzcge
        // invoke: com.google.android.gms.internal.ads.zzcge.zzq():android.content.Context
        // invoke: com.google.android.gms.ads.internal.util.zzs.zzO(android.content.Context, java.lang.Throwable):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
