package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzchc implements java.util.concurrent.ThreadFactory {
    final java.lang.String zza;
    private final java.util.concurrent.atomic.AtomicInteger zzb;

    <init>(java.lang.String):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.internal.ads.zzchc->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzchc->zzb:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public final newThread(java.lang.Runnable):java.lang.Thread {
        // registers=7, insnsUnits=45, instructions=20, tries=0
        // const-string: "AdWorker("
        // const-string: ") #"
        // type-ref: java.lang.Thread
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.internal.ads.zzchc->zza:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzchc->zzb:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
    }
}
