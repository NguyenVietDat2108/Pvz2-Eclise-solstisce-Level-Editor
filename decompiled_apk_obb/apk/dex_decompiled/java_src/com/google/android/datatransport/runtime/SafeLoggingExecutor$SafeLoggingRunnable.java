package com.google.android.datatransport.runtime;
// SourceFile: SafeLoggingExecutor.java from classes.dex
class SafeLoggingExecutor$SafeLoggingRunnable implements java.lang.Runnable {
    private final java.lang.Runnable delegate;

    <init>(java.lang.Runnable):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.SafeLoggingExecutor$SafeLoggingRunnable->delegate:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=15, instructions=8, tries=1
        // const-string: "Executor"
        // const-string: "Background execution failure."
        // field-ref: com.google.android.datatransport.runtime.SafeLoggingExecutor$SafeLoggingRunnable->delegate:java.lang.Runnable
        // invoke: java.lang.Runnable.run():void
        // invoke: com.google.android.datatransport.runtime.logging.Logging.e(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
}
