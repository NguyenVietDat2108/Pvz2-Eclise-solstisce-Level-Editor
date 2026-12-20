package com.ea.nimble.pushtng;
// SourceFile: NimblePushTNGIntentService.java from classes.dex
public class NimblePushTNGIntentService extends com.ea.eadp.pushnotification.forwarding.FCMMessageService {
    private static final java.lang.String DO_NOT_COLLAPSE;
    public static final java.lang.String EXTRA_IS_DELETE_INTENT;
    private static final java.lang.String KEY_PUSH_COUNT;
    private static final java.lang.String KEY_PUSH_TEXT_LIST;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.<init>():void
    }
    protected customizeNotification(androidx.core.app.NotificationCompat$Builder, android.os.Bundle):void {
        // registers=19, insnsUnits=321, instructions=150, tries=0
        // const-string: "collapse_key"
        // const-string: "do_not_collapse"
        // const-string: "-"
        // const-string: "_"
        // const-string: "PushTNGStacking_"
        // const-string: "push_count"
        // const-string: "push_text_list"
        // const-string: "alert"
        // const-string: "app_name"
        // const-string: "string"
        // const-string: "("
        // const-string: ")"
        // const-string: "IsDeleteIntent"
        // const-string: "Broadcast listener for action 'com.ea.eadp.pushnotification.FORWARD_AS_ORDERED_BROADCAST' was not found. Skipping setting DeleteIntent in Notification."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.Vector
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.app.NotificationCompat$InboxStyle
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.Intent
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.io.File->pathSeparator:java.lang.String
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.customizeNotification(androidx.core.app.NotificationCompat$Builder, android.os.Bundle):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
        // invoke: com.ea.nimble.pushtng.NimblePushTNGIntentService.getApplicationContext():android.content.Context
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getInt(java.lang.String, int):int
        // invoke: java.util.Vector.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.util.Vector.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.pushtng.NimblePushTNGIntentService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.ea.nimble.pushtng.NimblePushTNGIntentService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: androidx.core.app.NotificationCompat$InboxStyle.<init>():void
        // invoke: java.util.Vector.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationCompat$InboxStyle.addLine(java.lang.CharSequence):androidx.core.app.NotificationCompat$InboxStyle
        // invoke: com.ea.nimble.pushtng.NimblePushTNGIntentService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.core.app.NotificationCompat$InboxStyle.setBigContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$InboxStyle
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
        // invoke: com.ea.nimble.pushtng.NimblePushTNGIntentService.getBroadcastForwarderComponent():android.content.ComponentName
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.ea.nimble.pushtng.NimblePushTNGIntentService.getApplicationContext():android.content.Context
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: androidx.core.app.NotificationCompat$Builder.setDeleteIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: java.util.Vector.size():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.Vector.elementAt(int):java.lang.Object
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    protected getHttpService():com.ea.eadp.http.services.HttpService {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.ea.nimble.pushtng.NimbleAndroidHttpService
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpService.<init>():void
    }
    protected isInForeground():boolean {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.isMainApplicationActive():boolean
    }
    protected onHandleMessage(android.content.Intent):void {
        // registers=7, insnsUnits=94, instructions=42, tries=0
        // const-string: "NimblePushTNGIntentService onHandleMessage failed!  Extras from intent were null, unable to process message."
        // const-string: "pushId"
        // const-string: "pnType"
        // const-string: "trackingType"
        // const-string: "NIMBLESTANDARD::PN_RECEIVED"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_ID"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_TYPE"
        // const-string: "_"
        // const-string: "PushNotification"
        // const-string: "true"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: java.lang.StringBuilder
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.pushtng.NimblePushTNGIntentService.getApplicationContext():android.content.Context
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.persistTrackingData(android.content.Context, java.util.Map, java.lang.String):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.ea.eadp.pushnotification.forwarding.FCMMessageService.onHandleMessage(android.content.Intent):void
    }
}
