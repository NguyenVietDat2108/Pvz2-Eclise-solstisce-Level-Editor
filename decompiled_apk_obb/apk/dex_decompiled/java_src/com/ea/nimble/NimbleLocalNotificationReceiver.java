package com.ea.nimble;
// SourceFile: NimbleLocalNotificationReceiver.java from classes.dex
public class NimbleLocalNotificationReceiver extends android.content.BroadcastReceiver {
    public static final java.lang.String NIMBLE_LOCAL_NOTIFICATION_RECEIVED;
    private static final java.lang.String NOTIFICATION_TRACKING2_LOG_EVENT;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    protected getPushTargetActivity(android.content.Context):java.lang.String {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getLaunchIntentForPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.resolveActivity(android.content.pm.PackageManager):android.content.ComponentName
        // invoke: android.content.ComponentName.getClassName():java.lang.String
    }
    protected handleNewLocalNotification(android.content.Context, android.os.Bundle):void {
        // registers=9, insnsUnits=249, instructions=114, tries=1
        // const-string: "pushId"
        // const-string: ""
        // const-string: "deepLinkUrl"
        // const-string: "android.intent.action.VIEW"
        // const-string: "[handleNewLocalNotification]: Local notification clicked with URL: "
        // const-string: "[handleNewLocalNotification]: Local notification received with target activity: "
        // const-string: "PushNotification"
        // const-string: "true"
        // const-string: "en"
        // const-string: "message"
        // const-string: "core"
        // const-string: "msg_id"
        // const-string: "type"
        // const-string: "pn"
        // const-string: "service"
        // const-string: "local"
        // const-string: "status"
        // const-string: "received"
        // const-string: "format"
        // const-string: "nimble.notification.tracking2.logEvent"
        // const-string: "nimble.notification.localNotificationReceived"
        // const-string: "notification"
        // const-string: "[handleNewLocalNotification]: Could not launch target activity: %s, exception: %s"
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: android.content.Intent
        // type-ref: java.util.HashMap
        // type-ref: android.os.Bundle
        // type-ref: android.content.Intent
        // type-ref: android.app.Notification
        // type-ref: android.app.NotificationManager
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: android.app.Notification->contentIntent:android.app.PendingIntent
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.NimbleLocalNotificationReceiver.getPushTargetActivity(android.content.Context):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationActive():boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.getParcelable(java.lang.String):android.os.Parcelable
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.lang.String.hashCode():int
        // invoke: android.app.NotificationManager.notify(int, android.app.Notification):void
        // invoke: java.lang.ClassNotFoundException.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.NimbleLocalNotificationReceiver.handleNewLocalNotification(android.content.Context, android.os.Bundle):void
    }
}
