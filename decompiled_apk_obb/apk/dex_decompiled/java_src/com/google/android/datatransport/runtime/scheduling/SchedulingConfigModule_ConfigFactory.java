package com.google.android.datatransport.runtime.scheduling;
// SourceFile: SchedulingConfigModule_ConfigFactory.java from classes.dex
public final class SchedulingConfigModule_ConfigFactory implements com.google.android.datatransport.runtime.dagger.internal.Factory {
    private final javax.inject.Provider clockProvider;

    public <init>(javax.inject.Provider):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule_ConfigFactory->clockProvider:javax.inject.Provider
        // invoke: java.lang.Object.<init>():void
    }
    public static config(com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "Cannot return null from a non-@Nullable @Provides method"
        // type-ref: com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule.config(com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
        // invoke: com.google.android.datatransport.runtime.dagger.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static create(javax.inject.Provider):com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule_ConfigFactory {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule_ConfigFactory
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule_ConfigFactory.<init>(javax.inject.Provider):void
    }
    public get():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: com.google.android.datatransport.runtime.time.Clock
        // field-ref: com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule_ConfigFactory->clockProvider:javax.inject.Provider
        // invoke: javax.inject.Provider.get():java.lang.Object
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule_ConfigFactory.config(com.google.android.datatransport.runtime.time.Clock):com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
    }
    public get():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.datatransport.runtime.scheduling.SchedulingConfigModule_ConfigFactory.get():com.google.android.datatransport.runtime.scheduling.jobscheduling.SchedulerConfig
    }
}
