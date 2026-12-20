package com.facebook.ads.internal.util.common;
// SourceFile: ANActivityLifecycleCallbacksListener.java from classes.dex
public class ANActivityLifecycleCallbacksListener implements android.app.Application$ActivityLifecycleCallbacks {
    public static final int ACTIVITY_CREATED;
    public static final int ACTIVITY_DESTROYED;
    public static final int ACTIVITY_PAUSED;
    public static final int ACTIVITY_RESUMED;
    public static final int ACTIVITY_STARTED;
    public static final int ACTIVITY_STOPPED;
    private static com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener sANActivityLifecycleCallbacksListener;
    private static final java.util.Map sActivityStateMap;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=6, tries=0
        // type-ref: java.util.WeakHashMap
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sActivityStateMap:java.util.Map
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: java.util.Collections.synchronizedMap(java.util.Map):java.util.Map
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getANActivityLifecycleCallbacksListener():com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener {
        // registers=2, insnsUnits=10, instructions=8, tries=1
        // type-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sANActivityLifecycleCallbacksListener:com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
    }
    public static registerActivityCallbacks(android.content.Context):void {
        // registers=3, insnsUnits=32, instructions=18, tries=1
        // type-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
        // type-ref: android.app.Application
        // type-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
        // type-ref: android.app.Application
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sANActivityLifecycleCallbacksListener:com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sANActivityLifecycleCallbacksListener:com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener.<init>():void
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public static unregisterActivityCallbacks(android.content.Context):void {
        // registers=3, insnsUnits=26, instructions=16, tries=1
        // type-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
        // type-ref: android.app.Application
        // type-ref: android.app.Application
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sANActivityLifecycleCallbacksListener:com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sANActivityLifecycleCallbacksListener:com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public getActivityStateMap():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sActivityStateMap:java.util.Map
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sActivityStateMap:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sActivityStateMap:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sActivityStateMap:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sActivityStateMap:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sActivityStateMap:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: com.facebook.ads.internal.util.common.ANActivityLifecycleCallbacksListener->sActivityStateMap:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
}
