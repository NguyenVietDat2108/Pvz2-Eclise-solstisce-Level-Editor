package com.ironsource.mediationsdk;
// from classes2.dex
public class m {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static a(com.ironsource.mediationsdk.IronSourceBannerLayout, com.ironsource.mediationsdk.model.g, com.ironsource.mediationsdk.m$b):void {
        // registers=7, insnsUnits=73, instructions=39, tries=0
        // const-string: "can't load banner - %s"
        // const-string: "banner is null"
        // const-string: "banner is destroyed"
        // const-string: "placement is null"
        // const-string: "placement name is empty"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.ironsource.mediationsdk.logger.IronLog->INTERNAL:com.ironsource.mediationsdk.logger.IronLog
        // invoke: com.ironsource.mediationsdk.m.a(com.ironsource.mediationsdk.IronSourceBannerLayout):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.logger.IronLog.error(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.m$b.a(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.m$b.a():void
    }
    public static a(java.lang.String, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.ironsource.environment.c.a$a->a:com.ironsource.environment.c.a
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
    }
    static a(java.lang.String, java.util.concurrent.ConcurrentHashMap, com.ironsource.mediationsdk.m$a):void {
        // registers=9, insnsUnits=120, instructions=56, tries=0
        // const-string: ","
        // const-string: "2"
        // const-string: "1"
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: com.ironsource.mediationsdk.O
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: com.ironsource.environment.ContextProvider.getInstance():com.ironsource.environment.ContextProvider
        // invoke: com.ironsource.environment.ContextProvider.getCurrentActiveActivity():android.app.Activity
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String):boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.ironsource.mediationsdk.O.h():boolean
        // invoke: com.ironsource.mediationsdk.O.c():java.util.Map
        // invoke: com.ironsource.mediationsdk.O.k():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.O.k():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.ironsource.mediationsdk.O.h():boolean
        // invoke: com.ironsource.mediationsdk.O.k():java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: com.ironsource.mediationsdk.m$a.a(java.util.Map, java.util.List, java.lang.StringBuilder):void
    }
    public static a(java.lang.String, org.json.JSONObject):void {
        // registers=7, insnsUnits=54, instructions=28, tries=1
        // type-ref: org.json.JSONObject
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.String
        // field-ref: com.ironsource.environment.c.a$a->a:com.ironsource.environment.c.a
        // field-ref: com.ironsource.environment.c.a->a:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: org.json.JSONObject.keys():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    public static a(java.util.Map):void {
        // registers=5, insnsUnits=44, instructions=23, tries=1
        // type-ref: java.lang.String
        // field-ref: com.ironsource.environment.c.a$a->a:com.ironsource.environment.c.a
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.ironsource.environment.c.a.a(java.lang.String, java.lang.Object):void
        // invoke: java.lang.Exception.printStackTrace():void
    }
    static a(com.ironsource.mediationsdk.IronSourceBannerLayout):boolean {
        // registers=1, insnsUnits=12, instructions=8, tries=0
        // invoke: com.ironsource.mediationsdk.IronSourceBannerLayout.isDestroyed():boolean
    }
}
