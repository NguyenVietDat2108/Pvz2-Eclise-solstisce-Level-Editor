package com.google.firebase.crashlytics;
// SourceFile: CrashlyticsAnalyticsListener.java from classes2.dex
class CrashlyticsAnalyticsListener implements com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener {
    static final java.lang.String CRASHLYTICS_ORIGIN;
    static final java.lang.String EVENT_NAME_KEY;
    static final java.lang.String EVENT_ORIGIN_KEY;
    static final java.lang.String EVENT_PARAMS_KEY;
    private com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver breadcrumbEventReceiver;
    private com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver crashlyticsOriginEventReceiver;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static notifyEventReceiver(com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver, java.lang.String, android.os.Bundle):void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver.onEvent(java.lang.String, android.os.Bundle):void
    }
    private notifyEventReceivers(java.lang.String, android.os.Bundle):void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // const-string: "_o"
        // const-string: "clx"
        // field-ref: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener->crashlyticsOriginEventReceiver:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver
        // field-ref: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener->breadcrumbEventReceiver:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener.notifyEventReceiver(com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver, java.lang.String, android.os.Bundle):void
    }
    public onMessageTriggered(int, android.os.Bundle):void {
        // registers=7, insnsUnits=56, instructions=29, tries=0
        // const-string: "Analytics listener received message. ID: %d, Extras: %s"
        // const-string: "name"
        // const-string: "params"
        // type-ref: java.lang.Object[]
        // type-ref: android.os.Bundle
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener.notifyEventReceivers(java.lang.String, android.os.Bundle):void
    }
    public setBreadcrumbEventReceiver(com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener->breadcrumbEventReceiver:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver
    }
    public setCrashlyticsOriginEventReceiver(com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener->crashlyticsOriginEventReceiver:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver
    }
}
