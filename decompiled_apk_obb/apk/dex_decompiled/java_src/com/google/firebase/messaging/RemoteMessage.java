package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public final class RemoteMessage extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int PRIORITY_HIGH;
    public static final int PRIORITY_NORMAL;
    public static final int PRIORITY_UNKNOWN;
    android.os.Bundle bundle;
    private java.util.Map data;
    private com.google.firebase.messaging.RemoteMessage$Notification notification;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.firebase.messaging.RemoteMessageCreator
        // field-ref: com.google.firebase.messaging.RemoteMessage->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.firebase.messaging.RemoteMessageCreator.<init>():void
    }
    public <init>(android.os.Bundle):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    private getMessagePriority(java.lang.String):int {
        // registers=3, insnsUnits=22, instructions=14, tries=0
        // const-string: "high"
        // const-string: "normal"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getCollapseKey():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "collapse_key"
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public getData():java.util.Map {
        // registers=2, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage->data:java.util.Map
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // field-ref: com.google.firebase.messaging.RemoteMessage->data:java.util.Map
        // field-ref: com.google.firebase.messaging.RemoteMessage->data:java.util.Map
        // invoke: com.google.firebase.messaging.Constants$MessagePayloadKeys.extractDeveloperDefinedPayload(android.os.Bundle):androidx.collection.ArrayMap
    }
    public getFrom():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "from"
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public getMessageId():java.lang.String {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "google.message_id"
        // const-string: "message_id"
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public getMessageType():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "message_type"
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public getNotification():com.google.firebase.messaging.RemoteMessage$Notification {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.google.firebase.messaging.RemoteMessage$Notification
        // type-ref: com.google.firebase.messaging.NotificationParams
        // field-ref: com.google.firebase.messaging.RemoteMessage->notification:com.google.firebase.messaging.RemoteMessage$Notification
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // field-ref: com.google.firebase.messaging.RemoteMessage->notification:com.google.firebase.messaging.RemoteMessage$Notification
        // field-ref: com.google.firebase.messaging.RemoteMessage->notification:com.google.firebase.messaging.RemoteMessage$Notification
        // invoke: com.google.firebase.messaging.NotificationParams.isNotification(android.os.Bundle):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.<init>(android.os.Bundle):void
        // invoke: com.google.firebase.messaging.RemoteMessage$Notification.<init>(com.google.firebase.messaging.NotificationParams, com.google.firebase.messaging.RemoteMessage$Notification-IA):void
    }
    public getOriginalPriority():int {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "google.original_priority"
        // const-string: "google.priority"
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.RemoteMessage.getMessagePriority(java.lang.String):int
    }
    public getPriority():int {
        // registers=3, insnsUnits=41, instructions=22, tries=0
        // const-string: "google.delivered_priority"
        // const-string: "google.priority_reduced"
        // const-string: "1"
        // const-string: "google.priority"
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.RemoteMessage.getMessagePriority(java.lang.String):int
    }
    public getRawData():byte[] {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "rawData"
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.getByteArray(java.lang.String):byte[]
    }
    public getSenderId():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "google.c.sender.id"
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public getSentTime():long {
        // registers=3, insnsUnits=60, instructions=31, tries=1
        // const-string: "google.sent_time"
        // const-string: "Invalid sent time: "
        // const-string: "FirebaseMessaging"
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public getTo():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "google.to"
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public getTtl():int {
        // registers=3, insnsUnits=59, instructions=31, tries=1
        // const-string: "google.ttl"
        // const-string: "Invalid TTL: "
        // const-string: "FirebaseMessaging"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    populateSendMessageIntent(android.content.Intent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
    }
    public toIntent():android.content.Intent {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.content.Intent
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.firebase.messaging.RemoteMessageCreator.writeToParcel(com.google.firebase.messaging.RemoteMessage, android.os.Parcel, int):void
    }
}
