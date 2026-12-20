package com.google.firebase.crashlytics.internal.common;
// SourceFile: ExecutorUtils.java from classes2.dex
class ExecutorUtils$2 extends com.google.firebase.crashlytics.internal.common.BackgroundPriorityRunnable {
    final java.util.concurrent.ExecutorService val$service;
    final java.lang.String val$serviceName;
    final long val$terminationTimeout;
    final java.util.concurrent.TimeUnit val$timeUnit;

    <init>(java.lang.String, java.util.concurrent.ExecutorService, long, java.util.concurrent.TimeUnit):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$serviceName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$service:java.util.concurrent.ExecutorService
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$terminationTimeout:long
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$timeUnit:java.util.concurrent.TimeUnit
        // invoke: com.google.firebase.crashlytics.internal.common.BackgroundPriorityRunnable.<init>():void
    }
    public onRun():void {
        // registers=6, insnsUnits=104, instructions=48, tries=1
        // const-string: "Executing shutdown hook for "
        // const-string: " did not shut down in the allocated time. Requesting immediate shutdown."
        // const-string: "Interrupted while waiting for %s to shut down. Requesting immediate shutdown."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$serviceName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$service:java.util.concurrent.ExecutorService
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$service:java.util.concurrent.ExecutorService
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$terminationTimeout:long
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$timeUnit:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$serviceName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$service:java.util.concurrent.ExecutorService
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$serviceName:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$2->val$service:java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
        // invoke: java.util.concurrent.ExecutorService.awaitTermination(long, java.util.concurrent.TimeUnit):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.shutdownNow():java.util.List
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.shutdownNow():java.util.List
    }
}
