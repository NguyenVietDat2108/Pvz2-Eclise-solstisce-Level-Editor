package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes.dex
class SyncTask$ConnectivityChangeReceiver extends android.content.BroadcastReceiver {
    private com.google.firebase.messaging.SyncTask task;

    public <init>(com.google.firebase.messaging.SyncTask):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.SyncTask
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=51, instructions=26, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "Connectivity changed. Starting background sync."
        // field-ref: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.SyncTask
        // field-ref: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.SyncTask
        // field-ref: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.SyncTask
        // field-ref: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.SyncTask
        // field-ref: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.SyncTask
        // invoke: com.google.firebase.messaging.SyncTask.isDeviceConnected():boolean
        // invoke: com.google.firebase.messaging.SyncTask.isDebugLogEnabled():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.SyncTask.-$$Nest$fgetfirebaseMessaging(com.google.firebase.messaging.SyncTask):com.google.firebase.messaging.FirebaseMessaging
        // invoke: com.google.firebase.messaging.FirebaseMessaging.enqueueTaskWithDelaySeconds(java.lang.Runnable, long):void
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    public registerReceiver():void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "Connectivity change received registered"
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.firebase.messaging.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.SyncTask
        // invoke: com.google.firebase.messaging.SyncTask.isDebugLogEnabled():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.google.firebase.messaging.SyncTask.getContext():android.content.Context
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
}
