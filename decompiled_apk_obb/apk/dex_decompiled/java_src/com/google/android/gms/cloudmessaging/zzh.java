package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public final class zzh implements java.lang.Runnable {
    public final com.google.android.gms.cloudmessaging.zzm zza;

    public <init>(com.google.android.gms.cloudmessaging.zzm):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.zzh->zza:com.google.android.gms.cloudmessaging.zzm
        // invoke: java.lang.Object.<init>():void
    }
    public final run():void {
        // registers=9, insnsUnits=179, instructions=89, tries=3
        // const-string: "MessengerIpcClient"
        // const-string: "Sending "
        // const-string: "MessengerIpcClient"
        // const-string: "oneWay"
        // const-string: "pkg"
        // const-string: "data"
        // type-ref: com.google.android.gms.cloudmessaging.zzp
        // type-ref: com.google.android.gms.cloudmessaging.zzk
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.cloudmessaging.zzh->zza:com.google.android.gms.cloudmessaging.zzm
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzd:java.util.Queue
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzd:java.util.Queue
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzb:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zzc:int
        // field-ref: android.os.Message->what:int
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zza:int
        // field-ref: android.os.Message->arg1:int
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.zzp->zzd:android.os.Bundle
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzc:com.google.android.gms.cloudmessaging.zzn
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: com.google.android.gms.cloudmessaging.zzm.zzf():void
        // invoke: java.util.Queue.poll():java.lang.Object
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
        // invoke: com.google.android.gms.cloudmessaging.zzs.zze(com.google.android.gms.cloudmessaging.zzs):java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.cloudmessaging.zzk.<init>(com.google.android.gms.cloudmessaging.zzm, com.google.android.gms.cloudmessaging.zzp):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.cloudmessaging.zzs.zza(com.google.android.gms.cloudmessaging.zzs):android.content.Context
        // invoke: android.os.Message.obtain():android.os.Message
        // invoke: android.os.Bundle.<init>():void
        // invoke: com.google.android.gms.cloudmessaging.zzp.zzb():boolean
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Message.setData(android.os.Bundle):void
        // invoke: com.google.android.gms.cloudmessaging.zzn.zza(android.os.Message):void
        // invoke: android.os.RemoteException.getMessage():java.lang.String
        // invoke: com.google.android.gms.cloudmessaging.zzm.zza(int, java.lang.String):void
    }
}
