package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public class Rpc {
    private static int zza;
    private static android.app.PendingIntent zzb;
    private static final java.util.concurrent.Executor zzc;
    private static final java.util.regex.Pattern zzd;
    private final androidx.collection.SimpleArrayMap zze;
    private final android.content.Context zzf;
    private final com.google.android.gms.cloudmessaging.zzt zzg;
    private final java.util.concurrent.ScheduledExecutorService zzh;
    private android.os.Messenger zzi;
    private android.os.Messenger zzj;
    private com.google.android.gms.cloudmessaging.zzd zzk;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // const-string: "\\|ID\\|([^|]+)\\|:?+(.*)"
        // field-ref: com.google.android.gms.cloudmessaging.zzz->zza:com.google.android.gms.cloudmessaging.zzz
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzc:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzd:java.util.regex.Pattern
        // invoke: java.util.regex.Pattern.compile(java.lang.String):java.util.regex.Pattern
    }
    public <init>(android.content.Context):void {
        // registers=6, insnsUnits=54, instructions=24, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: com.google.android.gms.cloudmessaging.zzt
        // type-ref: android.os.Messenger
        // type-ref: com.google.android.gms.cloudmessaging.zzaa
        // type-ref: java.util.concurrent.ScheduledThreadPoolExecutor
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzf:android.content.Context
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzg:com.google.android.gms.cloudmessaging.zzt
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzi:android.os.Messenger
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzh:java.util.concurrent.ScheduledExecutorService
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: com.google.android.gms.cloudmessaging.zzt.<init>(android.content.Context):void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: com.google.android.gms.cloudmessaging.zzaa.<init>(com.google.android.gms.cloudmessaging.Rpc, android.os.Looper):void
        // invoke: android.os.Messenger.<init>(android.os.Handler):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.<init>(int):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.setKeepAliveTime(long, java.util.concurrent.TimeUnit):void
        // invoke: java.util.concurrent.ScheduledThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
    }
    static zza(android.os.Bundle):com.google.android.gms.tasks.Task {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // invoke: com.google.android.gms.cloudmessaging.Rpc.zzi(android.os.Bundle):boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
    }
    static zzc(com.google.android.gms.cloudmessaging.Rpc, android.os.Message):void {
        // registers=9, insnsUnits=397, instructions=203, tries=1
        // const-string: "google.messenger"
        // const-string: "google.messenger"
        // const-string: "com.google.android.c2dm.intent.REGISTRATION"
        // const-string: "Rpc"
        // const-string: "Unexpected response action: "
        // const-string: "Rpc"
        // const-string: "registration_id"
        // const-string: "unregistered"
        // const-string: "error"
        // const-string: "Unexpected response, no error or registration id "
        // const-string: "Rpc"
        // const-string: "Rpc"
        // const-string: "Received InstanceID error "
        // const-string: "Rpc"
        // const-string: "|"
        // const-string: "\\|"
        // const-string: "ID"
        // const-string: ":"
        // const-string: "error"
        // const-string: "Unexpected structured response "
        // const-string: "Rpc"
        // const-string: "Rpc"
        // const-string: "Unexpected response string: "
        // const-string: "Rpc"
        // const-string: "registration_id"
        // const-string: "Rpc"
        // const-string: "Dropping invalid message"
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // type-ref: com.google.android.gms.cloudmessaging.zzc
        // type-ref: com.google.android.gms.cloudmessaging.zzd
        // type-ref: com.google.android.gms.cloudmessaging.zzd
        // type-ref: android.os.Messenger
        // type-ref: android.os.Messenger
        // type-ref: android.content.Intent
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzk:com.google.android.gms.cloudmessaging.zzd
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzj:android.os.Messenger
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzd:java.util.regex.Pattern
        // invoke: com.google.android.gms.cloudmessaging.zzc.<init>():void
        // invoke: android.content.Intent.setExtrasClassLoader(java.lang.ClassLoader):void
        // invoke: android.content.Intent.hasExtra(java.lang.String):boolean
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.cloudmessaging.Rpc.zzh(java.lang.String, android.os.Bundle):void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.collection.SimpleArrayMap.size():int
        // invoke: androidx.collection.SimpleArrayMap.keyAt(int):java.lang.Object
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.google.android.gms.cloudmessaging.Rpc.zzh(java.lang.String, android.os.Bundle):void
        // invoke: java.util.regex.Pattern.matcher(java.lang.CharSequence):java.util.regex.Matcher
        // invoke: java.util.regex.Matcher.matches():boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: java.util.regex.Matcher.group(int):java.lang.String
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.cloudmessaging.Rpc.zzh(java.lang.String, android.os.Bundle):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private final zze(android.os.Bundle):com.google.android.gms.tasks.Task {
        // registers=9, insnsUnits=249, instructions=118, tries=3
        // const-string: "com.google.android.gms"
        // const-string: "com.google.iid.TOKEN_REQUEST"
        // const-string: "com.google.android.c2dm.intent.REGISTER"
        // const-string: "|ID|"
        // const-string: "|"
        // const-string: "kid"
        // const-string: "Rpc"
        // const-string: "Sending "
        // const-string: "Rpc"
        // const-string: "google.messenger"
        // const-string: "Rpc"
        // const-string: "Rpc"
        // const-string: "Messenger failed, fallback to startService"
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.cloudmessaging.zzy
        // type-ref: com.google.android.gms.cloudmessaging.zzw
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzg:com.google.android.gms.cloudmessaging.zzt
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzf:android.content.Context
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzi:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzj:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzk:com.google.android.gms.cloudmessaging.zzd
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzj:android.os.Messenger
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzk:com.google.android.gms.cloudmessaging.zzd
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzg:com.google.android.gms.cloudmessaging.zzt
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzf:android.content.Context
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzf:android.content.Context
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzh:java.util.concurrent.ScheduledExecutorService
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzc:java.util.concurrent.Executor
        // invoke: com.google.android.gms.cloudmessaging.Rpc.zzf():java.lang.String
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.<init>():void
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.cloudmessaging.zzt.zzb():int
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.google.android.gms.cloudmessaging.Rpc.zzg(android.content.Context, android.content.Intent):void
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.os.Message.obtain():android.os.Message
        // invoke: android.os.Messenger.send(android.os.Message):void
        // invoke: com.google.android.gms.cloudmessaging.zzd.zzb(android.os.Message):void
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.cloudmessaging.zzt.zzb():int
        // invoke: android.content.Context.sendBroadcast(android.content.Intent):void
        // invoke: android.content.Context.startService(android.content.Intent):android.content.ComponentName
        // invoke: com.google.android.gms.cloudmessaging.zzy.<init>(com.google.android.gms.tasks.TaskCompletionSource):void
        // invoke: java.util.concurrent.ScheduledExecutorService.schedule(java.lang.Runnable, long, java.util.concurrent.TimeUnit):java.util.concurrent.ScheduledFuture
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.cloudmessaging.zzw.<init>(com.google.android.gms.cloudmessaging.Rpc, java.lang.String, java.util.concurrent.ScheduledFuture):void
        // invoke: com.google.android.gms.tasks.Task.addOnCompleteListener(java.util.concurrent.Executor, com.google.android.gms.tasks.OnCompleteListener):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.getTask():com.google.android.gms.tasks.Task
    }
    private static zzf():java.lang.String {
        // registers=3, insnsUnits=18, instructions=12, tries=1
        // type-ref: com.google.android.gms.cloudmessaging.Rpc
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zza:int
        // invoke: java.lang.Integer.toString(int):java.lang.String
    }
    private static zzg(android.content.Context, android.content.Intent):void {
        // registers=6, insnsUnits=38, instructions=21, tries=1
        // const-string: "com.google.example.invalidpackage"
        // const-string: "app"
        // type-ref: com.google.android.gms.cloudmessaging.Rpc
        // type-ref: android.content.Intent
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzb:android.app.PendingIntent
        // field-ref: com.google.android.gms.internal.cloudmessaging.zza->zza:int
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzb:android.app.PendingIntent
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzb:android.app.PendingIntent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.google.android.gms.internal.cloudmessaging.zza.zza(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
    }
    private final zzh(java.lang.String, android.os.Bundle):void {
        // registers=6, insnsUnits=50, instructions=28, tries=1
        // const-string: "Rpc"
        // const-string: "Missing callback for "
        // type-ref: com.google.android.gms.tasks.TaskCompletionSource
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.tasks.TaskCompletionSource.setResult(java.lang.Object):void
    }
    private static zzi(android.os.Bundle):boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // const-string: "google.messenger"
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
    }
    public send(android.os.Bundle):com.google.android.gms.tasks.Task {
        // registers=5, insnsUnits=67, instructions=34, tries=0
        // const-string: "MISSING_INSTANCEID_SERVICE"
        // type-ref: com.google.android.gms.cloudmessaging.zzu
        // type-ref: java.io.IOException
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzg:com.google.android.gms.cloudmessaging.zzt
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzg:com.google.android.gms.cloudmessaging.zzt
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzc:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzf:android.content.Context
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzc:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.cloudmessaging.zzv->zza:com.google.android.gms.cloudmessaging.zzv
        // invoke: com.google.android.gms.cloudmessaging.zzt.zza():int
        // invoke: com.google.android.gms.cloudmessaging.zzt.zzb():int
        // invoke: com.google.android.gms.cloudmessaging.Rpc.zze(android.os.Bundle):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.cloudmessaging.zzu.<init>(com.google.android.gms.cloudmessaging.Rpc, android.os.Bundle):void
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Tasks.forException(java.lang.Exception):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.cloudmessaging.zzs.zzb(android.content.Context):com.google.android.gms.cloudmessaging.zzs
        // invoke: com.google.android.gms.cloudmessaging.zzs.zzd(int, android.os.Bundle):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.continueWith(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
    }
    public final zzb(android.os.Bundle, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=33, instructions=18, tries=0
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zzc:java.util.concurrent.Executor
        // field-ref: com.google.android.gms.cloudmessaging.zzx->zza:com.google.android.gms.cloudmessaging.zzx
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: com.google.android.gms.cloudmessaging.Rpc.zzi(android.os.Bundle):boolean
        // invoke: com.google.android.gms.cloudmessaging.Rpc.zze(android.os.Bundle):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Task.onSuccessTask(java.util.concurrent.Executor, com.google.android.gms.tasks.SuccessContinuation):com.google.android.gms.tasks.Task
    }
    public final zzd(java.lang.String, java.util.concurrent.ScheduledFuture, com.google.android.gms.tasks.Task):void {
        // registers=5, insnsUnits=17, instructions=11, tries=2
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // field-ref: com.google.android.gms.cloudmessaging.Rpc->zze:androidx.collection.SimpleArrayMap
        // invoke: androidx.collection.SimpleArrayMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ScheduledFuture.cancel(boolean):boolean
    }
}
