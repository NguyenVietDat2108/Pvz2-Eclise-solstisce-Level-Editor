package com.vungle.warren.model;
// SourceFile: CacheBust.java from classes2.dex
public class CacheBust {
    public static final int EVENT_TYPE_CAMPAIGN;
    public static final int EVENT_TYPE_CREATIVE;
    private static final java.lang.String TAG;
    java.lang.String[] eventIds;
    java.lang.String id;
    int idType;
    long timeWindowEnd;
    long timestampProcessed;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static fromJson(com.google.gson.JsonObject):com.vungle.warren.model.CacheBust {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // type-ref: com.google.gson.GsonBuilder
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: com.vungle.warren.model.CacheBust
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: com.google.gson.Gson.fromJson(com.google.gson.JsonElement, java.lang.Class):java.lang.Object
    }
    public calculateId():java.lang.String {
        // registers=4, insnsUnits=25, instructions=11, tries=0
        // const-string: ":"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.model.CacheBust->id:java.lang.String
        // field-ref: com.vungle.warren.model.CacheBust->timeWindowEnd:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public equals(java.lang.Object):boolean {
        // registers=9, insnsUnits=66, instructions=37, tries=0
        // type-ref: com.vungle.warren.model.CacheBust
        // field-ref: com.vungle.warren.model.CacheBust->idType:int
        // field-ref: com.vungle.warren.model.CacheBust->idType:int
        // field-ref: com.vungle.warren.model.CacheBust->timestampProcessed:long
        // field-ref: com.vungle.warren.model.CacheBust->timestampProcessed:long
        // field-ref: com.vungle.warren.model.CacheBust->id:java.lang.String
        // field-ref: com.vungle.warren.model.CacheBust->id:java.lang.String
        // field-ref: com.vungle.warren.model.CacheBust->timeWindowEnd:long
        // field-ref: com.vungle.warren.model.CacheBust->timeWindowEnd:long
        // field-ref: com.vungle.warren.model.CacheBust->eventIds:java.lang.String[]
        // field-ref: com.vungle.warren.model.CacheBust->eventIds:java.lang.String[]
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.Arrays.equals(java.lang.Object[], java.lang.Object[]):boolean
    }
    public getEventIds():java.lang.String[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->eventIds:java.lang.String[]
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->id:java.lang.String
    }
    public getIdType():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->idType:int
    }
    public getTimeWindowEnd():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->timeWindowEnd:long
    }
    public getTimestampProcessed():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->timestampProcessed:long
    }
    public hashCode():int {
        // registers=4, insnsUnits=49, instructions=28, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: com.vungle.warren.model.CacheBust->id:java.lang.String
        // field-ref: com.vungle.warren.model.CacheBust->timeWindowEnd:long
        // field-ref: com.vungle.warren.model.CacheBust->idType:int
        // field-ref: com.vungle.warren.model.CacheBust->timestampProcessed:long
        // field-ref: com.vungle.warren.model.CacheBust->eventIds:java.lang.String[]
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: java.util.Objects.hash(java.lang.Object[]):int
        // invoke: java.util.Arrays.hashCode(java.lang.Object[]):int
    }
    public setEventIds(java.lang.String[]):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->eventIds:java.lang.String[]
    }
    public setId(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->id:java.lang.String
    }
    public setIdType(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->idType:int
    }
    public setTimeWindowEnd(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->timeWindowEnd:long
    }
    public setTimestampProcessed(long):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.model.CacheBust->timestampProcessed:long
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=74, instructions=31, tries=0
        // const-string: "CacheBust{id='"
        // const-string: ", timeWindowEnd="
        // const-string: ", idType="
        // const-string: ", eventIds="
        // const-string: ", timestampProcessed="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.model.CacheBust->id:java.lang.String
        // field-ref: com.vungle.warren.model.CacheBust->timeWindowEnd:long
        // field-ref: com.vungle.warren.model.CacheBust->idType:int
        // field-ref: com.vungle.warren.model.CacheBust->eventIds:java.lang.String[]
        // field-ref: com.vungle.warren.model.CacheBust->timestampProcessed:long
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Arrays.toString(java.lang.Object[]):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
