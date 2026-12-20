package com.google.firebase.crashlytics.internal.analytics;
// SourceFile: BlockingAnalyticsEventLogger.java from classes2.dex
public class BlockingAnalyticsEventLogger implements com.google.firebase.crashlytics.internal.analytics.AnalyticsEventReceiver, com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger {
    static final java.lang.String APP_EXCEPTION_EVENT_NAME;
    private final com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger baseAnalyticsEventLogger;
    private boolean callbackReceived;
    private java.util.concurrent.CountDownLatch eventLatch;
    private final java.lang.Object latchLock;
    private final java.util.concurrent.TimeUnit timeUnit;
    private final int timeout;

    public <init>(com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger, int, java.util.concurrent.TimeUnit):void {
        // registers=5, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->latchLock:java.lang.Object
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->callbackReceived:boolean
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->baseAnalyticsEventLogger:com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->timeout:int
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->timeUnit:java.util.concurrent.TimeUnit
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    isCallbackReceived():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->callbackReceived:boolean
    }
    public logEvent(java.lang.String, android.os.Bundle):void {
        // registers=8, insnsUnits=112, instructions=56, tries=3
        // const-string: "Logging event "
        // const-string: " to Firebase Analytics with params "
        // const-string: "Awaiting app exception callback from Analytics..."
        // const-string: "App exception callback received from Analytics listener."
        // const-string: "Timeout exceeded while awaiting app exception callback from Analytics listener."
        // const-string: "Interrupted while awaiting app exception callback from Analytics listener."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.concurrent.CountDownLatch
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->latchLock:java.lang.Object
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->eventLatch:java.util.concurrent.CountDownLatch
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->callbackReceived:boolean
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->baseAnalyticsEventLogger:com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->eventLatch:java.util.concurrent.CountDownLatch
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->timeout:int
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->timeUnit:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->callbackReceived:boolean
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->eventLatch:java.util.concurrent.CountDownLatch
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: java.util.concurrent.CountDownLatch.<init>(int):void
        // invoke: com.google.firebase.crashlytics.internal.analytics.CrashlyticsOriginAnalyticsEventLogger.logEvent(java.lang.String, android.os.Bundle):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: java.util.concurrent.CountDownLatch.await(long, java.util.concurrent.TimeUnit):boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String):void
    }
    public onEvent(java.lang.String, android.os.Bundle):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // const-string: "_ae"
        // field-ref: com.google.firebase.crashlytics.internal.analytics.BlockingAnalyticsEventLogger->eventLatch:java.util.concurrent.CountDownLatch
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
    }
}
