package com.vungle.warren.utility;
// SourceFile: ActivityManager.java from classes2.dex
public class ActivityManager implements android.app.Application$ActivityLifecycleCallbacks {
    static final long CONFIG_CHANGE_DELAY;
    public static final java.lang.String TAG;
    static final long TIMEOUT;
    private static final com.vungle.warren.utility.ActivityManager instance;
    private java.util.concurrent.ConcurrentHashMap adLeftCallbacks;
    private java.util.concurrent.CopyOnWriteArraySet callbacks;
    private java.lang.Runnable configChangeRunnable;
    private android.os.Handler handler;
    private boolean initialized;
    private boolean paused;
    private int resumed;
    private int started;
    private boolean stopped;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.vungle.warren.utility.ActivityManager
        // field-ref: com.vungle.warren.utility.ActivityManager->instance:com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.utility.ActivityManager.<init>():void
    }
    private <init>():void {
        // registers=2, insnsUnits=30, instructions=14, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: com.vungle.warren.utility.ActivityManager$1
        // field-ref: com.vungle.warren.utility.ActivityManager->callbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.vungle.warren.utility.ActivityManager->adLeftCallbacks:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.utility.ActivityManager->paused:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->stopped:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->configChangeRunnable:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: com.vungle.warren.utility.ActivityManager$1.<init>(com.vungle.warren.utility.ActivityManager):void
    }
    static access$000(com.vungle.warren.utility.ActivityManager):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->resumed:int
    }
    static access$100(com.vungle.warren.utility.ActivityManager):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->paused:boolean
    }
    static access$1000(com.vungle.warren.utility.ActivityManager):java.util.concurrent.ConcurrentHashMap {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->adLeftCallbacks:java.util.concurrent.ConcurrentHashMap
    }
    static access$102(com.vungle.warren.utility.ActivityManager, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->paused:boolean
    }
    static access$200(com.vungle.warren.utility.ActivityManager):java.util.concurrent.CopyOnWriteArraySet {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->callbacks:java.util.concurrent.CopyOnWriteArraySet
    }
    static access$300(com.vungle.warren.utility.ActivityManager):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->started:int
    }
    static access$400(com.vungle.warren.utility.ActivityManager):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->stopped:boolean
    }
    static access$402(com.vungle.warren.utility.ActivityManager, boolean):boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->stopped:boolean
    }
    static access$500():com.vungle.warren.utility.ActivityManager {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->instance:com.vungle.warren.utility.ActivityManager
    }
    static access$600(com.vungle.warren.utility.ActivityManager, com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.utility.ActivityManager.removeListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
    }
    static access$700(android.content.Context, android.content.Intent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.utility.ActivityManager.startActivityHandleException(android.content.Context, android.content.Intent):boolean
    }
    static access$800(com.vungle.warren.utility.ActivityManager):android.os.Handler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->handler:android.os.Handler
    }
    static access$900(com.vungle.warren.utility.ActivityManager, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.utility.ActivityManager.removeOnNextAppLeftCallback(com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
    }
    public static getInstance():com.vungle.warren.utility.ActivityManager {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->instance:com.vungle.warren.utility.ActivityManager
    }
    private removeListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->callbacks:java.util.concurrent.CopyOnWriteArraySet
        // invoke: java.util.concurrent.CopyOnWriteArraySet.remove(java.lang.Object):boolean
    }
    private removeOnNextAppLeftCallback(com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // type-ref: com.vungle.warren.utility.ActivityManager$LifeCycleCallback
        // field-ref: com.vungle.warren.utility.ActivityManager->adLeftCallbacks:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.remove(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.utility.ActivityManager.removeListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
    }
    private static startActivityHandleException(android.content.Context, android.content.Intent):boolean {
        // registers=4, insnsUnits=34, instructions=17, tries=1
        // const-string: "Cannot find activity to handle the Implicit intent: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.utility.ActivityManager->TAG:java.lang.String
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.ActivityNotFoundException.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
    }
    public static startWhenForeground(android.content.Context, android.content.Intent, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void {
        // registers=6, insnsUnits=32, instructions=15, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.vungle.warren.utility.ActivityManager$2
        // field-ref: com.vungle.warren.utility.ActivityManager->instance:com.vungle.warren.utility.ActivityManager
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.vungle.warren.utility.ActivityManager.inForeground():boolean
        // invoke: com.vungle.warren.utility.ActivityManager.startActivityHandleException(android.content.Context, android.content.Intent):boolean
        // invoke: com.vungle.warren.utility.ActivityManager.addOnNextAppLeftCallback(com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
        // invoke: com.vungle.warren.utility.ActivityManager$2.<init>(java.lang.ref.WeakReference, android.content.Intent, com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void
        // invoke: com.vungle.warren.utility.ActivityManager.addListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
    }
    public addListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->callbacks:java.util.concurrent.CopyOnWriteArraySet
        // invoke: java.util.concurrent.CopyOnWriteArraySet.add(java.lang.Object):boolean
    }
    public addOnNextAppLeftCallback(com.vungle.warren.utility.ActivityManager$LeftApplicationCallback):void {
        // registers=7, insnsUnits=61, instructions=28, tries=0
        // type-ref: java.lang.ref.WeakReference
        // type-ref: com.vungle.warren.utility.ActivityManager$3
        // type-ref: com.vungle.warren.utility.ActivityManager$4
        // type-ref: com.vungle.warren.utility.ActivityManager$5
        // field-ref: com.vungle.warren.utility.ActivityManager->initialized:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->adLeftCallbacks:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.utility.ActivityManager->handler:android.os.Handler
        // invoke: com.vungle.warren.utility.ActivityManager$LeftApplicationCallback.onLeftApplication():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: com.vungle.warren.utility.ActivityManager$3.<init>(com.vungle.warren.utility.ActivityManager, java.lang.ref.WeakReference):void
        // invoke: com.vungle.warren.utility.ActivityManager$4.<init>(com.vungle.warren.utility.ActivityManager, java.lang.ref.WeakReference, java.lang.Runnable):void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.utility.ActivityManager.inForeground():boolean
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
        // invoke: com.vungle.warren.utility.ActivityManager.addListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
        // invoke: com.vungle.warren.utility.ActivityManager.getInstance():com.vungle.warren.utility.ActivityManager
        // invoke: com.vungle.warren.utility.ActivityManager$5.<init>(com.vungle.warren.utility.ActivityManager, java.lang.ref.WeakReference, java.lang.Runnable):void
        // invoke: com.vungle.warren.utility.ActivityManager.addListener(com.vungle.warren.utility.ActivityManager$LifeCycleCallback):void
    }
    deInit(android.content.Context):void {
        // registers=3, insnsUnits=32, instructions=16, tries=0
        // type-ref: android.app.Application
        // field-ref: com.vungle.warren.utility.ActivityManager->started:int
        // field-ref: com.vungle.warren.utility.ActivityManager->resumed:int
        // field-ref: com.vungle.warren.utility.ActivityManager->paused:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->stopped:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->initialized:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->callbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.vungle.warren.utility.ActivityManager->adLeftCallbacks:java.util.concurrent.ConcurrentHashMap
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.app.Application.unregisterActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.clear():void
        // invoke: java.util.concurrent.ConcurrentHashMap.clear():void
    }
    protected inForeground():boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->initialized:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->started:int
    }
    public init(android.content.Context):void {
        // registers=4, insnsUnits=29, instructions=15, tries=0
        // type-ref: android.os.Handler
        // type-ref: android.app.Application
        // field-ref: com.vungle.warren.utility.ActivityManager->initialized:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->handler:android.os.Handler
        // field-ref: com.vungle.warren.utility.ActivityManager->initialized:boolean
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
    }
    public isInitialized():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->initialized:boolean
    }
    public onActivityCreated(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityDestroyed(android.app.Activity):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityPaused(android.app.Activity):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->resumed:int
        // field-ref: com.vungle.warren.utility.ActivityManager->resumed:int
        // field-ref: com.vungle.warren.utility.ActivityManager->handler:android.os.Handler
        // field-ref: com.vungle.warren.utility.ActivityManager->configChangeRunnable:java.lang.Runnable
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
    public onActivityResumed(android.app.Activity):void {
        // registers=3, insnsUnits=45, instructions=24, tries=0
        // type-ref: com.vungle.warren.utility.ActivityManager$LifeCycleCallback
        // field-ref: com.vungle.warren.utility.ActivityManager->resumed:int
        // field-ref: com.vungle.warren.utility.ActivityManager->resumed:int
        // field-ref: com.vungle.warren.utility.ActivityManager->paused:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->paused:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->callbacks:java.util.concurrent.CopyOnWriteArraySet
        // field-ref: com.vungle.warren.utility.ActivityManager->handler:android.os.Handler
        // field-ref: com.vungle.warren.utility.ActivityManager->configChangeRunnable:java.lang.Runnable
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.onResume():void
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public onActivitySaveInstanceState(android.app.Activity, android.os.Bundle):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public onActivityStarted(android.app.Activity):void {
        // registers=3, insnsUnits=38, instructions=21, tries=0
        // type-ref: com.vungle.warren.utility.ActivityManager$LifeCycleCallback
        // field-ref: com.vungle.warren.utility.ActivityManager->started:int
        // field-ref: com.vungle.warren.utility.ActivityManager->started:int
        // field-ref: com.vungle.warren.utility.ActivityManager->stopped:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->stopped:boolean
        // field-ref: com.vungle.warren.utility.ActivityManager->callbacks:java.util.concurrent.CopyOnWriteArraySet
        // invoke: java.util.concurrent.CopyOnWriteArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.utility.ActivityManager$LifeCycleCallback.onStart():void
    }
    public onActivityStopped(android.app.Activity):void {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // field-ref: com.vungle.warren.utility.ActivityManager->started:int
        // field-ref: com.vungle.warren.utility.ActivityManager->started:int
        // field-ref: com.vungle.warren.utility.ActivityManager->handler:android.os.Handler
        // field-ref: com.vungle.warren.utility.ActivityManager->configChangeRunnable:java.lang.Runnable
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.os.Handler.postDelayed(java.lang.Runnable, long):boolean
    }
}
