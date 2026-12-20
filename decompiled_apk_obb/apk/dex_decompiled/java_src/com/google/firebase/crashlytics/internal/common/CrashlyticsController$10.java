package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$10 implements java.util.concurrent.Callable {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController this$0;
    final long val$timestamp;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$10->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$10->val$timestamp:long
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$10.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // const-string: "fatal"
        // const-string: "timestamp"
        // const-string: "_ae"
        // type-ref: android.os.Bundle
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$10->val$timestamp:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$10->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putLong(java.lang.String, long):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$1200(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger
        // invoke: com.google.firebase.crashlytics.internal.analytics.AnalyticsEventLogger.logEvent(java.lang.String, android.os.Bundle):void
    }
}
