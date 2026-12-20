package com.popcap.SexyAppFramework;
// SourceFile: AndroidNotification.java from classes2.dex
public class AndroidNotification {
    private static final java.lang.String PROPERTY_NOTIFICATION_LIST;
    private static final java.lang.String TAG;
    private android.content.Context mContext;

    public <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // invoke: java.lang.Object.<init>():void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.instance():com.popcap.SexyAppFramework.SexyAppFrameworkActivity
    }
    private FilterIdsByStringField(org.json.JSONArray, java.lang.String, java.lang.String):java.util.List {
        // registers=8, insnsUnits=59, instructions=30, tries=1
        // const-string: "id"
        // const-string: "AndroidNotification"
        // type-ref: java.util.Vector
        // invoke: java.util.Vector.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private FindNotificationItemById(org.json.JSONArray, int):org.json.JSONObject {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // const-string: "id"
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.FindObjectByIntField(org.json.JSONArray, java.lang.String, int):org.json.JSONObject
    }
    private FindObjectByIntField(org.json.JSONArray, java.lang.String, int):org.json.JSONObject {
        // registers=7, insnsUnits=39, instructions=22, tries=1
        // const-string: "AndroidNotification"
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.has(java.lang.String):boolean
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private addNotification(int, int, java.lang.String, java.lang.String):void {
        // registers=13, insnsUnits=95, instructions=46, tries=2
        // const-string: "notification_list"
        // const-string: "[]"
        // const-string: "userInfo"
        // const-string: "source"
        // const-string: "groupid"
        // const-string: "id"
        // const-string: "AndroidNotification"
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONObject
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.getNotificationPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.FindNotificationItemById(org.json.JSONArray, int):org.json.JSONObject
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: org.json.JSONObject.put(java.lang.String, int):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private getAllNotificationIds():java.util.List {
        // registers=6, insnsUnits=62, instructions=31, tries=1
        // const-string: "notification_list"
        // const-string: "[]"
        // const-string: "id"
        // const-string: "AndroidNotification"
        // type-ref: java.util.Vector
        // type-ref: org.json.JSONArray
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.getNotificationPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.Vector.<init>():void
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private getNotificationPreferences(android.content.Context):android.content.SharedPreferences {
        // registers=4, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.popcap.SexyAppFramework.SexyAppFrameworkActivity
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
    }
    private getScheduledLocalNotificationsData():java.lang.String {
        // registers=7, insnsUnits=109, instructions=51, tries=1
        // const-string: "["
        // const-string: "notification_list"
        // const-string: "[]"
        // const-string: "userInfo"
        // const-string: ","
        // const-string: "AndroidNotification"
        // const-string: "]"
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.getNotificationPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: org.json.JSONArray.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private getTimezone():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.popcap.SexyAppFramework.AndroidUtil.getTimezone():java.lang.String
    }
    private removeAllScheduledNotifications():void {
        // registers=4, insnsUnits=39, instructions=18, tries=1
        // const-string: "Could not remove notification. "
        // const-string: "AndroidNotification"
        // type-ref: java.lang.StringBuilder
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.getAllNotificationIds():java.util.List
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.removeScheduledNotifications(java.util.List):void
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.removeScheduledNotifications(java.util.List):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private removeNotification(int):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(int, java.lang.Object):void
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.removeNotifications(java.util.List):void
    }
    private removeNotifications(java.util.List):void {
        // registers=9, insnsUnits=83, instructions=41, tries=1
        // const-string: "notification_list"
        // const-string: "[]"
        // const-string: "id"
        // const-string: "AndroidNotification"
        // type-ref: org.json.JSONArray
        // type-ref: org.json.JSONArray
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.getNotificationPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONArray.<init>():void
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.getInt(java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: org.json.JSONArray.toString():java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private removeScheduledNotification(int):void {
        // registers=4, insnsUnits=25, instructions=12, tries=0
        // const-string: "AndroidNotification"
        // const-string: "Removing scheduled notification"
        // type-ref: java.util.ArrayList
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.List.add(int, java.lang.Object):void
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.removeScheduledNotifications(java.util.List):void
    }
    private removeScheduledNotifications(java.util.List):void {
        // registers=8, insnsUnits=61, instructions=30, tries=0
        // const-string: "AndroidNotification"
        // const-string: "Removing multiple scheduled notifications"
        // const-string: "alarm"
        // type-ref: android.app.AlarmManager
        // type-ref: java.lang.Integer
        // type-ref: android.content.Intent
        // type-ref: com.popcap.SexyAppFramework.ScheduledNotificationReceiver
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.app.AlarmManager.cancel(android.app.PendingIntent):void
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.removeNotifications(java.util.List):void
    }
    private removeScheduledNotificationsBySource(java.lang.String):void {
        // registers=5, insnsUnits=57, instructions=27, tries=1
        // const-string: "notification_list"
        // const-string: "[]"
        // const-string: "source"
        // const-string: "Could not remove notification. "
        // const-string: "AndroidNotification"
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.getNotificationPreferences(android.content.Context):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.json.JSONArray.<init>(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.FilterIdsByStringField(org.json.JSONArray, java.lang.String, java.lang.String):java.util.List
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.removeNotifications(java.util.List):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    private scheduleBasicNotification(java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, int, int, java.lang.String, int, int, java.lang.String, java.lang.String):void {
        // registers=30, insnsUnits=302, instructions=143, tries=0
        // const-string: "alarm"
        // const-string: "data.source"
        // const-string: "data.title"
        // const-string: "data.message"
        // const-string: "data.icon"
        // const-string: "data.activity"
        // const-string: "data.action"
        // const-string: "data.sound"
        // const-string: "data.channelid"
        // const-string: "data.id"
        // const-string: "data.groupid"
        // const-string: "userInfo"
        // const-string: "notificationType"
        // const-string: "LN"
        // const-string: "data.fields"
        // const-string: "AndroidNotification"
        // const-string: "Notification: repeat every "
        // const-string: " seconds"
        // const-string: "MM/dd/yyyy HH:mm:ss"
        // const-string: "Notification: Scheduled for: "
        // const-string: "            : message reads: "
        // type-ref: android.app.AlarmManager
        // type-ref: android.content.Intent
        // type-ref: com.popcap.SexyAppFramework.ScheduledNotificationReceiver
        // type-ref: android.os.Bundle
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // field-ref: java.util.Locale->US:java.util.Locale
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.addNotification(int, int, java.lang.String, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.app.AlarmManager.setRepeating(int, long, long, android.app.PendingIntent):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.app.AlarmManager.set(int, long, android.app.PendingIntent):void
        // invoke: java.util.Calendar.getInstance():java.util.Calendar
        // invoke: java.util.Calendar.setTimeInMillis(long):void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String, java.util.Locale):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Calendar.getTime():java.util.Date
        // invoke: java.text.DateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidNotification.removeNotification(int):void
    }
    public createBasicNotification(android.content.Context, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, int, int, android.os.Bundle):void {
        // registers=27, insnsUnits=360, instructions=176, tries=2
        // const-string: "AndroidNotification"
        // const-string: "Skipping group notification for older android version="
        // const-string: "data.fields"
        // const-string: "android.resource://"
        // const-string: "/raw/"
        // const-string: "pn_icon"
        // const-string: "drawable"
        // const-string: "notification"
        // const-string: "PVZ2"
        // const-string: "Error: "
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: android.app.NotificationManager
        // type-ref: android.app.Notification$Builder
        // type-ref: android.app.Notification$BigTextStyle
        // type-ref: androidx.core.app.NotificationCompat$Builder
        // type-ref: androidx.core.app.NotificationCompat$BigTextStyle
        // type-ref: androidx.core.app.NotificationCompat$Builder
        // type-ref: androidx.core.app.NotificationCompat$BigTextStyle
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.media.RingtoneManager.getDefaultUri(int):android.net.Uri
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.Notification$Builder.<init>(android.content.Context):void
        // invoke: android.app.Notification$Builder.setSmallIcon(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentTitle(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentText(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentIntent(android.app.PendingIntent):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setChannelId(java.lang.String):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setGroup(java.lang.String):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setGroupSummary(boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setAutoCancel(boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$BigTextStyle.<init>():void
        // invoke: android.app.Notification$BigTextStyle.bigText(java.lang.CharSequence):android.app.Notification$BigTextStyle
        // invoke: android.app.Notification$Builder.setStyle(android.app.Notification$Style):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.build():android.app.Notification
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context):void
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setSound(android.net.Uri):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setDefaults(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setGroup(java.lang.String):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setGroupSummary(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.bigText(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigTextStyle
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context):void
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setSound(android.net.Uri):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentIntent(android.app.PendingIntent):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setDefaults(int):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.bigText(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigTextStyle
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: android.app.NotificationManager.notify(int, android.app.Notification):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.ClassNotFoundException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public createNotificationChannel(java.lang.String, java.lang.String, java.lang.String, java.lang.String):void {
        // registers=10, insnsUnits=168, instructions=59, tries=0
        // const-string: "AndroidNotification"
        // const-string: "Skipping notification channel creation for pre android O version"
        // const-string: "android.resource://"
        // const-string: "/raw/"
        // const-string: "notification"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.media.AudioAttributes$Builder
        // type-ref: android.app.NotificationManager
        // type-ref: android.app.NotificationChannel
        // type-ref: long[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.media.RingtoneManager.getDefaultUri(int):android.net.Uri
        // invoke: android.media.AudioAttributes$Builder.<init>():void
        // invoke: android.media.AudioAttributes$Builder.setUsage(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.setContentType(int):android.media.AudioAttributes$Builder
        // invoke: android.media.AudioAttributes$Builder.build():android.media.AudioAttributes
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.NotificationChannel.<init>(java.lang.String, java.lang.CharSequence, int):void
        // invoke: android.app.NotificationChannel.setDescription(java.lang.String):void
        // invoke: android.app.NotificationChannel.enableLights(boolean):void
        // invoke: android.app.NotificationChannel.setLightColor(int):void
        // invoke: android.app.NotificationChannel.enableVibration(boolean):void
        // invoke: android.app.NotificationChannel.setSound(android.net.Uri, android.media.AudioAttributes):void
        // invoke: android.app.NotificationChannel.setVibrationPattern(long[]):void
        // invoke: android.app.NotificationManager.createNotificationChannel(android.app.NotificationChannel):void
    }
    public deleteNotificationChannel(java.lang.String):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // const-string: "AndroidNotification"
        // const-string: "Skipping notification channel deletion for pre android O version"
        // const-string: "notification"
        // type-ref: android.app.NotificationManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.popcap.SexyAppFramework.AndroidNotification->mContext:android.content.Context
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.NotificationManager.deleteNotificationChannel(java.lang.String):void
    }
}
