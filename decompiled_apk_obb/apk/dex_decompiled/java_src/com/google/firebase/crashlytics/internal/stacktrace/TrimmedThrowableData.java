package com.google.firebase.crashlytics.internal.stacktrace;
// SourceFile: TrimmedThrowableData.java from classes2.dex
public class TrimmedThrowableData {
    public final com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData cause;
    public final java.lang.String className;
    public final java.lang.String localizedMessage;
    public final java.lang.StackTraceElement[] stacktrace;

    public <init>(java.lang.Throwable, com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy):void {
        // registers=4, insnsUnits=45, instructions=23, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->localizedMessage:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->className:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->stacktrace:java.lang.StackTraceElement[]
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData->cause:com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Throwable.getLocalizedMessage():java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Throwable.getStackTrace():java.lang.StackTraceElement[]
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy.getTrimmedStackTrace(java.lang.StackTraceElement[]):java.lang.StackTraceElement[]
        // invoke: java.lang.Throwable.getCause():java.lang.Throwable
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.TrimmedThrowableData.<init>(java.lang.Throwable, com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy):void
    }
}
