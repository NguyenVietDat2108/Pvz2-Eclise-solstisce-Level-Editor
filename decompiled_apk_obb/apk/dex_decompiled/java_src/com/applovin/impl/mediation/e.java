package com.applovin.impl.mediation;
// from classes.dex
public class e {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final java.util.concurrent.atomic.AtomicBoolean c;
    private final org.json.JSONArray d;
    private final java.util.LinkedHashSet e;
    private final java.lang.Object f;
    private boolean g;

    public <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=40, instructions=18, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: org.json.JSONArray
        // type-ref: java.util.LinkedHashSet
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.mediation.e->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.e->d:org.json.JSONArray
        // field-ref: com.applovin.impl.mediation.e->e:java.util.LinkedHashSet
        // field-ref: com.applovin.impl.mediation.e->f:java.lang.Object
        // field-ref: com.applovin.impl.mediation.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.e->b:com.applovin.impl.sdk.r
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: org.json.JSONArray.<init>():void
        // invoke: java.util.LinkedHashSet.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
    }
    public a(android.app.Activity):void {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // type-ref: com.applovin.impl.mediation.b.a
        // field-ref: com.applovin.impl.mediation.e->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.mediation.e->g:boolean
        // field-ref: com.applovin.impl.mediation.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.e->a:com.applovin.impl.sdk.k
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.mediation.b.a.<init>(android.app.Activity, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a):void
    }
    a(com.applovin.impl.mediation.a.e, long, com.applovin.mediation.adapter.MaxAdapter$InitializationStatus, java.lang.String):void {
        // registers=13, insnsUnits=160, instructions=78, tries=2
        // const-string: "class"
        // const-string: "init_status"
        // const-string: "error_message"
        // const-string: "type"
        // const-string: "DID_INITIALIZE"
        // const-string: "network_name"
        // const-string: "initialization_status"
        // const-string: "error_message"
        // const-string: "max_adapter_events"
        // type-ref: org.json.JSONObject
        // type-ref: android.os.Bundle
        // field-ref: com.applovin.mediation.adapter.MaxAdapter$InitializationStatus->INITIALIZING:com.applovin.mediation.adapter.MaxAdapter$InitializationStatus
        // field-ref: com.applovin.impl.mediation.e->f:java.lang.Object
        // field-ref: com.applovin.impl.mediation.e->e:java.util.LinkedHashSet
        // field-ref: com.applovin.impl.mediation.e->d:org.json.JSONArray
        // field-ref: com.applovin.impl.mediation.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.e->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.mediation.e.a(com.applovin.impl.mediation.a.e):boolean
        // invoke: com.applovin.impl.mediation.a.e.J():java.lang.String
        // invoke: java.util.LinkedHashSet.add(java.lang.Object):boolean
        // invoke: org.json.JSONObject.<init>():void
        // invoke: com.applovin.impl.mediation.a.e.J():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapter$InitializationStatus.getCode():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: org.json.JSONObject.quote(java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putString(org.json.JSONObject, java.lang.String, java.lang.String):void
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.e.K():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.mediation.adapter.MaxAdapter$InitializationStatus.getCode():int
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.mediation.a.e):void
        // invoke: com.applovin.impl.sdk.k.C():com.applovin.impl.mediation.MediationServiceImpl
        // invoke: com.applovin.impl.mediation.MediationServiceImpl.processAdapterInitializationPostback(com.applovin.impl.mediation.a.e, long, com.applovin.mediation.adapter.MaxAdapter$InitializationStatus, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.mediation.a.e.J():java.lang.String
        // invoke: com.applovin.impl.sdk.g.a(com.applovin.mediation.adapter.MaxAdapter$InitializationStatus, java.lang.String):void
    }
    public a(com.applovin.impl.mediation.a.e, android.app.Activity):void {
        // registers=7, insnsUnits=76, instructions=34, tries=0
        // const-string: "type"
        // const-string: "WILL_INITIALIZE"
        // const-string: "network_name"
        // const-string: "max_adapter_events"
        // const-string: "Initializing adapter "
        // const-string: "MediationAdapterInitializationManager"
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.e->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.e->b:com.applovin.impl.sdk.r
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.e.K():java.lang.String
        // invoke: android.os.Bundle.putString(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.af():com.applovin.impl.sdk.g
        // invoke: com.applovin.impl.sdk.g.a(android.os.Bundle, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.A():com.applovin.impl.mediation.f
        // invoke: com.applovin.impl.mediation.f.a(com.applovin.impl.mediation.a.e):com.applovin.impl.mediation.g
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.MaxAdapterParametersImpl.a(com.applovin.impl.mediation.a.e):com.applovin.impl.mediation.MaxAdapterParametersImpl
        // invoke: com.applovin.impl.mediation.g.a(com.applovin.mediation.adapter.parameters.MaxAdapterInitializationParameters, android.app.Activity):void
    }
    public a():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.e->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    a(com.applovin.impl.mediation.a.e):boolean {
        // registers=4, insnsUnits=18, instructions=12, tries=1
        // field-ref: com.applovin.impl.mediation.e->f:java.lang.Object
        // field-ref: com.applovin.impl.mediation.e->e:java.util.LinkedHashSet
        // invoke: com.applovin.impl.mediation.a.e.J():java.lang.String
        // invoke: java.util.LinkedHashSet.contains(java.lang.Object):boolean
    }
    public b():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.e->g:boolean
    }
    public c():java.util.LinkedHashSet {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.applovin.impl.mediation.e->f:java.lang.Object
        // field-ref: com.applovin.impl.mediation.e->e:java.util.LinkedHashSet
    }
    public d():org.json.JSONArray {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: com.applovin.impl.mediation.e->f:java.lang.Object
        // field-ref: com.applovin.impl.mediation.e->d:org.json.JSONArray
    }
}
