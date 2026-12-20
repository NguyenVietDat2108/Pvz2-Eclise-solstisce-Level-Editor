package com.ea.nimble.pushtng;
// SourceFile: PushNotificationImpl.java from classes.dex
public class PushNotificationImpl extends com.ea.nimble.Component implements com.ea.nimble.pushtng.IPushNotification, com.ea.nimble.LogSource, com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks {
    private static final java.lang.String NOTIFICATION_TRACKING2_LOG_EVENT;
    private static final java.lang.String PERSISTENCE_DISABLED_KEY;
    private java.lang.String disableCheck;
    private java.lang.Boolean disabled;
    private long dobFromAgeCompliance;
    private android.content.BroadcastReceiver m_ageListener;
    private com.ea.eadp.pushnotification.services.IPushService pushService;
    private boolean statusCheck;

    public <init>():void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->dobFromAgeCompliance:long
        // invoke: com.ea.nimble.Component.<init>():void
    }
    static access$000(com.ea.nimble.pushtng.PushNotificationImpl):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->dobFromAgeCompliance:long
    }
    static access$002(com.ea.nimble.pushtng.PushNotificationImpl, long):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->dobFromAgeCompliance:long
    }
    static access$100(com.ea.nimble.pushtng.PushNotificationImpl):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.onComponentSetupCompleted():void
    }
    static access$202(com.ea.nimble.pushtng.PushNotificationImpl, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->disableCheck:java.lang.String
    }
    static access$302(com.ea.nimble.pushtng.PushNotificationImpl, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->statusCheck:boolean
    }
    private getValidDOB(java.util.Date):java.util.Date {
        // registers=10, insnsUnits=136, instructions=62, tries=0
        // const-string: "yyyy-MM"
        // const-string: "GMT"
        // const-string: "getValidDOB(): Using valid DOB from PushTNG: "
        // const-string: "getValidDOB(): Got DOB from AgeCompliance: "
        // const-string: "getValidDOB(): Default DOB to 1/1/1970: "
        // type-ref: java.text.SimpleDateFormat
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.util.Date
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->dobFromAgeCompliance:long
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->dobFromAgeCompliance:long
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String):void
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.text.SimpleDateFormat.setTimeZone(java.util.TimeZone):void
        // invoke: java.util.Date.getTime():long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Date.<init>(long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private onComponentSetupCompleted():void {
        // registers=15, insnsUnits=206, instructions=102, tries=0
        // const-string: "Synergy environment is null!  Unable to complete component setup for PushTNG."
        // const-string: "ens.url"
        // const-string: "notification"
        // const-string: "com.ea.nimble.pushtng.channel.id"
        // const-string: "com.ea.nimble.pushtng.channel.name"
        // const-string: "Default"
        // const-string: "nimble_default"
        // const-string: "com.ea.nimble.pushtng.channel.description"
        // const-string: "com.ea.nimble.pushtng.auth.api.key"
        // const-string: "com.ea.nimble.pushtng.auth.api.secret"
        // const-string: "nimble.pushtng.componentSetupComplete"
        // const-string: "Configuration data not loaded. Push component not initialized."
        // const-string: "Synergy environment startup requests finished, but data is not available"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.pushtng.NimbleAndroidHttpService
        // type-ref: com.ea.nimble.pushtng.NimbleDeviceIdService
        // type-ref: android.app.NotificationManager
        // type-ref: android.app.NotificationChannel
        // type-ref: com.ea.eadp.pushnotification.services.AndroidPushService
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->pushService:com.ea.eadp.pushnotification.services.IPushService
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->pushService:com.ea.eadp.pushnotification.services.IPushService
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getProductId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: com.ea.nimble.pushtng.NimbleAndroidHttpService.<init>():void
        // invoke: com.ea.nimble.pushtng.NimbleDeviceIdService.<init>():void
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
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsInt(java.lang.String):int
        // invoke: com.ea.nimble.NimbleApplicationConfiguration.getConfigValueAsInt(java.lang.String):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: com.ea.eadp.pushnotification.services.AndroidPushService.<init>(com.ea.eadp.http.services.HttpService, com.ea.eadp.deviceid.DeviceIdService, android.content.Context, com.ea.eadp.pushnotification.listeners.IPushListener, java.lang.String, java.lang.String, java.lang.String, java.lang.String, java.lang.String, int):void
        // invoke: com.ea.nimble.Utility.sendBroadcast(java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.services.IPushService.sendPendingTrackingRequests():void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    public static persistTrackingData(android.content.Context, java.util.Map, java.lang.String):void {
        // registers=5, insnsUnits=36, instructions=17, tries=0
        // const-string: "PushNotificationImpl"
        // const-string: "PushTNGTracking"
        // type-ref: com.google.gson.Gson
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object):java.lang.String
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    private startWithConfig(com.ea.eadp.pushnotification.models.PushNotificationConfig, com.ea.eadp.pushnotification.listeners.IPushListener):void {
        // registers=5, insnsUnits=152, instructions=70, tries=0
        // const-string: "opt_out"
        // const-string: "en"
        // const-string: "settings"
        // const-string: "core"
        // const-string: "type"
        // const-string: "opt_in_pn"
        // const-string: "declined"
        // const-string: "accepted"
        // const-string: "status"
        // const-string: "nimble.notification.tracking2.logEvent"
        // const-string: "disabled"
        // type-ref: com.ea.nimble.pushtng.PushNotificationImpl$3
        // type-ref: java.util.HashMap
        // type-ref: android.os.Bundle
        // type-ref: android.content.Intent
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->pushService:com.ea.eadp.pushnotification.services.IPushService
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->pushService:com.ea.eadp.pushnotification.services.IPushService
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->disabled:java.lang.Boolean
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->disabled:java.lang.Boolean
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->disabled:java.lang.Boolean
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl$3.<init>(com.ea.nimble.pushtng.PushNotificationImpl, com.ea.eadp.pushnotification.listeners.IPushListener, com.ea.eadp.pushnotification.models.PushNotificationConfig, android.content.Context):void
        // invoke: com.ea.eadp.pushnotification.services.IPushService.setPushListener(com.ea.eadp.pushnotification.listeners.IPushListener):void
        // invoke: com.ea.eadp.pushnotification.services.IPushService.startWithConfig(com.ea.eadp.pushnotification.models.PushNotificationConfig, java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.isDisabled():boolean
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.getDisabledReason():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
    }
    protected cleanup():void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->m_ageListener:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->m_ageListener:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Utility.unregisterReceiver(android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.unregisterActivityLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks):void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.pushtng"
    }
    public getDisableStatus():java.lang.String {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->disableCheck:java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "PushTNG"
    }
    public getRegistrationStatus():boolean {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->statusCheck:boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.sendPendingTrackingRequests():void
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public restore():void {
        // registers=3, insnsUnits=74, instructions=35, tries=0
        // const-string: "disabled"
        // const-string: "ens.url"
        // const-string: "nimble.environment.notification.startup_requests_finished"
        // type-ref: java.lang.Boolean
        // type-ref: com.ea.nimble.pushtng.PushNotificationImpl$2
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->disabled:java.lang.Boolean
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.sendPendingTrackingRequests():void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.getComponentId():java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getValue(java.lang.String):java.io.Serializable
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getProductId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getSellId():java.lang.String
        // invoke: com.ea.nimble.ISynergyEnvironment.getServerUrlWithKey(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.onComponentSetupCompleted():void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl$2.<init>(com.ea.nimble.pushtng.PushNotificationImpl):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.registerActivityLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks):void
    }
    public sendPendingTrackingRequests():void {
        // registers=10, insnsUnits=297, instructions=140, tries=0
        // const-string: "PushTNGTracking"
        // const-string: "com.ea.nimble.tracking"
        // const-string: "trackingType"
        // const-string: "NIMBLESTANDARD::KEY_PN_DEVICE_ID"
        // const-string: "NIMBLESTANDARD::PN_RECEIVED"
        // const-string: "NIMBLESTANDARD::PN_SHOWN_TO_USER"
        // const-string: "received"
        // const-string: "impression"
        // const-string: "en"
        // const-string: "message"
        // const-string: "core"
        // const-string: "type"
        // const-string: "pn"
        // const-string: "service"
        // const-string: "aruba"
        // const-string: "status"
        // const-string: "format"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_ID"
        // const-string: "msg_id"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_TYPE"
        // const-string: "media"
        // const-string: "nimble.notification.tracking2.logEvent"
        // type-ref: com.google.gson.Gson
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map
        // type-ref: com.ea.nimble.tracking.ITracking
        // type-ref: java.util.Map
        // type-ref: java.util.HashMap
        // type-ref: java.lang.String
        // type-ref: java.util.Map
        // type-ref: java.lang.String
        // type-ref: java.util.HashMap
        // type-ref: android.os.Bundle
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: android.content.Intent
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.google.gson.Gson.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.SharedPreferences.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.Class):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getEADeviceId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.tracking.ITracking.logEvent(java.lang.String, java.util.Map):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putSerializable(java.lang.String, java.io.Serializable):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtras(android.os.Bundle):android.content.Intent
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.commit():boolean
    }
    public setup():void {
        // registers=3, insnsUnits=50, instructions=24, tries=0
        // const-string: "PushTNG failed to initialize FireBaseApp. Probably configuration is missing."
        // const-string: "PushTNG initialized FireBase app."
        // const-string: "nimble.notification.ageCompliance.dobUpdate"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.nimble.pushtng.PushNotificationImpl$1
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->m_ageListener:android.content.BroadcastReceiver
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->m_ageListener:android.content.BroadcastReceiver
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
        // invoke: com.google.firebase.FirebaseApp.initializeApp(android.content.Context):com.google.firebase.FirebaseApp
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGV(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl$1.<init>(com.ea.nimble.pushtng.PushNotificationImpl):void
        // invoke: com.ea.nimble.Utility.registerReceiver(java.lang.String, android.content.BroadcastReceiver):void
    }
    public startAsDisabled(java.lang.String, java.util.Date, java.lang.String, com.ea.eadp.pushnotification.listeners.IPushListener):void {
        // registers=7, insnsUnits=53, instructions=24, tries=0
        // const-string: "Nimble Component has not yet been initialized."
        // const-string: "yyyy-MM"
        // type-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig
        // type-ref: java.text.SimpleDateFormat
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->pushService:com.ea.eadp.pushnotification.services.IPushService
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.<init>():void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setUserAlias(java.lang.String):void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String):void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.getValidDOB(java.util.Date):java.util.Date
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDateOfBirth(java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabled(boolean):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDisabledReason(java.lang.String):void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.startWithConfig(com.ea.eadp.pushnotification.models.PushNotificationConfig, com.ea.eadp.pushnotification.listeners.IPushListener):void
    }
    public startWithDefaults(java.lang.String, java.util.Date, com.ea.eadp.pushnotification.listeners.IPushListener):void {
        // registers=6, insnsUnits=51, instructions=23, tries=0
        // const-string: "Nimble Component has not yet been initialized."
        // const-string: "yyyy-MM"
        // type-ref: java.lang.Object[]
        // type-ref: com.ea.eadp.pushnotification.models.PushNotificationConfig
        // type-ref: java.text.SimpleDateFormat
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->pushService:com.ea.eadp.pushnotification.services.IPushService
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.eadp.pushnotification.listeners.IPushListener.onConnectionError(int, java.lang.String):void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.<init>():void
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setUserAlias(java.lang.String):void
        // invoke: java.text.SimpleDateFormat.<init>(java.lang.String):void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.getValidDOB(java.util.Date):java.util.Date
        // invoke: java.text.SimpleDateFormat.format(java.util.Date):java.lang.String
        // invoke: com.ea.eadp.pushnotification.models.PushNotificationConfig.setDateOfBirth(java.lang.String):void
        // invoke: com.ea.nimble.pushtng.PushNotificationImpl.startWithConfig(com.ea.eadp.pushnotification.models.PushNotificationConfig, com.ea.eadp.pushnotification.listeners.IPushListener):void
    }
    public updateToken(java.lang.String):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.ea.nimble.pushtng.PushNotificationImpl->pushService:com.ea.eadp.pushnotification.services.IPushService
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.eadp.pushnotification.services.IPushService.updateToken(java.lang.String):void
    }
}
