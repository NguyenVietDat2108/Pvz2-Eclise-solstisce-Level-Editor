package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzabn implements java.util.concurrent.ThreadFactory {
    private final java.util.concurrent.ThreadFactory zza;
    private final java.util.concurrent.atomic.AtomicInteger zzb;

    <init>():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.internal.ads.zzabn->zza:java.util.concurrent.ThreadFactory
        // field-ref: com.google.android.gms.internal.ads.zzabn->zzb:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public final newThread(java.lang.Runnable):java.lang.Thread {
        // registers=5, insnsUnits=35, instructions=16, tries=0
        // const-string: "gads-"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzabn->zza:java.util.concurrent.ThreadFactory
        // field-ref: com.google.android.gms.internal.ads.zzabn->zzb:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.ThreadFactory.newThread(java.lang.Runnable):java.lang.Thread
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
