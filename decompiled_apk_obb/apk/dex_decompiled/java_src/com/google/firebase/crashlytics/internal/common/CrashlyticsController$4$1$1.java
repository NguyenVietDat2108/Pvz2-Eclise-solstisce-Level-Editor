package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$4$1$1 implements com.google.android.gms.tasks.SuccessContinuation {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1 this$2;
    final java.util.concurrent.Executor val$executor;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1, java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1$1->this$2:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1$1->val$executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
    public then(com.google.firebase.crashlytics.internal.settings.model.AppSettingsData):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=57, instructions=28, tries=0
        // const-string: "Received null app settings at app startup. Cannot send cached reports"
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1$1->this$2:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1$1->this$2:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1$1->val$executor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1$1->this$2:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsHandled:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.w(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$800(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$300(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.sendReports(java.util.concurrent.Executor):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    public then(java.lang.Object):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.settings.model.AppSettingsData
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1$1.then(com.google.firebase.crashlytics.internal.settings.model.AppSettingsData):com.google.android.gms.tasks.Task
    }
}
