package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$6 implements java.lang.Runnable {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController this$0;
    final java.lang.Throwable val$ex;
    final java.lang.Thread val$thread;
    final long val$timestampMillis;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long, java.lang.Throwable, java.lang.Thread):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->val$timestampMillis:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->val$ex:java.lang.Throwable
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->val$thread:java.lang.Thread
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=9, insnsUnits=46, instructions=23, tries=0
        // const-string: "Tried to write a non-fatal exception while no session was open."
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->val$timestampMillis:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->val$ex:java.lang.Throwable
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$6->val$thread:java.lang.Thread
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.isHandlingException():boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$000(long):long
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$100(com.google.firebase.crashlytics.internal.common.CrashlyticsController):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$300(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.persistNonFatalEvent(java.lang.Throwable, java.lang.Thread, java.lang.String, long):void
    }
}
