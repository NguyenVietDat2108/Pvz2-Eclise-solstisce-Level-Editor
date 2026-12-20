package com.vungle.warren.model;
// SourceFile: Cookie.java from classes2.dex
public class Cookie {
    public static final java.lang.String APP_ID;
    public static final java.lang.String CACHE_BUST_COOKIE;
    public static final java.lang.String CCPA_CONSENT_STATUS;
    public static final java.lang.String CCPA_COOKIE;
    public static final java.lang.String CONFIG_COOKIE;
    public static final java.lang.String CONSENT_COOKIE;
    public static final java.lang.String CONSENT_STATUS_OPTED_IN;
    public static final java.lang.String CONSENT_STATUS_OPTED_OUT;
    public static final java.lang.String INCENTIVIZED_TEXT_COOKIE;
    public static final java.lang.String IS_PLAY_SERVICE_AVAILABLE;
    public static final java.lang.String LAST_CACHE_BUST;
    public static final java.lang.String USER_AGENT_ID_COOKIE;
    java.util.Map booleans;
    java.lang.String identifier;
    java.util.Map integers;
    java.util.Map longs;
    java.util.Map strings;

    public <init>(java.lang.String):void {
        // registers=3, insnsUnits=34, instructions=15, tries=0
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.model.Cookie->strings:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->integers:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->identifier:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=109, instructions=63, tries=0
        // type-ref: com.vungle.warren.model.Cookie
        // field-ref: com.vungle.warren.model.Cookie->strings:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->strings:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->strings:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->integers:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->integers:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->integers:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.Cookie->identifier:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
        // invoke: java.util.Map.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getBoolean(java.lang.String):java.lang.Boolean {
        // registers=3, insnsUnits=30, instructions=17, tries=0
        // type-ref: java.lang.Boolean
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.Cookie->identifier:java.lang.String
    }
    public getInt(java.lang.String):java.lang.Integer {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Integer
        // field-ref: com.vungle.warren.model.Cookie->integers:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public getLong(java.lang.String):java.lang.Long {
        // registers=4, insnsUnits=28, instructions=15, tries=0
        // type-ref: java.lang.Long
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Long.longValue():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
    }
    public getString(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.model.Cookie->strings:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    public hashCode():int {
        // registers=4, insnsUnits=62, instructions=38, tries=0
        // field-ref: com.vungle.warren.model.Cookie->strings:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->integers:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->identifier:java.lang.String
        // invoke: java.util.Map.hashCode():int
        // invoke: java.util.Map.hashCode():int
        // invoke: java.util.Map.hashCode():int
        // invoke: java.util.Map.hashCode():int
        // invoke: java.lang.String.hashCode():int
    }
    public putValue(java.lang.String, java.lang.Object):void {
        // registers=4, insnsUnits=56, instructions=28, tries=0
        // const-string: "Value type is not supported!"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Long
        // type-ref: java.lang.Long
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: com.vungle.warren.model.Cookie->strings:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->integers:java.util.Map
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
}
