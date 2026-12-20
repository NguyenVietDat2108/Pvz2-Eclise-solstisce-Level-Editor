package com.google.android.gms.common.stats;
// SourceFile: com.google.android.gms:play-services-basement@@17.6.0 from classes.dex
public class ConnectionTracker {
    private static final java.lang.Object zzb;
    private static com.google.android.gms.common.stats.ConnectionTracker zzc;
    public java.util.concurrent.ConcurrentHashMap zza;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zzb:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zza:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public static getInstance():com.google.android.gms.common.stats.ConnectionTracker {
        // registers=2, insnsUnits=29, instructions=17, tries=1
        // type-ref: com.google.android.gms.common.stats.ConnectionTracker
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zzc:com.google.android.gms.common.stats.ConnectionTracker
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zzb:java.lang.Object
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zzc:com.google.android.gms.common.stats.ConnectionTracker
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zzc:com.google.android.gms.common.stats.ConnectionTracker
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zzc:com.google.android.gms.common.stats.ConnectionTracker
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.<init>():void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object):java.lang.Object
    }
    private final zzb(android.content.Context, java.lang.String, android.content.Intent, android.content.ServiceConnection, int, boolean):boolean {
        // registers=10, insnsUnits=108, instructions=58, tries=2
        // const-string: "ConnectionTracker"
        // const-string: "com.google.android.gms"
        // const-string: "Attempted to bind to a service in a STOPPED package."
        // const-string: "Duplicate binding with the same ServiceConnection: %s, %s, %s."
        // type-ref: android.content.ServiceConnection
        // type-ref: java.lang.Object[]
        // field-ref: android.content.pm.ApplicationInfo->flags:int
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zza:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zza:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zza:java.util.concurrent.ConcurrentHashMap
        // invoke: android.content.Intent.getComponent():android.content.ComponentName
        // invoke: android.content.ComponentName.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.wrappers.Wrappers.packageManager(android.content.Context):com.google.android.gms.common.wrappers.PackageManagerWrapper
        // invoke: com.google.android.gms.common.wrappers.PackageManagerWrapper.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.zzc(android.content.ServiceConnection):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.putIfAbsent(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object, java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object, java.lang.Object):boolean
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
    }
    private static zzc(android.content.ServiceConnection):boolean {
        // registers=1, insnsUnits=8, instructions=6, tries=0
        // type-ref: com.google.android.gms.common.internal.zzr
    }
    private static zzd(android.content.Context, android.content.ServiceConnection):void {
        // registers=2, insnsUnits=4, instructions=2, tries=1
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
    public bindService(android.content.Context, android.content.Intent, android.content.ServiceConnection, int):boolean {
        // registers=13, insnsUnits=19, instructions=13, tries=0
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.zzb(android.content.Context, java.lang.String, android.content.Intent, android.content.ServiceConnection, int, boolean):boolean
    }
    public unbindService(android.content.Context, android.content.ServiceConnection):void {
        // registers=4, insnsUnits=42, instructions=21, tries=1
        // type-ref: android.content.ServiceConnection
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zza:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zza:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zza:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.google.android.gms.common.stats.ConnectionTracker->zza:java.util.concurrent.ConcurrentHashMap
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.zzc(android.content.ServiceConnection):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.zzd(android.content.Context, android.content.ServiceConnection):void
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.zzd(android.content.Context, android.content.ServiceConnection):void
    }
    public unbindServiceSafe(android.content.Context, android.content.ServiceConnection):void {
        // registers=3, insnsUnits=4, instructions=2, tries=1
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.unbindService(android.content.Context, android.content.ServiceConnection):void
    }
    public final zza(android.content.Context, java.lang.String, android.content.Intent, android.content.ServiceConnection, int):boolean {
        // registers=13, insnsUnits=12, instructions=10, tries=0
        // invoke: com.google.android.gms.common.stats.ConnectionTracker.zzb(android.content.Context, java.lang.String, android.content.Intent, android.content.ServiceConnection, int, boolean):boolean
    }
}
