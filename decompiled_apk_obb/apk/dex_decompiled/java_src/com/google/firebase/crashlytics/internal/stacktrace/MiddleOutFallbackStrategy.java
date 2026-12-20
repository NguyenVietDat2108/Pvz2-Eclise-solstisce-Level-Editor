package com.google.firebase.crashlytics.internal.stacktrace;
// SourceFile: MiddleOutFallbackStrategy.java from classes2.dex
public class MiddleOutFallbackStrategy implements com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy {
    private final int maximumStackSize;
    private final com.google.firebase.crashlytics.internal.stacktrace.MiddleOutStrategy middleOutStrategy;
    private final com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy[] trimmingStrategies;

    public <init>(int, com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy[]):void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutStrategy
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy->maximumStackSize:int
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy->trimmingStrategies:com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy[]
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy->middleOutStrategy:com.google.firebase.crashlytics.internal.stacktrace.MiddleOutStrategy
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutStrategy.<init>(int):void
    }
    public getTrimmedStackTrace(java.lang.StackTraceElement[]):java.lang.StackTraceElement[] {
        // registers=9, insnsUnits=40, instructions=25, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy->maximumStackSize:int
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy->trimmingStrategies:com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy[]
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy->maximumStackSize:int
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy->maximumStackSize:int
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutFallbackStrategy->middleOutStrategy:com.google.firebase.crashlytics.internal.stacktrace.MiddleOutStrategy
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy.getTrimmedStackTrace(java.lang.StackTraceElement[]):java.lang.StackTraceElement[]
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutStrategy.getTrimmedStackTrace(java.lang.StackTraceElement[]):java.lang.StackTraceElement[]
    }
}
