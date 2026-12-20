package com.google.android.gms.internal.consent_sdk;
// SourceFile: com.google.android.ump:user-messaging-platform@@1.0.0 from classes2.dex
final class zzcg implements java.util.concurrent.Executor {
    private final java.util.concurrent.atomic.AtomicInteger zza;
    private final java.util.concurrent.ThreadPoolExecutor zzb;
    private java.lang.ref.WeakReference zzc;

    <init>(java.lang.String):void {
        // registers=13, insnsUnits=47, instructions=23, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.google.android.gms.internal.consent_sdk.zzcf
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcg->zza:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcg->zzc:java.lang.ref.WeakReference
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcg->zzb:java.util.concurrent.ThreadPoolExecutor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.google.android.gms.internal.consent_sdk.zzcf.<init>(com.google.android.gms.internal.consent_sdk.zzcg, java.lang.String):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
    }
    public final execute(java.lang.Runnable):void {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcg->zzc:java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcg->zzb:java.util.concurrent.ThreadPoolExecutor
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Runnable.run():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.execute(java.lang.Runnable):void
    }
    final zza(java.lang.String, java.lang.Runnable):java.lang.Thread {
        // registers=7, insnsUnits=49, instructions=22, tries=0
        // const-string: " #"
        // type-ref: java.lang.Thread
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcg->zza:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.internal.consent_sdk.zzcg->zzc:java.lang.ref.WeakReference
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
}
