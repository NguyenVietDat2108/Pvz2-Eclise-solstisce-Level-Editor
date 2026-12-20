package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$4$1 implements java.util.concurrent.Callable {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController$4 this$1;
    final java.lang.Boolean val$send;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController$4, java.lang.Boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->val$send:java.lang.Boolean
        // invoke: java.lang.Object.<init>():void
    }
    public call():com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=106, instructions=51, tries=0
        // const-string: "Deleting cached crash reports..."
        // const-string: "Sending cached crash reports..."
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1$1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->val$send:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController->unsentReportsHandled:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->val$send:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1->this$1:com.google.firebase.crashlytics.internal.common.CrashlyticsController$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->val$appSettingsDataTask:com.google.android.gms.tasks.Task
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.v(java.lang.String):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.listAppExceptionMarkerFiles():java.util.List
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$900(java.util.List):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$300(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.removeAllReports():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.d(java.lang.String):void
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$600(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.grantDataCollectionPermission(boolean):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$700(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.getExecutor():java.util.concurrent.Executor
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1$1.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1, java.util.concurrent.Executor):void
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(java.util.concurrent.Executor, com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1.call():com.google.android.gms.tasks.Task
    }
}
