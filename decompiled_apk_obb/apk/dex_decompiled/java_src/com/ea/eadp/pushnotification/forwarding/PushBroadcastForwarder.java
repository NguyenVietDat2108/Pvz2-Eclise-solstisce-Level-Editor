package com.ea.eadp.pushnotification.forwarding;
// SourceFile: PushBroadcastForwarder.java from classes.dex
public class PushBroadcastForwarder extends android.content.BroadcastReceiver {
    private static final java.lang.String LOG_TAG;
    private com.ea.eadp.pushnotification.services.IPushService pushManager;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    protected getHttpService():com.ea.eadp.http.services.HttpService {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    protected getPushTargetActivity(android.content.Context):java.lang.String {
        // registers=4, insnsUnits=46, instructions=24, tries=0
        // const-string: "PackageManager service is unable or is inaccessible.  Unable to get PushTargetActivity."
        // const-string: ""
        // type-ref: java.lang.Object[]
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getLaunchIntentForPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.resolveActivity(android.content.pm.PackageManager):android.content.ComponentName
        // invoke: android.content.ComponentName.getClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected handleNewPushNotification(android.content.Context, android.os.Bundle):void {
        // registers=10, insnsUnits=153, instructions=73, tries=2
        // const-string: "deepLinkUrl"
        // const-string: "PushBroadcastForwarder"
        // const-string: "android.intent.action.VIEW"
        // const-string: "Push notification clicked with URL: "
        // const-string: "Push notification clicked with target activity: "
        // const-string: "Unable to create PendingIntent"
        // const-string: "Could not launch PendingIntent for PN %s"
        // const-string: "Could not launch target activity: %s, exception: %s"
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: android.content.Intent
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.<init>(java.lang.String, android.net.Uri):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder.getPushTargetActivity(android.content.Context):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.app.PendingIntent.send():void
        // invoke: android.app.PendingIntent$CanceledException.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.ClassNotFoundException.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGES(java.lang.String, java.lang.String, java.lang.Object[]):void
    }
    public final onReceive(android.content.Context, android.content.Intent):void {
        // registers=7, insnsUnits=114, instructions=58, tries=1
        // const-string: "Unable to get extras from Intent"
        // const-string: "ensEvents"
        // const-string: "PushBroadcastForwarder"
        // const-string: "ensEvents flag found but not parseable as integer"
        // const-string: "pushId"
        // const-string: "NOTIFICATION_OPENED"
        // const-string: "pnType"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService
        // field-ref: com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder->pushManager:com.ea.eadp.pushnotification.services.IPushService
        // field-ref: com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder->pushManager:com.ea.eadp.pushnotification.services.IPushService
        // field-ref: com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder->pushManager:com.ea.eadp.pushnotification.services.IPushService
        // field-ref: com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder->pushManager:com.ea.eadp.pushnotification.services.IPushService
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: com.ea.nimble.Log$Helper.LOGWS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder.getHttpService():com.ea.eadp.http.services.HttpService
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.<init>(android.content.Context, com.ea.eadp.http.services.HttpService):void
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationRunning():boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.IPushService.sendTrackingEvent(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.IPushService.persistTrackingEvent(java.lang.String, java.lang.String, java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder.handleNewPushNotification(android.content.Context, android.os.Bundle):void
    }
}
