package com.google.firebase.crashlytics.internal.analytics;
// SourceFile: UnavailableAnalyticsEventLogger.java from classes2.dex
public class UnavailableAnalyticsEventLogger implements com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public logEvent(java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "Skipping logging Crashlytics event to Firebase, no Firebase Analytics"
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
    }
}
