package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class TopicsSyncTask$ConnectivityChangeReceiver extends android.content.BroadcastReceiver {
    private com.google.firebase.messaging.TopicsSyncTask task;
    final com.google.firebase.messaging.TopicsSyncTask this$0;

    public <init>(com.google.firebase.messaging.TopicsSyncTask, com.google.firebase.messaging.TopicsSyncTask):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver->this$0:com.google.firebase.messaging.TopicsSyncTask
        // field-ref: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.TopicsSyncTask
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=6, insnsUnits=52, instructions=30, tries=3
        // const-string: "FirebaseMessaging"
        // const-string: "Connectivity changed. Starting background sync."
        // field-ref: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.TopicsSyncTask
        // field-ref: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.TopicsSyncTask
        // field-ref: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.TopicsSyncTask
        // field-ref: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver->task:com.google.firebase.messaging.TopicsSyncTask
        // invoke: com.google.firebase.messaging.TopicsSyncTask.-$$Nest$misDeviceConnected(com.google.firebase.messaging.TopicsSyncTask):boolean
        // invoke: com.google.firebase.messaging.TopicsSyncTask.-$$Nest$smisLoggable():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.TopicsSyncTask.-$$Nest$fgettopicsSubscriber(com.google.firebase.messaging.TopicsSyncTask):com.google.firebase.messaging.TopicsSubscriber
        // invoke: com.google.firebase.messaging.TopicsSubscriber.scheduleSyncTaskWithDelaySeconds(java.lang.Runnable, long):void
        // invoke: android.content.Context.unregisterReceiver(android.content.BroadcastReceiver):void
    }
    public registerReceiver():void {
        // registers=4, insnsUnits=30, instructions=14, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "Connectivity change received registered"
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // type-ref: android.content.IntentFilter
        // field-ref: com.google.firebase.messaging.TopicsSyncTask$ConnectivityChangeReceiver->this$0:com.google.firebase.messaging.TopicsSyncTask
        // invoke: com.google.firebase.messaging.TopicsSyncTask.-$$Nest$smisLoggable():boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.TopicsSyncTask.-$$Nest$fgetcontext(com.google.firebase.messaging.TopicsSyncTask):android.content.Context
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.Context.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
    }
}
