package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsLifecycleEvents.java from classes2.dex
abstract interface CrashlyticsLifecycleEvents {
    public abstract onBeginSession(java.lang.String, long):void {
    }
    public abstract onCustomKey(java.lang.String, java.lang.String):void {
    }
    public abstract onLog(long, java.lang.String):void {
    }
    public abstract onUserId(java.lang.String):void {
    }
}
