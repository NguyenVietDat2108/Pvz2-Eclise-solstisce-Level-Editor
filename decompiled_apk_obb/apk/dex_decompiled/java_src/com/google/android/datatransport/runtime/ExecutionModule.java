package com.google.android.datatransport.runtime;
// SourceFile: ExecutionModule.java from classes.dex
abstract class ExecutionModule {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static executor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.datatransport.runtime.SafeLoggingExecutor
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: com.google.android.datatransport.runtime.SafeLoggingExecutor.<init>(java.util.concurrent.Executor):void
    }
}
