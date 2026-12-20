package com.google.firebase.crashlytics.internal.stacktrace;
// SourceFile: RemoveRepeatsStrategy.java from classes2.dex
public class RemoveRepeatsStrategy implements com.google.firebase.crashlytics.internal.stacktrace.StackTraceTrimmingStrategy {
    private final int maxRepetitions;

    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.RemoveRepeatsStrategy.<init>(int):void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.RemoveRepeatsStrategy->maxRepetitions:int
        // invoke: java.lang.Object.<init>():void
    }
    private static isRepeatingSequence(java.lang.StackTraceElement[], int, int):boolean {
        // registers=8, insnsUnits=32, instructions=20, tries=0
        // invoke: java.lang.StackTraceElement.equals(java.lang.Object):boolean
    }
    private static trimRepeats(java.lang.StackTraceElement[], int):java.lang.StackTraceElement[] {
        // registers=12, insnsUnits=79, instructions=45, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StackTraceElement[]
        // type-ref: java.lang.Integer
        // type-ref: java.lang.StackTraceElement[]
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.RemoveRepeatsStrategy.isRepeatingSequence(java.lang.StackTraceElement[], int, int):boolean
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
    }
    public getTrimmedStackTrace(java.lang.StackTraceElement[]):java.lang.StackTraceElement[] {
        // registers=5, insnsUnits=12, instructions=8, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.stacktrace.RemoveRepeatsStrategy->maxRepetitions:int
        // invoke: com.google.firebase.crashlytics.internal.stacktrace.RemoveRepeatsStrategy.trimRepeats(java.lang.StackTraceElement[], int):java.lang.StackTraceElement[]
    }
}
