package com.google.firebase.crashlytics.internal.analytics;
// SourceFile: BreadcrumbAnalyticsEventReceiver.java from classes2.dex
public class BreadcrumbAnalyticsEventReceiver implements com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver, com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource {
    private static final java.lang.String BREADCRUMB_NAME_KEY;
    private static final java.lang.String BREADCRUMB_PARAMS_KEY;
    private static final java.lang.String BREADCRUMB_PREFIX;
    private com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler breadcrumbHandler;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static serializeEvent(java.lang.String, android.os.Bundle):java.lang.String {
        // registers=7, insnsUnits=53, instructions=25, tries=0
        // const-string: "name"
        // const-string: "parameters"
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
    }
    public onEvent(java.lang.String, android.os.Bundle):void {
        // registers=6, insnsUnits=39, instructions=18, tries=1
        // const-string: "$A$:"
        // const-string: "Unable to serialize Firebase Analytics event to breadcrumb."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BreadcrumbAnalyticsEventReceiver->breadcrumbHandler:com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.google.firebase.crashlytics.internal.analytics.BreadcrumbAnalyticsEventReceiver.serializeEvent(java.lang.String, android.os.Bundle):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler.handleBreadcrumb(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
    }
    public registerBreadcrumbHandler(com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "Registered Firebase Analytics event receiver for breadcrumbs"
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BreadcrumbAnalyticsEventReceiver->breadcrumbHandler:com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
    }
}
