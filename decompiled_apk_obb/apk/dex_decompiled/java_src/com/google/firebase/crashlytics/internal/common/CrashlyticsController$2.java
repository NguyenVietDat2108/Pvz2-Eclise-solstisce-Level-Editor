package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$2 implements java.util.concurrent.Callable {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController this$0;
    final java.lang.Throwable val$ex;
    final com.google.firebase.crashlytics.internal.settings.SettingsDataProvider val$settingsDataProvider;
    final java.lang.Thread val$thread;
    final long val$timestampMillis;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long, java.lang.Throwable, java.lang.Thread, com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void {
        // registers=7, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$timestampMillis:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$ex:java.lang.Throwable
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$thread:java.lang.Thread
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$settingsDataProvider:com.google.firebase.crashlytics.internal.settings.SettingsDataProvider
        // invoke: java.lang.Object.<init>():void
    }
    public call():com.google.android.gms.tasks.Task {
        // registers=9, insnsUnits=113, instructions=55, tries=0
        // const-string: "Tried to write a fatal exception while no session was open."
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2$1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$timestampMillis:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$ex:java.lang.Throwable
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$thread:java.lang.Thread
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$timestampMillis:long
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$settingsDataProvider:com.google.firebase.crashlytics.internal.settings.SettingsDataProvider
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2->val$settingsDataProvider:com.google.firebase.crashlytics.internal.settings.SettingsDataProvider
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$000(long):long
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$100(com.google.firebase.crashlytics.internal.common.CrashlyticsController):java.lang.String
        // invoke: com.google.firebase.crashlytics.internal.Logger.getLogger():com.google.firebase.crashlytics.internal.Logger
        // invoke: com.google.firebase.crashlytics.internal.Logger.e(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$200(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsFileMarker.create():boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$300(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator
        // invoke: com.google.firebase.crashlytics.internal.common.SessionReportingCoordinator.persistFatalEvent(java.lang.Throwable, java.lang.Thread, java.lang.String, long):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$400(com.google.firebase.crashlytics.internal.common.CrashlyticsController, long):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.doCloseSessions(com.google.firebase.crashlytics.internal.settings.SettingsDataProvider):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$500(com.google.firebase.crashlytics.internal.common.CrashlyticsController):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$600(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.DataCollectionArbiter
        // invoke: com.google.firebase.crashlytics.internal.common.DataCollectionArbiter.isAutomaticDataCollectionEnabled():boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$700(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.getExecutor():java.util.concurrent.Executor
        // invoke: com.google.firebase.crashlytics.internal.settings.SettingsDataProvider.getAppSettings():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2$1.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController$2, java.util.concurrent.Executor):void
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(java.util.concurrent.Executor, com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
    public call():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$2.call():com.google.android.gms.tasks.Task
    }
}
