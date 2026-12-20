package com.google.firebase.analytics.connector;
// SourceFile: com.google.firebase:firebase-measurement-connector@@19.0.0 from classes2.dex
public  abstract interface AnalyticsConnector {
    public abstract clearConditionalUserProperty(java.lang.String, java.lang.String, android.os.Bundle):void {
    }
    public abstract getConditionalUserProperties(java.lang.String, java.lang.String):java.util.List {
    }
    public abstract getMaxUserProperties(java.lang.String):int {
    }
    public abstract getUserProperties(boolean):java.util.Map {
    }
    public abstract logEvent(java.lang.String, java.lang.String, android.os.Bundle):void {
    }
    public abstract registerAnalyticsConnectorListener(java.lang.String, com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener):com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorHandle {
    }
    public abstract setConditionalUserProperty(com.google.firebase.analytics.connector.AnalyticsConnector$ConditionalUserProperty):void {
    }
    public abstract setUserProperty(java.lang.String, java.lang.String, java.lang.Object):void {
    }
}
