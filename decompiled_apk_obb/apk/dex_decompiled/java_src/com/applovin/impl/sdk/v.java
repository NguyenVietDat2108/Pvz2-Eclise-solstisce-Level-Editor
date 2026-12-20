package com.applovin.impl.sdk;
// from classes.dex
public class v {
    private static final java.util.concurrent.atomic.AtomicBoolean b;
    final com.applovin.impl.sdk.k a;
    private final java.util.concurrent.atomic.AtomicBoolean c;
    private final java.util.concurrent.atomic.AtomicBoolean d;
    private java.util.Date e;
    private java.util.Date f;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.v->b:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    <init>(com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=115, instructions=51, tries=0
        // const-string: "android.intent.action.SCREEN_OFF"
        // const-string: "android.intent.action.USER_PRESENT"
        // const-string: "com.applovin.app_killed"
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: android.app.Application
        // type-ref: com.applovin.impl.sdk.v$1
        // type-ref: com.applovin.impl.sdk.v$2
        // type-ref: android.content.IntentFilter
        // type-ref: com.applovin.impl.sdk.v$3
        // type-ref: java.lang.Boolean
        // type-ref: android.content.Intent
        // type-ref: com.applovin.impl.sdk.utils.AppKilledService
        // type-ref: com.applovin.impl.sdk.v$4
        // type-ref: android.content.IntentFilter
        // field-ref: com.applovin.impl.sdk.v->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.v->d:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cs:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.v->b:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.v$1.<init>(com.applovin.impl.sdk.v):void
        // invoke: android.app.Application.registerActivityLifecycleCallbacks(android.app.Application$ActivityLifecycleCallbacks):void
        // invoke: com.applovin.impl.sdk.v$2.<init>(com.applovin.impl.sdk.v):void
        // invoke: android.app.Application.registerComponentCallbacks(android.content.ComponentCallbacks):void
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: android.content.IntentFilter.addAction(java.lang.String):void
        // invoke: com.applovin.impl.sdk.v$3.<init>(com.applovin.impl.sdk.v):void
        // invoke: android.app.Application.registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):android.content.Intent
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.app.Application.startService(android.content.Intent):android.content.ComponentName
        // invoke: com.applovin.impl.sdk.v$4.<init>(com.applovin.impl.sdk.v, android.app.Application, android.content.Intent, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
    }
    static a(com.applovin.impl.sdk.v):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.v.d():void
    }
    static b(com.applovin.impl.sdk.v):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.v.e():void
    }
    private d():void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.applovin.impl.sdk.v->d:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.v.g():void
    }
    private e():void {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // field-ref: com.applovin.impl.sdk.v->d:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.v.f():void
    }
    private f():void {
        // registers=8, insnsUnits=124, instructions=61, tries=0
        // const-string: "SessionTracker"
        // const-string: "Application Paused"
        // const-string: "com.applovin.application_paused"
        // const-string: "paused"
        // type-ref: android.content.Intent
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.sdk.EventServiceImpl
        // type-ref: java.util.Date
        // type-ref: java.util.Date
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.v->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dp:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dr:com.applovin.impl.sdk.c.b
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.v->e:java.util.Date
        // field-ref: com.applovin.impl.sdk.v->e:java.util.Date
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.v->e:java.util.Date
        // field-ref: com.applovin.impl.sdk.v->e:java.util.Date
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.sendBroadcastSync(android.content.Intent, java.util.Map):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.Date.getTime():long
        // invoke: com.applovin.impl.sdk.k.u():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.impl.sdk.EventServiceImpl.trackEvent(java.lang.String):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.<init>():void
    }
    private g():void {
        // registers=8, insnsUnits=136, instructions=67, tries=0
        // const-string: "SessionTracker"
        // const-string: "Application Resumed"
        // const-string: "com.applovin.application_resumed"
        // const-string: "resumed"
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Long
        // type-ref: android.content.Intent
        // type-ref: com.applovin.impl.sdk.EventServiceImpl
        // type-ref: java.util.Date
        // type-ref: java.util.Date
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dp:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->dq:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.v->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: java.util.concurrent.TimeUnit->MINUTES:java.util.concurrent.TimeUnit
        // field-ref: com.applovin.impl.sdk.v->f:java.util.Date
        // field-ref: com.applovin.impl.sdk.v->f:java.util.Date
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.v->f:java.util.Date
        // field-ref: com.applovin.impl.sdk.v->f:java.util.Date
        // field-ref: com.applovin.impl.sdk.v->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d.f->k:com.applovin.impl.sdk.d.f
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.sendBroadcastSync(android.content.Intent, java.util.Map):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.getAndSet(boolean):boolean
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.util.Date.getTime():long
        // invoke: com.applovin.impl.sdk.k.u():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.impl.sdk.EventServiceImpl.trackEvent(java.lang.String):void
        // invoke: java.util.Date.<init>():void
        // invoke: java.util.Date.<init>():void
        // invoke: com.applovin.impl.sdk.k.R():com.applovin.impl.sdk.d.g
        // invoke: com.applovin.impl.sdk.d.g.a(com.applovin.impl.sdk.d.f):long
    }
    public a():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.v->d:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public b():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.v->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public c():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.v->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
}
