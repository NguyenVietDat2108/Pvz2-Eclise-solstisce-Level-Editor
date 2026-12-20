package com.ea.nimble.tracking;
// SourceFile: TrackingEventWrangler.java from classes.dex
class TrackingEventWrangler extends com.ea.nimble.Component implements com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks, com.ea.nimble.LogSource, com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks {
    private static final java.lang.String APP_VERSION_PERSISTENCE_ID;
    public static final java.lang.String COMPONENT_ID;
    private android.content.Intent m_newIntent;
    private java.lang.Long m_sessionStartTimestamp;

    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.ea.nimble.Component.<init>():void
    }
    private addPushTNGTrackingParams(android.os.Bundle, java.util.Map):void {
        // registers=5, insnsUnits=67, instructions=32, tries=0
        // const-string: "pushId"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_ID"
        // const-string: "pnType"
        // const-string: "NIMBLESTANDARD::KEY_PN_MESSAGE_TYPE"
        // const-string: "NIMBLESTANDARD::KEY_PN_DEVICE_ID"
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.containsKey(java.lang.String):boolean
        // invoke: android.os.Bundle.getString(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getEADeviceId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private static initialize():void {
        // registers=2, insnsUnits=16, instructions=7, tries=0
        // const-string: "TrackingEventWrangler"
        // const-string: "com.ea.nimble.tracking.eventwrangler"
        // type-ref: com.ea.nimble.tracking.TrackingEventWrangler
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.<init>():void
        // invoke: com.ea.nimble.Base.registerComponent(com.ea.nimble.Component, java.lang.String):void
    }
    private logAndCheckEvent(java.lang.String, java.util.Map):void {
        // registers=11, insnsUnits=149, instructions=73, tries=0
        // const-string: "com.ea.nimble.tracking"
        // const-string: "Pre-existing session start timestamp found while logging new session start! Overwriting previous session start timestamp."
        // const-string: "Marking session start time."
        // const-string: "No current session. %s will not be logged."
        // const-string: "%.0f"
        // const-string: "Logging session time, %s seconds."
        // const-string: "NIMBLESTANDARD::KEY_DURATION"
        // const-string: "NIMBLESTANDARD::SESSION_TIME"
        // type-ref: com.ea.nimble.tracking.TrackingWrangler
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_sessionStartTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_sessionStartTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_sessionStartTimestamp:java.lang.Long
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_sessionStartTimestamp:java.lang.Long
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_sessionStartTimestamp:java.lang.Long
        // invoke: com.ea.nimble.Log$Helper.LOGFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.Base.getComponent(java.lang.String):com.ea.nimble.Component
        // invoke: com.ea.nimble.tracking.Tracking.isSessionStartEvent(java.lang.String):boolean
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.ea.nimble.tracking.TrackingWrangler.setSessionState(boolean):void
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.tracking.Tracking.isSessionEndEvent(java.lang.String):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.valueOf(double):java.lang.Double
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.tracking.TrackingWrangler.logEvent(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.tracking.TrackingWrangler.setSessionState(boolean):void
    }
    public cleanup():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.unregisterApplicationLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.unregisterActivityEventCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks):void
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.tracking.eventwrangler"
    }
    public getLogSourceTitle():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "Tracking"
    }
    public logAndCheckEvent(java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String, java.util.Map):void
    }
    public onActivityResult(android.app.Activity, int, int, android.content.Intent):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public onApplicationLaunch(android.content.Intent):void {
        // registers=7, insnsUnits=136, instructions=66, tries=0
        // const-string: "NIMBLESTANDARD::APPSTART_FROMURL"
        // const-string: "PushNotification"
        // const-string: "Awesome. PN launched me"
        // const-string: "NIMBLESTANDARD::APPSTART_FROMPUSH"
        // const-string: "com.ea.nimble.tracking.eventwrangler"
        // const-string: "applicationBundleVersion"
        // const-string: "Current app version, %s. Cached app version, %s"
        // const-string: "NIMBLESTANDARD::APPSTART_AFTERINSTALL"
        // const-string: "NIMBLESTANDARD::APPSTART_AFTERUPGRADE"
        // const-string: "NIMBLESTANDARD::APPSTART_NORMAL"
        // type-ref: java.lang.Object[]
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object[]
        // field-ref: com.ea.nimble.Persistence$Storage->DOCUMENT:com.ea.nimble.Persistence$Storage
        // field-ref: com.ea.nimble.Persistence$Storage->CACHE:com.ea.nimble.Persistence$Storage
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGI(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.addPushTNGTrackingParams(android.os.Bundle, java.util.Map):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.PersistenceService.getPersistenceForNimbleComponent(java.lang.String, com.ea.nimble.Persistence$Storage):com.ea.nimble.Persistence
        // invoke: com.ea.nimble.Persistence.getStringValue(java.lang.String):java.lang.String
        // invoke: com.ea.nimble.ApplicationEnvironment.getComponent():com.ea.nimble.IApplicationEnvironment
        // invoke: com.ea.nimble.IApplicationEnvironment.getApplicationVersion():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGD(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ea.nimble.Persistence.setValue(java.lang.String, java.io.Serializable):void
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
    }
    public onApplicationQuit():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "NIMBLESTANDARD::SESSION_END"
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
    }
    public onApplicationResume():void {
        // registers=4, insnsUnits=87, instructions=43, tries=0
        // const-string: "NIMBLESTANDARD::APPRESUME_FROMURL"
        // const-string: "NIMBLESTANDARD::APPRESUME_NORMAL"
        // const-string: "PushNotification"
        // const-string: "NIMBLESTANDARD::APPRESUME_FROMPUSH"
        // type-ref: java.util.HashMap
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_newIntent:android.content.Intent
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_newIntent:android.content.Intent
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_newIntent:android.content.Intent
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_newIntent:android.content.Intent
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.addPushTNGTrackingParams(android.os.Bundle, java.util.Map):void
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String, java.util.Map):void
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
    }
    public onApplicationSuspend():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // const-string: "NIMBLESTANDARD::SESSION_END"
        // invoke: com.ea.nimble.tracking.TrackingEventWrangler.logAndCheckEvent(java.lang.String):void
    }
    public onBackPressed():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onNewIntent(android.app.Activity, android.content.Intent):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.tracking.TrackingEventWrangler->m_newIntent:android.content.Intent
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public restore():void {
        // registers=2, insnsUnits=18, instructions=8, tries=0
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNC(java.lang.Object):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.registerApplicationLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.registerActivityEventCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks):void
    }
}
