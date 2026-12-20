package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class RemoteMessageCreator implements android.os.Parcelable$Creator {
    public static final int CONTENT_DESCRIPTION;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static writeToParcel(com.google.firebase.messaging.RemoteMessage, android.os.Parcel, int):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.google.firebase.messaging.RemoteMessage->bundle:android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.beginObjectHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.writeBundle(android.os.Parcel, int, android.os.Bundle, boolean):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelWriter.finishObjectHeader(android.os.Parcel, int):void
    }
    public createFromParcel(android.os.Parcel):com.google.firebase.messaging.RemoteMessage {
        // registers=7, insnsUnits=40, instructions=21, tries=0
        // type-ref: com.google.firebase.messaging.RemoteMessage
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.validateObjectHeader(android.os.Parcel):int
        // invoke: android.os.Parcel.dataPosition():int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.readHeader(android.os.Parcel):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.getFieldId(int):int
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.skipUnknownField(android.os.Parcel, int):void
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.createBundle(android.os.Parcel, int):android.os.Bundle
        // invoke: com.google.android.gms.common.internal.safeparcel.SafeParcelReader.ensureAtEnd(android.os.Parcel, int):void
        // invoke: com.google.firebase.messaging.RemoteMessage.<init>(android.os.Bundle):void
    }
    public createFromParcel(android.os.Parcel):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.messaging.RemoteMessageCreator.createFromParcel(android.os.Parcel):com.google.firebase.messaging.RemoteMessage
    }
    public newArray(int):com.google.firebase.messaging.RemoteMessage[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // type-ref: com.google.firebase.messaging.RemoteMessage[]
    }
    public newArray(int):java.lang.Object[] {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.firebase.messaging.RemoteMessageCreator.newArray(int):com.google.firebase.messaging.RemoteMessage[]
    }
}
