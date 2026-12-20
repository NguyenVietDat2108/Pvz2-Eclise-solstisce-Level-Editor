package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
final class zzm implements android.content.ServiceConnection {
    int zza;
    final android.os.Messenger zzb;
    com.google.android.gms.cloudmessaging.zzn zzc;
    final java.util.Queue zzd;
    final android.util.SparseArray zze;
    final com.google.android.gms.cloudmessaging.zzs zzf;

    <init>(com.google.android.gms.cloudmessaging.zzs, com.google.android.gms.cloudmessaging.zzl):void {
        // registers=5, insnsUnits=44, instructions=20, tries=0
        // type-ref: android.os.Messenger
        // type-ref: com.google.android.gms.internal.cloudmessaging.zzf
        // type-ref: com.google.android.gms.cloudmessaging.zzf
        // type-ref: java.util.ArrayDeque
        // type-ref: android.util.SparseArray
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzb:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzd:java.util.Queue
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.cloudmessaging.zzf.<init>(com.google.android.gms.cloudmessaging.zzm):void
        // invoke: com.google.android.gms.internal.cloudmessaging.zzf.<init>(android.os.Looper, android.os.Handler$Callback):void
        // invoke: android.os.Messenger.<init>(android.os.Handler):void
        // invoke: java.util.ArrayDeque.<init>():void
        // invoke: android.util.SparseArray.<init>():void
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=29, instructions=14, tries=0
        // const-string: "MessengerIpcClient"
        // const-string: "Service connected"
        // type-ref: com.google.android.gms.cloudmessaging.zzj
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.cloudmessaging.zzs.zze(com.google.android.gms.cloudmessaging.zzs):java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.cloudmessaging.zzj.<init>(com.google.android.gms.cloudmessaging.zzm, android.os.IBinder):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=29, instructions=14, tries=0
        // const-string: "MessengerIpcClient"
        // const-string: "Service disconnected"
        // type-ref: com.google.android.gms.cloudmessaging.zzg
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.cloudmessaging.zzs.zze(com.google.android.gms.cloudmessaging.zzs):java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.cloudmessaging.zzg.<init>(com.google.android.gms.cloudmessaging.zzm):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
    final zza(int, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=8, tries=1
        // invoke: com.google.android.gms.cloudmessaging.zzm.zzb(int, java.lang.String, java.lang.Throwable):void
    }
    final zzb(int, java.lang.String, java.lang.Throwable):void {
        // registers=9, insnsUnits=159, instructions=85, tries=4
        // const-string: "MessengerIpcClient"
        // const-string: "Disconnected: "
        // const-string: "MessengerIpcClient"
        // const-string: "MessengerIpcClient"
        // const-string: "MessengerIpcClient"
        // const-string: "Unbinding service"
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.cloudmessaging.zzq
        // type-ref: com.google.android.gms.cloudmessaging.zzp
        // type-ref: com.google.android.gms.cloudmessaging.zzp
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzd:java.util.Queue
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzd:java.util.Queue
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.getInstance():com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.cloudmessaging.zzs.zza(com.google.android.gms.cloudmessaging.zzs):android.content.Context
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.unbindService(android.content.Context, android.content.ServiceConnection):void
        // invoke: com.google.android.gms.cloudmessaging.zzq.<init>(int, java.lang.String, java.lang.Throwable):void
        // invoke: java.util.Queue.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.android.gms.cloudmessaging.zzp.zzc(com.google.android.gms.cloudmessaging.zzq):void
        // invoke: java.util.Queue.clear():void
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: com.google.android.gms.cloudmessaging.zzp.zzc(com.google.android.gms.cloudmessaging.zzq):void
        // invoke: android.util.SparseArray.clear():void
        // invoke: java.lang.IllegalStateException.<init>():void
    }
    final zzc():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // type-ref: com.google.android.gms.cloudmessaging.zzh
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // invoke: com.google.android.gms.cloudmessaging.zzs.zze(com.google.android.gms.cloudmessaging.zzs):java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.cloudmessaging.zzh.<init>(com.google.android.gms.cloudmessaging.zzm):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
    final zzd():void {
        // registers=3, insnsUnits=18, instructions=13, tries=1
        // const-string: "Timed out while binding"
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // invoke: com.google.android.gms.cloudmessaging.zzm.zza(int, java.lang.String):void
    }
    final zze(int):void {
        // registers=6, insnsUnits=62, instructions=32, tries=1
        // const-string: "Timing out request: "
        // const-string: "MessengerIpcClient"
        // const-string: "Timed out waiting for response"
        // type-ref: com.google.android.gms.cloudmessaging.zzp
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.cloudmessaging.zzq
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.SparseArray.remove(int):void
        // invoke: com.google.android.gms.cloudmessaging.zzq.<init>(int, java.lang.String, java.lang.Throwable):void
        // invoke: com.google.android.gms.cloudmessaging.zzp.zzc(com.google.android.gms.cloudmessaging.zzq):void
        // invoke: com.google.android.gms.cloudmessaging.zzm.zzf():void
    }
    final zzf():void {
        // registers=3, insnsUnits=60, instructions=34, tries=1
        // const-string: "MessengerIpcClient"
        // const-string: "MessengerIpcClient"
        // const-string: "Finished handling requests, unbinding"
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzd:java.util.Queue
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zze:android.util.SparseArray
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // invoke: java.util.Queue.isEmpty():boolean
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.getInstance():com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.cloudmessaging.zzs.zza(com.google.android.gms.cloudmessaging.zzs):android.content.Context
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.unbindService(android.content.Context, android.content.ServiceConnection):void
    }
    final zzg(com.google.android.gms.cloudmessaging.zzp):boolean {
        // registers=7, insnsUnits=127, instructions=68, tries=6
        // const-string: "MessengerIpcClient"
        // const-string: "MessengerIpcClient"
        // const-string: "Starting bind to GmsCore"
        // const-string: "com.google.android.c2dm.intent.REGISTER"
        // const-string: "com.google.android.gms"
        // const-string: "Unable to bind to service"
        // const-string: "Unable to bind to service"
        // type-ref: android.content.Intent
        // type-ref: com.google.android.gms.cloudmessaging.zzi
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzd:java.util.Queue
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzd:java.util.Queue
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzd:java.util.Queue
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // field-ref: com.google.android.gms.cloudmessaging.zzm->zzf:com.google.android.gms.cloudmessaging.zzs
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.cloudmessaging.zzm.zzc():void
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: java.util.Queue.add(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean):void
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.getInstance():com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.cloudmessaging.zzs.zza(com.google.android.gms.cloudmessaging.zzs):android.content.Context
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.bindService(android.content.Context, android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: com.google.android.gms.cloudmessaging.zzm.zza(int, java.lang.String):void
        // invoke: com.google.android.gms.cloudmessaging.zzs.zze(com.google.android.gms.cloudmessaging.zzs):java.util.concurrent.ScheduledExecutorService
        // invoke: com.google.android.gms.cloudmessaging.zzi.<init>(com.google.android.gms.cloudmessaging.zzm):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.cloudmessaging.zzm.zzb(int, java.lang.String, java.lang.Throwable):void
    }
}
