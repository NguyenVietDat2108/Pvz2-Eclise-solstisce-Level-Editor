package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
class DisplayNotification {
    private final android.content.Context context;
    private final java.util.concurrent.Executor networkIoExecutor;
    private final com.google.firebase.messaging.NotificationParams params;

    public <init>(android.content.Context, com.google.firebase.messaging.NotificationParams, java.util.concurrent.Executor):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.firebase.messaging.DisplayNotification->networkIoExecutor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.messaging.DisplayNotification->context:android.content.Context
        // field-ref: com.google.firebase.messaging.DisplayNotification->params:com.google.firebase.messaging.NotificationParams
        // invoke: java.lang.Object.<init>():void
    }
    private isAppForeground():boolean {
        // registers=6, insnsUnits=78, instructions=41, tries=0
        // const-string: "keyguard"
        // const-string: "activity"
        // type-ref: android.app.KeyguardManager
        // type-ref: android.app.ActivityManager
        // type-ref: android.app.ActivityManager$RunningAppProcessInfo
        // field-ref: com.google.firebase.messaging.DisplayNotification->context:android.content.Context
        // field-ref: com.google.firebase.messaging.DisplayNotification->context:android.content.Context
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->pid:int
        // field-ref: android.app.ActivityManager$RunningAppProcessInfo->importance:int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.KeyguardManager.inKeyguardRestrictedInputMode():boolean
        // invoke: com.google.android.gms.common.util.PlatformVersion.isAtLeastLollipop():boolean
        // invoke: android.os.SystemClock.sleep(long):void
        // invoke: android.os.Process.myPid():int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.ActivityManager.getRunningAppProcesses():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
    }
    private showNotification(com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo):void {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // const-string: "FirebaseMessaging"
        // const-string: "Showing notification"
        // const-string: "notification"
        // type-ref: android.app.NotificationManager
        // field-ref: com.google.firebase.messaging.DisplayNotification->context:android.content.Context
        // field-ref: com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo->tag:java.lang.String
        // field-ref: com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo->id:int
        // field-ref: com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo->notificationBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: android.app.NotificationManager.notify(java.lang.String, int, android.app.Notification):void
    }
    private startImageDownloadInBackground():com.google.firebase.messaging.ImageDownload {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // const-string: "gcm.n.image"
        // field-ref: com.google.firebase.messaging.DisplayNotification->params:com.google.firebase.messaging.NotificationParams
        // field-ref: com.google.firebase.messaging.DisplayNotification->networkIoExecutor:java.util.concurrent.Executor
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.ImageDownload.create(java.lang.String):com.google.firebase.messaging.ImageDownload
        // invoke: com.google.firebase.messaging.ImageDownload.start(java.util.concurrent.Executor):void
    }
    private waitForAndApplyImageDownload(androidx.core.app.NotificationCompat$Builder, com.google.firebase.messaging.ImageDownload):void {
        // registers=8, insnsUnits=95, instructions=46, tries=1
        // const-string: "FirebaseMessaging"
        // const-string: "Failed to download image in time, showing notification without it"
        // const-string: "Interrupted while downloading image, showing notification without it"
        // const-string: "Failed to download image: "
        // type-ref: android.graphics.Bitmap
        // type-ref: androidx.core.app.NotificationCompat$BigPictureStyle
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.google.firebase.messaging.ImageDownload.getTask():com.google.android.gms.tasks.Task
        // invoke: com.google.android.gms.tasks.Tasks.await(com.google.android.gms.tasks.Task, long, java.util.concurrent.TimeUnit):java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$Builder.setLargeIcon(android.graphics.Bitmap):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle.bigPicture(android.graphics.Bitmap):androidx.core.app.NotificationCompat$BigPictureStyle
        // invoke: androidx.core.app.NotificationCompat$BigPictureStyle.bigLargeIcon(android.graphics.Bitmap):androidx.core.app.NotificationCompat$BigPictureStyle
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.ImageDownload.close():void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.ImageDownload.close():void
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    handleNotification():boolean {
        // registers=5, insnsUnits=41, instructions=22, tries=0
        // const-string: "gcm.n.noui"
        // field-ref: com.google.firebase.messaging.DisplayNotification->params:com.google.firebase.messaging.NotificationParams
        // field-ref: com.google.firebase.messaging.DisplayNotification->context:android.content.Context
        // field-ref: com.google.firebase.messaging.DisplayNotification->params:com.google.firebase.messaging.NotificationParams
        // field-ref: com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo->notificationBuilder:androidx.core.app.NotificationCompat$Builder
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.DisplayNotification.isAppForeground():boolean
        // invoke: com.google.firebase.messaging.DisplayNotification.startImageDownloadInBackground():com.google.firebase.messaging.ImageDownload
        // invoke: com.google.firebase.messaging.CommonNotificationBuilder.createNotificationInfo(android.content.Context, com.google.firebase.messaging.NotificationParams):com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo
        // invoke: com.google.firebase.messaging.DisplayNotification.waitForAndApplyImageDownload(androidx.core.app.NotificationCompat$Builder, com.google.firebase.messaging.ImageDownload):void
        // invoke: com.google.firebase.messaging.DisplayNotification.showNotification(com.google.firebase.messaging.CommonNotificationBuilder$DisplayNotificationInfo):void
    }
}
