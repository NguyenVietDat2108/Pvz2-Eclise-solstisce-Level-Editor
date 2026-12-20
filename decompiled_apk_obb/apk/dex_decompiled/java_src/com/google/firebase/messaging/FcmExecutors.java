package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class FcmExecutors {
    static newInitExecutor():java.util.concurrent.ScheduledExecutorService {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "Firebase-Messaging-Init"
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int, java.util.concurrent.ThreadFactory):void
    }
    static newIntentHandleExecutor():java.util.concurrent.ExecutorService {
        // registers=9, insnsUnits=36, instructions=18, tries=0
        // const-string: "Firebase-Messaging-Intent-Handle"
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.android.gms.internal.firebase_messaging.zzi.zza():com.google.android.gms.internal.firebase_messaging.zzf
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: java.util.concurrent.Executors.unconfigurableExecutorService(java.util.concurrent.ExecutorService):java.util.concurrent.ExecutorService
    }
    static newNetworkIOExecutor():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "Firebase-Messaging-Network-Io"
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor(java.util.concurrent.ThreadFactory):java.util.concurrent.ExecutorService
    }
    static newTaskExecutor():java.util.concurrent.ExecutorService {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // const-string: "Firebase-Messaging-Task"
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor(java.util.concurrent.ThreadFactory):java.util.concurrent.ExecutorService
    }
    static newTopicsSyncExecutor():java.util.concurrent.ScheduledExecutorService {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // const-string: "Firebase-Messaging-Topics-Io"
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int, java.util.concurrent.ThreadFactory):void
    }
}
