package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
class FirebaseIidExecutors {
    private static final java.util.concurrent.Executor DIRECT_EXECUTOR;

    static <clinit>():void {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.google.firebase.iid.FirebaseIidExecutors$$Lambda$0->$instance:java.util.concurrent.Executor
        // field-ref: com.google.firebase.iid.FirebaseIidExecutors->DIRECT_EXECUTOR:java.util.concurrent.Executor
    }
    static directExecutor():java.util.concurrent.Executor {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.iid.FirebaseIidExecutors->DIRECT_EXECUTOR:java.util.concurrent.Executor
    }
    static newCachedSingleThreadExecutor():java.util.concurrent.ExecutorService {
        // registers=9, insnsUnits=25, instructions=13, tries=0
        // const-string: "firebase-iid-executor"
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
    }
}
