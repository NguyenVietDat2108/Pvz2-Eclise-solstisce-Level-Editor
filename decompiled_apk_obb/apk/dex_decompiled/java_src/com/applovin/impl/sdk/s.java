package com.applovin.impl.sdk;
// from classes.dex
public class s {
    private final com.applovin.impl.sdk.k a;
    private final com.applovin.impl.sdk.r b;
    private final java.util.Map c;
    private final java.lang.Object d;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.lang.Object
        // field-ref: com.applovin.impl.sdk.s->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.s->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.s->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.s->b:com.applovin.impl.sdk.r
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
    }
    public a(java.lang.String):java.lang.String {
        // registers=4, insnsUnits=24, instructions=16, tries=1
        // type-ref: com.applovin.impl.mediation.a.a
        // field-ref: com.applovin.impl.sdk.s->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.s->c:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.applovin.impl.mediation.a.a.K():java.lang.String
    }
    public a(com.applovin.impl.mediation.a.a):void {
        // registers=7, insnsUnits=41, instructions=21, tries=1
        // const-string: "MediationWaterfallWinnerTracker"
        // const-string: "Tracking winning ad: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.s->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.s->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.s->c:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.mediation.a.a.getAdUnitId():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public b(com.applovin.impl.mediation.a.a):void {
        // registers=8, insnsUnits=84, instructions=40, tries=1
        // const-string: "MediationWaterfallWinnerTracker"
        // const-string: "Clearing previous winning ad: "
        // const-string: "MediationWaterfallWinnerTracker"
        // const-string: "Previous winner not cleared for ad: "
        // const-string: " , since it could have already been updated with a new ad: "
        // type-ref: com.applovin.impl.mediation.a.e
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.s->d:java.lang.Object
        // field-ref: com.applovin.impl.sdk.s->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.s->b:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.sdk.s->c:java.util.Map
        // field-ref: com.applovin.impl.sdk.s->b:com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.mediation.a.a.getAdUnitId():java.lang.String
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
}
