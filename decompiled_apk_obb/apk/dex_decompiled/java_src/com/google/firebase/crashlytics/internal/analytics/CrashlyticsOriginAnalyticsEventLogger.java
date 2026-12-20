package com.google.firebase.crashlytics.internal.analytics;
// SourceFile: CrashlyticsOriginAnalyticsEventLogger.java from classes2.dex
public class CrashlyticsOriginAnalyticsEventLogger implements com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger {
    static final java.lang.String FIREBASE_ANALYTICS_ORIGIN_CRASHLYTICS;
    private final com.google.firebase.analytics.connector.AnalyticsConnector analyticsConnector;

    public <init>(com.google.firebase.analytics.connector.AnalyticsConnector):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger->analyticsConnector:com.google.firebase.analytics.connector.AnalyticsConnector
        // invoke: java.lang.Object.<init>():void
    }
    public logEvent(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // const-string: "clx"
        // field-ref: com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger->analyticsConnector:com.google.firebase.analytics.connector.AnalyticsConnector
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnector.logEvent(java.lang.String, java.lang.String, android.os.Bundle):void
    }
}
