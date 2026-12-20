package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public class IMessengerCompat$Proxy implements com.google.android.gms.cloudmessaging.IMessengerCompat {
    private final android.os.IBinder zza;

    <init>(android.os.IBinder):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.IMessengerCompat$Proxy->zza:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public asBinder():android.os.IBinder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.IMessengerCompat$Proxy->zza:android.os.IBinder
    }
    public send(android.os.Message):void {
        // registers=5, insnsUnits=32, instructions=16, tries=1
        // const-string: "com.google.android.gms.iid.IMessengerCompat"
        // field-ref: com.google.android.gms.cloudmessaging.IMessengerCompat$Proxy->zza:android.os.IBinder
        // invoke: android.os.Parcel.obtain():android.os.Parcel
        // invoke: android.os.Parcel.writeInterfaceToken(java.lang.String):void
        // invoke: android.os.Parcel.writeInt(int):void
        // invoke: android.os.Message.writeToParcel(android.os.Parcel, int):void
        // invoke: android.os.IBinder.transact(int, android.os.Parcel, android.os.Parcel, int):boolean
        // invoke: android.os.Parcel.recycle():void
        // invoke: android.os.Parcel.recycle():void
    }
}
