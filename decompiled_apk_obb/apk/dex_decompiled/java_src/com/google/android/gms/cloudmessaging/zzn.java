package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
final class zzn {
    private final android.os.Messenger zza;
    private final com.google.android.gms.cloudmessaging.zzd zzb;

    <init>(android.os.IBinder):void {
        // registers=5, insnsUnits=77, instructions=38, tries=0
        // const-string: "android.os.IMessenger"
        // const-string: "com.google.android.gms.iid.IMessengerCompat"
        // const-string: "Invalid interface descriptor: "
        // const-string: "MessengerIpcClient"
        // type-ref: android.os.Messenger
        // type-ref: com.google.android.gms.cloudmessaging.zzd
        // type-ref: java.lang.String
        // type-ref: android.os.RemoteException
        // field-ref: com.google.android.gms.cloudmessaging.zzn->zza:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.zzn->zzb:com.google.android.gms.cloudmessaging.zzd
        // field-ref: com.google.android.gms.cloudmessaging.zzn->zzb:com.google.android.gms.cloudmessaging.zzd
        // field-ref: com.google.android.gms.cloudmessaging.zzn->zza:android.os.Messenger
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.IBinder.getInterfaceDescriptor():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.os.Messenger.<init>(android.os.IBinder):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.cloudmessaging.zzd.<init>(android.os.IBinder):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.os.RemoteException.<init>():void
    }
    final zza(android.os.Message):void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // const-string: "Both messengers are null"
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.cloudmessaging.zzn->zza:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.zzn->zzb:com.google.android.gms.cloudmessaging.zzd
        // invoke: android.os.Messenger.send(android.os.Message):void
        // invoke: com.google.android.gms.cloudmessaging.zzd.zzb(android.os.Message):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
