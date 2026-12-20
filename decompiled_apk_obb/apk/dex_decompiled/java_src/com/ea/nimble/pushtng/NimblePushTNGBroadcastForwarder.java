package com.ea.nimble.pushtng;
// SourceFile: NimblePushTNGBroadcastForwarder.java from classes.dex
public class NimblePushTNGBroadcastForwarder extends com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder.<init>():void
    }
    protected getHttpService():com.ea.eadp.http.services.HttpService {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.ea.nimble.pushtng.NimbleAndroidHttpService
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpService.<init>():void
    }
    protected getPushTargetActivity(android.content.Context):java.lang.String {
        // registers=6, insnsUnits=71, instructions=36, tries=0
        // const-string: "com.ea.nimble.pushtng.notification.activity.name"
        // const-string: "PushTNG"
        // const-string: "Could not locate target activity. PN delivered to launch activity"
        // const-string: "Null Pointer found in pushActivityName generation, unable to get class name for push activity"
        // const-string: ""
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsInt(java.lang.String):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGIS(java.lang.String, java.lang.String, java.lang.Object[]):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getLaunchIntentForPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.resolveActivity(android.content.pm.PackageManager):android.content.ComponentName
        // invoke: android.content.ComponentName.getClassName():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    protected handleNewPushNotification(android.content.Context, android.os.Bundle):void {
        // registers=10, insnsUnits=163, instructions=75, tries=1
        // const-string: "collapse_key"
        // const-string: "_"
        // const-string: "-"
        // const-string: "PushTNGStacking_"
        // const-string: "IsDeleteIntent"
        // const-string: "pushId"
        // const-string: "pnType"
        // const-string: "trackingType"
        // const-string: "NIMBLESTANDARD::PN_SHOWN_TO_USER"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_ID"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_TYPE"
        // const-string: "Couldn't find Push Notification component with Base, unable to send pending tracking requests"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: java.io.File->pathSeparator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.persistTrackingData(android.content.Context, java.util.Map, java.lang.String):void
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationActive():boolean
        // invoke: com.ea.nimble.pushtng.NimblePushTNGBroadcastForwarder.showMessage(android.os.Bundle):void
        // invoke: com.ea.nimble.pushtng.PushNotification.getComponent():com.ea.nimble.pushtng.IPushNotification
        // invoke: com.ea.nimble.pushtng.IPushNotification.sendPendingTrackingRequests():void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.forwarding.PushBroadcastForwarder.handleNewPushNotification(android.content.Context, android.os.Bundle):void
    }
    protected showMessage(android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
    }
}
