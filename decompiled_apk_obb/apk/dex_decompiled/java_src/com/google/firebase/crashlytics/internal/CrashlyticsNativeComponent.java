package com.google.firebase.crashlytics.internal;
// SourceFile: CrashlyticsNativeComponent.java from classes2.dex
public  abstract interface CrashlyticsNativeComponent {
    public abstract getSessionFileProvider(java.lang.String):com.google.firebase.crashlytics.internal.NativeSessionFileProvider {
    }
    public abstract hasCrashDataForCurrentSession():boolean {
    }
    public abstract hasCrashDataForSession(java.lang.String):boolean {
    }
    public abstract prepareNativeSession(java.lang.String, java.lang.String, long, com.google.firebase.crashlytics.internal.model.StaticSessionData):void {
    }
}
