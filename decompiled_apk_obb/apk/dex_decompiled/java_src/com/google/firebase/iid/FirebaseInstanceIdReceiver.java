package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class FirebaseInstanceIdReceiver extends com.google.android.gms.cloudmessaging.CloudMessagingReceiver {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.cloudmessaging.CloudMessagingReceiver.<init>():void
    }
    protected final onMessageReceive(android.content.Context, com.google.android.gms.cloudmessaging.CloudMessage):int {
        // registers=4, insnsUnits=37, instructions=20, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "Failed to send message to service."
        // type-ref: com.google.firebase.messaging.FcmBroadcastProcessor
        // type-ref: java.lang.Integer
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor.<init>(android.content.Context):void
        // invoke: com.google.android.gms.cloudmessaging.CloudMessage.getIntent():android.content.Intent
        // invoke: com.google.firebase.messaging.FcmBroadcastProcessor.process(android.content.Intent):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    protected final onNotificationDismissed(android.content.Context, android.os.Bundle):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "com.google.firebase.messaging.NOTIFICATION_DISMISS"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.google.firebase.messaging.MessagingAnalytics.shouldUploadScionMetrics(android.content.Intent):boolean
        // invoke: com.google.firebase.messaging.MessagingAnalytics.logNotificationDismiss(android.content.Intent):void
    }
}
