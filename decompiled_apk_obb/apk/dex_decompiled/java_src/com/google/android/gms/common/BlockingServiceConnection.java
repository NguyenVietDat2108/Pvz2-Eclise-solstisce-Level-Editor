package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class BlockingServiceConnection implements android.content.ServiceConnection {
    boolean zza;
    private final java.util.concurrent.BlockingQueue zzb;

    public <init>():void {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.google.android.gms.common.BlockingServiceConnection->zza:boolean
        // field-ref: com.google.android.gms.common.BlockingServiceConnection->zzb:java.util.concurrent.BlockingQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
    }
    public getService():android.os.IBinder {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // const-string: "BlockingServiceConnection.getService() called on main thread"
        // const-string: "Cannot call get on this connection more than once"
        // type-ref: android.os.IBinder
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.BlockingServiceConnection->zza:boolean
        // field-ref: com.google.android.gms.common.BlockingServiceConnection->zza:boolean
        // field-ref: com.google.android.gms.common.BlockingServiceConnection->zzb:java.util.concurrent.BlockingQueue
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: java.util.concurrent.BlockingQueue.take():java.lang.Object
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public getServiceWithTimeout(long, java.util.concurrent.TimeUnit):android.os.IBinder {
        // registers=5, insnsUnits=39, instructions=20, tries=0
        // const-string: "BlockingServiceConnection.getServiceWithTimeout() called on main thread"
        // const-string: "Timed out waiting for the service connection"
        // const-string: "Cannot call get on this connection more than once"
        // type-ref: android.os.IBinder
        // type-ref: java.util.concurrent.TimeoutException
        // type-ref: java.lang.IllegalStateException
        // field-ref: com.google.android.gms.common.BlockingServiceConnection->zza:boolean
        // field-ref: com.google.android.gms.common.BlockingServiceConnection->zza:boolean
        // field-ref: com.google.android.gms.common.BlockingServiceConnection->zzb:java.util.concurrent.BlockingQueue
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: java.util.concurrent.BlockingQueue.poll(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.util.concurrent.TimeoutException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public final onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.BlockingServiceConnection->zzb:java.util.concurrent.BlockingQueue
        // invoke: java.util.concurrent.BlockingQueue.add(java.lang.Object):boolean
    }
    public final onServiceDisconnected(android.content.ComponentName):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
}
