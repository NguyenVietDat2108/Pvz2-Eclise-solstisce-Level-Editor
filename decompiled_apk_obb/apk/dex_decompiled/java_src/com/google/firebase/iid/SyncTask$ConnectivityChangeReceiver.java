package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes.dex
class SyncTask$ConnectivityChangeReceiver extends android.content.BroadcastReceiver {
    private com.google.firebase.iid.SyncTask task;

    public <init>(com.google.firebase.iid.SyncTask):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.iid.SyncTask
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=51, instructions=26, tries=0
        // const-string: "FirebaseInstanceId"
        // const-string: "Connectivity changed. Starting background sync."
        // field-ref: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.iid.SyncTask
        // field-ref: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.iid.SyncTask
        // field-ref: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.iid.SyncTask
        // field-ref: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.iid.SyncTask
        // field-ref: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.iid.SyncTask
        // invoke: com.google.firebase.iid.SyncTask.isDeviceConnected():boolean
        // invoke: com.google.firebase.iid.FirebaseInstanceId.isDebugLogEnabled():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.iid.SyncTask.access$000(com.google.firebase.iid.SyncTask):com.google.firebase.iid.FirebaseInstanceId
        // invoke: com.google.firebase.iid.FirebaseInstanceId.enqueueTaskWithDelaySeconds(java.lang.Runnable, long):void
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    public registerReceiver():void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "FirebaseInstanceId"
        // const-string: "Connectivity change received registered"
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.firebase.iid.SyncTask$ConnectivityChangeReceiver->task:com.google.firebase.iid.SyncTask
        // invoke: com.google.firebase.iid.FirebaseInstanceId.isDebugLogEnabled():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.google.firebase.iid.SyncTask.getContext():android.content.Context
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
}
