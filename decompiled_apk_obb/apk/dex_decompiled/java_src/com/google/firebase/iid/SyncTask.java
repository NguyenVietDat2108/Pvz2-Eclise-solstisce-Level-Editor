package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
class SyncTask implements java.lang.Runnable {
    private final com.google.firebase.iid.FirebaseInstanceId iid;
    private final long nextDelaySeconds;
    java.util.concurrent.ExecutorService processorExecutor;
    private final android.os.PowerManager$WakeLock syncWakeLock;

    <init>(com.google.firebase.iid.FirebaseInstanceId, long):void {
        // registers=5, insnsUnits=39, instructions=20, tries=0
        // const-string: "power"
        // const-string: "fiid-sync"
        // type-ref: android.os.PowerManager
        // field-ref: com.google.firebase.iid.SyncTask->processorExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.SyncTask->nextDelaySeconds:long
        // field-ref: com.google.firebase.iid.SyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.firebase.iid.FirebaseIidExecutors.newCachedSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.setReferenceCounted(boolean):void
    }
    static access$000(com.google.firebase.iid.SyncTask):com.google.firebase.iid.FirebaseInstanceId {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
    }
    getContext():android.content.Context {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getApp():com.google.firebase.FirebaseApp
        // invoke: com.google.firebase.FirebaseApp.getApplicationContext():android.content.Context
    }
    isDeviceConnected():boolean {
        // registers=3, insnsUnits=32, instructions=19, tries=0
        // const-string: "connectivity"
        // type-ref: android.net.ConnectivityManager
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.net.ConnectivityManager.getActiveNetworkInfo():android.net.NetworkInfo
        // invoke: android.net.NetworkInfo.isConnected():boolean
    }
    maybeRefreshToken():boolean {
        // registers=6, insnsUnits=116, instructions=59, tries=1
        // const-string: "FirebaseInstanceId"
        // const-string: "Token retrieval failed: null"
        // const-string: "Token successfully retrieved"
        // const-string: "Token retrieval failed with SecurityException. Will retry token retrieval"
        // const-string: "Token retrieval failed: "
        // const-string: ". Will retry token retrieval"
        // const-string: "Token retrieval failed without exception message. Will retry token retrieval"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.iid.FirebaseInstanceId.getTokenWithoutTriggeringSync():com.google.firebase.iid.Store$Token
        // invoke: com.google.firebase.iid.FirebaseInstanceId.tokenNeedsRefresh(com.google.firebase.iid.Store$Token):boolean
        // invoke: com.google.firebase.iid.FirebaseInstanceId.blockingGetMasterToken():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: com.google.firebase.iid.GmsRpc.isErrorMessageForRetryableError(java.lang.String):boolean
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
        // const-string: "FirebaseInstanceId"
        // const-string: "Topic sync or token retrieval failed on hard failure exceptions: "
        // const-string: ". Won't retry the operation."
        // type-ref: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.firebase.iid.SyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.SyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.SyncTask->nextDelaySeconds:long
        // field-ref: com.google.firebase.iid.SyncTask->iid:com.google.firebase.iid.FirebaseInstanceId
        // field-ref: com.google.firebase.iid.SyncTask->syncWakeLock:android.os.PowerManager$WakeLock
        // invoke: com.google.firebase.iid.ServiceStarter.getInstance():com.google.firebase.iid.ServiceStarter
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.iid.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.acquire():void
        // invoke: com.google.firebase.iid.FirebaseInstanceId.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.iid.FirebaseInstanceId.isGmsCorePresent():boolean
        // invoke: com.google.firebase.iid.FirebaseInstanceId.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.iid.ServiceStarter.getInstance():com.google.firebase.iid.ServiceStarter
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.iid.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: com.google.firebase.iid.ServiceStarter.getInstance():com.google.firebase.iid.ServiceStarter
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.iid.ServiceStarter.hasAccessNetworkStatePermission(android.content.Context):boolean
        // invoke: com.google.firebase.iid.SyncTask.isDeviceConnected():boolean
        // invoke: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver.<init>(com.google.firebase.iid.SyncTask):void
        // invoke: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver.registerReceiver():void
        // invoke: com.google.firebase.iid.ServiceStarter.getInstance():com.google.firebase.iid.ServiceStarter
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.iid.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: com.google.firebase.iid.SyncTask.maybeRefreshToken():boolean
        // invoke: com.google.firebase.iid.FirebaseInstanceId.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.iid.FirebaseInstanceId.syncWithDelaySecondsInternal(long):void
        // invoke: com.google.firebase.iid.ServiceStarter.getInstance():com.google.firebase.iid.ServiceStarter
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.iid.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: java.io.IOException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.iid.FirebaseInstanceId.setSyncScheduledOrRunning(boolean):void
        // invoke: com.google.firebase.iid.ServiceStarter.getInstance():com.google.firebase.iid.ServiceStarter
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.iid.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: com.google.firebase.iid.ServiceStarter.getInstance():com.google.firebase.iid.ServiceStarter
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: com.google.firebase.iid.ServiceStarter.hasWakeLockPermission(android.content.Context):boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
    }
}
