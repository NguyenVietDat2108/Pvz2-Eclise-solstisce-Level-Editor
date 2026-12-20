package com.google.firebase.installations;
// SourceFile: AwaitListener.java from classes2.dex
final class AwaitListener implements com.google.android.gms.tasks.OnCompleteListener {
    private final java.util.concurrent.CountDownLatch latch;

    <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.concurrent.CountDownLatch
        // field-ref: com.google.firebase.installations.AwaitListener->latch:java.util.concurrent.CountDownLatch
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
    }
    public await(long, java.util.concurrent.TimeUnit):boolean {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.installations.AwaitListener->latch:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
    }
    public onComplete(com.google.android.gms.tasks.Task):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.installations.AwaitListener->latch:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
    public onSuccess():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.installations.AwaitListener->latch:java.util.concurrent.CountDownLatch
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
}
