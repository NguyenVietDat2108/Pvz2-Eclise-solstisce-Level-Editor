package com.applovin.impl.sdk;
// from classes.dex
public class d implements com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver {
    private com.applovin.impl.sdk.utils.m a;
    private final java.lang.Object b;
    private final java.util.concurrent.atomic.AtomicBoolean c;
    private final com.applovin.impl.sdk.k d;
    private final java.lang.ref.WeakReference e;
    private long f;

    public <init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.d$a):void {
        // registers=4, insnsUnits=27, instructions=12, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.d->e:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    static a(com.applovin.impl.sdk.d):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.sdk.d.h():void
    }
    static b(com.applovin.impl.sdk.d):java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.d->e:java.lang.ref.WeakReference
    }
    private h():void {
        // registers=4, insnsUnits=36, instructions=21, tries=1
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->s:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.unregisterReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver):void
    }
    private i():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->r:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.d.d():void
    }
    private j():void {
        // registers=5, insnsUnits=59, instructions=33, tries=1
        // const-string: "AdRefreshManager"
        // const-string: "Waiting for the application to enter foreground to resume the timer."
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->r:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ab():com.applovin.impl.sdk.v
        // invoke: com.applovin.impl.sdk.v.a():boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.m.c():void
    }
    public a(long):void {
        // registers=6, insnsUnits=195, instructions=95, tries=1
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // const-string: "com.applovin.fullscreen_ad_displayed"
        // const-string: "com.applovin.fullscreen_ad_hidden"
        // const-string: "AdRefreshManager"
        // const-string: "Pausing refresh for a previous request."
        // type-ref: com.applovin.impl.sdk.d$1
        // type-ref: java.lang.Boolean
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // type-ref: android.content.IntentFilter
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->f:long
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->s:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->r:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.d->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->t:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.d.c():void
        // invoke: com.applovin.impl.sdk.d$1.<init>(com.applovin.impl.sdk.d):void
        // invoke: com.applovin.impl.sdk.utils.m.a(long, com.applovin.impl.sdk.k, java.lang.Runnable):com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.ai():com.applovin.impl.sdk.AppLovinBroadcastManager
        // invoke: android.content.IntentFilter.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.AppLovinBroadcastManager.registerReceiver(com.applovin.impl.sdk.AppLovinBroadcastManager$Receiver, android.content.IntentFilter):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.b():boolean
        // invoke: com.applovin.impl.sdk.k.ab():com.applovin.impl.sdk.v
        // invoke: com.applovin.impl.sdk.v.a():boolean
        // invoke: com.applovin.impl.sdk.utils.m.b():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.m.b():void
    }
    public a():boolean {
        // registers=3, insnsUnits=15, instructions=12, tries=1
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
    }
    public b():long {
        // registers=4, insnsUnits=19, instructions=13, tries=1
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.utils.m.a():long
    }
    public c():void {
        // registers=3, insnsUnits=18, instructions=11, tries=1
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // invoke: com.applovin.impl.sdk.utils.m.d():void
        // invoke: com.applovin.impl.sdk.d.h():void
    }
    public d():void {
        // registers=5, insnsUnits=35, instructions=20, tries=1
        // const-string: "AdRefreshManager"
        // const-string: "An ad load is in progress. Will pause refresh once the ad finishes loading."
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.applovin.impl.sdk.utils.m.b():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public e():void {
        // registers=4, insnsUnits=22, instructions=14, tries=1
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.d->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.applovin.impl.sdk.utils.m.c():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public f():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->q:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.d.d():void
    }
    public g():void {
        // registers=10, insnsUnits=114, instructions=62, tries=2
        // const-string: "AdRefreshManager"
        // const-string: "Waiting for the full screen ad to be dismissed to resume the timer."
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Long
        // type-ref: com.applovin.impl.sdk.d$a
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->q:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.d->b:java.lang.Object
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.d->f:long
        // field-ref: com.applovin.impl.sdk.d->d:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->p:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.d->a:com.applovin.impl.sdk.utils.m
        // field-ref: com.applovin.impl.sdk.d->e:java.lang.ref.WeakReference
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.ac():com.applovin.impl.sdk.q
        // invoke: com.applovin.impl.sdk.q.b():boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.d.b():long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.sdk.d.c():void
        // invoke: com.applovin.impl.sdk.utils.m.c():void
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.d$a.onAdRefresh():void
    }
    public onReceive(android.content.Context, android.content.Intent, java.util.Map):void {
        // registers=4, insnsUnits=52, instructions=26, tries=0
        // const-string: "com.applovin.application_paused"
        // const-string: "com.applovin.application_resumed"
        // const-string: "com.applovin.fullscreen_ad_displayed"
        // const-string: "com.applovin.fullscreen_ad_hidden"
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.d.f():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.d.g():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.d.i():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.d.j():void
    }
}
