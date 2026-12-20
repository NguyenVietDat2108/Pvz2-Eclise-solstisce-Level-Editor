package com.applovin.impl.mediation.a;
// from classes.dex
public class c extends com.applovin.impl.mediation.a.a {
    private final java.util.concurrent.atomic.AtomicReference c;
    private final java.util.concurrent.atomic.AtomicBoolean d;
    private final java.util.concurrent.atomic.AtomicBoolean e;

    private <init>(com.applovin.impl.mediation.a.c, com.applovin.impl.mediation.g):void {
        // registers=6, insnsUnits=29, instructions=14, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.a.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.a.c->e:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.a.c->c:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.applovin.impl.mediation.a.c->c:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.applovin.impl.mediation.a.c->d:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.a.c->d:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.applovin.impl.mediation.a.c.I():org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.c.H():org.json.JSONObject
        // invoke: com.applovin.impl.mediation.a.a.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.mediation.g, com.applovin.impl.sdk.k):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    public <init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.a.c->e:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.a.c->c:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.applovin.impl.mediation.a.c->d:java.util.concurrent.atomic.AtomicBoolean
        // invoke: com.applovin.impl.mediation.a.a.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.mediation.g, com.applovin.impl.sdk.k):void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
    }
    public A():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.a.c->d:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public B():com.applovin.impl.sdk.b.c {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: com.applovin.impl.sdk.b.c
        // field-ref: com.applovin.impl.mediation.a.c->c:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
    }
    public C():boolean {
        // registers=3, insnsUnits=20, instructions=11, tries=0
        // const-string: "show_nia"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.mediation.a.c.a(java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public D():java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "nia_title"
        // const-string: ""
        // invoke: com.applovin.impl.mediation.a.c.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, java.lang.String):java.lang.String
    }
    public E():java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "nia_message"
        // const-string: ""
        // invoke: com.applovin.impl.mediation.a.c.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, java.lang.String):java.lang.String
    }
    public F():java.lang.String {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "nia_button_title"
        // const-string: ""
        // invoke: com.applovin.impl.mediation.a.c.a(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, java.lang.String):java.lang.String
    }
    public G():java.util.concurrent.atomic.AtomicBoolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.a.c->e:java.util.concurrent.atomic.AtomicBoolean
    }
    public a(com.applovin.impl.mediation.g):com.applovin.impl.mediation.a.a {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.applovin.impl.mediation.a.c
        // invoke: com.applovin.impl.mediation.a.c.<init>(com.applovin.impl.mediation.a.c, com.applovin.impl.mediation.g):void
    }
    public a(com.applovin.impl.sdk.b.c):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.mediation.a.c->c:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public q():long {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // const-string: "ad_expiration_ms"
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.mediation.a.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->F:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, long):long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.mediation.a.c.a(java.lang.String, long):long
    }
    public r():long {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // const-string: "ad_hidden_timeout_ms"
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.mediation.a.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->I:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, long):long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.mediation.a.c.a(java.lang.String, long):long
    }
    public s():boolean {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // const-string: "schedule_ad_hidden_on_ad_dismiss"
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.mediation.a.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->J:com.applovin.impl.sdk.c.b
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.c.a(java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public t():long {
        // registers=7, insnsUnits=34, instructions=18, tries=0
        // const-string: "ad_hidden_on_ad_dismiss_callback_delay_ms"
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.mediation.a.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->K:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, long):long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.mediation.a.c.a(java.lang.String, long):long
    }
    public u():long {
        // registers=6, insnsUnits=23, instructions=13, tries=0
        // invoke: com.applovin.impl.mediation.a.c.m():long
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.applovin.impl.mediation.a.c.m():long
    }
    public v():long {
        // registers=6, insnsUnits=30, instructions=16, tries=0
        // const-string: "fullscreen_display_delay_ms"
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.mediation.a.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->x:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, long):long
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
    }
    public w():long {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // const-string: "ahdm"
        // type-ref: java.lang.Long
        // field-ref: com.applovin.impl.mediation.a.c->b:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.a->y:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, long):long
    }
    public x():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "bcode"
        // const-string: ""
        // invoke: com.applovin.impl.mediation.a.c.b(java.lang.String, java.lang.String):java.lang.String
    }
    public y():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "mcode"
        // const-string: ""
        // invoke: com.applovin.impl.mediation.a.c.a(java.lang.String, java.lang.String):java.lang.String
    }
    public z():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.a.c->d:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
}
