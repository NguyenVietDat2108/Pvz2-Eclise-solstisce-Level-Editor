package com.ea.nimble.bridge;
// SourceFile: NimbleCppApplicationLifeCycle.java from classes.dex
public class NimbleCppApplicationLifeCycle extends com.ea.nimble.Component implements com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks, com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks, com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks {
    public static final java.lang.String COMPONENT_ID;
    private android.content.Intent m_newIntent;

    public <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle->m_newIntent:android.content.Intent
        // invoke: com.ea.nimble.Component.<init>():void
    }
    private static initialize():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // const-string: "com.ea.nimble.bridge.NimbleCppApplicationLifeCycle"
        // type-ref: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle
        // invoke: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle.<init>():void
        // invoke: com.ea.nimble.Base.registerComponent(com.ea.nimble.Component, java.lang.String):void
    }
    private parseIntentInformation(android.content.Intent, android.content.Intent):java.util.Map {
        // registers=9, insnsUnits=97, instructions=46, tries=0
        // const-string: "mode"
        // const-string: "PushNotification"
        // const-string: "key"
        // const-string: "url"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.getDataString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle.parsePushNotificationDetails(java.util.Map, android.os.Bundle):void
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.getDataString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: android.content.Intent.getExtras():android.os.Bundle
        // invoke: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle.parsePushNotificationDetails(java.util.Map, android.os.Bundle):void
    }
    private parsePushNotificationDetails(java.util.Map, android.os.Bundle):void {
        // registers=9, insnsUnits=139, instructions=66, tries=1
        // const-string: "mode"
        // const-string: "pn"
        // const-string: "parsePushNotificationDetails(): Found null value for key: "
        // const-string: "parsePushNotificationDetails(): Unable to acquire value for key ["
        // const-string: "] with error: "
        // const-string: "pushId"
        // const-string: "pnType"
        // const-string: "deviceId"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.os.Bundle.isEmpty():boolean
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.os.Bundle.get(java.lang.String):java.lang.Object
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGW(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ea.nimble.Log$Helper.LOGE(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: com.ea.nimble.SynergyEnvironment.getComponent():com.ea.nimble.ISynergyEnvironment
        // invoke: com.ea.nimble.ISynergyEnvironment.getEADeviceId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public getComponentId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "com.ea.nimble.bridge.NimbleCppApplicationLifeCycle"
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
    public onActivityResult(android.app.Activity, int, int, android.content.Intent):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle->m_newIntent:android.content.Intent
        // field-ref: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle->m_newIntent:android.content.Intent
        // invoke: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle.parseIntentInformation(android.content.Intent, android.content.Intent):java.util.Map
        // invoke: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle.onUpdateLaunchMethod(java.util.Map):void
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
    public onApplicationLaunch(android.content.Intent):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle.parseIntentInformation(android.content.Intent, android.content.Intent):java.util.Map
        // invoke: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle.onApplicationLaunch(java.util.Map):void
    }
    public native onApplicationLaunch(java.util.Map):void {
    }
    public native onApplicationQuit():void {
    }
    public onApplicationResume():void {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle->m_newIntent:android.content.Intent
        // field-ref: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle->m_newIntent:android.content.Intent
        // invoke: com.ea.nimble.ApplicationEnvironment.getCurrentActivity():android.app.Activity
        // invoke: android.app.Activity.getIntent():android.content.Intent
        // invoke: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle.parseIntentInformation(android.content.Intent, android.content.Intent):java.util.Map
        // invoke: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle.onApplicationResume(java.util.Map):void
    }
    public native onApplicationResume(java.util.Map):void {
    }
    public native onApplicationSuspend():void {
    }
    public onBackPressed():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onNewIntent(android.app.Activity, android.content.Intent):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ea.nimble.bridge.NimbleCppApplicationLifeCycle->m_newIntent:android.content.Intent
    }
    public native onUpdateLaunchMethod(java.util.Map):void {
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setup():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.registerApplicationLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ApplicationLifecycleCallbacks):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.registerActivityEventCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityEventCallbacks):void
        // invoke: com.ea.nimble.ApplicationLifecycle.getComponent():com.ea.nimble.IApplicationLifecycle
        // invoke: com.ea.nimble.IApplicationLifecycle.registerActivityLifecycleCallbacks(com.ea.nimble.IApplicationLifecycle$ActivityLifecycleCallbacks):void
    }
}
