package com.google.firebase.crashlytics.internal.common;
// SourceFile: CrashlyticsBackgroundWorker.java from classes2.dex
class CrashlyticsBackgroundWorker {
    private final java.util.concurrent.Executor executor;
    private final java.lang.ThreadLocal isExecutorThread;
    private com.google.android.gms.tasks.Task tail;
    private final java.lang.Object tailLock;

    public <init>(java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=35, instructions=16, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.lang.ThreadLocal
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker$1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->tail:com.google.android.gms.tasks.Task
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->tailLock:java.lang.Object
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->isExecutorThread:java.lang.ThreadLocal
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.ThreadLocal.<init>():void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker$1.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    static access$000(com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker):java.lang.ThreadLocal {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->isExecutorThread:java.lang.ThreadLocal
    }
    private ignoreResult(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker$4
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->executor:java.util.concurrent.Executor
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker$4.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker):void
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    private isRunningOnThread():boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->isExecutorThread:java.lang.ThreadLocal
        // invoke: java.lang.ThreadLocal.get():java.lang.Object
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
    }
    private newContinuation(java.util.concurrent.Callable):com.google.android.gms.tasks.Continuation {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker$3
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker$3.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker, java.util.concurrent.Callable):void
    }
    public checkRunningOnThread():void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "Not running on background worker thread as intended."
        // type-ref: java.lang.IllegalStateException
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.isRunningOnThread():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->executor:java.util.concurrent.Executor
    }
    submit(java.lang.Runnable):com.google.android.gms.tasks.Task {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker$2
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker$2.<init>(com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker, java.lang.Runnable):void
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.submit(java.util.concurrent.Callable):com.google.android.gms.tasks.Task
    }
    public submit(java.util.concurrent.Callable):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=26, instructions=16, tries=1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->tailLock:java.lang.Object
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->tail:com.google.android.gms.tasks.Task
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->executor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->tail:com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.newContinuation(java.util.concurrent.Callable):com.google.android.gms.tasks.Continuation
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.ignoreResult(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
    }
    public submitTask(java.util.concurrent.Callable):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=26, instructions=16, tries=1
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->tailLock:java.lang.Object
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->tail:com.google.android.gms.tasks.Task
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->executor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker->tail:com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.newContinuation(java.util.concurrent.Callable):com.google.android.gms.tasks.Continuation
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.crashlytics.internal.common.CrashlyticsBackgroundWorker.ignoreResult(com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task
    }
}
