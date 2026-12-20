package com.google.firebase.crashlytics.internal.stacktrace;
// SourceFile: MiddleOutStrategy.java from classes2.dex
public class MiddleOutStrategy implements com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy {
    private final int trimmedSize;

    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutStrategy->trimmedSize:int
        // invoke: java.lang.Object.<init>():void
    }
    public getTrimmedStackTrace(java.lang.StackTraceElement[]):java.lang.StackTraceElement[] {
        // registers=6, insnsUnits=22, instructions=13, tries=0
        // type-ref: java.lang.StackTraceElement[]
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.MiddleOutStrategy->trimmedSize:int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
}
