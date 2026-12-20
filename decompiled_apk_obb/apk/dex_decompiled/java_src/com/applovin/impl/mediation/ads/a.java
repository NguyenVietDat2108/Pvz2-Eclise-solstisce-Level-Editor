package com.applovin.impl.mediation.ads;
// from classes.dex
public abstract class a {
    private static com.applovin.impl.sdk.k a;
    protected final com.applovin.mediation.MaxAdFormat adFormat;
    protected com.applovin.mediation.MaxAdListener adListener;
    protected final java.lang.String adUnitId;
    protected final com.applovin.impl.sdk.network.i$a loadRequestBuilder;
    protected final com.applovin.impl.sdk.r logger;
    protected com.applovin.mediation.MaxAdRevenueListener revenueListener;
    protected final com.applovin.impl.sdk.k sdk;
    protected final java.lang.String tag;

    protected <init>(java.lang.String, com.applovin.mediation.MaxAdFormat, java.lang.String, com.applovin.impl.sdk.k):void {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // type-ref: com.applovin.impl.sdk.network.i$a
        // field-ref: com.applovin.impl.mediation.ads.a->adListener:com.applovin.mediation.MaxAdListener
        // field-ref: com.applovin.impl.mediation.ads.a->revenueListener:com.applovin.mediation.MaxAdRevenueListener
        // field-ref: com.applovin.impl.mediation.ads.a->adUnitId:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.a->adFormat:com.applovin.mediation.MaxAdFormat
        // field-ref: com.applovin.impl.mediation.ads.a->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.a->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.a->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.a->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.network.i$a.<init>():void
    }
    public static logApiCall(java.lang.String, java.lang.String):void {
        // registers=5, insnsUnits=51, instructions=26, tries=0
        // type-ref: com.applovin.sdk.AppLovinSdk
        // field-ref: com.applovin.impl.mediation.ads.a->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.sdk.AppLovinSdk->coreSdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.mediation.ads.a->a:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.sdk.AppLovinSdk.a():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.applovin.impl.sdk.k.e():boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    a(com.applovin.impl.mediation.a.a):void {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // const-string: "MAX Ad"
        // type-ref: com.applovin.impl.sdk.utils.j
        // field-ref: com.applovin.impl.mediation.ads.a->tag:java.lang.String
        // invoke: com.applovin.impl.sdk.utils.j.<init>():void
        // invoke: com.applovin.impl.sdk.utils.j.a():com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(java.lang.String):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a(com.applovin.impl.mediation.a.a):com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.a():com.applovin.impl.sdk.utils.j
        // invoke: com.applovin.impl.sdk.utils.j.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.f(java.lang.String, java.lang.String):void
    }
    public getAdUnitId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.mediation.ads.a->adUnitId:java.lang.String
    }
    public logApiCall(java.lang.String):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.applovin.impl.mediation.ads.a->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.a->tag:java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public setExtraParameter(java.lang.String, java.lang.String):void {
        // registers=4, insnsUnits=16, instructions=8, tries=0
        // const-string: "No key specified"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.applovin.impl.mediation.ads.a->loadRequestBuilder:com.applovin.impl.sdk.network.i$a
        // invoke: com.applovin.impl.sdk.network.i$a.a(java.lang.String, java.lang.String):com.applovin.impl.sdk.network.i$a
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setListener(com.applovin.mediation.MaxAdListener):void {
        // registers=6, insnsUnits=27, instructions=12, tries=0
        // const-string: "Setting listener: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.a->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.a->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.a->adListener:com.applovin.mediation.MaxAdListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
    public setRevenueListener(com.applovin.mediation.MaxAdRevenueListener):void {
        // registers=6, insnsUnits=27, instructions=12, tries=0
        // const-string: "Setting revenue listener: "
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.mediation.ads.a->logger:com.applovin.impl.sdk.r
        // field-ref: com.applovin.impl.mediation.ads.a->tag:java.lang.String
        // field-ref: com.applovin.impl.mediation.ads.a->revenueListener:com.applovin.mediation.MaxAdRevenueListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
    }
}
