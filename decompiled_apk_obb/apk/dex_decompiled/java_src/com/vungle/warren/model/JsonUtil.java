package com.vungle.warren.model;
// SourceFile: JsonUtil.java from classes2.dex
public class JsonUtil {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getAsBoolean(com.google.gson.JsonElement, java.lang.String, boolean):boolean {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsBoolean():boolean
    }
    public static getAsInt(com.google.gson.JsonElement, java.lang.String, int):int {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
    }
    public static getAsObject(com.google.gson.JsonElement, java.lang.String):com.google.gson.JsonObject {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
    }
    public static getAsString(com.google.gson.JsonElement, java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
    }
    public static hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean {
        // registers=4, insnsUnits=44, instructions=24, tries=0
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: com.google.gson.JsonElement.isJsonObject():boolean
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
    }
}
