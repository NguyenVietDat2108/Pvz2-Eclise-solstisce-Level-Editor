package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class FcmBroadcastProcessor {
    private static com.google.firebase.messaging.WithinAppServiceConnection fcmServiceConn;
    private static final java.lang.Object lock;
    private final android.content.Context context;
    private final java.util.concurrent.Executor executor;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->lock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->context:android.content.Context
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda4->INSTANCE:com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda4
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
    public <init>(android.content.Context, java.util.concurrent.ExecutorService):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->context:android.content.Context
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
    }
    private static bindToMessagingService(android.content.Context, android.content.Intent):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "Binding to service"
        // const-string: "com.google.firebase.MESSAGING_EVENT"
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda4->INSTANCE:com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda4
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda1->INSTANCE:com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda1
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor.getServiceConnection(android.content.Context, java.lang.String):com.google.firebase.messaging.WithinAppServiceConnection
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection.sendIntent(android.content.Intent):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    private static getServiceConnection(android.content.Context, java.lang.String):com.google.firebase.messaging.WithinAppServiceConnection {
        // registers=4, insnsUnits=23, instructions=14, tries=1
        // const-string: "com.google.firebase.MESSAGING_EVENT"
        // type-ref: com.google.firebase.messaging.WithinAppServiceConnection
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->lock:java.lang.Object
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->fcmServiceConn:com.google.firebase.messaging.WithinAppServiceConnection
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->fcmServiceConn:com.google.firebase.messaging.WithinAppServiceConnection
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->fcmServiceConn:com.google.firebase.messaging.WithinAppServiceConnection
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection.<init>(android.content.Context, java.lang.String):void
    }
    static lambda$bindToMessagingService$3(com.google.android.gms.tasks.Task):java.lang.Integer {
        // registers=1, insnsUnits=6, instructions=4, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    static lambda$startMessagingService$0(android.content.Context, android.content.Intent):java.lang.Integer {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: com.google.firebase.messaging.ServiceStarter.getInstance():com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.ServiceStarter.startMessagingService(android.content.Context, android.content.Intent):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    static lambda$startMessagingService$1(com.google.android.gms.tasks.Task):java.lang.Integer {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    static lambda$startMessagingService$2(android.content.Context, android.content.Intent, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=35, instructions=19, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda4->INSTANCE:com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda4
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda2->INSTANCE:com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda2
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor.bindToMessagingService(android.content.Context, android.content.Intent):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    public static reset():void {
        // registers=2, insnsUnits=11, instructions=9, tries=1
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->lock:java.lang.Object
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->fcmServiceConn:com.google.firebase.messaging.WithinAppServiceConnection
    }
    public process(android.content.Intent):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=28, instructions=14, tries=0
        // const-string: "gcm.rawData64"
        // const-string: "rawData"
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->context:android.content.Context
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.util.Base64.decode(java.lang.String, int):byte[]
        // invoke: android.content.Intent.putExtra(java.lang.String, byte[]):android.content.Intent
        // invoke: android.content.Intent.removeExtra(java.lang.String):void
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor.startMessagingService(android.content.Context, android.content.Intent):com.google.android.gms.tasks.Task
    }
    public startMessagingService(android.content.Context, android.content.Intent):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=57, instructions=30, tries=0
        // type-ref: com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda3
        // type-ref: com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda0
        // field-ref: android.content.pm.ApplicationInfo->targetSdkVersion:int
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->executor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.messaging.FcmBroadcastProcessor->executor:java.util.concurrent.Executor
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastO():boolean
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.content.Intent.getFlags():int
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor.bindToMessagingService(android.content.Context, android.content.Intent):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda3.<init>(android.content.Context, android.content.Intent):void
        // invoke: com.google.android.gms.tasks.Tasks.call(java.util.concurrent.Executor, java.util.concurrent.Callable):com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor$$ExternalSyntheticLambda0.<init>(android.content.Context, android.content.Intent):void
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
}
