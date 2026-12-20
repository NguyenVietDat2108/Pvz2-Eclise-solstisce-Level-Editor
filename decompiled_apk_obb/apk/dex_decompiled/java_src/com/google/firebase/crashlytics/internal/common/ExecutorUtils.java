package com.google.firebase.crashlytics.internal.common;
// SourceFile: ExecutorUtils.java from classes2.dex
public final class ExecutorUtils {
    private static final long DEFAULT_TERMINATION_TIMEOUT;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static addDelayedShutdownHook(java.lang.String, java.util.concurrent.ExecutorService):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils.addDelayedShutdownHook(java.lang.String, java.util.concurrent.ExecutorService, long, java.util.concurrent.TimeUnit):void
    }
    private static addDelayedShutdownHook(java.lang.String, java.util.concurrent.ExecutorService, long, java.util.concurrent.TimeUnit):void {
        // registers=14, insnsUnits=40, instructions=20, tries=0
        // const-string: "Crashlytics Shutdown Hook for "
        // type-ref: java.lang.Thread
        // type-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.Runtime.getRuntime():java.lang.Runtime
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2.<init>(java.lang.String, java.util.concurrent.ExecutorService, long, java.util.concurrent.TimeUnit):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.<init>(java.lang.Runnable, java.lang.String):void
        // invoke: java.lang.Runtime.addShutdownHook(java.lang.Thread):void
    }
    public static buildSingleThreadExecutorService(java.lang.String):java.util.concurrent.ExecutorService {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.concurrent.ThreadPoolExecutor$DiscardPolicy
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils.getNamedThreadFactory(java.lang.String):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.ThreadPoolExecutor$DiscardPolicy.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils.newSingleThreadExecutor(java.util.concurrent.ThreadFactory, java.util.concurrent.RejectedExecutionHandler):java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils.addDelayedShutdownHook(java.lang.String, java.util.concurrent.ExecutorService):void
    }
    public static buildSingleThreadScheduledExecutorService(java.lang.String):java.util.concurrent.ScheduledExecutorService {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils.getNamedThreadFactory(java.lang.String):java.util.concurrent.ThreadFactory
        // invoke: java.util.concurrent.Executors.newSingleThreadScheduledExecutor(java.util.concurrent.ThreadFactory):java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils.addDelayedShutdownHook(java.lang.String, java.util.concurrent.ExecutorService):void
    }
    public static getNamedThreadFactory(java.lang.String):java.util.concurrent.ThreadFactory {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicLong
        // type-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$1
        // invoke: java.util.concurrent.atomic.AtomicLong.<init>(long):void
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils$1.<init>(java.lang.String, java.util.concurrent.atomic.AtomicLong):void
    }
    private static newSingleThreadExecutor(java.util.concurrent.ThreadFactory, java.util.concurrent.RejectedExecutionHandler):java.util.concurrent.ExecutorService {
        // registers=12, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory, java.util.concurrent.RejectedExecutionHandler):void
        // invoke: java.util.concurrent.Executors.unconfigurableExecutorService(java.util.concurrent.ExecutorService):java.util.concurrent.ExecutorService
    }
}
