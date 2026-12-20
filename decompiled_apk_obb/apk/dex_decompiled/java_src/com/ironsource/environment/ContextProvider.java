package com.ironsource.environment;
// from classes2.dex
public class ContextProvider {
    private static com.ironsource.environment.ContextProvider e;
    private android.app.Activity a;
    private android.content.Context b;
    private java.util.concurrent.ConcurrentHashMap c;
    private android.os.Handler d;

    private <init>():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // type-ref: android.os.Handler
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.environment.ContextProvider->d:android.os.Handler
        // field-ref: com.ironsource.environment.ContextProvider->c:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public static getInstance():com.ironsource.environment.ContextProvider {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: com.ironsource.environment.ContextProvider
        // type-ref: com.ironsource.environment.ContextProvider
        // field-ref: com.ironsource.environment.ContextProvider->e:com.ironsource.environment.ContextProvider
        // field-ref: com.ironsource.environment.ContextProvider->e:com.ironsource.environment.ContextProvider
        // field-ref: com.ironsource.environment.ContextProvider->e:com.ironsource.environment.ContextProvider
        // field-ref: com.ironsource.environment.ContextProvider->e:com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.<init>():void
    }
    public getApplicationContext():android.content.Context {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.ironsource.environment.ContextProvider->b:android.content.Context
        // field-ref: com.ironsource.environment.ContextProvider->a:android.app.Activity
        // invoke: android.app.Activity.getApplicationContext():android.content.Context
    }
    public getCurrentActiveActivity():android.app.Activity {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.environment.ContextProvider->a:android.app.Activity
    }
    public onPause(android.app.Activity):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.ironsource.environment.ContextProvider$a
        // field-ref: com.ironsource.environment.ContextProvider->c:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.environment.ContextProvider$a.onPause(android.app.Activity):void
    }
    public onResume(android.app.Activity):void {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.ironsource.environment.ContextProvider$a
        // field-ref: com.ironsource.environment.ContextProvider->a:android.app.Activity
        // field-ref: com.ironsource.environment.ContextProvider->c:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.environment.ContextProvider->a:android.app.Activity
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.environment.ContextProvider$a.onResume(android.app.Activity):void
    }
    public postOnUIThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.environment.ContextProvider->d:android.os.Handler
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public registerLifeCycleListener(com.ironsource.environment.ContextProvider$a):void {
        // registers=4, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.ironsource.environment.ContextProvider->c:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public runOnUIThread(java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.ironsource.environment.ContextProvider->a:android.app.Activity
        // invoke: android.app.Activity.runOnUiThread(java.lang.Runnable):void
    }
    public updateActivity(android.app.Activity):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.environment.ContextProvider->a:android.app.Activity
    }
    public updateAppContext(android.content.Context):void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: com.ironsource.environment.ContextProvider->b:android.content.Context
    }
}
