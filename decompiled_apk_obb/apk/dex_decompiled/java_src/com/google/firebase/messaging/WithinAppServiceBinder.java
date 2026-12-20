package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class WithinAppServiceBinder extends android.os.Binder {
    private final com.google.firebase.messaging.WithinAppServiceBinder$IntentHandler intentHandler;

    <init>(com.google.firebase.messaging.WithinAppServiceBinder$IntentHandler):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.WithinAppServiceBinder->intentHandler:com.google.firebase.messaging.WithinAppServiceBinder$IntentHandler
        // invoke: android.os.Binder.<init>():void
    }
    static lambda$send$0(com.google.firebase.messaging.WithinAppServiceConnection$BindRequest, com.google.android.gms.tasks.Task):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest.finish():void
    }
    send(com.google.firebase.messaging.WithinAppServiceConnection$BindRequest):void {
        // registers=5, insnsUnits=51, instructions=25, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "service received new intent via bind strategy"
        // const-string: "Binding only allowed within app"
        // type-ref: com.google.firebase.messaging.WithinAppServiceBinder$$ExternalSyntheticLambda0
        // type-ref: java.lang.SecurityException
        // field-ref: com.google.firebase.messaging.WithinAppServiceBinder->intentHandler:com.google.firebase.messaging.WithinAppServiceBinder$IntentHandler
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest->intent:android.content.Intent
        // field-ref: com.google.firebase.messaging.WithinAppServiceBinder$$ExternalSyntheticLambda1->INSTANCE:com.google.firebase.messaging.WithinAppServiceBinder$$ExternalSyntheticLambda1
        // invoke: android.os.Binder.getCallingUid():int
        // invoke: android.os.Process.myUid():int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.WithinAppServiceBinder$IntentHandler.handle(android.content.Intent):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.WithinAppServiceBinder$$ExternalSyntheticLambda0.<init>(com.google.firebase.messaging.WithinAppServiceConnection$BindRequest):void
        // invoke: com.google.android.gms.tasks.Task.addOnCompleteListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task
        // invoke: java.lang.SecurityException.<init>(java.lang.String):void
    }
}
