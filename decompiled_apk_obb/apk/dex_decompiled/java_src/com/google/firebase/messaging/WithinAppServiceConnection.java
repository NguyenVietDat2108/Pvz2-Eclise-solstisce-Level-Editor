package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class WithinAppServiceConnection implements android.content.ServiceConnection {
    private com.google.firebase.messaging.WithinAppServiceBinder binder;
    private boolean connectionInProgress;
    private final android.content.Intent connectionIntent;
    private final android.content.Context context;
    private final java.util.Queue intentQueue;
    private final java.util.concurrent.ScheduledExecutorService scheduledExecutorService;

    <init>(android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=19, instructions=9, tries=0
        // const-string: "Firebase-FirebaseInstanceIdServiceConnection"
        // const-string: "com.google.firebase.MESSAGING_EVENT"
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int, java.util.concurrent.ThreadFactory):void
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection.<init>(android.content.Context, java.lang.String, java.util.concurrent.ScheduledExecutorService):void
    }
    <init>(android.content.Context, java.lang.String, java.util.concurrent.ScheduledExecutorService):void {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // const-string: "com.google.firebase.MESSAGING_EVENT"
        // type-ref: java.util.ArrayDeque
        // type-ref: android.content.Intent
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->intentQueue:java.util.Queue
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->connectionInProgress:boolean
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->context:android.content.Context
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->connectionIntent:android.content.Intent
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->scheduledExecutorService:java.util.concurrent.ScheduledExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
    }
    private finishAllInQueue():void {
        // registers=2, insnsUnits=21, instructions=11, tries=0
        // type-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->intentQueue:java.util.Queue
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->intentQueue:java.util.Queue
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: java.util.Queue.poll():java.lang.Object
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest.finish():void
    }
    private flushQueue():void {
        // registers=4, insnsUnits=92, instructions=50, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "FirebaseMessaging"
        // const-string: "flush queue called"
        // const-string: "FirebaseMessaging"
        // const-string: "FirebaseMessaging"
        // const-string: "found intent to be delivered"
        // const-string: "FirebaseMessaging"
        // const-string: "FirebaseMessaging"
        // const-string: "binder is alive, sending the intent."
        // type-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->intentQueue:java.util.Queue
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->binder:com.google.firebase.messaging.WithinAppServiceBinder
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->intentQueue:java.util.Queue
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->binder:com.google.firebase.messaging.WithinAppServiceBinder
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.WithinAppServiceBinder.isBinderAlive():boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Queue.poll():java.lang.Object
        // invoke: com.google.firebase.messaging.WithinAppServiceBinder.send(com.google.firebase.messaging.WithinAppServiceConnection$BindRequest):void
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection.startConnectionIfNeeded():void
    }
    private startConnectionIfNeeded():void {
        // registers=6, insnsUnits=78, instructions=40, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "binder is dead. start connection? "
        // const-string: "binding to the service failed"
        // const-string: "Exception while binding the service"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->connectionInProgress:boolean
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->connectionInProgress:boolean
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->connectionInProgress:boolean
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->context:android.content.Context
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->connectionIntent:android.content.Intent
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->connectionInProgress:boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.getInstance():com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.bindService(android.content.Context, android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection.finishAllInQueue():void
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=5, insnsUnits=86, instructions=45, tries=2
        // const-string: "FirebaseMessaging"
        // const-string: "FirebaseMessaging"
        // const-string: "onServiceConnected: "
        // const-string: "FirebaseMessaging"
        // const-string: "Invalid service connection: "
        // type-ref: com.google.firebase.messaging.WithinAppServiceBinder
        // type-ref: com.google.firebase.messaging.WithinAppServiceBinder
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->connectionInProgress:boolean
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->binder:com.google.firebase.messaging.WithinAppServiceBinder
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection.finishAllInQueue():void
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection.flushQueue():void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=4, insnsUnits=37, instructions=18, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "onServiceDisconnected: "
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection.flushQueue():void
    }
    sendIntent(android.content.Intent):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=44, instructions=23, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "FirebaseMessaging"
        // const-string: "new intent queued in the bind-strategy delivery"
        // type-ref: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->scheduledExecutorService:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.firebase.messaging.WithinAppServiceConnection->intentQueue:java.util.Queue
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest.<init>(android.content.Intent):void
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest.arrangeTimeout(java.util.concurrent.ScheduledExecutorService):void
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection.flushQueue():void
        // invoke: com.google.firebase.messaging.WithinAppServiceConnection$BindRequest.getTask():com.google.android.gms.tasks.Task
    }
}
