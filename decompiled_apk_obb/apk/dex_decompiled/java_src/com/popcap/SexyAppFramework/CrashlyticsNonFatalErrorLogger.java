package com.popcap.SexyAppFramework;
// SourceFile: CrashlyticsNonFatalErrorLogger.java from classes2.dex
public class CrashlyticsNonFatalErrorLogger {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static LogNonFatalError(java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: java.lang.Exception
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: java.lang.Exception.<init>(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.recordException(java.lang.Throwable):void
    }
    public static LogNonFatalError(java.lang.Throwable):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.getInstance():com.google.firebase.crashlytics.FirebaseCrashlytics
        // invoke: com.google.firebase.crashlytics.FirebaseCrashlytics.recordException(java.lang.Throwable):void
    }
}
