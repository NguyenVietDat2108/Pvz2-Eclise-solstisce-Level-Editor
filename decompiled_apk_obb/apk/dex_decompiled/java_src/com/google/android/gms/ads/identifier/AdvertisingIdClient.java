package com.google.android.gms.ads.identifier;
// SourceFile: com.google.android.gms:play-services-ads-identifier@@17.1.0 from classes.dex
public class AdvertisingIdClient {
    com.google.android.gms.common.BlockingServiceConnection zza;
    com.google.android.gms.internal.ads_identifier.zzf zzb;
    boolean zzc;
    final java.lang.Object zzd;
    com.google.android.gms.ads.identifier.zzb zze;
    final long zzf;
    private final android.content.Context zzg;

    public <init>(android.content.Context):void {
        // registers=8, insnsUnits=10, instructions=7, tries=0
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.<init>(android.content.Context, long, boolean, boolean):void
    }
    public <init>(android.content.Context, long, boolean, boolean):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzd:java.lang.Object
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzg:android.content.Context
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzc:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzf:long
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getApplicationContext():android.content.Context
    }
    public static getAdvertisingIdInfo(android.content.Context):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info {
        // registers=10, insnsUnits=63, instructions=39, tries=2
        // const-string: ""
        // const-string: ""
        // type-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.<init>(android.content.Context, long, boolean, boolean):void
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zzb(boolean):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zzd(int):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zzc(com.google.android.gms.ads.identifier.AdvertisingIdClient$Info, boolean, float, long, java.lang.String, java.lang.Throwable):boolean
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zza():void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zzc(com.google.android.gms.ads.identifier.AdvertisingIdClient$Info, boolean, float, long, java.lang.String, java.lang.Throwable):boolean
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zza():void
    }
    public static getIsAdIdFakeForDebugLogging(android.content.Context):boolean {
        // registers=8, insnsUnits=121, instructions=66, tries=12
        // const-string: "Calling this from your main thread can lead to deadlock"
        // const-string: "AdvertisingIdClient cannot reconnect."
        // const-string: "AdvertisingIdClient cannot reconnect."
        // const-string: "AdvertisingIdClient is not connected."
        // const-string: "AdvertisingIdClient"
        // const-string: "GMS remote exception "
        // const-string: "Remote exception"
        // type-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzc:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzd:java.lang.Object
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zze:com.google.android.gms.ads.identifier.zzb
        // field-ref: com.google.android.gms.ads.identifier.zzb->zzb:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzc:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zza:com.google.android.gms.common.BlockingServiceConnection
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzb:com.google.android.gms.internal.ads_identifier.zzf
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzb:com.google.android.gms.internal.ads_identifier.zzf
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.<init>(android.content.Context, long, boolean, boolean):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zzb(boolean):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zzb(boolean):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads_identifier.zzf.zzd():boolean
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zze():void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zza():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zza():void
    }
    public static setShouldSkipGmsCoreVersionCheck(boolean):void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    private final zzd(int):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info {
        // registers=5, insnsUnits=111, instructions=60, tries=9
        // const-string: "Calling this from your main thread can lead to deadlock"
        // const-string: "AdvertisingIdClient cannot reconnect."
        // const-string: "AdvertisingIdClient cannot reconnect."
        // const-string: "AdvertisingIdClient is not connected."
        // const-string: "AdvertisingIdClient"
        // const-string: "GMS remote exception "
        // const-string: "Remote exception"
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
        // type-ref: java.io.IOException
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzc:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzd:java.lang.Object
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zze:com.google.android.gms.ads.identifier.zzb
        // field-ref: com.google.android.gms.ads.identifier.zzb->zzb:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzc:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zza:com.google.android.gms.common.BlockingServiceConnection
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzb:com.google.android.gms.internal.ads_identifier.zzf
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzb:com.google.android.gms.internal.ads_identifier.zzf
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzb:com.google.android.gms.internal.ads_identifier.zzf
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zzb(boolean):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String, java.lang.Throwable):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.internal.ads_identifier.zzf.zzc():java.lang.String
        // invoke: com.google.android.gms.internal.ads_identifier.zzf.zze(boolean):boolean
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.<init>(java.lang.String, boolean):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zze():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    private final zze():void {
        // registers=7, insnsUnits=37, instructions=20, tries=3
        // type-ref: com.google.android.gms.ads.identifier.zzb
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzd:java.lang.Object
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zze:com.google.android.gms.ads.identifier.zzb
        // field-ref: com.google.android.gms.ads.identifier.zzb->zza:java.util.concurrent.CountDownLatch
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zze:com.google.android.gms.ads.identifier.zzb
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzf:long
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zze:com.google.android.gms.ads.identifier.zzb
        // invoke: java.util.concurrent.CountDownLatch.countDown():void
        // invoke: com.google.android.gms.ads.identifier.zzb.join():void
        // invoke: com.google.android.gms.ads.identifier.zzb.<init>(com.google.android.gms.ads.identifier.AdvertisingIdClient, long):void
    }
    protected final finalize():void {
        // registers=1, insnsUnits=7, instructions=3, tries=0
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zza():void
        // invoke: java.lang.Object.finalize():void
    }
    public getInfo():com.google.android.gms.ads.identifier.AdvertisingIdClient$Info {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zzd(int):com.google.android.gms.ads.identifier.AdvertisingIdClient$Info
    }
    public start():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zzb(boolean):void
    }
    public final zza():void {
        // registers=4, insnsUnits=54, instructions=32, tries=3
        // const-string: "Calling this from your main thread can lead to deadlock"
        // const-string: "AdvertisingIdClient"
        // const-string: "AdvertisingIdClient unbindService failed."
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzg:android.content.Context
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zza:com.google.android.gms.common.BlockingServiceConnection
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzc:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzg:android.content.Context
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zza:com.google.android.gms.common.BlockingServiceConnection
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzc:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzb:com.google.android.gms.internal.ads_identifier.zzf
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zza:com.google.android.gms.common.BlockingServiceConnection
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.getInstance():com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.unbindService(android.content.Context, android.content.ServiceConnection):void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    protected final zzb(boolean):void {
        // registers=7, insnsUnits=144, instructions=74, tries=7
        // const-string: "Calling this from your main thread can lead to deadlock"
        // const-string: "com.android.vending"
        // const-string: "Google Play services not available"
        // const-string: "com.google.android.gms.ads.identifier.service.START"
        // const-string: "com.google.android.gms"
        // const-string: "Interrupted exception"
        // const-string: "Connection failure"
        // type-ref: java.io.IOException
        // type-ref: com.google.android.gms.common.BlockingServiceConnection
        // type-ref: android.content.Intent
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException
        // type-ref: com.google.android.gms.common.GooglePlayServicesNotAvailableException
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzc:boolean
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzg:android.content.Context
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zza:com.google.android.gms.common.BlockingServiceConnection
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzb:com.google.android.gms.internal.ads_identifier.zzf
        // field-ref: com.google.android.gms.ads.identifier.AdvertisingIdClient->zzc:boolean
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotMainThread(java.lang.String):void
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zza():void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.getInstance():com.google.android.gms.common.GoogleApiAvailabilityLight
        // invoke: com.google.android.gms.common.GoogleApiAvailabilityLight.isGooglePlayServicesAvailable(android.content.Context, int):int
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.common.BlockingServiceConnection.<init>():void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.getInstance():com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.bindService(android.content.Context, android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: com.google.android.gms.common.BlockingServiceConnection.getServiceWithTimeout(long, java.util.concurrent.TimeUnit):android.os.IBinder
        // invoke: com.google.android.gms.internal.ads_identifier.zze.zza(android.os.IBinder):com.google.android.gms.internal.ads_identifier.zzf
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient.zze():void
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.io.IOException.<init>(java.lang.Throwable):void
        // invoke: com.google.android.gms.common.GooglePlayServicesNotAvailableException.<init>(int):void
    }
    final zzc(com.google.android.gms.ads.identifier.AdvertisingIdClient$Info, boolean, float, long, java.lang.String, java.lang.Throwable):boolean {
        // registers=10, insnsUnits=99, instructions=47, tries=0
        // const-string: "app_context"
        // const-string: "1"
        // const-string: "0"
        // const-string: "limit_ad_tracking"
        // const-string: "ad_id_size"
        // const-string: "error"
        // const-string: "tag"
        // const-string: "AdvertisingIdClient"
        // const-string: "time_spent"
        // type-ref: java.util.HashMap
        // type-ref: com.google.android.gms.ads.identifier.zza
        // invoke: java.lang.Math.random():double
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.isLimitAdTrackingEnabled():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.identifier.AdvertisingIdClient$Info.getId():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.ads.identifier.zza.<init>(com.google.android.gms.ads.identifier.AdvertisingIdClient, java.util.Map):void
        // invoke: com.google.android.gms.ads.identifier.zza.start():void
    }
}
