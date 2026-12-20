package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
final class zzaa implements com.google.android.gms.tasks.zzab {
    private final java.util.concurrent.CountDownLatch zza;

    private <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.tasks.zzaa->zza:java.util.concurrent.CountDownLatch
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
    }
    <init>(com.google.android.gms.tasks.zzx):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.tasks.zzaa->zza:java.util.concurrent.CountDownLatch
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
    }
    public final onCanceled():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzaa->zza:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    public final onFailure(java.lang.Exception):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzaa->zza:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    public final onSuccess(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzaa->zza:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    public final zza():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.tasks.zzaa->zza:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.await():void
    }
    public final zzb(long, java.util.concurrent.TimeUnit):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.tasks.zzaa->zza:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
    }
}
