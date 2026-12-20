package com.google.firebase.crashlytics;
// SourceFile: AnalyticsDeferredProxy.java from classes2.dex
public class AnalyticsDeferredProxy {
    private final com.google.firebase.inject.Deferred analyticsConnectorDeferred;
    private com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger analyticsEventLogger;
    private final java.util.List breadcrumbHandlerList;
    private com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource breadcrumbSource;

    public <init>(com.google.firebase.inject.Deferred):void {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.breadcrumbs.DisabledBreadcrumbSource
        // type-ref: com.google.firebase.crashlytics.internal.analytics.UnavailableAnalyticsEventLogger
        // invoke: com.google.firebase.crashlytics.internal.breadcrumbs.DisabledBreadcrumbSource.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.analytics.UnavailableAnalyticsEventLogger.<init>():void
        // invoke: com.google.firebase.crashlytics.AnalyticsDeferredProxy.<init>(com.google.firebase.inject.Deferred, com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource, com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger):void
    }
    public <init>(com.google.firebase.inject.Deferred, com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource, com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger):void {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->analyticsConnectorDeferred:com.google.firebase.inject.Deferred
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->breadcrumbSource:com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->breadcrumbHandlerList:java.util.List
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->analyticsEventLogger:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.firebase.crashlytics.AnalyticsDeferredProxy.init():void
    }
    private init():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.-$$Lambda$AnalyticsDeferredProxy$La2k-FPhuF7YvsGTThH2cGQQb48
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->analyticsConnectorDeferred:com.google.firebase.inject.Deferred
        // invoke: com.google.firebase.crashlytics.-$$Lambda$AnalyticsDeferredProxy$La2k-FPhuF7YvsGTThH2cGQQb48.<init>(com.google.firebase.crashlytics.AnalyticsDeferredProxy):void
        // invoke: com.google.firebase.inject.Deferred.whenAvailable(com.google.firebase.inject.Deferred$DeferredHandler):void
    }
    private static subscribeToAnalyticsEvents(com.google.firebase.analytics.connector.AnalyticsConnector, com.google.firebase.crashlytics.CrashlyticsAnalyticsListener):com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorHandle {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // const-string: "clx"
        // const-string: "Could not register AnalyticsConnectorListener with Crashlytics origin."
        // const-string: "crash"
        // const-string: "A new version of the Google Analytics for Firebase SDK is now available. For improved performance and compatibility with Crashlytics, please update to the latest version."
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnector.registerAnalyticsConnectorListener(java.lang.String, com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener):com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorHandle
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.analytics.connector.AnalyticsConnector.registerAnalyticsConnectorListener(java.lang.String, com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorListener):com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorHandle
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
    }
    public getAnalyticsEventLogger():com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.-$$Lambda$AnalyticsDeferredProxy$coUGc_ajgUQ0irmwlH5XF0vy_0g
        // invoke: com.google.firebase.crashlytics.-$$Lambda$AnalyticsDeferredProxy$coUGc_ajgUQ0irmwlH5XF0vy_0g.<init>(com.google.firebase.crashlytics.AnalyticsDeferredProxy):void
    }
    public getDeferredBreadcrumbSource():com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.-$$Lambda$AnalyticsDeferredProxy$r6YOZKphPGa7evPx_bIfwycOmMM
        // invoke: com.google.firebase.crashlytics.-$$Lambda$AnalyticsDeferredProxy$r6YOZKphPGa7evPx_bIfwycOmMM.<init>(com.google.firebase.crashlytics.AnalyticsDeferredProxy):void
    }
    public lambda$getAnalyticsEventLogger$1$AnalyticsDeferredProxy(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->analyticsEventLogger:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger
        // invoke: com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger.logEvent(java.lang.String, android.os.Bundle):void
    }
    public lambda$getDeferredBreadcrumbSource$0$AnalyticsDeferredProxy(com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler):void {
        // registers=3, insnsUnits=22, instructions=13, tries=1
        // type-ref: com.google.firebase.crashlytics.internal.breadcrumbs.DisabledBreadcrumbSource
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->breadcrumbSource:com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->breadcrumbHandlerList:java.util.List
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->breadcrumbSource:com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource.registerBreadcrumbHandler(com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler):void
    }
    public lambda$init$2$AnalyticsDeferredProxy(com.google.firebase.inject.Provider):void {
        // registers=7, insnsUnits=102, instructions=50, tries=1
        // const-string: "AnalyticsConnector now available."
        // const-string: "Registered Firebase Analytics listener."
        // const-string: "Could not register Firebase Analytics listener; a listener is already registered."
        // type-ref: com.google.firebase.analytics.connector.AnalyticsConnector
        // type-ref: com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger
        // type-ref: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener
        // type-ref: com.google.firebase.crashlytics.internal.analytics.BreadcrumbAnalyticsEventReceiver
        // type-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger
        // type-ref: com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->breadcrumbHandlerList:java.util.List
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->breadcrumbSource:com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbSource
        // field-ref: com.google.firebase.crashlytics.AnalyticsDeferredProxy->analyticsEventLogger:com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.inject.Provider.get():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger.<init>(com.google.firebase.analytics.connector.AnalyticsConnector):void
        // invoke: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener.<init>():void
        // invoke: com.google.firebase.crashlytics.AnalyticsDeferredProxy.subscribeToAnalyticsEvents(com.google.firebase.analytics.connector.AnalyticsConnector, com.google.firebase.crashlytics.CrashlyticsAnalyticsListener):com.google.firebase.analytics.connector.AnalyticsConnector$AnalyticsConnectorHandle
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.analytics.BreadcrumbAnalyticsEventReceiver.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger.<init>(com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger, int, java.util.concurrent.TimeUnit):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.crashlytics.internal.analytics.BreadcrumbAnalyticsEventReceiver.registerBreadcrumbHandler(com.google.firebase.crashlytics.internal.breadcrumbs.BreadcrumbHandler):void
        // invoke: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener.setBreadcrumbEventReceiver(com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver):void
        // invoke: com.google.firebase.crashlytics.CrashlyticsAnalyticsListener.setCrashlyticsOriginEventReceiver(com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
    }
}
