package com.vungle.warren;
// SourceFile: AdMarkup.java from classes2.dex
public final class AdMarkup implements java.io.Serializable {
    private final java.lang.String eventId;
    private final java.lang.String[] impression;
    private final int version;

    private <init>(java.lang.String, java.lang.String[], int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.AdMarkup->eventId:java.lang.String
        // field-ref: com.vungle.warren.AdMarkup->impression:java.lang.String[]
        // field-ref: com.vungle.warren.AdMarkup->version:int
        // invoke: java.lang.Object.<init>():void
    }
    public static fromString(java.lang.String):com.vungle.warren.AdMarkup {
        // registers=6, insnsUnits=106, instructions=55, tries=1
        // const-string: "impression"
        // const-string: "event_id"
        // const-string: "version"
        // type-ref: com.google.gson.GsonBuilder
        // type-ref: com.google.gson.JsonObject
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.util.ArrayList
        // type-ref: com.google.gson.JsonElement
        // type-ref: com.vungle.warren.AdMarkup
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.Class):java.lang.Object
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.getAsJsonArray(java.lang.String):com.google.gson.JsonArray
        // invoke: com.google.gson.JsonArray.isJsonArray():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: com.google.gson.JsonArray.getAsJsonArray():com.google.gson.JsonArray
        // invoke: com.google.gson.JsonArray.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.vungle.warren.model.JsonUtil.getAsString(com.google.gson.JsonElement, java.lang.String, java.lang.String):java.lang.String
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.vungle.warren.model.JsonUtil.getAsInt(com.google.gson.JsonElement, java.lang.String, int):int
        // invoke: com.vungle.warren.AdMarkup.<init>(java.lang.String, java.lang.String[], int):void
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=37, instructions=23, tries=0
        // type-ref: com.vungle.warren.AdMarkup
        // field-ref: com.vungle.warren.AdMarkup->eventId:java.lang.String
        // field-ref: com.vungle.warren.AdMarkup->eventId:java.lang.String
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getEventId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdMarkup->eventId:java.lang.String
    }
    public getImpression():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdMarkup->impression:java.lang.String[]
    }
    public getVersion():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdMarkup->version:int
    }
    public hashCode():int {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: com.vungle.warren.AdMarkup->eventId:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=54, instructions=23, tries=0
        // const-string: "AdMarkup{eventId='"
        // const-string: ", impression="
        // const-string: ", version="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.AdMarkup->eventId:java.lang.String
        // field-ref: com.vungle.warren.AdMarkup->impression:java.lang.String[]
        // field-ref: com.vungle.warren.AdMarkup->version:int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
