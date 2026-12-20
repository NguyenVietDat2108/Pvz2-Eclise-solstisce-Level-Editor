package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class WithinAppServiceConnection$BindRequest {
    final android.content.Intent intent;
    private final com.google.android.gms.tasks.TaskCompletionSource taskCompletionSource;

    <init>(android.content.Intent):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest->taskCompletionSource:com.google.android.gms.tasks.TaskCompletionSource
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest->intent:android.content.Intent
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
    }
    static lambda$arrangeTimeout$1(java.util.concurrent.ScheduledFuture, com.google.android.gms.tasks.Task):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
    }
    arrangeTimeout(java.util.concurrent.ScheduledExecutorService):void {
        // registers=6, insnsUnits=26, instructions=12, tries=0
        // type-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest$$ExternalSyntheticLambda1
        // type-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest$$ExternalSyntheticLambda0
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest$$ExternalSyntheticLambda1.<init>(com.google.firebase.messaging.WithinAppServiceConnection$BindRequest):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest.getTask():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest$$ExternalSyntheticLambda0.<init>(java.util.concurrent.ScheduledFuture):void
        // invoke: com.google.android.gms.tasks.Task.addOnCompleteListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task
    }
    finish():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest->taskCompletionSource:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.trySetResult(java.lang.Object):boolean
    }
    getTask():com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest->taskCompletionSource:com.google.android.gms.tasks.TaskCompletionSource
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    lambda$arrangeTimeout$0$com-google-firebase-messaging-WithinAppServiceConnection$BindRequest():void {
        // registers=4, insnsUnits=47, instructions=21, tries=0
        // const-string: "Service took too long to process intent: "
        // const-string: " App may get closed."
        // const-string: "FirebaseMessaging"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest->intent:android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest.finish():void
    }
}
