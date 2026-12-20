package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public final class zze implements android.content.ServiceConnection {
    final com.google.android.gms.common.internal.BaseGmsClient zza;
    private final int zzb;

    public <init>(com.google.android.gms.common.internal.BaseGmsClient, int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.internal.zze->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zze->zzb:int
        // invoke: java.lang.Object.<init>():void
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=6, insnsUnits=56, instructions=31, tries=2
        // const-string: "com.google.android.gms.common.internal.IGmsServiceBroker"
        // type-ref: com.google.android.gms.common.internal.IGmsServiceBroker
        // type-ref: com.google.android.gms.common.internal.IGmsServiceBroker
        // type-ref: com.google.android.gms.common.internal.zzab
        // field-ref: com.google.android.gms.common.internal.zze->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zze->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zze->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zze->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zze->zzb:int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzc(com.google.android.gms.common.internal.BaseGmsClient, int):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzd(com.google.android.gms.common.internal.BaseGmsClient):java.lang.Object
        // invoke: android.os.IBinder.queryLocalInterface(java.lang.String):android.os.IInterface
        // invoke: com.google.android.gms.common.internal.zzab.<init>(android.os.IBinder):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zze(com.google.android.gms.common.internal.BaseGmsClient, com.google.android.gms.common.internal.IGmsServiceBroker):com.google.android.gms.common.internal.IGmsServiceBroker
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzb(int, android.os.Bundle, int):void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=5, insnsUnits=33, instructions=20, tries=2
        // field-ref: com.google.android.gms.common.internal.zze->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zze->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zze->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzb:android.os.Handler
        // field-ref: com.google.android.gms.common.internal.zze->zzb:int
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzd(com.google.android.gms.common.internal.BaseGmsClient):java.lang.Object
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zze(com.google.android.gms.common.internal.BaseGmsClient, com.google.android.gms.common.internal.IGmsServiceBroker):com.google.android.gms.common.internal.IGmsServiceBroker
        // invoke: android.os.Handler.obtainMessage(int, int, int):android.os.Message
        // invoke: android.os.Handler.sendMessage(android.os.Message):boolean
    }
}
