package com.ea.nimble;
// SourceFile: NimbleLocalNotificationsImpl.java from classes.dex
public class NimbleLocalNotificationsImpl extends com.ea.nimble.Component implements com.ea.nimble.INimbleLocalNotifications {
    private static java.lang.String BADGE_ID;
    private static final java.lang.String NOTIFICATION_TRACKING2_LOG_EVENT;
    private static final java.lang.String PERSISTENCE_ENABLED_KEY;
    private static final java.lang.String PERSISTENCE_NOTIFICATION_MAP_KEY;
    private static com.ea.nimble.INimbleBadgeProvider m_badgeProvider;
    private static com.ea.nimble.INimbleLocalNotificationCustomizer m_notificationCustomizer;
    private boolean m_enabled;
    private java.util.HashMap m_notificationMap;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_enabled:boolean
        // invoke: com.ea.nimble.Component.<init>():void
    }
    private saveNotificationMap():void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // const-string: "map"
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationMap:java.util.HashMap
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
    }
    public cancelAllNotifications():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationMap:java.util.HashMap
        // invoke: java.util.HashMap.clone():java.lang.Object
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.cancelNotification(java.lang.String):void
    }
    public cancelNotification(java.lang.String):void {
        // registers=7, insnsUnits=152, instructions=68, tries=0
        // const-string: "alarm"
        // const-string: "cancelNotification(%s): Successfully canceled"
        // const-string: "en"
        // const-string: "message"
        // const-string: "core"
        // const-string: "msg_id"
        // const-string: "type"
        // const-string: "pn"
        // const-string: "service"
        // const-string: "local"
        // const-string: "status"
        // const-string: "canceled"
        // const-string: "format"
        // const-string: "nimble.notification.tracking2.logEvent"
        // const-string: "cancelNotification(%s): Not found"
        // type-ref: android.content.Intent
        // type-ref: com.ea.nimble.NimbleLocalNotificationReceiver
        // type-ref: android.app.AlarmManager
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: android.os.Bundle
        // type-ref: android.content.Intent
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationMap:java.util.HashMap
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: java.lang.String.hashCode():int
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.app.PendingIntent.cancel():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.AlarmManager.cancel(android.app.PendingIntent):void
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.saveNotificationMap():void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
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
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getBadgeCount():int {
        // registers=7, insnsUnits=75, instructions=40, tries=0
        // const-string: "notification"
        // const-string: "getBadgeCount(): Unsupported Android version, unable to get badge count"
        // type-ref: android.app.NotificationManager
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_badgeProvider:com.ea.nimble.INimbleBadgeProvider
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->BADGE_ID:java.lang.String
        // field-ref: android.app.Notification->number:int
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.INimbleBadgeProvider.getBadgeCount():int
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.app.NotificationManager.getActiveNotifications():android.service.notification.StatusBarNotification[]
        // invoke: android.service.notification.StatusBarNotification.getId():int
        // invoke: java.lang.String.hashCode():int
        // invoke: android.service.notification.StatusBarNotification.getNotification():android.app.Notification
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.base.localNotifications"
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_enabled:boolean
    }
    public restore():void {
        // registers=7, insnsUnits=229, instructions=111, tries=0
        // const-string: "enabled"
        // const-string: "map"
        // const-string: "restore(): Removed notification list key "
        // const-string: " from map because its date ("
        // const-string: ") is in the past!"
        // const-string: "notification"
        // const-string: "com.ea.nimble.NimbleLocalNotifications.channel.id"
        // const-string: "com.ea.nimble.pushtng.channel.name"
        // const-string: "Default"
        // const-string: "nimble_default"
        // const-string: "com.ea.nimble.pushtng.channel.description"
        // type-ref: java.util.HashMap
        // type-ref: java.util.Date
        // type-ref: java.lang.String
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: android.app.NotificationManager
        // type-ref: android.app.NotificationChannel
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_enabled:boolean
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_enabled:boolean
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationMap:java.util.HashMap
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationMap:java.util.HashMap
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationMap:java.util.HashMap
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.hasKey(java.lang.String):boolean
        // invoke: com.ea.nimble.Persistence.getBoolValue(java.lang.String):boolean
        // invoke: com.ea.nimble.Persistence.hasKey(java.lang.String):boolean
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: java.util.HashMap.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Date.before(java.util.Date):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Date.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Iterator.remove():void
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.saveNotificationMap():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.configValueExists(java.lang.String):boolean
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.configValueExists(java.lang.String):boolean
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsInt(java.lang.String):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.NotificationChannel.<init>(java.lang.String, java.lang.CharSequence, int):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.configValueExists(java.lang.String):boolean
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsInt(java.lang.String):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.NotificationChannel.setDescription(java.lang.String):void
        // invoke: android.app.NotificationManager.createNotificationChannel(android.app.NotificationChannel):void
    }
    public scheduleNotification(java.lang.String, java.lang.String, java.lang.String, java.util.Date):com.ea.nimble.Error {
        // registers=11, insnsUnits=11, instructions=9, tries=0
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.scheduleNotification(java.lang.String, java.lang.String, java.lang.String, java.util.Date, java.util.Map):com.ea.nimble.Error
    }
    public scheduleNotification(java.lang.String, java.lang.String, java.lang.String, java.util.Date, java.util.Map):com.ea.nimble.Error {
        // registers=26, insnsUnits=702, instructions=330, tries=2
        // const-string: "scheduleNotification(): Local Notifications are not enabled!"
        // const-string: "[scheduleNotification] Notification requested with: \n- Title       : %s\n- Message     : %s\n- ID          : %s\n- Date        : %s\n- Extras      : %s"
        // const-string: "scheduleNotification(): Invalid title"
        // const-string: "Invalid title"
        // const-string: "scheduleNotification(): Invalid message"
        // const-string: "Invalid message"
        // const-string: "scheduleNotification(): Expired date"
        // const-string: "Expired date"
        // const-string: "auto_"
        // const-string: "notification"
        // const-string: "pushId"
        // const-string: "pnType"
        // const-string: "scheduleNotification(): Cannot use extra with key : "
        // const-string: "Unable to get pn_icon"
        // const-string: "scheduleNotification(): Not scheduled. Unable to set application icon due to exception: "
        // const-string: "drawable"
        // const-string: "pn_icon"
        // const-string: "com.ea.nimble.NimbleLocalNotifications.channel.id"
        // const-string: "nimble_default"
        // const-string: "local"
        // const-string: "alarm"
        // const-string: "en"
        // const-string: "message"
        // const-string: "core"
        // const-string: "msg_id"
        // const-string: "type"
        // const-string: "pn"
        // const-string: "service"
        // const-string: "status"
        // const-string: "started"
        // const-string: "format"
        // const-string: "nimble.notification.tracking2.logEvent"
        // type-ref: java.util.Date
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.Intent
        // type-ref: com.ea.nimble.NimbleLocalNotificationReceiver
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: android.app.Notification$Builder
        // type-ref: android.app.Notification$BigTextStyle
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: androidx.core.app.NotificationCompat$Builder
        // type-ref: androidx.core.app.NotificationCompat$BigTextStyle
        // type-ref: android.app.AlarmManager
        // type-ref: java.util.HashMap
        // type-ref: android.os.Bundle
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_enabled:boolean
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationCustomizer:com.ea.nimble.INimbleLocalNotificationCustomizer
        // field-ref: com.ea.nimble.Error$Code->SYSTEM_UNEXPECTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationCustomizer:com.ea.nimble.INimbleLocalNotificationCustomizer
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationMap:java.util.HashMap
        // field-ref: com.ea.nimble.Error$Code->SYSTEM_UNEXPECTED:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: java.util.Date.<init>():void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Date.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: java.util.Date.before(java.util.Date):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.hashCode():int
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.configValueExists(java.lang.String):boolean
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: android.app.Notification$Builder.<init>(android.content.Context, java.lang.String):void
        // invoke: android.app.Notification$Builder.setContentTitle(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentText(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$BigTextStyle.<init>():void
        // invoke: android.app.Notification$BigTextStyle.bigText(java.lang.CharSequence):android.app.Notification$BigTextStyle
        // invoke: android.app.Notification$Builder.setStyle(android.app.Notification$Style):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setAutoCancel(boolean):android.app.Notification$Builder
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.app.Notification$Builder.setSmallIcon(int):android.app.Notification$Builder
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.INimbleLocalNotificationCustomizer.customizeLocalNotification(android.app.Notification$Builder, android.os.Bundle):void
        // invoke: android.app.Notification$Builder.build():android.app.Notification
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: androidx.core.app.NotificationCompat$Builder.<init>(android.content.Context):void
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentTitle(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setContentText(java.lang.CharSequence):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.<init>():void
        // invoke: androidx.core.app.NotificationCompat$BigTextStyle.bigText(java.lang.CharSequence):androidx.core.app.NotificationCompat$BigTextStyle
        // invoke: androidx.core.app.NotificationCompat$Builder.setStyle(androidx.core.app.NotificationCompat$Style):androidx.core.app.NotificationCompat$Builder
        // invoke: androidx.core.app.NotificationCompat$Builder.setAutoCancel(boolean):androidx.core.app.NotificationCompat$Builder
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.NotificationCompat$Builder.setSmallIcon(int):androidx.core.app.NotificationCompat$Builder
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.INimbleLocalNotificationCustomizer.customizeLocalNotification(androidx.core.app.NotificationCompat$Builder, android.os.Bundle):void
        // invoke: androidx.core.app.NotificationCompat$Builder.build():android.app.Notification
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.saveNotificationMap():void
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: java.lang.String.hashCode():int
        // invoke: android.app.PendingIntent.getBroadcast(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: java.util.Date.getTime():long
        // invoke: java.util.Date.getTime():long
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: android.app.AlarmManager.set(int, long, android.app.PendingIntent):void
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
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
    }
    public setBadgeCount(int, java.lang.String, java.lang.String):com.ea.nimble.Error {
        // registers=12, insnsUnits=399, instructions=193, tries=2
        // const-string: "notification"
        // const-string: "setBadgeCount(): Invalid title"
        // const-string: "Invalid title"
        // const-string: "setBadgeCount(): Invalid message"
        // const-string: "Invalid message"
        // const-string: "com.ea.nimble.NimbleLocalNotifications.channel.id"
        // const-string: "nimble_default"
        // const-string: "pn_icon"
        // const-string: "drawable"
        // const-string: "pushId"
        // const-string: "pnType"
        // const-string: "local"
        // const-string: "setBadgeCount(): Could not launch target activity: %s, exception: %s"
        // const-string: "setBadgeCount(): Unable to set application icon due to exception: "
        // const-string: "Unable to get pn_icon"
        // const-string: "setBadgeCount(): Badge count "
        // const-string: "outside [0-999999] range"
        // const-string: "setBadgeCount(): Unsupported Android version, unable to set badge count"
        // const-string: "setBadgeCount(): Local notifications are disabled, unable to set badge count"
        // type-ref: android.app.NotificationManager
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: android.app.Notification$Builder
        // type-ref: android.content.Intent
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.Error
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_enabled:boolean
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_badgeProvider:com.ea.nimble.INimbleBadgeProvider
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->BADGE_ID:java.lang.String
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->BADGE_ID:java.lang.String
        // field-ref: android.app.Notification->contentIntent:android.app.PendingIntent
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->BADGE_ID:java.lang.String
        // field-ref: com.ea.nimble.Error$Code->SYSTEM_UNEXPECTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->SYSTEM_UNEXPECTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->INVALID_ARGUMENT:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->UNSUPPORTED:com.ea.nimble.Error$Code
        // field-ref: com.ea.nimble.Error$Code->NOT_AVAILABLE:com.ea.nimble.Error$Code
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.INimbleBadgeProvider.setBadgeCount(int, java.lang.String, java.lang.String):com.ea.nimble.Error
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.String.hashCode():int
        // invoke: android.app.NotificationManager.cancel(int):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.Utility.validString(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.configValueExists(java.lang.String):boolean
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsString(java.lang.String):java.lang.String
        // invoke: android.app.Notification$Builder.<init>(android.content.Context, java.lang.String):void
        // invoke: android.app.Notification$Builder.setContentTitle(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setContentText(java.lang.CharSequence):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setAutoCancel(boolean):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setNumber(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.setVisibility(int):android.app.Notification$Builder
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.app.Notification$Builder.setSmallIcon(int):android.app.Notification$Builder
        // invoke: android.app.Notification$Builder.build():android.app.Notification
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getLaunchIntentForPackage(java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.resolveActivity(android.content.pm.PackageManager):android.content.ComponentName
        // invoke: android.content.ComponentName.getClassName():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: java.lang.String.hashCode():int
        // invoke: android.app.NotificationManager.notify(int, android.app.Notification):void
        // invoke: java.lang.ClassNotFoundException.toString():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Error.<init>(com.ea.nimble.Error$Code, java.lang.String):void
    }
    public setBadgeProvider(com.ea.nimble.INimbleBadgeProvider):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_badgeProvider:com.ea.nimble.INimbleBadgeProvider
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public setCustomizer(com.ea.nimble.INimbleLocalNotificationCustomizer):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_notificationCustomizer:com.ea.nimble.INimbleLocalNotificationCustomizer
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public setEnabled(boolean):void {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // const-string: "enabled"
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_enabled:boolean
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_enabled:boolean
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.NimbleLocalNotificationsImpl->m_enabled:boolean
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.Persistence.synchronize():void
        // invoke: com.ea.nimble.NimbleLocalNotificationsImpl.cancelAllNotifications():void
    }
}
