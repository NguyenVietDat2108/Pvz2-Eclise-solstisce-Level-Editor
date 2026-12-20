package com.google.android.gms.stats;
// from classes2.dex
public class WakeLock {
    private static java.util.concurrent.ScheduledExecutorService zzn;
    private static com.google.android.gms.stats.WakeLock$zza zzo;
    private final java.lang.Object zza;
    private final android.os.PowerManager$WakeLock zzb;
    private android.os.WorkSource zzc;
    private final int zzd;
    private final java.lang.String zze;
    private final java.lang.String zzf;
    private final java.lang.String zzg;
    private final android.content.Context zzh;
    private boolean zzi;
    private final java.util.Map zzj;
    private final java.util.Set zzk;
    private int zzl;
    private java.util.concurrent.atomic.AtomicInteger zzm;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.stats.zza
        // field-ref: com.google.android.gms.stats.WakeLock->zzo:com.google.android.gms.stats.WakeLock$zza
        // invoke: com.google.android.gms.stats.zza.<init>():void
    }
    public <init>(android.content.Context, int, java.lang.String):void {
        // registers=11, insnsUnits=18, instructions=13, tries=0
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.stats.WakeLock.<init>(android.content.Context, int, java.lang.String, java.lang.String, java.lang.String):void
    }
    private <init>(android.content.Context, int, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=13, insnsUnits=11, instructions=9, tries=0
        // invoke: com.google.android.gms.stats.WakeLock.<init>(android.content.Context, int, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void
    }
    private <init>(android.content.Context, int, java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=9, insnsUnits=184, instructions=93, tries=1
        // const-string: "WakeLock: context must not be null"
        // const-string: "WakeLock: wakeLockName must not be empty"
        // const-string: "com.google.android.gms"
        // const-string: "*gcore*:"
        // const-string: "power"
        // const-string: "WakeLock"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashSet
        // type-ref: java.util.concurrent.atomic.AtomicInteger
        // type-ref: java.lang.String
        // type-ref: android.os.PowerManager
        // field-ref: com.google.android.gms.stats.WakeLock->zza:java.lang.Object
        // field-ref: com.google.android.gms.stats.WakeLock->zzi:boolean
        // field-ref: com.google.android.gms.stats.WakeLock->zzj:java.util.Map
        // field-ref: com.google.android.gms.stats.WakeLock->zzk:java.util.Set
        // field-ref: com.google.android.gms.stats.WakeLock->zzm:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.stats.WakeLock->zzd:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzf:java.lang.String
        // field-ref: com.google.android.gms.stats.WakeLock->zzg:java.lang.String
        // field-ref: com.google.android.gms.stats.WakeLock->zzh:android.content.Context
        // field-ref: com.google.android.gms.stats.WakeLock->zze:java.lang.String
        // field-ref: com.google.android.gms.stats.WakeLock->zze:java.lang.String
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // field-ref: com.google.android.gms.stats.WakeLock->zzc:android.os.WorkSource
        // field-ref: com.google.android.gms.stats.WakeLock->zzc:android.os.WorkSource
        // field-ref: com.google.android.gms.stats.WakeLock->zzc:android.os.WorkSource
        // field-ref: com.google.android.gms.stats.WakeLock->zzc:android.os.WorkSource
        // field-ref: com.google.android.gms.stats.WakeLock->zzn:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.android.gms.stats.WakeLock->zzn:java.util.concurrent.ScheduledExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Collections.synchronizedSet(java.util.Set):java.util.Set
        // invoke: java.util.concurrent.atomic.AtomicInteger.<init>(int):void
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotEmpty(java.lang.String, java.lang.Object):java.lang.String
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.PowerManager.newWakeLock(int, java.lang.String):android.os.PowerManager$WakeLock
        // invoke: com.google.android.gms.common.util.WorkSourceUtil.hasWorkSourcePermission(android.content.Context):boolean
        // invoke: com.google.android.gms.common.util.Strings.isEmptyOrWhitespace(java.lang.String):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.google.android.gms.common.util.WorkSourceUtil.fromPackage(android.content.Context, java.lang.String):android.os.WorkSource
        // invoke: com.google.android.gms.common.util.WorkSourceUtil.hasWorkSourcePermission(android.content.Context):boolean
        // invoke: android.os.WorkSource.add(android.os.WorkSource):boolean
        // invoke: android.os.PowerManager$WakeLock.setWorkSource(android.os.WorkSource):void
        // invoke: java.lang.RuntimeException.toString():java.lang.String
        // invoke: android.util.Log.wtf(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.providers.PooledExecutorsProvider.getInstance():com.google.android.gms.common.providers.PooledExecutorsProvider$PooledExecutorFactory
        // invoke: com.google.android.gms.common.providers.PooledExecutorsProvider$PooledExecutorFactory.newSingleThreadScheduledExecutor():java.util.concurrent.ScheduledExecutorService
    }
    private final zza(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: com.google.android.gms.stats.WakeLock->zzi:boolean
        // field-ref: com.google.android.gms.stats.WakeLock->zzf:java.lang.String
        // field-ref: com.google.android.gms.stats.WakeLock->zzf:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    private final zza():java.util.List {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.stats.WakeLock->zzc:android.os.WorkSource
        // invoke: com.google.android.gms.common.util.WorkSourceUtil.getNames(android.os.WorkSource):java.util.List
    }
    private final zza(int):void {
        // registers=4, insnsUnits=52, instructions=27, tries=1
        // const-string: " was already released!"
        // const-string: "WakeLock"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // field-ref: com.google.android.gms.stats.WakeLock->zze:java.lang.String
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.isHeld():boolean
        // invoke: android.os.PowerManager$WakeLock.release():void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.os.PowerManager$WakeLock.isHeld():boolean
    }
    static zza(com.google.android.gms.stats.WakeLock, int):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.stats.WakeLock.zza(int):void
    }
    public acquire(long):void {
        // registers=16, insnsUnits=153, instructions=81, tries=2
        // type-ref: java.lang.Integer[]
        // type-ref: java.lang.Integer[]
        // type-ref: com.google.android.gms.stats.zzb
        // field-ref: com.google.android.gms.stats.WakeLock->zzm:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.stats.WakeLock->zza:java.lang.Object
        // field-ref: com.google.android.gms.stats.WakeLock->zzj:java.util.Map
        // field-ref: com.google.android.gms.stats.WakeLock->zzl:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // field-ref: com.google.android.gms.stats.WakeLock->zzj:java.util.Map
        // field-ref: com.google.android.gms.stats.WakeLock->zzl:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzi:boolean
        // field-ref: com.google.android.gms.stats.WakeLock->zzj:java.util.Map
        // field-ref: com.google.android.gms.stats.WakeLock->zzj:java.util.Map
        // field-ref: com.google.android.gms.stats.WakeLock->zzi:boolean
        // field-ref: com.google.android.gms.stats.WakeLock->zzl:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzh:android.content.Context
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // field-ref: com.google.android.gms.stats.WakeLock->zze:java.lang.String
        // field-ref: com.google.android.gms.stats.WakeLock->zzd:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzl:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzl:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // field-ref: com.google.android.gms.stats.WakeLock->zzn:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.atomic.AtomicInteger.incrementAndGet():int
        // invoke: com.google.android.gms.stats.WakeLock.zza(java.lang.String):java.lang.String
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: android.os.PowerManager$WakeLock.isHeld():boolean
        // invoke: java.util.Map.clear():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.stats.WakeLockTracker.getInstance():com.google.android.gms.common.stats.WakeLockTracker
        // invoke: com.google.android.gms.common.stats.StatsUtils.getEventKey(android.os.PowerManager$WakeLock, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.stats.WakeLock.zza():java.util.List
        // invoke: com.google.android.gms.common.stats.WakeLockTracker.registerEvent(android.content.Context, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, int, java.util.List, long):void
        // invoke: android.os.PowerManager$WakeLock.acquire():void
        // invoke: com.google.android.gms.stats.zzb.<init>(com.google.android.gms.stats.WakeLock):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    public isHeld():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // invoke: android.os.PowerManager$WakeLock.isHeld():boolean
    }
    public release():void {
        // registers=13, insnsUnits=131, instructions=73, tries=2
        // const-string: "WakeLock"
        // const-string: " release without a matched acquire!"
        // type-ref: java.lang.Integer[]
        // field-ref: com.google.android.gms.stats.WakeLock->zzm:java.util.concurrent.atomic.AtomicInteger
        // field-ref: com.google.android.gms.stats.WakeLock->zze:java.lang.String
        // field-ref: com.google.android.gms.stats.WakeLock->zza:java.lang.Object
        // field-ref: com.google.android.gms.stats.WakeLock->zzi:boolean
        // field-ref: com.google.android.gms.stats.WakeLock->zzj:java.util.Map
        // field-ref: com.google.android.gms.stats.WakeLock->zzj:java.util.Map
        // field-ref: com.google.android.gms.stats.WakeLock->zzi:boolean
        // field-ref: com.google.android.gms.stats.WakeLock->zzl:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzh:android.content.Context
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // field-ref: com.google.android.gms.stats.WakeLock->zze:java.lang.String
        // field-ref: com.google.android.gms.stats.WakeLock->zzd:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzl:int
        // field-ref: com.google.android.gms.stats.WakeLock->zzl:int
        // invoke: java.util.concurrent.atomic.AtomicInteger.decrementAndGet():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.stats.WakeLock.zza(java.lang.String):java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.stats.WakeLockTracker.getInstance():com.google.android.gms.common.stats.WakeLockTracker
        // invoke: com.google.android.gms.common.stats.StatsUtils.getEventKey(android.os.PowerManager$WakeLock, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.stats.WakeLock.zza():java.util.List
        // invoke: com.google.android.gms.common.stats.WakeLockTracker.registerEvent(android.content.Context, java.lang.String, int, java.lang.String, java.lang.String, java.lang.String, int, java.util.List):void
        // invoke: com.google.android.gms.stats.WakeLock.zza(int):void
    }
    public setReferenceCounted(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.stats.WakeLock->zzb:android.os.PowerManager$WakeLock
        // field-ref: com.google.android.gms.stats.WakeLock->zzi:boolean
        // invoke: android.os.PowerManager$WakeLock.setReferenceCounted(boolean):void
    }
}
