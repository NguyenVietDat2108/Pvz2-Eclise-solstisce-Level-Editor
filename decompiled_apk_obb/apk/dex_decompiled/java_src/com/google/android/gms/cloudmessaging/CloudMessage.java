package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public final class CloudMessage extends com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    public static final int PRIORITY_HIGH;
    public static final int PRIORITY_NORMAL;
    public static final int PRIORITY_UNKNOWN;
    android.content.Intent zza;
    private java.util.Map zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.cloudmessaging.zza
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.cloudmessaging.zza.<init>():void
    }
    public <init>(android.content.Intent):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: com.google.android.gms.common.internal.safeparcel.AbstractSafeParcelable.<init>():void
    }
    private static zza(java.lang.String):int {
        // registers=2, insnsUnits=22, instructions=14, tries=0
        // const-string: "high"
        // const-string: "normal"
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getCollapseKey():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "collapse_key"
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
    }
    public getData():java.util.Map {
        // registers=7, insnsUnits=96, instructions=52, tries=1
        // const-string: "google."
        // const-string: "from"
        // const-string: "message_type"
        // const-string: "collapse_key"
        // type-ref: androidx.collection.ArrayMap
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zzb:java.util.Map
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zzb:java.util.Map
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zzb:java.util.Map
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: androidx.collection.ArrayMap.<init>():void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.collection.ArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getFrom():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "from"
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
    }
    public getIntent():android.content.Intent {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
    }
    public getMessageId():java.lang.String {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "google.message_id"
        // const-string: "message_id"
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
    }
    public getMessageType():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "message_type"
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
    }
    public getOriginalPriority():int {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "google.original_priority"
        // const-string: "google.priority"
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.cloudmessaging.CloudMessage.zza(java.lang.String):int
    }
    public getPriority():int {
        // registers=3, insnsUnits=41, instructions=22, tries=0
        // const-string: "google.delivered_priority"
        // const-string: "google.priority_reduced"
        // const-string: "1"
        // const-string: "google.priority"
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.google.android.gms.cloudmessaging.CloudMessage.zza(java.lang.String):int
    }
    public getRawData():byte[] {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "rawData"
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getByteArrayExtra(java.lang.String):byte[]
    }
    public getSenderId():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "google.c.sender.id"
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
    }
    public getSentTime():long {
        // registers=4, insnsUnits=78, instructions=40, tries=1
        // const-string: "google.sent_time"
        // const-string: "Invalid sent time: "
        // const-string: "CloudMessage"
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public getTo():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "google.to"
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
    }
    public getTtl():int {
        // registers=4, insnsUnits=77, instructions=40, tries=1
        // const-string: "google.ttl"
        // const-string: "Invalid TTL: "
        // const-string: "CloudMessage"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public writeToParcel(android.os.Parcel, int):void {
        // registers=7, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessage->zza:android.content.Intent
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeParcelable(android.os.Parcel, int, android.os.Parcelable, int, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
}
