package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public final class zzj implements java.lang.Runnable {
    public final com.google.android.gms.cloudmessaging.zzm zza;
    public final android.os.IBinder zzb;

    public <init>(com.google.android.gms.cloudmessaging.zzm, android.os.IBinder):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzj->zza:com.google.android.gms.cloudmessaging.zzm
        // field-ref: com.google.android.gms.cloudmessaging.zzj->zzb:android.os.IBinder
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=5, insnsUnits=44, instructions=27, tries=3
        // const-string: "Null service connection"
        // type-ref: com.google.android.gms.cloudmessaging.zzn
        // field-ref: com.google.android.gms.cloudmessaging.zzj->zza:com.google.android.gms.cloudmessaging.zzm
        // field-ref: com.google.android.gms.cloudmessaging.zzj->zzb:android.os.IBinder
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzc:com.google.android.gms.cloudmessaging.zzn
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // invoke: com.google.android.gms.cloudmessaging.zzm.zza(int, java.lang.String):void
        // invoke: com.google.android.gms.cloudmessaging.zzn.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.cloudmessaging.zzm.zzc():void
        // invoke: android.os.RemoteException.getMessage():java.lang.String
        // invoke: com.google.android.gms.cloudmessaging.zzm.zza(int, java.lang.String):void
    }
}
