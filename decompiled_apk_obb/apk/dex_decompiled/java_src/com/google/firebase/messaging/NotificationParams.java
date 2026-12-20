package com.google.firebase.messaging;
// SourceFile: com.google.firebase:firebase-messaging@@23.0.0 from classes2.dex
public class NotificationParams {
    private final android.os.Bundle data;

    public <init>(android.os.Bundle):void {
        // registers=3, insnsUnits=16, instructions=7, tries=0
        // const-string: "data"
        // type-ref: android.os.Bundle
        // field-ref: com.google.firebase.messaging.NotificationParams->data:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
    }
    private static getLightColor(java.lang.String):int {
        // registers=2, insnsUnits=17, instructions=9, tries=0
        // const-string: "Transparent color is invalid"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: android.graphics.Color.parseColor(java.lang.String):int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static isAnalyticsKey(java.lang.String):boolean {
        // registers=2, insnsUnits=21, instructions=13, tries=0
        // const-string: "google.c.a."
        // const-string: "from"
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static isNotification(android.os.Bundle):boolean {
        // registers=4, insnsUnits=33, instructions=19, tries=0
        // const-string: "gcm.n.e"
        // const-string: "1"
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.keyWithOldPrefix(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private static isReservedKey(java.lang.String):boolean {
        // registers=2, insnsUnits=29, instructions=17, tries=0
        // const-string: "google.c."
        // const-string: "gcm.n."
        // const-string: "gcm.notification."
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
    }
    private static keyWithOldPrefix(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "gcm.n."
        // const-string: "gcm.notification."
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    private normalizePrefix(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // const-string: "gcm.n."
        // field-ref: com.google.firebase.messaging.NotificationParams->data:android.os.Bundle
        // field-ref: com.google.firebase.messaging.NotificationParams->data:android.os.Bundle
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.keyWithOldPrefix(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
    }
    private static userFriendlyKey(java.lang.String):java.lang.String {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // const-string: "gcm.n."
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
    }
    public getBoolean(java.lang.String):boolean {
        // registers=3, insnsUnits=23, instructions=14, tries=0
        // const-string: "1"
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.parseBoolean(java.lang.String):boolean
    }
    public getInteger(java.lang.String):java.lang.Integer {
        // registers=6, insnsUnits=79, instructions=38, tries=1
        // const-string: "Couldn't parse value of "
        // const-string: "("
        // const-string: ") into an int"
        // const-string: "NotificationParams"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.firebase.messaging.NotificationParams.userFriendlyKey(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public getJSONArray(java.lang.String):org.json.JSONArray {
        // registers=6, insnsUnits=76, instructions=36, tries=1
        // const-string: "Malformed JSON for key "
        // const-string: ": "
        // const-string: ", falling back to default"
        // const-string: "NotificationParams"
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: com.google.firebase.messaging.NotificationParams.userFriendlyKey(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    getLightSettings():int[] {
        // registers=10, insnsUnits=145, instructions=72, tries=1
        // const-string: "NotificationParams"
        // const-string: ". Skipping setting LightSettings"
        // const-string: "LightSettings is invalid: "
        // const-string: "gcm.n.light_settings"
        // const-string: "lightSettings don't have all three fields"
        // const-string: ". "
        // type-ref: int[]
        // type-ref: org.json.JSONException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optString(int):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getLightColor(java.lang.String):int
        // invoke: org.json.JSONArray.optInt(int):int
        // invoke: org.json.JSONArray.optInt(int):int
        // invoke: org.json.JSONException.<init>(java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.getMessage():java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public getLink():android.net.Uri {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // const-string: "gcm.n.link_android"
        // const-string: "gcm.n.link"
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public getLocalizationArgsForKey(java.lang.String):java.lang.Object[] {
        // registers=6, insnsUnits=37, instructions=21, tries=0
        // const-string: "_loc_args"
        // type-ref: java.lang.String[]
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optString(int):java.lang.String
    }
    public getLocalizationResourceForKey(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "_loc_key"
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
    }
    public getLocalizedString(android.content.res.Resources, java.lang.String, java.lang.String):java.lang.String {
        // registers=10, insnsUnits=160, instructions=78, tries=1
        // const-string: "string"
        // const-string: "NotificationParams"
        // const-string: " Default value will be used."
        // const-string: "_loc_key"
        // const-string: " resource not found: "
        // const-string: "Missing format argument for "
        // const-string: ": "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getLocalizationResourceForKey(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.userFriendlyKey(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.messaging.NotificationParams.getLocalizationArgsForKey(java.lang.String):java.lang.Object[]
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.res.Resources.getString(int, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.messaging.NotificationParams.userFriendlyKey(java.lang.String):java.lang.String
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public getLong(java.lang.String):java.lang.Long {
        // registers=6, insnsUnits=79, instructions=38, tries=1
        // const-string: "Couldn't parse value of "
        // const-string: "("
        // const-string: ") into a long"
        // const-string: "NotificationParams"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.firebase.messaging.NotificationParams.userFriendlyKey(java.lang.String):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public getNotificationChannelId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "gcm.n.android_channel_id"
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
    }
    getNotificationCount():java.lang.Integer {
        // registers=5, insnsUnits=55, instructions=27, tries=0
        // const-string: "gcm.n.notification_count"
        // const-string: "notificationCount is invalid: "
        // const-string: ". Skipping setting notificationCount."
        // const-string: "FirebaseMessaging"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    getNotificationPriority():java.lang.Integer {
        // registers=5, insnsUnits=64, instructions=33, tries=0
        // const-string: "gcm.n.notification_priority"
        // const-string: "notificationPriority is invalid "
        // const-string: ". Skipping setting notificationPriority."
        // const-string: "FirebaseMessaging"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public getPossiblyLocalizedString(android.content.res.Resources, java.lang.String, java.lang.String):java.lang.String {
        // registers=6, insnsUnits=16, instructions=9, tries=0
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getLocalizedString(android.content.res.Resources, java.lang.String, java.lang.String):java.lang.String
    }
    public getSoundResourceName():java.lang.String {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // const-string: "gcm.n.sound2"
        // const-string: "gcm.n.sound"
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
    }
    public getString(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.google.firebase.messaging.NotificationParams->data:android.os.Bundle
        // invoke: com.google.firebase.messaging.NotificationParams.normalizePrefix(java.lang.String):java.lang.String
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
    }
    public getVibrateTimings():long[] {
        // registers=8, insnsUnits=82, instructions=42, tries=1
        // const-string: "gcm.n.vibrate_timings"
        // const-string: "vibrateTimings have invalid length"
        // const-string: "User defined vibrateTimings is invalid: "
        // const-string: ". Skipping setting vibrateTimings."
        // const-string: "NotificationParams"
        // type-ref: long[]
        // type-ref: org.json.JSONException
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getJSONArray(java.lang.String):org.json.JSONArray
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optLong(int):long
        // invoke: org.json.JSONException.<init>(java.lang.String):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    getVisibility():java.lang.Integer {
        // registers=5, insnsUnits=64, instructions=33, tries=0
        // const-string: "gcm.n.visibility"
        // const-string: "visibility is invalid: "
        // const-string: ". Skipping setting visibility."
        // const-string: "NotificationParams"
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.firebase.messaging.NotificationParams.getInteger(java.lang.String):java.lang.Integer
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public hasImage():boolean {
        // registers=2, insnsUnits=16, instructions=10, tries=0
        // const-string: "gcm.n.image"
        // invoke: com.google.firebase.messaging.NotificationParams.getString(java.lang.String):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
    }
    public isNotification():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "gcm.n.e"
        // invoke: com.google.firebase.messaging.NotificationParams.getBoolean(java.lang.String):boolean
    }
    public paramsForAnalyticsIntent():android.os.Bundle {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.messaging.NotificationParams->data:android.os.Bundle
        // field-ref: com.google.firebase.messaging.NotificationParams->data:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.messaging.NotificationParams.isAnalyticsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
    public paramsWithReservedKeysRemoved():android.os.Bundle {
        // registers=5, insnsUnits=40, instructions=20, tries=0
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // field-ref: com.google.firebase.messaging.NotificationParams->data:android.os.Bundle
        // field-ref: com.google.firebase.messaging.NotificationParams->data:android.os.Bundle
        // invoke: android.os.Bundle.<init>(android.os.Bundle):void
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.firebase.messaging.NotificationParams.isReservedKey(java.lang.String):boolean
        // invoke: android.os.Bundle.remove(java.lang.String):void
    }
}
