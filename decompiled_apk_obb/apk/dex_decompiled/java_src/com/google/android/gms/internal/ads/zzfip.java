package com.google.android.gms.internal.ads;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes2.dex
final class zzfip implements com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener {
    protected final com.google.android.gms.internal.ads.zzfjp zza;
    private final java.lang.String zzb;
    private final java.lang.String zzc;
    private final java.util.concurrent.LinkedBlockingQueue zzd;
    private final android.os.HandlerThread zze;

    public <init>(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=48, instructions=23, tries=0
        // const-string: "GassClient"
        // type-ref: android.os.HandlerThread
        // type-ref: com.google.android.gms.internal.ads.zzfjp
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfip->zze:android.os.HandlerThread
        // field-ref: com.google.android.gms.internal.ads.zzfip->zza:com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzd:java.util.concurrent.LinkedBlockingQueue
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: com.google.android.gms.internal.ads.zzfjp.<init>(android.content.Context, android.os.Looper, com.google.android.gms.common.internal.BaseGmsClient$BaseConnectionCallbacks, com.google.android.gms.common.internal.BaseGmsClient$BaseOnConnectionFailedListener, int):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: com.google.android.gms.internal.ads.zzfjp.checkAvailabilityAndConnect():void
    }
    static zzc():com.google.android.gms.internal.ads.zzyz {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.google.android.gms.internal.ads.zzyz
        // invoke: com.google.android.gms.internal.ads.zzyz.zzi():com.google.android.gms.internal.ads.zzyj
        // invoke: com.google.android.gms.internal.ads.zzyj.zzl(long):com.google.android.gms.internal.ads.zzyj
        // invoke: com.google.android.gms.internal.ads.zzgfw.zzah():com.google.android.gms.internal.ads.zzgga
    }
    public final onConnected(android.os.Bundle):void {
        // registers=5, insnsUnits=58, instructions=28, tries=2
        // type-ref: com.google.android.gms.internal.ads.zzfjq
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzb:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzc:java.lang.String
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzd:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzfip->zze:android.os.HandlerThread
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzd:java.util.concurrent.LinkedBlockingQueue
        // field-ref: com.google.android.gms.internal.ads.zzfip->zze:android.os.HandlerThread
        // invoke: com.google.android.gms.internal.ads.zzfip.zzd():com.google.android.gms.internal.ads.zzfju
        // invoke: com.google.android.gms.internal.ads.zzfjq.<init>(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.internal.ads.zzfju.zze(com.google.android.gms.internal.ads.zzfjq):com.google.android.gms.internal.ads.zzfjs
        // invoke: com.google.android.gms.internal.ads.zzfjs.zza():com.google.android.gms.internal.ads.zzyz
        // invoke: java.util.concurrent.LinkedBlockingQueue.put(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfip.zzb():void
        // invoke: android.os.HandlerThread.quit():boolean
        // invoke: com.google.android.gms.internal.ads.zzfip.zzc():com.google.android.gms.internal.ads.zzyz
        // invoke: java.util.concurrent.LinkedBlockingQueue.put(java.lang.Object):void
        // invoke: com.google.android.gms.internal.ads.zzfip.zzb():void
        // invoke: android.os.HandlerThread.quit():boolean
    }
    public final onConnectionFailed(com.google.android.gms.common.ConnectionResult):void {
        // registers=3, insnsUnits=10, instructions=5, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzd:java.util.concurrent.LinkedBlockingQueue
        // invoke: com.google.android.gms.internal.ads.zzfip.zzc():com.google.android.gms.internal.ads.zzyz
        // invoke: java.util.concurrent.LinkedBlockingQueue.put(java.lang.Object):void
    }
    public final onConnectionSuspended(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzd:java.util.concurrent.LinkedBlockingQueue
        // invoke: com.google.android.gms.internal.ads.zzfip.zzc():com.google.android.gms.internal.ads.zzyz
        // invoke: java.util.concurrent.LinkedBlockingQueue.put(java.lang.Object):void
    }
    public final zza(int):com.google.android.gms.internal.ads.zzyz {
        // registers=5, insnsUnits=21, instructions=12, tries=1
        // type-ref: com.google.android.gms.internal.ads.zzyz
        // field-ref: com.google.android.gms.internal.ads.zzfip->zzd:java.util.concurrent.LinkedBlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.LinkedBlockingQueue.poll(long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: com.google.android.gms.internal.ads.zzfip.zzc():com.google.android.gms.internal.ads.zzyz
    }
    public final zzb():void {
        // registers=2, insnsUnits=24, instructions=12, tries=0
        // field-ref: com.google.android.gms.internal.ads.zzfip->zza:com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfip->zza:com.google.android.gms.internal.ads.zzfjp
        // field-ref: com.google.android.gms.internal.ads.zzfip->zza:com.google.android.gms.internal.ads.zzfjp
        // invoke: com.google.android.gms.internal.ads.zzfjp.isConnected():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjp.isConnecting():boolean
        // invoke: com.google.android.gms.internal.ads.zzfjp.disconnect():void
    }
    protected final zzd():com.google.android.gms.internal.ads.zzfju {
        // registers=2, insnsUnits=9, instructions=6, tries=1
        // field-ref: com.google.android.gms.internal.ads.zzfip->zza:com.google.android.gms.internal.ads.zzfjp
        // invoke: com.google.android.gms.internal.ads.zzfjp.zzp():com.google.android.gms.internal.ads.zzfju
    }
}
