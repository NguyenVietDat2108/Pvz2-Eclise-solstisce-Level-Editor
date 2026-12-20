package com.applovin.impl.adview.activity;
// from classes.dex
public class a implements android.content.ServiceConnection {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final java.lang.ref.WeakReference c;
    private final java.util.concurrent.atomic.AtomicBoolean d;
    private android.os.Messenger e;

    public <init>(com.applovin.adview.AppLovinFullscreenActivity, com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.adview.activity.a->d:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.a->c:java.lang.ref.WeakReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    static a(com.applovin.impl.adview.activity.a):java.lang.ref.WeakReference {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.a->c:java.lang.ref.WeakReference
    }
    private a():void {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // const-string: "InterActivityV2"
        // const-string: "Dismissing..."
        // const-string: "Unable to dismiss parent Activity"
        // type-ref: com.applovin.adview.AppLovinFullscreenActivity
        // field-ref: com.applovin.impl.adview.activity.a->c:java.lang.ref.WeakReference
        // field-ref: com.applovin.impl.adview.activity.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.a->b:com.applovin.impl.sdk.r
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.adview.AppLovinFullscreenActivity.dismiss():void
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    static a(com.applovin.impl.adview.activity.a, com.applovin.impl.sdk.a.b, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.activity.a.a(com.applovin.impl.sdk.a.b, java.lang.String):void
    }
    private a(com.applovin.impl.sdk.a.b, java.lang.String):void {
        // registers=11, insnsUnits=70, instructions=33, tries=1
        // const-string: "zone_id"
        // const-string: ""
        // const-string: "Unable to process ad: "
        // const-string: "InterActivityV2"
        // type-ref: org.json.JSONObject
        // type-ref: com.applovin.impl.sdk.e.p
        // type-ref: com.applovin.impl.adview.activity.a$1
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.adview.activity.a->b:com.applovin.impl.sdk.r
        // invoke: org.json.JSONObject.<init>(java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.a.d.a(java.lang.String):com.applovin.impl.sdk.a.d
        // invoke: com.applovin.impl.adview.activity.a$1.<init>(com.applovin.impl.adview.activity.a):void
        // invoke: com.applovin.impl.sdk.e.p.<init>(org.json.JSONObject, com.applovin.impl.sdk.a.d, com.applovin.impl.sdk.a.b, com.applovin.sdk.AppLovinAdLoadListener, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.adview.activity.a.a():void
    }
    static b(com.applovin.impl.adview.activity.a):com.applovin.impl.sdk.r {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.a->b:com.applovin.impl.sdk.r
    }
    static c(com.applovin.impl.adview.activity.a):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.applovin.impl.adview.activity.a.a():void
    }
    static d(com.applovin.impl.adview.activity.a):android.os.Messenger {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.activity.a->e:android.os.Messenger
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=6, insnsUnits=89, instructions=42, tries=1
        // const-string: "Fullscreen ad service connected to "
        // const-string: "InterActivityV2"
        // const-string: "Requesting ad from FullscreenAdService..."
        // const-string: "Failed to send ad request message to FullscreenAdService"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.os.Messenger
        // type-ref: android.os.Messenger
        // type-ref: com.applovin.impl.adview.activity.a$b
        // field-ref: com.applovin.impl.adview.activity.a->d:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.a->e:android.os.Messenger
        // field-ref: com.applovin.impl.adview.activity.FullscreenAdService$b->a:com.applovin.impl.adview.activity.FullscreenAdService$b
        // field-ref: android.os.Message->replyTo:android.os.Messenger
        // field-ref: com.applovin.impl.adview.activity.a->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.adview.activity.a->e:android.os.Messenger
        // field-ref: com.applovin.impl.adview.activity.a->b:com.applovin.impl.sdk.r
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.os.Messenger.<init>(android.os.IBinder):void
        // invoke: com.applovin.impl.adview.activity.FullscreenAdService$b.a():int
        // invoke: android.os.Message.obtain(android.os.Handler, int):android.os.Message
        // invoke: com.applovin.impl.adview.activity.a$b.<init>(com.applovin.impl.adview.activity.a, com.applovin.impl.adview.activity.a$1):void
        // invoke: android.os.Messenger.<init>(android.os.Handler):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: android.os.Messenger.send(android.os.Message):void
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String, java.lang.Throwable):void
        // invoke: com.applovin.impl.adview.activity.a.a():void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // const-string: "FullscreenAdService disconnected from "
        // const-string: "InterActivityV2"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.activity.a->d:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.adview.activity.a->b:com.applovin.impl.sdk.r
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
}
