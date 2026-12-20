package com.android.billingclient.api;
// SourceFile: com.android.billingclient:billing@@4.0.0 from classes.dex
final class zzac implements java.util.concurrent.ThreadFactory {
    private final java.util.concurrent.ThreadFactory zza;
    private final java.util.concurrent.atomic.AtomicInteger zzb;

    <init>(com.android.billingclient.api.BillingClientImpl):void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.android.billingclient.api.zzac->zza:java.util.concurrent.ThreadFactory
        // field-ref: com.android.billingclient.api.zzac->zzb:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public final newThread(java.lang.Runnable):java.lang.Thread {
        // registers=5, insnsUnits=35, instructions=16, tries=0
        // const-string: "PlayBillingLibrary-"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.android.billingclient.api.zzac->zza:java.util.concurrent.ThreadFactory
        // field-ref: com.android.billingclient.api.zzac->zzb:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.ThreadFactory.newThread(java.lang.Runnable):java.lang.Thread
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
