package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class SyncTask implements java.lang.Runnable {
    private final com.google.firebase.messaging.FirebaseMessaging firebaseMessaging;
    private final long nextDelaySeconds;
    java.util.concurrent.ExecutorService processorExecutor;
    private final android.os.PowerManager$WakeLock syncWakeLock;

    static -$$Nest$fgetfirebaseMessaging(com.google.firebase.messaging.SyncTask):com.google.firebase.messaging.FirebaseMessaging {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
    }
    public <init>(com.google.firebase.messaging.FirebaseMessaging, long):void {
        // registers=13, insnsUnits=59, instructions=30, tries=0
        // const-string: "firebase-iid-executor"
        // const-string: "power"
        // const-string: "fiid-sync"
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // type-ref: android.os.PowerManager
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.firebase.messaging.SyncTask->processorExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.SyncTask->nextDelaySeconds:long
        // field-ref: com.google.firebase.messaging.SyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.setReferenceCounted(boolean):void
    }
    static isDebugLogEnabled():boolean {
        // registers=6, insnsUnits=27, instructions=17, tries=0
        // const-string: "FirebaseMessaging"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    getContext():android.content.Context {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // invoke: com.google.firebase.messaging.FirebaseMessaging.getApplicationContext():android.content.Context
    }
    isDeviceConnected():boolean {
        // registers=3, insnsUnits=32, instructions=19, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    maybeRefreshToken():boolean {
        // registers=6, insnsUnits=101, instructions=51, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "Token retrieval failed: null"
        // const-string: "Token successfully retrieved"
        // const-string: "Token retrieval failed with SecurityException. Will retry token retrieval"
        // const-string: "Token retrieval failed: "
        // const-string: ". Will retry token retrieval"
        // const-string: "Token retrieval failed without exception message. Will retry token retrieval"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // invoke: com.google.firebase.messaging.FirebaseMessaging.blockingGetToken():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: com.google.firebase.messaging.GmsRpc.isErrorMessageForRetryableError(java.lang.String):boolean
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public run():void {
        // registers=6, insnsUnits=226, instructions=113, tries=4
        // const-string: "FirebaseMessaging"
        // const-string: "Topic sync or token retrieval failed on hard failure exceptions: "
        // const-string: ". Won't retry the operation."
        // type-ref: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.messaging.SyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.SyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.SyncTask->nextDelaySeconds:long
        // field-ref: com.google.firebase.messaging.SyncTask->firebaseMessaging:com.google.firebase.messaging.FirebaseMessaging
        // field-ref: com.google.firebase.messaging.SyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // invoke: com.google.firebase.messaging.ServiceStarter.getInstance():com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.messaging.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.acquire():void
        // invoke: com.google.firebase.messaging.FirebaseMessaging.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.messaging.FirebaseMessaging.isGmsCorePresent():boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.messaging.ServiceStarter.getInstance():com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.messaging.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: com.google.firebase.messaging.ServiceStarter.getInstance():com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.messaging.ServiceStarter.hasAccessNetworkStatePermission(android.content.Context):boolean
        // invoke: com.google.firebase.messaging.SyncTask.isDeviceConnected():boolean
        // invoke: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver.<init>(com.google.firebase.messaging.SyncTask):void
        // invoke: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver.registerReceiver():void
        // invoke: com.google.firebase.messaging.ServiceStarter.getInstance():com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.messaging.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: com.google.firebase.messaging.SyncTask.maybeRefreshToken():boolean
        // invoke: com.google.firebase.messaging.FirebaseMessaging.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.messaging.FirebaseMessaging.syncWithDelaySecondsInternal(long):void
        // invoke: com.google.firebase.messaging.ServiceStarter.getInstance():com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.messaging.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.FirebaseMessaging.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.messaging.ServiceStarter.getInstance():com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.messaging.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: com.google.firebase.messaging.ServiceStarter.getInstance():com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.messaging.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
    }
}
