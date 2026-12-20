package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfir implements com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener {
    protected final com.google.android.gms.internal.ads.zzfjp zza;
    private final java.lang.String zzb;
    private final java.lang.String zzc;
    private final java.util.concurrent.LinkedBlockingQueue zzd;
    private final android.os.HandlerThread zze;
    private final com.google.android.gms.internal.ads.zzfii zzf;
    private final long zzg;
    private final int zzh;

    public <init>(android.content.Context, int, int, java.lang.String, java.lang.String, java.lang.String, com.google.android.gms.internal.ads.zzfii):void {
        // registers=14, insnsUnits=58, instructions=28, tries=0
        // const-string: "GassDGClient"
        // type-ref: android.os.HandlerThread
        // type-ref: com.google.android.gms.internal.ads.zzfjp
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzf:com.google.android.gms.internal.ads.zzfii
        // field-ref: com.google.android.gms.internal.ads.zzfir->zze:android.os.HandlerThread
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzfir->zza:com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzd:java.util.concurrent.LinkedBlockingQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzfjp.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, int):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfjp.checkAvailabilityAndConnect():void
    }
    static zzc():com.google.android.gms.internal.ads.zzfkb {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzfkb
        // invoke: com.google.android.gms.internal.ads.zzfkb.<init>(byte[], int):void
    }
    private final zze(int, long, java.lang.Exception):void {
        // registers=8, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzf:com.google.android.gms.internal.ads.zzfii
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.ads.zzfii.zzc(int, long, java.lang.Exception):com.google.android.gms.tasks.Task
    }
    public final onConnected(android.os.Bundle):void {
        // registers=7, insnsUnits=69, instructions=34, tries=2
        // type-ref: com.google.android.gms.internal.ads.zzfjz
        // type-ref: java.lang.Exception
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzh:int
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzd:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzfir->zze:android.os.HandlerThread
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzfir->zze:android.os.HandlerThread
        // invoke: com.google.android.gms.internal.ads.zzfir.zzd():com.google.android.gms.internal.ads.zzfju
        // invoke: com.google.android.gms.internal.ads.zzfjz.<init>(int, int, java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfju.zzg(com.google.android.gms.internal.ads.zzfjz):com.google.android.gms.internal.ads.zzfkb
        // invoke: com.google.android.gms.internal.ads.zzfir.zze(int, long, java.lang.Exception):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.put(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfir.zzb():void
        // invoke: android.os.HandlerThread.quit():boolean
        // invoke: java.lang.Exception.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.internal.ads.zzfir.zze(int, long, java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzfir.zzb():void
        // invoke: android.os.HandlerThread.quit():boolean
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=5, insnsUnits=18, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzd:java.util.concurrent.LinkedBlockingQueue
        // invoke: com.google.android.gms.internal.ads.zzfir.zze(int, long, java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzfir.zzc():com.google.android.gms.internal.ads.zzfkb
        // invoke: java.util.concurrent.LinkedBlockingQueue.put(java.lang.Object):void
    }
    public final onConnectionSuspended(int):void {
        // registers=5, insnsUnits=18, instructions=9, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzd:java.util.concurrent.LinkedBlockingQueue
        // invoke: com.google.android.gms.internal.ads.zzfir.zze(int, long, java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzfir.zzc():com.google.android.gms.internal.ads.zzfkb
        // invoke: java.util.concurrent.LinkedBlockingQueue.put(java.lang.Object):void
    }
    public final zza(int):com.google.android.gms.internal.ads.zzfkb {
        // registers=6, insnsUnits=55, instructions=30, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzfkb
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzd:java.util.concurrent.LinkedBlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzfir->zzg:long
        // field-ref: com.google.android.gms.internal.ads.zzfkb->zzc:int
        // invoke: java.util.concurrent.LinkedBlockingQueue.poll(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfir.zze(int, long, java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzfir.zze(int, long, java.lang.Exception):void
        // invoke: com.google.android.gms.internal.ads.zzfii.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzfii.zzg(int):void
        // invoke: com.google.android.gms.internal.ads.zzfir.zzc():com.google.android.gms.internal.ads.zzfkb
    }
    public final zzb():void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfir->zza:com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfir->zza:com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfir->zza:com.google.android.gms.internal.ads.zzfjp
        // invoke: com.google.android.gms.internal.ads.zzfjp.isConnected():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjp.isConnecting():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjp.disconnect():void
    }
    protected final zzd():com.google.android.gms.internal.ads.zzfju {
        // registers=2, insnsUnits=9, instructions=6, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfir->zza:com.google.android.gms.internal.ads.zzfjp
        // invoke: com.google.android.gms.internal.ads.zzfjp.zzp():com.google.android.gms.internal.ads.zzfju
    }
}
