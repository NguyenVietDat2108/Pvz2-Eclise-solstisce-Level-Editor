package com.ea.eadp.pushnotification.forwarding;
// SourceFile: FCMMessageService.java from classes.dex
public class FCMMessageService extends androidx.core.app.JobIntentService {
    protected static final int JOB_ID;
    private static final java.lang.String LOG_TAG;
    private com.ea.eadp.pushnotification.services.IPushService pushManager;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.JobIntentService.<init>():void
    }
    public static enqueueWork(android.content.Context, java.lang.String, android.content.Intent):void {
        // registers=4, insnsUnits=15, instructions=8, tries=1
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.enqueueWork(android.content.Context, java.lang.Class, int, android.content.Intent):void
        // invoke: java.lang.ClassNotFoundException.printStackTrace():void
    }
    private postNotification(android.content.Context, android.os.Bundle):void {
        // registers=12, insnsUnits=225, instructions=110, tries=1
        // const-string: "com.ea.nimble.pushtng.channel.id"
        // const-string: "Broadcast listener for action 'com.ea.eadp.pushnotification.FORWARD_AS_ORDERED_BROADCAST' was not found. Not sending broadcast"
        // const-string: "pushId"
        // const-string: "nimble_default"
        // const-string: "FCMMessageService"
        // const-string: "%s>FCMMessageService.postNotification():\n%s"
        // const-string: "Nimble"
        // const-string: "do_not_collapse"
        // const-string: "collapse_key"
        // const-string: "Broadcast listener for action 'com.ea.eadp.pushnotification.FORWARD_AS_ORDERED_BROADCAST' was not found. Not setting ContentIntent"
        // const-string: "notification"
        // const-string: "Notification Manager is not available or is inaccessible.  Skipping Notification formatting."
        // type-ref: android.content.Intent
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: androidx.core.app.NotificationCompat$Builder
        // type-ref: java.lang.Object[]
        // type-ref: android.app.NotificationManager
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getBroadcastForwarderComponent():android.content.ComponentName
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.isInForeground():boolean
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.sendBroadcast(android.content.Intent):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.content.pm.PackageManager$NameNotFoundException.getMessage():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context, java.lang.String):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.customizeNotification(androidx.core.app.NotificationCompat$Builder, android.os.Bundle):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: android.app.NotificationManager.notify(java.lang.String, int, android.app.Notification):void
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: android.app.NotificationManager.notify(int, android.app.Notification):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected customizeNotification(androidx.core.app.NotificationCompat$Builder, android.os.Bundle):void {
        // registers=8, insnsUnits=128, instructions=64, tries=1
        // const-string: "alert"
        // const-string: "app_name"
        // const-string: "string"
        // const-string: "pn_icon"
        // const-string: "drawable"
        // const-string: "PN NOT DISPLAYED: Unable to set application icon due to exception: "
        // const-string: "FCMMessageService"
        // const-string: "android.permission.VIBRATE"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: androidx.core.app.NotificationCompat$BigTextStyle
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.checkCallingOrSelfPermission(java.lang.String):int
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.bigText(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigTextStyle
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setDefaults(int):androidx.core.app.NotificationCompat$Builder
    }
    protected displayNotification(android.os.Bundle):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected getBroadcastForwarderComponent():android.content.ComponentName {
        // registers=4, insnsUnits=60, instructions=30, tries=0
        // const-string: "com.ea.eadp.pushnotification.FORWARD_AS_ORDERED_BROADCAST"
        // type-ref: android.content.Intent
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.ComponentName
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.setPackage(java.lang.String):android.content.Intent
        // invoke: android.content.pm.PackageManager.queryBroadcastReceivers(android.content.Intent, int):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
    }
    protected getHttpService():com.ea.eadp.http.services.HttpService {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected isInForeground():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.eadp.pushnotification.lifecycles.PushLifecycleCallbacks->inForeground:boolean
    }
    protected onHandleMessage(android.content.Intent):void {
        // registers=6, insnsUnits=147, instructions=72, tries=1
        // const-string: "Skipping Push Notification: Incomplete Intent.  Missing expected extras bundle."
        // const-string: "Message received: "
        // const-string: "FCMMessageService"
        // const-string: "ensEvents"
        // const-string: "ensEvents flag found but not parseable as integer"
        // const-string: "pushId"
        // const-string: "NOTIFICATION_RECEIVED"
        // const-string: "pnType"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.forwarding.FCMMessageService->pushManager:com.ea.eadp.pushnotification.services.IPushService
        // field-ref: com.ea.eadp.pushnotification.forwarding.FCMMessageService->pushManager:com.ea.eadp.pushnotification.services.IPushService
        // field-ref: com.ea.eadp.pushnotification.forwarding.FCMMessageService->pushManager:com.ea.eadp.pushnotification.services.IPushService
        // field-ref: com.ea.eadp.pushnotification.forwarding.FCMMessageService->pushManager:com.ea.eadp.pushnotification.services.IPushService
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.os.Bundle.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.displayNotification(android.os.Bundle):boolean
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getApplicationContext():android.content.Context
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.postNotification(android.content.Context, android.os.Bundle):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getApplicationContext():android.content.Context
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.getHttpService():com.ea.eadp.http.services.HttpService
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.<init>(android.content.Context, com.ea.eadp.http.services.HttpService):void
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationRunning():boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.IPushService.sendTrackingEvent(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.IPushService.persistTrackingEvent(java.lang.String, java.lang.String, java.lang.String):void
    }
    protected onHandleWork(android.content.Intent):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "Skipping Push Notification: Incomplete Intent.  Missing expected extras bundle."
        // type-ref: java.lang.Object[]
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.onHandleMessage(android.content.Intent):void
    }
}
