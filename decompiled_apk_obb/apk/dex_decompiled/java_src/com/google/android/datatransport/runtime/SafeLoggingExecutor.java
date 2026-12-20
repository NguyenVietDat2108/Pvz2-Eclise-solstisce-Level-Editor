package com.google.android.datatransport.runtime;
// SourceFile: SafeLoggingExecutor.java from classes.dex
class SafeLoggingExecutor implements java.util.concurrent.Executor {
    private final java.util.concurrent.Executor delegate;

    <init>(java.util.concurrent.Executor):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.SafeLoggingExecutor->delegate:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
    public execute(java.lang.Runnable):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.SafeLoggingExecutor$SafeLoggingRunnable
        // field-ref: com.google.android.datatransport.runtime.SafeLoggingExecutor->delegate:java.util.concurrent.Executor
        // invoke: com.google.android.datatransport.runtime.SafeLoggingExecutor$SafeLoggingRunnable.<init>(java.lang.Runnable):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
}
