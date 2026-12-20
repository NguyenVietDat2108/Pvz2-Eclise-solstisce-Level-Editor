package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public abstract class EnhancedIntentService extends android.app.Service {
    private android.os.Binder binder;
    final java.util.concurrent.ExecutorService executor;
    private int lastStartId;
    private final java.lang.Object lock;
    private int runningTasks;

    static -$$Nest$mprocessIntent(com.google.firebase.messaging.EnhancedIntentService, android.content.Intent):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.messaging.EnhancedIntentService.processIntent(android.content.Intent):com.google.android.gms.tasks.Task
    }
    public <init>():void {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->executor:java.util.concurrent.ExecutorService
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->lock:java.lang.Object
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->runningTasks:int
        // invoke: android.app.Service.<init>():void
        // invoke: com.google.firebase.messaging.FcmExecutors.newIntentHandleExecutor():java.util.concurrent.ExecutorService
        // invoke: java.lang.Object.<init>():void
    }
    private finishTask(android.content.Intent):void {
        // registers=3, insnsUnits=26, instructions=15, tries=1
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->lock:java.lang.Object
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->runningTasks:int
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->runningTasks:int
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->lastStartId:int
        // invoke: com.google.firebase.messaging.WakeLockHolder.completeWakefulIntent(android.content.Intent):void
        // invoke: com.google.firebase.messaging.EnhancedIntentService.stopSelfResultHook(int):boolean
    }
    private processIntent(android.content.Intent):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=32, instructions=16, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.firebase.messaging.EnhancedIntentService$$ExternalSyntheticLambda1
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->executor:java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.messaging.EnhancedIntentService.handleIntentOnMainThread(android.content.Intent):boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.firebase.messaging.EnhancedIntentService$$ExternalSyntheticLambda1.<init>(com.google.firebase.messaging.EnhancedIntentService, android.content.Intent, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    protected getStartCommandIntent(android.content.Intent):android.content.Intent {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract handleIntent(android.content.Intent):void {
    }
    public handleIntentOnMainThread(android.content.Intent):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    lambda$onStartCommand$1$com-google-firebase-messaging-EnhancedIntentService(android.content.Intent, com.google.android.gms.tasks.Task):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.EnhancedIntentService.finishTask(android.content.Intent):void
    }
    lambda$processIntent$0$com-google-firebase-messaging-EnhancedIntentService(android.content.Intent, com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=4, insnsUnits=13, instructions=7, tries=1
        // invoke: com.google.firebase.messaging.EnhancedIntentService.handleIntent(android.content.Intent):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
    public final onBind(android.content.Intent):android.os.IBinder {
        // registers=3, insnsUnits=40, instructions=22, tries=1
        // const-string: "EnhancedIntentService"
        // const-string: "EnhancedIntentService"
        // const-string: "Service received bind request"
        // type-ref: com.google.firebase.messaging.WithinAppServiceBinder
        // type-ref: com.google.firebase.messaging.EnhancedIntentService$1
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->binder:android.os.Binder
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->binder:android.os.Binder
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->binder:android.os.Binder
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.EnhancedIntentService$1.<init>(com.google.firebase.messaging.EnhancedIntentService):void
        // invoke: com.google.firebase.messaging.WithinAppServiceBinder.<init>(com.google.firebase.messaging.WithinAppServiceBinder$IntentHandler):void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->executor:java.util.concurrent.ExecutorService
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
        // invoke: android.app.Service.onDestroy():void
    }
    public final onStartCommand(android.content.Intent, int, int):int {
        // registers=5, insnsUnits=52, instructions=29, tries=2
        // type-ref: com.google.firebase.messaging.EnhancedIntentService$$ExternalSyntheticLambda0
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->lock:java.lang.Object
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->lastStartId:int
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->runningTasks:int
        // field-ref: com.google.firebase.messaging.EnhancedIntentService->runningTasks:int
        // field-ref: com.google.firebase.messaging.EnhancedIntentService$$ExternalSyntheticLambda2->INSTANCE:com.google.firebase.messaging.EnhancedIntentService$$ExternalSyntheticLambda2
        // invoke: com.google.firebase.messaging.EnhancedIntentService.getStartCommandIntent(android.content.Intent):android.content.Intent
        // invoke: com.google.firebase.messaging.EnhancedIntentService.finishTask(android.content.Intent):void
        // invoke: com.google.firebase.messaging.EnhancedIntentService.processIntent(android.content.Intent):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.isComplete():boolean
        // invoke: com.google.firebase.messaging.EnhancedIntentService.finishTask(android.content.Intent):void
        // invoke: com.google.firebase.messaging.EnhancedIntentService$$ExternalSyntheticLambda0.<init>(com.google.firebase.messaging.EnhancedIntentService, android.content.Intent):void
        // invoke: com.google.android.gms.tasks.Task.addOnCompleteListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task
    }
    stopSelfResultHook(int):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.messaging.EnhancedIntentService.stopSelfResult(int):boolean
    }
}
