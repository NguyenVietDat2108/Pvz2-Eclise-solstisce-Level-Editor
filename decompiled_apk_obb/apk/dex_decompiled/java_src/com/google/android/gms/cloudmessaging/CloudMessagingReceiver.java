package com.google.android.gms.cloudmessaging;
// SourceFile: com.google.android.gms:play-services-cloud-messaging@@17.0.0 from classes.dex
public abstract class CloudMessagingReceiver extends android.content.BroadcastReceiver {
    private final java.util.concurrent.ExecutorService zza;

    public <init>():void {
        // registers=10, insnsUnits=41, instructions=20, tries=0
        // const-string: "firebase-iid-executor"
        // type-ref: com.google.android.gms.common.util.concurrent.NamedThreadFactory
        // type-ref: java.util.concurrent.ThreadPoolExecutor
        // type-ref: java.util.concurrent.LinkedBlockingQueue
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessagingReceiver->zza:java.util.concurrent.ExecutorService
        // invoke: android.content.BroadcastReceiver.<init>():void
        // invoke: com.google.android.gms.internal.cloudmessaging.zze.zza():com.google.android.gms.internal.cloudmessaging.zzb
        // invoke: com.google.android.gms.common.util.concurrent.NamedThreadFactory.<init>(java.lang.String):void
        // invoke: java.util.concurrent.LinkedBlockingQueue.<init>():void
        // invoke: java.util.concurrent.ThreadPoolExecutor.<init>(int, int, long, java.util.concurrent.TimeUnit, java.util.concurrent.BlockingQueue, java.util.concurrent.ThreadFactory):void
        // invoke: java.util.concurrent.ThreadPoolExecutor.allowCoreThreadTimeOut(boolean):void
        // invoke: java.util.concurrent.Executors.unconfigurableExecutorService(java.util.concurrent.ExecutorService):java.util.concurrent.ExecutorService
    }
    private final zzb(android.content.Context, android.content.Intent):int {
        // registers=6, insnsUnits=109, instructions=56, tries=1
        // const-string: "google.message_id"
        // const-string: "Message ack failed: "
        // const-string: "CloudMessagingReceiver"
        // type-ref: android.os.Bundle
        // type-ref: com.google.android.gms.cloudmessaging.CloudMessage
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // field-ref: java.util.concurrent.TimeUnit->MILLISECONDS:java.util.concurrent.TimeUnit
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.tasks.Tasks.forResult(java.lang.Object):com.google.android.gms.tasks.Task
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.google.android.gms.cloudmessaging.zzs.zzb(android.content.Context):com.google.android.gms.cloudmessaging.zzs
        // invoke: com.google.android.gms.cloudmessaging.zzs.zzc(int, android.os.Bundle):com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.cloudmessaging.CloudMessage.<init>(android.content.Intent):void
        // invoke: com.google.android.gms.cloudmessaging.CloudMessagingReceiver.onMessageReceive(android.content.Context, com.google.android.gms.cloudmessaging.CloudMessage):int
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task, long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private final zzc(android.content.Context, android.content.Intent):int {
        // registers=6, insnsUnits=61, instructions=30, tries=1
        // const-string: "pending_intent"
        // const-string: "CloudMessagingReceiver"
        // const-string: "Notification pending intent canceled"
        // const-string: "com.google.firebase.messaging.NOTIFICATION_DISMISS"
        // const-string: "Unknown notification action"
        // type-ref: android.app.PendingIntent
        // type-ref: android.os.Bundle
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: android.app.PendingIntent.send():void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.remove(java.lang.String):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.cloudmessaging.CloudMessagingReceiver.onNotificationDismissed(android.content.Context, android.os.Bundle):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    protected getBroadcastExecutor():java.util.concurrent.Executor {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.cloudmessaging.CloudMessagingReceiver->zza:java.util.concurrent.ExecutorService
    }
    protected abstract onMessageReceive(android.content.Context, com.google.android.gms.cloudmessaging.CloudMessage):int {
    }
    protected onNotificationDismissed(android.content.Context, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=11, insnsUnits=28, instructions=16, tries=0
        // type-ref: com.google.android.gms.cloudmessaging.zze
        // invoke: com.google.android.gms.cloudmessaging.CloudMessagingReceiver.isOrderedBroadcast():boolean
        // invoke: com.google.android.gms.cloudmessaging.CloudMessagingReceiver.goAsync():android.content.BroadcastReceiver$PendingResult
        // invoke: com.google.android.gms.cloudmessaging.CloudMessagingReceiver.getBroadcastExecutor():java.util.concurrent.Executor
        // invoke: com.google.android.gms.cloudmessaging.zze.<init>(com.google.android.gms.cloudmessaging.CloudMessagingReceiver, android.content.Intent, android.content.Context, boolean, android.content.BroadcastReceiver$PendingResult):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public final zza(android.content.Intent, android.content.Context, boolean, android.content.BroadcastReceiver$PendingResult):void {
        // registers=7, insnsUnits=39, instructions=21, tries=1
        // const-string: "wrapped_intent"
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.getParcelableExtra(java.lang.String):android.os.Parcelable
        // invoke: com.google.android.gms.cloudmessaging.CloudMessagingReceiver.zzc(android.content.Context, android.content.Intent):int
        // invoke: com.google.android.gms.cloudmessaging.CloudMessagingReceiver.zzb(android.content.Context, android.content.Intent):int
        // invoke: android.content.BroadcastReceiver$PendingResult.setResultCode(int):void
        // invoke: android.content.BroadcastReceiver$PendingResult.finish():void
        // invoke: android.content.BroadcastReceiver$PendingResult.finish():void
    }
}
