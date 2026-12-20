package com.ironsource.mediationsdk;
// from classes2.dex
public final class e {
    private static final com.ironsource.mediationsdk.e c;
    final java.util.concurrent.ConcurrentHashMap a;
    final java.util.concurrent.ConcurrentHashMap b;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.ironsource.mediationsdk.e
        // field-ref: com.ironsource.mediationsdk.e->c:com.ironsource.mediationsdk.e
        // invoke: com.ironsource.mediationsdk.e.<init>():void
    }
    private <init>():void {
        // registers=10, insnsUnits=107, instructions=45, tries=0
        // const-string: "adcolony"
        // const-string: "4.1.6"
        // const-string: "vungle"
        // const-string: "4.1.5"
        // const-string: "applovin"
        // const-string: "4.3.3"
        // const-string: "admob"
        // const-string: "4.3.2"
        // const-string: "chartboost"
        // const-string: "4.1.9"
        // const-string: "fyber"
        // const-string: "4.1.0"
        // const-string: "hyprmx"
        // const-string: "4.1.2"
        // const-string: "inmobi"
        // const-string: "4.3.1"
        // const-string: "maio"
        // const-string: "4.1.3"
        // const-string: "tapjoy"
        // const-string: "4.0.0"
        // const-string: "unityads"
        // const-string: "4.1.4"
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.e->a:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.ironsource.mediationsdk.e->b:java.util.concurrent.ConcurrentHashMap
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static a():com.ironsource.mediationsdk.e {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.e->c:com.ironsource.mediationsdk.e
    }
    private static a(java.lang.String, java.lang.String):boolean {
        // registers=7, insnsUnits=45, instructions=27, tries=0
        // const-string: "\\."
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public final a(com.ironsource.mediationsdk.AbstractAdapter):boolean {
        // registers=6, insnsUnits=68, instructions=32, tries=0
        // const-string: "4.3.0"
        // const-string: " adapter "
        // const-string: " is incompatible with SDK version "
        // const-string: ", please update your adapter to the latest version"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getVersion():java.lang.String
        // invoke: com.ironsource.mediationsdk.e.a(java.lang.String, java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSDKVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
    a(com.ironsource.mediationsdk.AbstractAdapter, java.util.Map, java.lang.String):boolean {
        // registers=6, insnsUnits=98, instructions=47, tries=0
        // const-string: " adapter "
        // const-string: " is incompatible with SDK version "
        // const-string: " for "
        // const-string: " ad unit, please update your adapter to the latest version"
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag->API:com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.String.toLowerCase(java.util.Locale):java.lang.String
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getVersion():java.lang.String
        // invoke: com.ironsource.mediationsdk.e.a(java.lang.String, java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.mediationsdk.AbstractAdapter.getProviderName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getSDKVersion():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.getLogger():com.ironsource.mediationsdk.logger.IronSourceLoggerManager
        // invoke: com.ironsource.mediationsdk.logger.IronSourceLoggerManager.log(com.ironsource.mediationsdk.logger.IronSourceLogger$IronSourceTag, java.lang.String, int):void
    }
}
