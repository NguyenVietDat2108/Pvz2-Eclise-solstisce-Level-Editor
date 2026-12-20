package com.google.android.gms.common.internal;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
final class zzb extends com.google.android.gms.internal.common.zzh {
    final com.google.android.gms.common.internal.BaseGmsClient zza;

    public <init>(com.google.android.gms.common.internal.BaseGmsClient, android.os.Looper):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // invoke: com.google.android.gms.internal.common.zzh.<init>(android.os.Looper):void
    }
    private static final zza(android.os.Message):void {
        // registers=1, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.common.internal.zzc
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: com.google.android.gms.common.internal.zzc.zzc():void
        // invoke: com.google.android.gms.common.internal.zzc.zzf():void
    }
    private static final zzb(android.os.Message):boolean {
        // registers=4, insnsUnits=19, instructions=13, tries=0
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
    }
    public final handleMessage(android.os.Message):void {
        // registers=9, insnsUnits=316, instructions=157, tries=0
        // const-string: "Don't know how to handle message: "
        // const-string: "GmsClient"
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: android.app.PendingIntent
        // type-ref: android.app.PendingIntent
        // type-ref: com.google.android.gms.common.ConnectionResult
        // type-ref: com.google.android.gms.common.internal.zzc
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Exception
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzd:java.util.concurrent.atomic.AtomicInteger
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->arg2:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzc:com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzc:com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->arg2:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.BaseGmsClient->zzc:com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->arg2:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->arg2:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.common.internal.zzb->zza:com.google.android.gms.common.internal.BaseGmsClient
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->what:int
        // invoke: java.util.concurrent.atomic.AtomicInteger.get():int
        // invoke: com.google.android.gms.common.internal.zzb.zzb(android.os.Message):boolean
        // invoke: com.google.android.gms.common.internal.zzb.zza(android.os.Message):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.enableLocalFallback():boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.isConnecting():boolean
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzf(com.google.android.gms.common.internal.BaseGmsClient, com.google.android.gms.common.ConnectionResult):com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzg(com.google.android.gms.common.internal.BaseGmsClient):boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzh(com.google.android.gms.common.internal.BaseGmsClient):boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzi(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.IInterface):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzj(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzj(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks.onReportServiceBinding(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzj(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzj(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.ConnectionResult
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks.onReportServiceBinding(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.ConnectionResult.<init>(int, android.app.PendingIntent):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$ConnectionProgressReportCallbacks.onReportServiceBinding(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.onConnectionFailed(com.google.android.gms.common.ConnectionResult):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzi(com.google.android.gms.common.internal.BaseGmsClient, int, android.os.IInterface):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzk(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzk(com.google.android.gms.common.internal.BaseGmsClient):com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks
        // invoke: com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks.onConnectionSuspended(int):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.onConnectionSuspended(int):void
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.zzl(com.google.android.gms.common.internal.BaseGmsClient, int, int, android.os.IInterface):boolean
        // invoke: com.google.android.gms.common.internal.BaseGmsClient.isConnected():boolean
        // invoke: com.google.android.gms.common.internal.zzb.zza(android.os.Message):void
        // invoke: com.google.android.gms.common.internal.zzb.zzb(android.os.Message):boolean
        // invoke: com.google.android.gms.common.internal.zzc.zze():void
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.<init>():void
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: com.google.android.gms.common.internal.zzb.zza(android.os.Message):void
    }
}
