package com.applovin.impl.sdk;
// from classes.dex
public class AppLovinExceptionHandler implements java.lang.Thread$UncaughtExceptionHandler {
    private static final com.applovin.impl.sdk.AppLovinExceptionHandler a;
    private final java.util.Set b;
    private final java.util.concurrent.atomic.AtomicBoolean c;
    private java.lang.Thread$UncaughtExceptionHandler d;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.applovin.impl.sdk.AppLovinExceptionHandler
        // field-ref: com.applovin.impl.sdk.AppLovinExceptionHandler->a:com.applovin.impl.sdk.AppLovinExceptionHandler
        // invoke: com.applovin.impl.sdk.AppLovinExceptionHandler.<init>():void
    }
    public <init>():void {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.AppLovinExceptionHandler->b:java.util.Set
        // field-ref: com.applovin.impl.sdk.AppLovinExceptionHandler->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    public static shared():com.applovin.impl.sdk.AppLovinExceptionHandler {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinExceptionHandler->a:com.applovin.impl.sdk.AppLovinExceptionHandler
    }
    public addSdk(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinExceptionHandler->b:java.util.Set
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public enable():void {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: com.applovin.impl.sdk.AppLovinExceptionHandler->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.AppLovinExceptionHandler->d:java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.lang.Thread.getDefaultUncaughtExceptionHandler():java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.lang.Thread.setDefaultUncaughtExceptionHandler(java.lang.Thread$UncaughtExceptionHandler):void
    }
    public uncaughtException(java.lang.Thread, java.lang.Throwable):void {
        // registers=8, insnsUnits=79, instructions=39, tries=1
        // const-string: "AppLovinExceptionHandler"
        // const-string: "Detected unhandled exception"
        // const-string: "paused"
        // const-string: "crashed"
        // type-ref: com.applovin.impl.sdk.k
        // type-ref: com.applovin.impl.sdk.EventServiceImpl
        // type-ref: com.applovin.impl.sdk.EventServiceImpl
        // field-ref: com.applovin.impl.sdk.AppLovinExceptionHandler->b:java.util.Set
        // field-ref: com.applovin.impl.sdk.AppLovinExceptionHandler->d:java.lang.Thread$UncaughtExceptionHandler
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.u():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.impl.sdk.EventServiceImpl.trackEventSynchronously(java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.u():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.impl.sdk.EventServiceImpl.trackEventSynchronously(java.lang.String):void
        // invoke: java.lang.Thread.sleep(long):void
        // invoke: java.lang.Thread$UncaughtExceptionHandler.uncaughtException(java.lang.Thread, java.lang.Throwable):void
        // invoke: android.os.Process.myPid():int
        // invoke: android.os.Process.killProcess(int):void
        // invoke: java.lang.System.exit(int):void
    }
}
