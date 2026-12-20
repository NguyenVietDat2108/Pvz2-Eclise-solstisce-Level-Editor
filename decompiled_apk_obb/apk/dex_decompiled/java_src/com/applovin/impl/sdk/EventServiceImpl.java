package com.applovin.impl.sdk;
// from classes.dex
public class EventServiceImpl implements com.applovin.sdk.AppLovinEventService {
    private final com.applovin.impl.sdk.k a;
    private final java.util.Map b;
    private final java.util.concurrent.atomic.AtomicBoolean c;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=61, instructions=29, tries=0
        // const-string: "{}"
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bb:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.c.d->r:com.applovin.impl.sdk.c.d
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.c.d->r:com.applovin.impl.sdk.c.d
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.d, java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toStringObjectMap(java.lang.String, java.util.Map):java.util.Map
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
    }
    static a(com.applovin.impl.sdk.EventServiceImpl):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
    }
    private a():java.lang.String {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "4.0/pix"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->aT:com.applovin.impl.sdk.c.b
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static a(com.applovin.impl.sdk.EventServiceImpl, com.applovin.impl.sdk.o, java.util.Map):java.util.Map {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.EventServiceImpl.a(com.applovin.impl.sdk.o, java.util.Map):java.util.Map
    }
    static a(com.applovin.impl.sdk.EventServiceImpl, com.applovin.impl.sdk.o, boolean):java.util.Map {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.EventServiceImpl.a(com.applovin.impl.sdk.o, boolean):java.util.Map
    }
    private a(com.applovin.impl.sdk.o, java.util.Map):java.util.Map {
        // registers=6, insnsUnits=52, instructions=25, tries=0
        // const-string: "postinstall"
        // const-string: "AppLovin-Event"
        // const-string: "AppLovin-Sub-Event"
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->aZ:com.applovin.impl.sdk.c.b
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: com.applovin.impl.sdk.o.a():java.lang.String
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.o.a():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.o.a():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private a(com.applovin.impl.sdk.o, boolean):java.util.Map {
        // registers=7, insnsUnits=80, instructions=40, tries=0
        // const-string: "postinstall"
        // const-string: "event"
        // const-string: "event_id"
        // const-string: "ts"
        // const-string: "sub_event"
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->aZ:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: com.applovin.impl.sdk.o.a():java.lang.String
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: com.applovin.impl.sdk.k.T():com.applovin.impl.sdk.m
        // invoke: com.applovin.impl.sdk.m.a(java.util.Map, boolean, boolean):java.util.Map
        // invoke: com.applovin.impl.sdk.o.a():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.o.d():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.o.c():long
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.o.a():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.Utils.stringifyObjectMap(java.util.Map):java.util.Map
    }
    private b():java.lang.String {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "4.0/pix"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->aU:com.applovin.impl.sdk.c.b
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static b(com.applovin.impl.sdk.EventServiceImpl):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.EventServiceImpl.b():java.lang.String
    }
    static c(com.applovin.impl.sdk.EventServiceImpl):java.lang.String {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.EventServiceImpl.a():java.lang.String
    }
    private c():void {
        // registers=4, insnsUnits=32, instructions=16, tries=0
        // const-string: "{}"
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bb:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->r:com.applovin.impl.sdk.c.d
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.toJsonString(java.util.Map, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
    }
    public getSuperProperties():java.util.Map {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->b:java.util.Map
        // invoke: java.util.HashMap.<init>(java.util.Map):void
    }
    public maybeTrackAppOpenEvent():void {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // const-string: "landing"
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.u():com.applovin.sdk.AppLovinEventService
        // invoke: com.applovin.sdk.AppLovinEventService.trackEvent(java.lang.String):void
    }
    public setSuperProperty(java.lang.Object, java.lang.String):void {
        // registers=7, insnsUnits=93, instructions=42, tries=0
        // const-string: "AppLovinEventService"
        // const-string: "Super property key cannot be null or empty"
        // const-string: "Failed to set super property '"
        // const-string: "' for key '"
        // const-string: "' - valid super property types include: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ba:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.EventServiceImpl.c():void
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
        // invoke: com.applovin.impl.sdk.utils.Utils.objectIsOfType(java.lang.Object, java.util.List, com.applovin.impl.sdk.k):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.Utils.sanitizeSuperProperty(java.lang.Object, com.applovin.impl.sdk.k):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.EventServiceImpl.c():void
    }
    public toString():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "EventService{}"
    }
    public trackCheckout(java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "transaction_id"
        // const-string: "checkout"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.EventServiceImpl.trackEvent(java.lang.String, java.util.Map):void
    }
    public trackEvent(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.applovin.impl.sdk.EventServiceImpl.trackEvent(java.lang.String, java.util.Map):void
    }
    public trackEvent(java.lang.String, java.util.Map):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.applovin.impl.sdk.EventServiceImpl.trackEvent(java.lang.String, java.util.Map, java.util.Map):void
    }
    public trackEvent(java.lang.String, java.util.Map, java.util.Map):void {
        // registers=8, insnsUnits=95, instructions=42, tries=1
        // const-string: "Tracking event: \""
        // const-string: "\" with parameters: "
        // const-string: "AppLovinEventService"
        // const-string: "Unable to track event: "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.o
        // type-ref: com.applovin.impl.sdk.e.y
        // type-ref: com.applovin.impl.sdk.EventServiceImpl$1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->c:com.applovin.impl.sdk.e.o$a
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.o.<init>(java.lang.String, java.util.Map, java.util.Map):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.EventServiceImpl$1.<init>(com.applovin.impl.sdk.EventServiceImpl, com.applovin.impl.sdk.o, java.util.Map):void
        // invoke: com.applovin.impl.sdk.e.y.<init>(com.applovin.impl.sdk.k, java.lang.Runnable):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
    }
    public trackEventSynchronously(java.lang.String):void {
        // registers=5, insnsUnits=141, instructions=68, tries=0
        // const-string: "Tracking event: \""
        // const-string: "\" synchronously"
        // const-string: "AppLovinEventService"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.applovin.impl.sdk.o
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->b:java.util.Map
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ey:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ep:com.applovin.impl.sdk.c.b
        // field-ref: com.applovin.impl.sdk.EventServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.applovin.impl.sdk.o.<init>(java.lang.String, java.util.Map, java.util.Map):void
        // invoke: com.applovin.impl.sdk.network.g.o():com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.EventServiceImpl.a():java.lang.String
        // invoke: com.applovin.impl.sdk.network.g$a.c(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.EventServiceImpl.b():java.lang.String
        // invoke: com.applovin.impl.sdk.network.g$a.d(java.lang.String):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.EventServiceImpl.a(com.applovin.impl.sdk.o, boolean):java.util.Map
        // invoke: com.applovin.impl.sdk.network.g$a.a(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.EventServiceImpl.a(com.applovin.impl.sdk.o, java.util.Map):java.util.Map
        // invoke: com.applovin.impl.sdk.network.g$a.b(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.o.b():java.util.Map
        // invoke: com.applovin.impl.sdk.network.g$a.c(java.util.Map):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.network.g$a.b(boolean):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.network.g$a.a(boolean):com.applovin.impl.sdk.network.g$a
        // invoke: com.applovin.impl.sdk.network.g$a.a():com.applovin.impl.sdk.network.g
        // invoke: com.applovin.impl.sdk.k.S():com.applovin.impl.sdk.network.f
        // invoke: com.applovin.impl.sdk.network.f.a(com.applovin.impl.sdk.network.g):void
    }
    public trackInAppPurchase(android.content.Intent, java.util.Map):void {
        // registers=5, insnsUnits=48, instructions=23, tries=1
        // const-string: "receipt_data"
        // const-string: "INAPP_PURCHASE_DATA"
        // const-string: "receipt_data_signature"
        // const-string: "INAPP_DATA_SIGNATURE"
        // const-string: "AppLovinEventService"
        // const-string: "Unable to track in app purchase - invalid purchase intent"
        // const-string: "iap"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.content.Intent.getStringExtra(java.lang.String):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.sdk.EventServiceImpl.trackEvent(java.lang.String, java.util.Map):void
    }
}
