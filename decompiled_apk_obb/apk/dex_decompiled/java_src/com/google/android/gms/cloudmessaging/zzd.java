package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public final class zzd implements android.os.Parcelable {
    public static final android.os.Parcelable$Creator CREATOR;
    android.os.Messenger zza;
    com.google.android.gms.cloudmessaging.IMessengerCompat zzb;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.cloudmessaging.zzb
        // field-ref: com.google.android.gms.cloudmessaging.zzd->CREATOR:android.os.Parcelable$Creator
        // invoke: com.google.android.gms.cloudmessaging.zzb.<init>():void
    }
    public <init>(android.os.IBinder):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // type-ref: android.os.Messenger
        // type-ref: com.google.android.gms.cloudmessaging.IMessengerCompat$Proxy
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.google.android.gms.cloudmessaging.zzd->zza:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.zzd->zzb:com.google.android.gms.cloudmessaging.IMessengerCompat
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Messenger.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.cloudmessaging.IMessengerCompat$Proxy.<init>(android.os.IBinder):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=20, instructions=12, tries=1
        // type-ref: com.google.android.gms.cloudmessaging.zzd
        // invoke: com.google.android.gms.cloudmessaging.zzd.zza():android.os.IBinder
        // invoke: com.google.android.gms.cloudmessaging.zzd.zza():android.os.IBinder
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public final hashCode():int {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.cloudmessaging.zzd.zza():android.os.IBinder
        // invoke: java.lang.Object.hashCode():int
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzd->zza:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.zzd->zzb:com.google.android.gms.cloudmessaging.IMessengerCompat
        // invoke: android.os.Messenger.getBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
        // invoke: com.google.android.gms.cloudmessaging.IMessengerCompat.asBinder():android.os.IBinder
        // invoke: android.os.Parcel.writeStrongBinder(android.os.IBinder):void
    }
    public final zza():android.os.IBinder {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzd->zza:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.zzd->zzb:com.google.android.gms.cloudmessaging.IMessengerCompat
        // invoke: android.os.Messenger.getBinder():android.os.IBinder
        // invoke: com.google.android.gms.cloudmessaging.IMessengerCompat.asBinder():android.os.IBinder
    }
    public final zzb(android.os.Message):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzd->zza:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.zzd->zzb:com.google.android.gms.cloudmessaging.IMessengerCompat
        // invoke: android.os.Messenger.send(android.os.Message):void
        // invoke: com.google.android.gms.cloudmessaging.IMessengerCompat.send(android.os.Message):void
    }
}
