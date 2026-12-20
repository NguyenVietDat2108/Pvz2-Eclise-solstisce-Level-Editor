package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$5 implements java.util.concurrent.Callable {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController this$0;
    final java.lang.String val$msg;
    final long val$timestamp;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long, java.lang.String):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5->val$timestamp:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5->val$msg:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5.call():java.lang.Void
    }
    public call():java.lang.Void {
        // registers=5, insnsUnits=23, instructions=12, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5->val$timestamp:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$5->val$msg:java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.isHandlingException():boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$1000(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.log.LogFileManager
        // invoke: com.google.firebase.crashlytics.internal.log.LogFileManager.writeToLog(long, java.lang.String):void
    }
}
