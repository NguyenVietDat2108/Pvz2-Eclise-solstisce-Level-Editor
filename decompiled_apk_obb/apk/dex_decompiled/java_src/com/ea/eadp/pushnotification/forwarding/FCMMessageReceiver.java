package com.ea.eadp.pushnotification.forwarding;
// SourceFile: FCMMessageReceiver.java from classes.dex
public class FCMMessageReceiver extends com.google.firebase.messaging.FirebaseMessagingService {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.FirebaseMessagingService.<init>():void
    }
    protected getIntentServiceName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.ea.eadp.pushnotification.forwarding.FCMMessageService
        // invoke: java.lang.Class.getName():java.lang.String
    }
    public final onMessageReceived(com.google.firebase.messaging.RemoteMessage):void {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // type-ref: android.content.ComponentName
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageReceiver.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageReceiver.getIntentServiceName():java.lang.String
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.firebase.messaging.RemoteMessage.toIntent():android.content.Intent
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageReceiver.getApplicationContext():android.content.Context
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageReceiver.getIntentServiceName():java.lang.String
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.enqueueWork(android.content.Context, java.lang.String, android.content.Intent):void
    }
    public final onNewToken(java.lang.String):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationActive():boolean
        // invoke: com.ea.nimble.pushtng.PushNotification.getComponent():com.ea.nimble.pushtng.IPushNotification
        // invoke: com.ea.nimble.pushtng.IPushNotification.updateToken(java.lang.String):void
    }
}
