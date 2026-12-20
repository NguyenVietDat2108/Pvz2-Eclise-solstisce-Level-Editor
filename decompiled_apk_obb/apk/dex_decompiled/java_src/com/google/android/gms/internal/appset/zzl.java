package com.google.android.gms.internal.appset;
// SourceFile: com.google.android.gms:play-services-appset@@16.0.0 from classes2.dex
public final class zzl implements com.google.android.gms.appset.AppSetIdClient {
    private static com.google.android.gms.appset.AppSetIdClient zza;
    private final android.content.Context zzb;
    private boolean zzc;
    private final java.util.concurrent.ScheduledExecutorService zzd;
    private final java.util.concurrent.ExecutorService zze;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    <init>(android.content.Context):void {
        // registers=10, insnsUnits=44, instructions=22, tries=0
        // type-ref: com.google.android.gms.internal.appset.zzj
        // field-ref: com.google.android.gms.internal.appset.zzl->zzc:boolean
        // field-ref: com.google.android.gms.internal.appset.zzl->zzd:java.util.concurrent.ScheduledExecutorService
        // field-ref: com.google.android.gms.internal.appset.zzl->zze:java.util.concurrent.ExecutorService
        // field-ref: com.google.android.gms.internal.appset.zzl->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.appset.zzl->zzc:boolean
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.internal.appset.zzl->zzc:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.Executors.newSingleThreadScheduledExecutor():java.util.concurrent.ScheduledExecutorService
        // invoke: java.util.concurrent.Executors.newSingleThreadExecutor():java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.internal.appset.zzj.<init>(com.google.android.gms.internal.appset.zzl, com.google.android.gms.internal.appset.zzi):void
        // invoke: java.util.concurrent.ScheduledExecutorService.scheduleAtFixedRate(java.lang.Runnable, long, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
    }
    static zzb(com.google.android.gms.internal.appset.zzl):android.content.Context {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.appset.zzl->zzb:android.content.Context
    }
    static zzc(android.content.Context):com.google.android.gms.appset.AppSetIdClient {
        // registers=3, insnsUnits=30, instructions=17, tries=1
        // const-string: "Context must not be null"
        // type-ref: com.google.android.gms.internal.appset.zzl
        // type-ref: com.google.android.gms.internal.appset.zzl
        // field-ref: com.google.android.gms.internal.appset.zzl->zza:com.google.android.gms.appset.AppSetIdClient
        // field-ref: com.google.android.gms.internal.appset.zzl->zza:com.google.android.gms.appset.AppSetIdClient
        // field-ref: com.google.android.gms.internal.appset.zzl->zza:com.google.android.gms.appset.AppSetIdClient
        // invoke: com.google.android.gms.common.internal.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.google.android.gms.internal.appset.zzl.<init>(android.content.Context):void
    }
    protected static final zze(android.content.Context):void {
        // registers=5, insnsUnits=101, instructions=50, tries=0
        // const-string: "app_set_id"
        // const-string: "AppSet"
        // const-string: "Failed to clear app set ID generated for App "
        // const-string: "app_set_id_last_used_time"
        // const-string: "Failed to clear app set ID last used time for App "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.internal.appset.zzl.zzf(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.appset.zzl.zzf(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.remove(java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private static final zzf(android.content.Context):android.content.SharedPreferences {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "app_set_id_storage"
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    private static final zzg(android.content.Context):void {
        // registers=5, insnsUnits=68, instructions=34, tries=0
        // const-string: "app_set_id_last_used_time"
        // const-string: "Failed to store app set ID last used time for App "
        // const-string: "AppSet"
        // const-string: "Failed to store the app set ID last used time."
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.appset.zzk
        // invoke: com.google.android.gms.internal.appset.zzl.zzf(android.content.Context):android.content.SharedPreferences
        // invoke: com.google.android.gms.common.util.DefaultClock.getInstance():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.appset.zzk.<init>(java.lang.String):void
    }
    public final getAppSetIdInfo():com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=20, instructions=9, tries=0
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: com.google.android.gms.internal.appset.zzh
        // field-ref: com.google.android.gms.internal.appset.zzl->zze:java.util.concurrent.ExecutorService
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: com.google.android.gms.internal.appset.zzh.<init>(com.google.android.gms.internal.appset.zzl, com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    protected final zza():long {
        // registers=6, insnsUnits=26, instructions=13, tries=0
        // const-string: "app_set_id_last_used_time"
        // field-ref: com.google.android.gms.internal.appset.zzl->zzb:android.content.Context
        // invoke: com.google.android.gms.internal.appset.zzl.zzf(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getLong(java.lang.String, long):long
    }
    final zzd(com.google.android.gms.tasks.TaskCompletionSource):void {
        // registers=9, insnsUnits=198, instructions=100, tries=3
        // const-string: "app_set_id"
        // const-string: "AppSet"
        // const-string: "Failed to store app set ID generated for App "
        // const-string: "Failed to store the app set ID."
        // const-string: "app_set_id_creation_time"
        // const-string: "Failed to store app set ID creation time for App "
        // const-string: "Failed to store the app set ID creation time."
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.appset.zzk
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.internal.appset.zzk
        // type-ref: com.google.android.gms.appset.AppSetIdInfo
        // field-ref: com.google.android.gms.internal.appset.zzl->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.appset.zzl->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.appset.zzl->zzb:android.content.Context
        // field-ref: com.google.android.gms.internal.appset.zzl->zzb:android.content.Context
        // invoke: com.google.android.gms.internal.appset.zzl.zzf(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.android.gms.internal.appset.zzl.zza():long
        // invoke: com.google.android.gms.common.util.DefaultClock.getInstance():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: com.google.android.gms.internal.appset.zzl.zzg(android.content.Context):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
        // invoke: java.util.UUID.randomUUID():java.util.UUID
        // invoke: java.util.UUID.toString():java.lang.String
        // invoke: com.google.android.gms.internal.appset.zzl.zzf(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.appset.zzk.<init>(java.lang.String):void
        // invoke: com.google.android.gms.internal.appset.zzl.zzg(android.content.Context):void
        // invoke: com.google.android.gms.internal.appset.zzl.zzf(android.content.Context):android.content.SharedPreferences
        // invoke: com.google.android.gms.common.util.DefaultClock.getInstance():com.google.android.gms.common.util.Clock
        // invoke: com.google.android.gms.common.util.Clock.currentTimeMillis():long
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putLong(java.lang.String, long):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.internal.appset.zzk.<init>(java.lang.String):void
        // invoke: com.google.android.gms.appset.AppSetIdInfo.<init>(java.lang.String, int):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setException(java.lang.Exception):void
    }
}
