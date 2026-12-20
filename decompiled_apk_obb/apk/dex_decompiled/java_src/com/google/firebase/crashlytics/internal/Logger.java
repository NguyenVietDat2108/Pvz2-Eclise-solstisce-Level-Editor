package com.google.firebase.crashlytics.internal;
// SourceFile: Logger.java from classes2.dex
public class Logger {
    static final com.google.firebase.crashlytics.internal.Logger DEFAULT_LOGGER;
    public static final java.lang.String TAG;
    private int logLevel;
    private final java.lang.String tag;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "FirebaseCrashlytics"
        // type-ref: com.google.firebase.crashlytics.internal.Logger
        // field-ref: com.google.firebase.crashlytics.internal.Logger->DEFAULT_LOGGER:com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.<init>(java.lang.String):void
    }
    public <init>(java.lang.String):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.Logger->tag:java.lang.String
        // field-ref: com.google.firebase.crashlytics.internal.Logger->logLevel:int
        // invoke: java.lang.Object.<init>():void
    }
    private canLog(int):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.Logger->logLevel:int
        // field-ref: com.google.firebase.crashlytics.internal.Logger->tag:java.lang.String
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    public static getLogger():com.google.firebase.crashlytics.internal.Logger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.Logger->DEFAULT_LOGGER:com.google.firebase.crashlytics.internal.Logger
    }
    public d(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String, java.lang.Throwable):void
    }
    public d(java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.Logger->tag:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.canLog(int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public e(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String, java.lang.Throwable):void
    }
    public e(java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.Logger->tag:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.canLog(int):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public i(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.Logger.i(java.lang.String, java.lang.Throwable):void
    }
    public i(java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.Logger->tag:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.canLog(int):boolean
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public log(int, java.lang.String):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.Logger.log(int, java.lang.String, boolean):void
    }
    public log(int, java.lang.String, boolean):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.Logger->tag:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.canLog(int):boolean
        // invoke: android.util.Log.println(int, java.lang.String, java.lang.String):int
    }
    public v(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String, java.lang.Throwable):void
    }
    public v(java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.Logger->tag:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.canLog(int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public w(java.lang.String):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String, java.lang.Throwable):void
    }
    public w(java.lang.String, java.lang.Throwable):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.Logger->tag:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.canLog(int):boolean
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
