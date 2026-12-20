package com.applovin.impl.sdk;
// from classes.dex
public class q {
    private final com.applovin.impl.sdk.k a;
    private final java.util.concurrent.atomic.AtomicBoolean b;
    private long c;
    private final java.lang.Object d;
    private final java.util.concurrent.atomic.AtomicBoolean e;
    private long f;
    private java.lang.Object g;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=27, instructions=12, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.q->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.q->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.q->e:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    static a(com.applovin.impl.sdk.q):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.q->f:long
    }
    static b(com.applovin.impl.sdk.q):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
    }
    static c(com.applovin.impl.sdk.q):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.q->e:java.util.concurrent.atomic.AtomicBoolean
    }
    static d(com.applovin.impl.sdk.q):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.q->b:java.util.concurrent.atomic.AtomicBoolean
    }
    static e(com.applovin.impl.sdk.q):long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.q->c:long
    }
    public a(java.lang.Object):void {
        // registers=7, insnsUnits=104, instructions=50, tries=0
        // const-string: "Setting fullscreen ad displayed: "
        // const-string: "FullScreenAdTracker"
        // const-string: "com.applovin.fullscreen_ad_displayed"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.sdk.q$2
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.q->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.q->g:java.lang.Object
        // field-ref: com.applovin.impl.sdk.q->c:long
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.q->c:long
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bX:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.aj():com.applovin.impl.sdk.n
        // invoke: com.applovin.impl.sdk.n.a(java.lang.Object):void
        // invoke: com.applovin.impl.mediation.c.c.a(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.sendBroadcastWithAdObject(java.lang.String, java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.q$2.<init>(com.applovin.impl.sdk.q, long, java.lang.Object):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
    }
    public a(boolean):void {
        // registers=9, insnsUnits=114, instructions=55, tries=1
        // const-string: "FullScreenAdTracker"
        // const-string: "Setting fullscreen ad pending display: "
        // const-string: "FullScreenAdTracker"
        // const-string: "Setting fullscreen ad not pending display: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.sdk.q$1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.q->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.q->e:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.q->f:long
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.q->f:long
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bW:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.q->f:long
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.q$1.<init>(com.applovin.impl.sdk.q, long):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThreadDelayed(java.lang.Runnable, long):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public a():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.q->e:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public b(java.lang.Object):void {
        // registers=6, insnsUnits=73, instructions=36, tries=0
        // const-string: "Setting fullscreen ad hidden: "
        // const-string: "FullScreenAdTracker"
        // const-string: "com.applovin.fullscreen_ad_hidden"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.q->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.q->g:java.lang.Object
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.q->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.aj():com.applovin.impl.sdk.n
        // invoke: com.applovin.impl.sdk.n.b(java.lang.Object):void
        // invoke: com.applovin.impl.mediation.c.c.a(java.lang.Object):boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.sendBroadcastWithAdObject(java.lang.String, java.lang.Object):boolean
    }
    public b():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.q->b:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public c():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.q->g:java.lang.Object
    }
}
