package com.google.firebase.installations;
// SourceFile: FirebaseInstallations.java from classes2.dex
class FirebaseInstallations$1 implements java.util.concurrent.ThreadFactory {
    private final java.util.concurrent.atomic.AtomicInteger mCount;

    <init>():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.firebase.installations.FirebaseInstallations$1->mCount:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // const-string: "firebase-installations-executor-%d"
        // type-ref: java.lang.Thread
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.installations.FirebaseInstallations$1->mCount:java.util.concurrent.atomic.AtomicInteger
        // invoke: java.util.concurrent.atomic.AtomicInteger.getAndIncrement():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
    }
}
