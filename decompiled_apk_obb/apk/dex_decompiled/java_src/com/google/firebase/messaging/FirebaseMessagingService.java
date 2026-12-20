package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class FirebaseMessagingService extends com.google.firebase.messaging.EnhancedIntentService {
    public static final java.lang.String ACTION_DIRECT_BOOT_REMOTE_INTENT;
    private static final java.util.Queue recentlyReceivedMessageIds;

    static <clinit>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: java.util.ArrayDeque
        // field-ref: com.google.firebase.messaging.FirebaseMessagingService->recentlyReceivedMessageIds:java.util.Queue
        // invoke: java.util.ArrayDeque.<init>(int):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.EnhancedIntentService.<init>():void
    }
    private alreadyReceivedMessage(java.lang.String):boolean {
        // registers=6, insnsUnits=67, instructions=35, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "Received duplicate message: "
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.messaging.FirebaseMessagingService->recentlyReceivedMessageIds:java.util.Queue
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.util.Queue.contains(java.lang.Object):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Queue.size():int
        // invoke: java.util.Queue.remove():java.lang.Object
        // invoke: java.util.Queue.add(java.lang.Object):boolean
    }
    private dispatchMessage(android.content.Intent):void {
        // registers=6, insnsUnits=73, instructions=34, tries=1
        // const-string: "androidx.content.wakelockid"
        // type-ref: android.os.Bundle
        // type-ref: com.google.firebase.messaging.NotificationParams
        // type-ref: com.google.firebase.messaging.DisplayNotification
        // type-ref: com.google.firebase.messaging.RemoteMessage
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: com.google.firebase.messaging.NotificationParams.isNotification(android.os.Bundle):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.<init>(android.os.Bundle):void
        // invoke: com.google.firebase.messaging.FcmExecutors.newNetworkIOExecutor():java.util.concurrent.ExecutorService
        // invoke: com.google.firebase.messaging.DisplayNotification.<init>(android.content.Context, com.google.firebase.messaging.NotificationParams, java.util.concurrent.Executor):void
        // invoke: com.google.firebase.messaging.DisplayNotification.handleNotification():boolean
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.shouldUploadScionMetrics(android.content.Intent):boolean
        // invoke: com.google.firebase.messaging.MessagingAnalytics.logNotificationForeground(android.content.Intent):void
        // invoke: java.util.concurrent.ExecutorService.shutdown():void
        // invoke: com.google.firebase.messaging.RemoteMessage.<init>(android.os.Bundle):void
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.onMessageReceived(com.google.firebase.messaging.RemoteMessage):void
    }
    private getMessageId(android.content.Intent):java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "google.message_id"
        // const-string: "message_id"
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
    }
    private handleMessageIntent(android.content.Intent):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "google.message_id"
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.alreadyReceivedMessage(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.passMessageIntentToSdk(android.content.Intent):void
    }
    private passMessageIntentToSdk(android.content.Intent):void {
        // registers=8, insnsUnits=152, instructions=73, tries=0
        // const-string: "message_type"
        // const-string: "gcm"
        // const-string: "send_event"
        // const-string: "send_error"
        // const-string: "deleted_messages"
        // const-string: "Received message with unknown type: "
        // const-string: "FirebaseMessaging"
        // const-string: "error"
        // const-string: "google.message_id"
        // type-ref: java.lang.String
        // type-ref: com.google.firebase.messaging.SendException
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.getMessageId(android.content.Intent):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.SendException.<init>(java.lang.String):void
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.onSendError(java.lang.String, java.lang.Exception):void
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.onMessageSent(java.lang.String):void
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.onDeletedMessages():void
        // invoke: com.google.firebase.messaging.MessagingAnalytics.logNotificationReceived(android.content.Intent):void
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.dispatchMessage(android.content.Intent):void
    }
    protected getStartCommandIntent(android.content.Intent):android.content.Intent {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.firebase.messaging.ServiceStarter.getInstance():com.google.firebase.messaging.ServiceStarter
        // invoke: com.google.firebase.messaging.ServiceStarter.getMessagingEvent():android.content.Intent
    }
    public handleIntent(android.content.Intent):void {
        // registers=4, insnsUnits=75, instructions=38, tries=0
        // const-string: "com.google.android.c2dm.intent.RECEIVE"
        // const-string: "com.google.firebase.messaging.RECEIVE_DIRECT_BOOT"
        // const-string: "com.google.firebase.messaging.NEW_TOKEN"
        // const-string: "token"
        // const-string: "Unknown intent action: "
        // const-string: "FirebaseMessaging"
        // type-ref: java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.onNewToken(java.lang.String):void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.handleMessageIntent(android.content.Intent):void
    }
    public onDeletedMessages():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onMessageReceived(com.google.firebase.messaging.RemoteMessage):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onMessageSent(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onNewToken(java.lang.String):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSendError(java.lang.String, java.lang.Exception):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
}
