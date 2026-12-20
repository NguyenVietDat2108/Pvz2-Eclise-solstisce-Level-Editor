package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
public abstract class zzfqx extends java.util.concurrent.AbstractExecutorService implements com.google.android.gms.internal.ads.zzfsn {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.util.concurrent.AbstractExecutorService.<init>():void
    }
    protected final newTaskFor(java.lang.Runnable, java.lang.Object):java.util.concurrent.RunnableFuture {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.internal.ads.zzftb.zza(java.lang.Runnable, java.lang.Object):com.google.android.gms.internal.ads.zzftb
    }
    protected final newTaskFor(java.util.concurrent.Callable):java.util.concurrent.RunnableFuture {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzftb
        // invoke: com.google.android.gms.internal.ads.zzftb.<init>(java.util.concurrent.Callable):void
    }
    public final submit(java.lang.Runnable):java.util.concurrent.Future {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsm
        // invoke: java.util.concurrent.AbstractExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
    public final submit(java.lang.Runnable, java.lang.Object):java.util.concurrent.Future {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsm
        // invoke: java.util.concurrent.AbstractExecutorService.submit(java.lang.Runnable, java.lang.Object):java.util.concurrent.Future
    }
    public final submit(java.util.concurrent.Callable):java.util.concurrent.Future {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsm
        // invoke: java.util.concurrent.AbstractExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
    }
    public final zza(java.lang.Runnable):com.google.android.gms.internal.ads.zzfsm {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsm
        // invoke: java.util.concurrent.AbstractExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
    }
    public final zzb(java.util.concurrent.Callable):com.google.android.gms.internal.ads.zzfsm {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfsm
        // invoke: java.util.concurrent.AbstractExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
    }
}
