package com.vungle.warren;
// SourceFile: CleverCacheSettings.java from classes2.dex
public class CleverCacheSettings {
    static final boolean DEFAULT_ENABLED;
    static final long DEFAULT_TIMESTAMP;
    static final java.lang.String KEY_CLEVER_CACHE;
    static final java.lang.String KEY_ENABLED;
    static final java.lang.String KEY_TIMESTAMP;
    private final boolean enabled;
    private final long timestamp;

    private <init>(boolean, long):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.CleverCacheSettings->enabled:boolean
        // field-ref: com.vungle.warren.CleverCacheSettings->timestamp:long
        // invoke: java.lang.Object.<init>():void
    }
    static deserializeFromString(java.lang.String):com.vungle.warren.CleverCacheSettings {
        // registers=4, insnsUnits=27, instructions=15, tries=1
        // type-ref: com.google.gson.GsonBuilder
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.CleverCacheSettings.fromJson(com.google.gson.JsonObject):com.vungle.warren.CleverCacheSettings
    }
    public static fromJson(com.google.gson.JsonObject):com.vungle.warren.CleverCacheSettings {
        // registers=6, insnsUnits=73, instructions=40, tries=1
        // const-string: "clear_shared_cache_timestamp"
        // const-string: "clever_cache"
        // const-string: "enabled"
        // const-string: "false"
        // type-ref: com.vungle.warren.CleverCacheSettings
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsLong():long
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.isJsonPrimitive():boolean
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: com.vungle.warren.CleverCacheSettings.<init>(boolean, long):void
    }
    static getDefault():com.vungle.warren.CleverCacheSettings {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.vungle.warren.CleverCacheSettings
        // invoke: com.vungle.warren.CleverCacheSettings.<init>(boolean, long):void
    }
    public equals(java.lang.Object):boolean {
        // registers=8, insnsUnits=39, instructions=24, tries=0
        // type-ref: com.vungle.warren.CleverCacheSettings
        // field-ref: com.vungle.warren.CleverCacheSettings->enabled:boolean
        // field-ref: com.vungle.warren.CleverCacheSettings->enabled:boolean
        // field-ref: com.vungle.warren.CleverCacheSettings->timestamp:long
        // field-ref: com.vungle.warren.CleverCacheSettings->timestamp:long
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
    }
    public getTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.CleverCacheSettings->timestamp:long
    }
    public hashCode():int {
        // registers=6, insnsUnits=14, instructions=9, tries=0
        // field-ref: com.vungle.warren.CleverCacheSettings->enabled:boolean
        // field-ref: com.vungle.warren.CleverCacheSettings->timestamp:long
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.CleverCacheSettings->enabled:boolean
    }
    public serializeToString():java.lang.String {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // const-string: "clever_cache"
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.GsonBuilder
        // invoke: com.google.gson.JsonObject.<init>():void
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: com.google.gson.Gson.toJsonTree(java.lang.Object):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonObject.add(java.lang.String, com.google.gson.JsonElement):void
        // invoke: com.google.gson.JsonObject.toString():java.lang.String
    }
}
