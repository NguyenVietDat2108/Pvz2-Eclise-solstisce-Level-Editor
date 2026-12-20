package com.google.android.datatransport.runtime;
// SourceFile: ExecutionModule_ExecutorFactory.java from classes.dex
public final class ExecutionModule_ExecutorFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static create():com.google.android.datatransport.runtime.ExecutionModule_ExecutorFactory {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.ExecutionModule_ExecutorFactory$InstanceHolder.access$000():com.google.android.datatransport.runtime.ExecutionModule_ExecutorFactory
    }
    public static executor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "Cannot return null from a non-@Nullable @Provides method"
        // type-ref: java.util.concurrent.Executor
        // invoke: com.google.android.datatransport.runtime.ExecutionModule.executor():java.util.concurrent.Executor
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.ExecutionModule_ExecutorFactory.get():java.util.concurrent.Executor
    }
    public get():java.util.concurrent.Executor {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.ExecutionModule_ExecutorFactory.executor():java.util.concurrent.Executor
    }
}
