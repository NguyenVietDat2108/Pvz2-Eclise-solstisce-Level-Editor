package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsController.java from classes2.dex
class CrashlyticsController$4 implements com.google.android.gms.tasks.SuccessContinuation {
    final com.google.firebase.crashlytics.internal.common.CrashlyticsController this$0;
    final com.google.android.gms.tasks.Task val$appSettingsDataTask;

    <init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController, com.google.android.gms.tasks.Task):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->val$appSettingsDataTask:com.google.android.gms.tasks.Task
        // invoke: java.lang.Object.<init>():void
    }
    public then(java.lang.Boolean):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4->this$0:com.google.firebase.crashlytics.internal.common.CrashlyticsController
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController.access$700(com.google.firebase.crashlytics.internal.common.CrashlyticsController):com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4$1.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsController$4, java.lang.Boolean):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submitTask(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    public then(java.lang.Object):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Boolean
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsController$4.then(java.lang.Boolean):com.google.android.gms.tasks.Task
    }
}
