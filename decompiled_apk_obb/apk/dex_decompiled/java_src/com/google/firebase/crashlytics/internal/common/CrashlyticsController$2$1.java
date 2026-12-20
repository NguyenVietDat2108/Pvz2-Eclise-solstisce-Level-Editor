package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$2$1 implements com.google.android.gms.tasks.SuccessContinuation {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController$2 this$1;
    final java.util.concurrent.Executor val$executor;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController$2, java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$2
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2$1->val$executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
    public then(com.google.firebase.crashlytics.internal.settings.model.AppSettingsData):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=53, instructions=29, tries=0
        // const-string: "Received null app settings, cannot send reports at crash time."
        // type-ref: com.google.android.gms.tasks.Task[]
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$2
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$2
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2$1->val$executor:java.util.concurrent.Executor
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$800(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$300(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.sendReports(java.util.concurrent.Executor):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.whenAll(com.google.android.gms.tasks.Task[]):com.google.android.gms.tasks.Task
    }
    public then(java.lang.Object):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2$1.then(com.google.firebase.crashlytics.internal.settings.model.AppSettingsData):com.google.android.gms.tasks.Task
    }
}
