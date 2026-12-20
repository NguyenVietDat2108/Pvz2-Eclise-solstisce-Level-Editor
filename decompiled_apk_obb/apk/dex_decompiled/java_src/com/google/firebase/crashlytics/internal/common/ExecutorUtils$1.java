package com.google.firebase.crashlytics.internal.common;
// SourceFile: ExecutorUtils.java from classes2.dex
class ExecutorUtils$1 implements java.util.concurrent.ThreadFactory {
    final java.util.concurrent.atomic.AtomicLong val$count;
    final java.lang.String val$threadNameTemplate;

    <init>(java.lang.String, java.util.concurrent.atomic.AtomicLong):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$1->val$threadNameTemplate:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$1->val$count:java.util.concurrent.atomic.AtomicLong
        // invoke: java.lang.Object.<init>():void
    }
    public newThread(java.lang.Runnable):java.lang.Thread {
        // registers=5, insnsUnits=40, instructions=18, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$1$1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$1->val$threadNameTemplate:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.common.ExecutorUtils$1->val$count:java.util.concurrent.atomic.AtomicLong
        // invoke: java.util.concurrent.Executors.defaultThreadFactory():java.util.concurrent.ThreadFactory
        // invoke: com.google.firebase.crashlytics.internal.common.ExecutorUtils$1$1.<init>(com.google.firebase.crashlytics.internal.common.ExecutorUtils$1, java.lang.Runnable):void
        // invoke: java.util.concurrent.ThreadFactory.newThread(java.lang.Runnable):java.lang.Thread
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.concurrent.atomic.AtomicLong.getAndIncrement():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Thread.setName(java.lang.String):void
    }
}
