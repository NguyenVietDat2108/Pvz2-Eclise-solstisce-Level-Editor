package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class TopicsSyncTask implements java.lang.Runnable {
    private static final java.lang.Object TOPIC_SYNC_TASK_LOCK;
    private static java.lang.Boolean hasAccessNetworkStatePermission;
    private static java.lang.Boolean hasWakeLockPermission;
    private final android.content.Context context;
    private final com.google.firebase.messaging.Metadata metadata;
    private final long nextDelaySeconds;
    private final android.os.PowerManager$WakeLock syncWakeLock;
    private final com.google.firebase.messaging.TopicsSubscriber topicsSubscriber;

    static -$$Nest$fgetcontext(com.google.firebase.messaging.TopicsSyncTask):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
    }
    static -$$Nest$fgettopicsSubscriber(com.google.firebase.messaging.TopicsSyncTask):com.google.firebase.messaging.TopicsSubscriber {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->topicsSubscriber:com.google.firebase.messaging.TopicsSubscriber
    }
    static -$$Nest$misDeviceConnected(com.google.firebase.messaging.TopicsSyncTask):boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.messaging.TopicsSyncTask.isDeviceConnected():boolean
    }
    static -$$Nest$smisLoggable():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.messaging.TopicsSyncTask.isLoggable():boolean
    }
    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->TOPIC_SYNC_TASK_LOCK:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    <init>(com.google.firebase.messaging.TopicsSubscriber, android.content.Context, com.google.firebase.messaging.Metadata, long):void {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // const-string: "power"
        // const-string: "wake:com.google.firebase.messaging"
        // type-ref: android.os.PowerManager
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->topicsSubscriber:com.google.firebase.messaging.TopicsSubscriber
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->nextDelaySeconds:long
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->metadata:com.google.firebase.messaging.Metadata
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
    }
    private static createPermissionMissingLog(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=29, instructions=13, tries=0
        // const-string: "Missing Permission: "
        // const-string: ". This permission should normally be included by the manifest merger, but may needed to be manually added to your manifest"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private static hasAccessNetworkStatePermission(android.content.Context):boolean {
        // registers=4, insnsUnits=33, instructions=20, tries=1
        // const-string: "android.permission.ACCESS_NETWORK_STATE"
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->TOPIC_SYNC_TASK_LOCK:java.lang.Object
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->hasAccessNetworkStatePermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->hasAccessNetworkStatePermission:java.lang.Boolean
        // invoke: com.google.firebase.messaging.TopicsSyncTask.hasPermission(android.content.Context, java.lang.String, java.lang.Boolean):boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private static hasPermission(android.content.Context, java.lang.String, java.lang.Boolean):boolean {
        // registers=5, insnsUnits=37, instructions=22, tries=0
        // const-string: "FirebaseMessaging"
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: com.google.firebase.messaging.TopicsSyncTask.createPermissionMissingLog(java.lang.String):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    private static hasWakeLockPermission(android.content.Context):boolean {
        // registers=4, insnsUnits=33, instructions=20, tries=1
        // const-string: "android.permission.WAKE_LOCK"
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->TOPIC_SYNC_TASK_LOCK:java.lang.Object
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->hasWakeLockPermission:java.lang.Boolean
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->hasWakeLockPermission:java.lang.Boolean
        // invoke: com.google.firebase.messaging.TopicsSyncTask.hasPermission(android.content.Context, java.lang.String, java.lang.Boolean):boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    private isDeviceConnected():boolean {
        // registers=3, insnsUnits=37, instructions=25, tries=1
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    private static isLoggable():boolean {
        // registers=6, insnsUnits=27, instructions=17, tries=0
        // const-string: "FirebaseMessaging"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
    }
    public run():void {
        // registers=7, insnsUnits=209, instructions=103, tries=9
        // const-string: "TopicsSyncTask's wakelock was already released due to timeout."
        // const-string: "FirebaseMessaging"
        // const-string: "Failed to sync topics. Won't retry sync. "
        // type-ref: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.google.firebase.messaging.Constants->WAKE_LOCK_ACQUIRE_TIMEOUT_MILLIS:long
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->topicsSubscriber:com.google.firebase.messaging.TopicsSubscriber
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->metadata:com.google.firebase.messaging.Metadata
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->topicsSubscriber:com.google.firebase.messaging.TopicsSubscriber
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->topicsSubscriber:com.google.firebase.messaging.TopicsSubscriber
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->topicsSubscriber:com.google.firebase.messaging.TopicsSubscriber
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->topicsSubscriber:com.google.firebase.messaging.TopicsSubscriber
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->nextDelaySeconds:long
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->topicsSubscriber:com.google.firebase.messaging.TopicsSubscriber
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->context:android.content.Context
        // field-ref: com.google.firebase.messaging.TopicsSyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // invoke: com.google.firebase.messaging.TopicsSyncTask.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.acquire(long):void
        // invoke: com.google.firebase.messaging.TopicsSubscriber.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.messaging.Metadata.isGmscorePresent():boolean
        // invoke: com.google.firebase.messaging.TopicsSubscriber.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.messaging.TopicsSyncTask.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.TopicsSyncTask.hasAccessNetworkStatePermission(android.content.Context):boolean
        // invoke: com.google.firebase.messaging.TopicsSyncTask.isDeviceConnected():boolean
        // invoke: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver.<init>(com.google.firebase.messaging.TopicsSyncTask, com.google.firebase.messaging.TopicsSyncTask):void
        // invoke: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver.registerReceiver():void
        // invoke: com.google.firebase.messaging.TopicsSyncTask.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.TopicsSubscriber.syncTopics():boolean
        // invoke: com.google.firebase.messaging.TopicsSubscriber.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.messaging.TopicsSubscriber.syncWithDelaySecondsInternal(long):void
        // invoke: com.google.firebase.messaging.TopicsSyncTask.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.TopicsSubscriber.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.messaging.TopicsSyncTask.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.TopicsSyncTask.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
}
